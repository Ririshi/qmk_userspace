$ErrorActionPreference = "Stop"
$PSNativeCommandUseErrorActionPreference = $true

function Get-QmkUserConfig {
    param([string] $ConfigKey)

    (wsl qmk config -ro user.$ConfigKey).Split('=')[1]
}

$KeymapPath = "$PSScriptRoot\keymap.vil"

# Save the keyboard's current keymap
Write-Host 'Saving keymap from keyboard...'
vitaly save -f $KeymapPath

# Unlock the keyboard so it can be booted into bootloader and flashed
Write-Host 'Unlocking keyboard to boot into bootloader...'
$Unlock = Start-Process vitaly -ArgumentList 'lock -u' -PassThru

Write-Host "Compiling firmware..."
wsl --cd $PSScriptRoot qmk generate-autocorrect-data autocorrect.txt
wsl qmk compile

if (!$Unlock.HasExited) {
    Write-Host "Waiting for unlocking to finish..."
    $Unlock.WaitForExit()
}

if ($Unlock.ExitCode -Ne 0)
{
    Write-Host "Failed to unlock keyboard. Exiting with code $($Unlock.ExitCode)"
    # TODO: Cancel unlock request if possible
    exit $Unlock.ExitCode
}

Write-Host 'Rebooting keyboard to bootloader...'
vitaly bootload
sleep 2

Write-Host 'Flashing firmware...'
$Keyboard = Get-QmkUserConfig keyboard
$Keymap = Get-QmkUserConfig keymap
$UserspacePath = wsl wslpath -w $(Get-QmkUserConfig overlay_dir)
$FirmwareFileName = "$($Keyboard -replace '/', '_')_$Keymap.uf2"
$FlashDestinationPath = "$((Get-Volume -FileSystemLabel RPI-RP2).DriveLetter):\"
Copy-Item $UserspacePath\$FirmwareFileName $FlashDestinationPath
sleep 3

Write-Host 'Loading keymap...'
vitaly load -f $KeymapPath
