/*
Copyright 2019 @foostan
Copyright 2020 Drashna Jaelre <@drashna>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include "modifiers.h"
#include QMK_KEYBOARD_H

#define LAYOUT_split_3x6_3_ex2_vial2c(k0A, k0B, k0C, k0D, k0E, k0F, k0G, k1A, k1B, k1C, k1D, k1E, k1F, k1G, k2A, k2B, k2C, k2D, k2E, k2F, k3D, k3E, k3F, k4A, k4B, k4C, k4D, k4E, k4F, k4G, k5A, k5B, k5C, k5D, k5E, k5F, k5G, k6A, k6B, k6C, k6D, k6E, k6F, k7D, k7E, k7F) { \
    { k0A, k0B, k0C, k0D, k0E, k0F, k0G }, \
    { k1A, k1B, k1C, k1D, k1E, k1F, k1G }, \
    { k2A, k2B, k2C, k2D, k2E, k2F, XXX }, \
    { XXX, XXX, XXX, k3D, k3E, k3F, XXX }, \
    { k4A, k4B, k4C, k4D, k4E, k4F, k4G }, \
    { k5A, k5B, k5C, k5D, k5E, k5F, k5G }, \
    { k6A, k6B, k6C, k6D, k6E, k6F, XXX }, \
    { XXX, XXX, XXX, k7D, k7E, k7F, XXX } \
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_GRV, KC_Q, KC_W, KC_E, KC_R, KC_T, QK_RGB_MATRIX_VALUE_UP,
		KC_MINS, KC_A, KC_S, KC_D, KC_F, KC_G, TD(0),
		TD(4), LGUI_T(KC_Z), LALT_T(KC_X), LCTL_T(KC_C), LSFT_T(KC_V), KC_B,
		LT(8, KC_ESC), LT(6, KC_SPC), LT(7, KC_TAB),
		PDF(1), KC_P, KC_O, KC_I, KC_U, KC_Y, TD(3),
		KC_SCLN, KC_QUOT, KC_L, KC_K, KC_J, KC_H, TD(2),
		TD(4), RGUI_T(KC_SLSH), LALT_T(KC_DOT), RCTL_T(KC_COMM), RSFT_T(KC_M), KC_N,
		OSM(MOD_LSFT), LT(9, KC_BSPC), LT(7, KC_ENT)
	),
	[1] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_TRNS, KC_B, KC_L, KC_D, KC_C, KC_V, KC_TRNS,
		KC_TRNS, KC_N, KC_R, KC_T, KC_S, KC_W, KC_TRNS,
		KC_TRNS, LGUI_T(KC_X), LALT_T(KC_Q), LCTL_T(KC_M), LSFT_T(KC_G), KC_J,
		KC_TRNS, KC_TRNS, KC_TRNS,
		PDF(0), KC_Y, KC_O, KC_U, KC_F, KC_Z, KC_TRNS,
		KC_TRNS, KC_I, KC_A, KC_E, KC_H, KC_K, KC_TRNS,
		KC_TRNS, RGUI_T(KC_DOT), LALT_T(KC_COMM), RCTL_T(KC_QUOT), RSFT_T(KC_P), KC_SLSH,
		KC_TRNS, KC_TRNS, KC_TRNS
	),
	[2] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS
	),
	[3] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_ESC, KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T,
		OSL(5), KC_LCTL, KC_A, KC_S, KC_D, KC_F, KC_G,
		LALT_T(KC_LGUI), KC_RSFT, KC_Z, KC_X, KC_C, KC_V,
		0x56f6, KC_SPC, OSL(4),
		KC_NO, KC_P, KC_O, KC_I, KC_U, KC_Y, KC_NO,
		TG(3), KC_QUOT, KC_L, KC_K, KC_J, KC_H, KC_B,
		KC_NO, KC_SLSH, KC_DOT, KC_COMM, KC_M, KC_N,
		OSM(MOD_LSFT), KC_BSPC , KC_ENT
	),
	[4] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_TRNS, KC_GRV, KC_9, KC_8, KC_7, KC_EQL, KC_TRNS,
		KC_TRNS, KC_RBRC, KC_3, KC_2, KC_1, KC_MINS, KC_TRNS,
		KC_TRNS, KC_LBRC, KC_6, KC_5, KC_4, KC_0,
		KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS
	),
	[5] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_TRNS, KC_TRNS, KC_F7, KC_F8, KC_F9, KC_F12, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_F4, KC_F5, KC_F6, KC_F11, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_F1, KC_F2, KC_F3, KC_F10,
		KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS
	),
	[6] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_TRNS, LCTL(KC_A), LCTL(KC_S), LCTL(KC_F4), LCTL(KC_F), LCTL(KC_T), KC_TRNS,
		KC_TRNS, LCTL(KC_Z), LCTL(KC_X), LCTL(KC_C), LCTL(KC_V), LCTL(KC_Y), KC_TRNS,
		KC_TRNS, KC_LGUI, KC_LOPT, KC_LCTL, KC_LSFT, KC_SPC,
		KC_ESC, KC_TRNS, KC_TAB,
		QK_LAYER_LOCK, KC_BSPC, KC_9, KC_8, KC_7, KC_EQL, KC_TRNS,
		KC_TRNS, LSFT(KC_8), KC_6, KC_5, KC_4, LSFT(KC_EQL), KC_TRNS,
		KC_TRNS, KC_SLSH, KC_3, KC_2, KC_1, KC_MINS,
		KC_DOT, KC_0, KC_ENT
	),
	[7] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_NO, LSFT(KC_GRV), LSFT(KC_2), LSFT(KC_3), LSFT(KC_4), LSFT(KC_5), KC_TRNS,
		KC_TRNS, LSFT(KC_1), LSFT(KC_COMM), LSFT(KC_DOT), KC_EQL, LSFT(KC_EQL), KC_TRNS,
		KC_TRNS, KC_SLSH, LSFT(KC_8), LSFT(KC_BSLS), LSFT(KC_7), KC_MINS,
		KC_ESC, KC_SPC, KC_TRNS,
		KC_NO, KC_NO, KC_NO, LSFT(KC_RBRC), LSFT(KC_LBRC), LSFT(KC_6), KC_TRNS,
		KC_TRNS, LSFT(KC_SCLN), KC_SCLN, LSFT(KC_0), LSFT(KC_9), KC_NO, KC_TRNS,
		KC_TRNS, KC_BSLS, KC_NO, KC_RBRC, KC_LBRC, LSFT(KC_MINS),
		OSM(MOD_LSFT), KC_BSPC, KC_TRNS
	),
	[8] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_CAPS, KC_NO, KC_NO, KC_HOME, KC_END, KC_PGUP, KC_TRNS,
		TO(3), KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, KC_PGDN, KC_TRNS,
		KC_TRNS, KC_LGUI, KC_LOPT, KC_LCTL, KC_LSFT, KC_NO,
		KC_TRNS, KC_SPC, KC_TAB,
		KC_NO, LALT(KC_F4), KC_F9, KC_F8, KC_F7, KC_F12, KC_TRNS,
		QK_MAGIC_TOGGLE_CTL_GUI, KC_INS, KC_F6, KC_F5, KC_F4, KC_F11, KC_TRNS,
		QK_AUTOCORRECT_TOGGLE, KC_NO, KC_F3, KC_F2, KC_F1, KC_F10,
		KC_LSFT, KC_BSPC, KC_ENT
	),
	[9] = LAYOUT_split_3x6_3_ex2_vial2c(
		KC_TRNS, LCTL(KC_A), LCTL(KC_S), LCTL(KC_F4), LCTL(KC_F), LCTL(KC_T), KC_TRNS,
		KC_TRNS, LCTL(KC_Z), LCTL(KC_X), LCTL(KC_C), LCTL(KC_V), LCTL(KC_Y), KC_TRNS,
		KC_TRNS, KC_LGUI, KC_LOPT, KC_LCTL, KC_LSFT, KC_NO,
		KC_ESC, KC_SPC, KC_TAB,
		KC_TRNS, KC_NO, KC_NO, KC_END, KC_HOME, KC_PGUP, KC_TRNS,
		KC_TRNS, KC_RGHT, KC_UP, KC_DOWN, KC_LEFT, KC_PGDN, KC_TRNS,
		KC_TRNS, KC_NO, KC_NO, KC_WFWD, KC_WBAK, KC_NO,
		OSM(MOD_LSFT), KC_TRNS, KC_ENT
	)
};

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
  [0] = { ENCODER_CCW_CW(RGB_MOD, RGB_RMOD), ENCODER_CCW_CW(RGB_HUI, RGB_HUD), ENCODER_CCW_CW(RGB_VAI, RGB_VAD), ENCODER_CCW_CW(RGB_SAI, RGB_SAD), },
  [1] = { ENCODER_CCW_CW(RGB_MOD, RGB_RMOD), ENCODER_CCW_CW(RGB_HUI, RGB_HUD), ENCODER_CCW_CW(RGB_VAI, RGB_VAD), ENCODER_CCW_CW(RGB_SAI, RGB_SAD), },
  [2] = { ENCODER_CCW_CW(RGB_MOD, RGB_RMOD), ENCODER_CCW_CW(RGB_HUI, RGB_HUD), ENCODER_CCW_CW(RGB_VAI, RGB_VAD), ENCODER_CCW_CW(RGB_SAI, RGB_SAD), },
  [3] = { ENCODER_CCW_CW(RGB_MOD, RGB_RMOD), ENCODER_CCW_CW(RGB_HUI, RGB_HUD), ENCODER_CCW_CW(RGB_VAI, RGB_VAD), ENCODER_CCW_CW(RGB_SAI, RGB_SAD), },
  // TODO: Add more layers here
};
#endif // ENCODER_MAP_ENABLE

#ifdef SWAP_HANDS_ENABLE
const keypos_t PROGMEM hand_swap_config[MATRIX_ROWS][MATRIX_COLS] = {
    {{0, 4}, {1, 4}, {2, 4}, {3, 4}, {4, 4}, {5, 4}, {6, 4}}, {{0, 5}, {1, 5}, {2, 5}, {3, 5}, {4, 5}, {5, 5}, {6, 5}}, {{0, 6}, {1, 6}, {2, 6}, {3, 6}, {4, 6}, {5, 6}, {-1, -1}}, {{-1, -1}, {-1, -1}, {-1, -1}, {3, 7}, {4, 7}, {5, 7}, {-1, -1}},

    {{0, 0}, {1, 0}, {2, 0}, {3, 0}, {4, 0}, {5, 0}, {6, 0}}, {{0, 1}, {1, 1}, {2, 1}, {3, 1}, {4, 1}, {5, 1}, {6, 1}}, {{0, 2}, {1, 2}, {2, 2}, {3, 2}, {4, 2}, {5, 2}, {-1, -1}}, {{-1, -1}, {-1, -1}, {-1, -1}, {3, 3}, {4, 3}, {5, 3}, {-1, -1}},
};

#ifdef ENCODER_MAP_ENABLE
const uint8_t PROGMEM encoder_hand_swap_config[NUM_ENCODERS] = {3, 2, 1, 0};
#endif // ENCODER_MAP_ENABLE

#endif // SWAP_HANDS_ENABLE


// Raw HID for layer switching
// Adapted from https://github.com/itsvar8/auto_layers

#include <raw_hid.h>

enum my_command_id {
	id_current_layer   = 0x40,
	id_layer_0         = 0x30,
	id_layer_1         = 0x31,
	id_layer_2         = 0x32,
	id_layer_3         = 0x33,
	id_layer_4         = 0x34,
	id_layer_5         = 0x35,
	id_layer_6         = 0x36,
	id_layer_7         = 0x37,
	id_layer_8         = 0x38,
	id_layer_9         = 0x39,
};

void raw_hid_receive_kb(uint8_t *data, uint8_t length) {
	uint8_t command_id = *data;

    uprintf("Received command ID: %d\n", command_id);

    // Send currently active layer to the host
    if (command_id == id_current_layer)
    {
        uint8_t response[length];
        memset(response, 0, length);

        int c = 0;
        int n = get_highest_layer(layer_state);

        /* extract each digit */
        while (n != 0)
        {
            response[c++] = n % 10;
            n /= 10;
        }

        raw_hid_send(response, length);
        return;
    }

    // Move to the requested layer
    if (id_layer_0 >= command_id && command_id <= id_layer_9) {
        uint8_t new_layer = command_id - id_layer_0;
        uprintf("Layer %d command received\n", new_layer);
        layer_move(new_layer);
    }
}
// End of "Raw HID for layer switching"

