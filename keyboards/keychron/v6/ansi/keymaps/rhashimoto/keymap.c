/* Copyright 2023 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "keycode.h"
#include QMK_KEYBOARD_H

// clang-format off

enum layers{
  MAC_BASE,
  MAC_FN,
  WIN_BASE,
  WIN_FN
};

#define KC_TASK LGUI(KC_TAB)
#define KC_FLXP LGUI(KC_E)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi_108(
        KC_ESC,             KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,    KC_VOLU,  KC_NO,    LSG(KC_5), KC_F17,   MACRO(0), KC_PAST,  KC_PMNS,  KC_F13,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,     KC_BSPC,  LAG(KC_I), KC_HOME,  KC_PGUP,  KC_F18,   KC_PSLS,  KC_F14,   KC_TAB,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,    KC_BSLS,  KC_DEL,   KC_END,   KC_PGDN,  KC_P7,    KC_P8,    KC_F15,
        KC_BSPC,  KC_A,     MT(MOD_LGUI,KC_S), MT(MOD_LALT,KC_D), MT(MOD_LCTL,KC_F), LT(2,KC_G), KC_H,     MT(MOD_LCTL | MOD_RCTL,KC_J), MT(MOD_LALT | MOD_RALT,KC_K), MT(MOD_LGUI | MOD_RGUI,KC_L), KC_SCLN,  KC_QUOT,              KC_ENT,                                 KC_P4,    KC_P5,    KC_P6,    KC_PPLS,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,              KC_RSFT,            KC_UP,              KC_P1,    KC_P2,    KC_P3,
        KC_LCPO,  KC_LGUI,  KC_LAPO,                                LT(2,KC_SPC),                           KC_RAPC,  KC_RGUI,  TG(1),      KC_RCPC,  KC_LEFT,  KC_DOWN,  KC_RGHT,  KC_P0,              KC_PDOT,  KC_PENT),
    [MAC_FN] = LAYOUT_ansi_108(
        KC_ESC,             KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,    KC_VOLU,  KC_NO,    LSG(KC_5), KC_F17,   MACRO(0), KC_PAST,  KC_PMNS,  KC_F13,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,     KC_BSPC,  LAG(KC_I), KC_HOME,  KC_PGUP,  KC_F18,   KC_PSLS,  KC_F14,   KC_TAB,
        KC_TAB,   KC_Q,     KC_W,     KC_F,     KC_P,     KC_G,     KC_J,     KC_L,     KC_U,     KC_Y,     KC_SCLN,  KC_LBRC,  KC_RBRC,    KC_BSLS,  KC_DEL,   KC_END,   KC_PGDN,  KC_P7,    KC_P8,    KC_F15,
        KC_BSPC,  KC_A,     MT(MOD_LGUI,KC_R), MT(MOD_LALT,KC_S), MT(MOD_LCTL,KC_T), LT(2,KC_D), KC_H,     MT(MOD_LCTL | MOD_RCTL,KC_N), MT(MOD_LALT | MOD_RALT,KC_E), MT(MOD_LGUI | MOD_RGUI,KC_I), KC_O,     KC_QUOT,              KC_ENT,                                 KC_P4,    KC_P5,    KC_P6,    KC_PPLS,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_K,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,              KC_RSFT,            KC_UP,              KC_P1,    KC_P2,    KC_P3,
        KC_LCPO,  KC_LGUI,  KC_LAPO,                                LT(2,KC_SPC),                           KC_RAPC,  KC_RGUI,  _______,    KC_RCPC,  KC_LEFT,  KC_DOWN,  KC_RGHT,  KC_P0,              KC_PDOT,  KC_PENT),
    [WIN_BASE] = LAYOUT_ansi_108(
        KC_CAPS,            KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,     KC_F12,   KC_NO,    _______,   KC_F17,   _______,  _______,  _______,  KC_F13,
        KC_GRV,   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  LAG(KC_J), DYN_REC_START1, DYN_MACRO_PLAY1, _______,  _______,  KC_F14,   _______,
        _______,  KC_HOME,  KC_PGUP,  KC_PGDN,  KC_END,   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  DYN_REC_STOP, DYN_REC_START2, DYN_MACRO_PLAY2, _______,  _______,  KC_F15,
        0x7c73,   RCTL(KC_A), RALT(KC_B), RALT(KC_F), RCTL(KC_E), _______,  KC_LEFT,  KC_DOWN,  KC_UP,    KC_RGHT,  _______,  _______,              _______,                                _______,  _______,  _______,  _______,
        _______,            RGUI(KC_Z), RGUI(KC_X), RGUI(KC_C), RGUI(KC_V), _______,  _______,  _______,  _______,  _______,  _______,              _______,            _______,            _______,  _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,  _______,    _______,  KC_LEFT,  KC_DOWN,  KC_RGHT,  0x7c72,             0x7c70,   _______),
    [WIN_FN] = LAYOUT_ansi_108(
        KC_CAPS,            KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,     KC_F12,   KC_NO,    _______,   _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,                                _______,  _______,  _______,  _______,
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,            _______,            _______,  _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,            _______,  _______),
};

bool rgb_matrix_indicators_user(void) {
  // Light up the ESC key if layer 1 is active.
  if (layer_state & (1 << 1)) {
    rgb_matrix_set_color(0, 0, 0, 255);
  }

  // Light up caps lock for caps word.
  if (is_caps_word_on()) {
    rgb_matrix_set_color(CAPS_LOCK_LED_INDEX, 255, 0, 0);
  }
  return false;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        /* case LT(1,KC_LSFT): */
        /* // Layer tap with shift key invokes caps word. */
        /* if (record->tap.count && record->event.pressed) { */
        /* caps_word_toggle(); */
        /* return false;        // Return false to ignore further processing of key */
        /* } */
        /* break; */
    }
    return true;
}
