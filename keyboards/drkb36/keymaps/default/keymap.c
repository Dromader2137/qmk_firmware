#include QMK_KEYBOARD_H

enum layers { _BASE, _NUM, _NAV };

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
        KC_Q,    KC_D,    KC_R,    KC_W,              KC_B,         KC_J,    KC_F,    KC_U,     KC_P,    KC_SCLN,
        KC_A,    KC_S,    KC_H,    KC_T,              KC_G,         KC_Y,    KC_N,    KC_E,     KC_O,    KC_I,
        KC_Z,    KC_X,    KC_M,    KC_C,              KC_V,         KC_K,    KC_L,    KC_COMM,  KC_DOT,  KC_SLSH,
                          KC_LGUI, LT(_NAV, KC_SPC),  KC_BSPC,      KC_TAB,  LT(_NUM, KC_ENT),  KC_LGUI
    ),
    [_NUM] = LAYOUT(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        _______, _______, _______, _______, _______,
        KC_6,    KC_7,    KC_8,    KC_9,    KC_0,        _______, _______, _______, _______, _______,
        KC_BSLS, KC_QUOT, KC_MINS, KC_EQL,  KC_GRV,      _______, _______, _______, _______, _______,
                          _______, _______, _______,     _______, _______, _______
    ),
    [_NAV] = LAYOUT(
        _______, _______,    _______, _______,    _______,     _______, KC_LBRC, KC_RBRC, _______, QK_BOOT,
        _______, _______,    _______, _______,    _______,     _______, KC_LEFT, KC_DOWN, KC_UP,   KC_RIGHT,
        _______, LCTL(KC_X), _______, LCTL(KC_C), LCTL(KC_V),  _______, KC_LCBR, KC_RCBR, LALT(KC_LEFT), LALT(KC_RIGHT),
                          _______, _______, _______,     _______, _______, _______
    )
};

const uint16_t PROGMEM esc_combo[]  = {KC_T, KC_R, COMBO_END};
const uint16_t PROGMEM del_combo[]  = {KC_T, KC_Z, COMBO_END};
const uint16_t PROGMEM lshft_combo[] = {KC_T, KC_H, COMBO_END};
const uint16_t PROGMEM lctrl_combo[] = {KC_T, KC_S, COMBO_END};
const uint16_t PROGMEM laltr_combo[] = {KC_T, KC_A, COMBO_END};
const uint16_t PROGMEM lctrlshft_combo[] = {KC_T, KC_S, KC_H, COMBO_END};
const uint16_t PROGMEM laltrshft_combo[] = {KC_T, KC_A, KC_H, COMBO_END};
const uint16_t PROGMEM rshft_combo[] = {KC_N, KC_E, COMBO_END};
const uint16_t PROGMEM rctrl_combo[] = {KC_N, KC_O, COMBO_END};
const uint16_t PROGMEM raltr_combo[] = {KC_N, KC_I, COMBO_END};
const uint16_t PROGMEM rctrlshft_combo[] = {KC_N, KC_O, KC_E, COMBO_END};
const uint16_t PROGMEM raltrshft_combo[] = {KC_N, KC_I, KC_E, COMBO_END};

combo_t key_combos[] = {
    COMBO(esc_combo,   KC_ESC),
    COMBO(del_combo,   KC_DEL),
    COMBO(lshft_combo, KC_LSFT),
    COMBO(lctrl_combo, KC_LCTL),
    COMBO(laltr_combo, KC_RALT),
    COMBO(lctrlshft_combo, LCTL(KC_LSFT)),
    COMBO(laltrshft_combo, LSFT(KC_RALT)),
    COMBO(rshft_combo, KC_RSFT),
    COMBO(rctrl_combo, KC_RCTL),
    COMBO(raltr_combo, KC_RALT),
    COMBO(rctrlshft_combo, RCTL(KC_RSFT)),
    COMBO(raltrshft_combo, RSFT(KC_RALT)),
};

  void keyboard_post_init_user(void) {
      debug_enable = true;
      debug_matrix = true;
        dprintf("left=%d master=%d\n", is_keyboard_left(), is_keyboard_master());
  }
void housekeeping_task_user(void) {
    static uint32_t last = 0;
    if (timer_elapsed32(last) > 2000) {
        last = timer_read32();
        dprintf("serial pin GP%d | left=%d master=%d\n",
                (int)SOFT_SERIAL_PIN, is_keyboard_left(), is_keyboard_master());
    }
}