// RGB Matrix layer indicators

// #include "rgb_matrix.h"

enum ririshi_kb_layer {
    _TYPING_QWERTY,
    _TYPING_GALLIUM,
    _TYPING_BACKUP,
    _GAMING,
    _GAMING_NUM,
    _GAMING_FN,
};

// Indicator LEDs for layers
bool rgb_matrix_indicators_user() {
    switch (get_highest_layer(layer_state | default_layer_state)) {
        case _GAMING ... _GAMING_FN:
            // Indicator on for gaming layers
            rgb_matrix_set_color(0, 0x32, 0x32, 0x32);
            break;
         default:
            // Off for other layers
            rgb_matrix_set_color(0, 0, 0, 0);
            break;
    }

    return false;
}
// End of "RGB Matrix layer indicators"

// Autocorrect module setup
#ifdef AUTOCORRECT_ENABLE
#include "process_autocorrect.h"
static bool autocorrect_enabled = true;

// Listen for the autocorrect keycodes
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) {
        return true;
    }

    switch (keycode) {
        case QK_AUTOCORRECT_TOGGLE:
            autocorrect_enabled = !autocorrect_enabled;
            break;
        case QK_AUTOCORRECT_OFF:
            autocorrect_enabled = false;
            break;
        case QK_AUTOCORRECT_ON:
            autocorrect_enabled = true;
            break;
    }

    return true;
}

void keyboard_post_init_user(void) {
    // Set the initial state of autocorrect on keyboard boot
    autocorrect_enabled = autocorrect_is_enabled();
}
#endif // AUTOCORRECT_ENABLE

// Toggle sentence case with this, also add/remove the module in keymap.json
#define SENTENCE_CASE_ENABLE

#ifdef SENTENCE_CASE_ENABLE
#include "sentence_case.h"
// Sentence case is always enabled by default
static bool sentence_case_enabled = true;
#endif // SENTENCE_CASE_ENABLE

// Layer-based enabling/disabling of typing enhancers
layer_state_t layer_state_set_user(layer_state_t state) {
    switch (get_highest_layer(state)) {
        case _GAMING ... _GAMING_FN:
            // Disable typing enhancers on gaming layers
            #ifdef AUTOCORRECT_ENABLE
            autocorrect_disable();
            #endif // AUTOCORRECT_ENABLE
            sentence_case_off();
            break;
        default:
            // Restore their state on other layers

            #ifdef AUTOCORRECT_ENABLE
            if (autocorrect_enabled) {
                autocorrect_enable();
            } else {
                autocorrect_disable();
            }
            #endif // AUTOCORRECT_ENABLE
            #ifdef SENTENCE_CASE_ENABLE
            if (sentence_case_enabled) {
                sentence_case_on();
            } else {
                sentence_case_off();
            }
            #endif // SENTENCE_CASE_ENABLE
            break;
    }

    return state;
}

#include "custom_shift_keys.h"
const custom_shift_key_t custom_shift_keys[] = {
    {RGUI_T(KC_DOT), KC_EXLM}, // Shift . is ?

    {LALT_T(KC_DOT), KC_EXLM}, // Shift . is ?

    {KC_QUES, KC_SLASH}, // Shift ? is /

    {LT(9, KC_BACKSPACE), LT(9, KC_DEL)}, // Shift Backspace is Delete
};
