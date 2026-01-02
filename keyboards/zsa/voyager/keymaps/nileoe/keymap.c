#include QMK_KEYBOARD_H


enum custom_keycodes {
  APOSTR = SAFE_RANGE,
  TILDE,
  GRAVE_A,
  GRAVE_E,
  HAT_E,
  ACUTE_E,
  DOT_E,
  VIMGR,
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM =
    LAYOUT(
        'L', 'L', 'L', 'L', 'L', 'L',       'R', 'R', 'R', 'R', 'R', 'R',
        'L', 'L', 'L', 'L', 'L', 'L',       'R', 'R', 'R', 'R', 'R', 'R',
        'L', 'L', 'L', 'L', 'L', 'L',       'R', 'R', 'R', 'R', 'R', 'R',
        'L', '*', '*', '*', '*', 'L',       'R', 'R', 'R', 'R', 'R', 'R',
                            'L', '*',       '*', 'R'
  );

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_voyager(
    KC_ESCAPE,      UG_VALD,        XXXXXXX,        XXXXXXX,        KC_BRID,        KC_BRIU,                 XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        TO(4),
    KC_SPACE,       KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,                    KC_Y,           KC_U,           KC_I,           KC_O,           KC_P,           KC_EXLM,
    CW_TOGG,        MT(MOD_LALT, KC_A),MT(MOD_LGUI, KC_S),MT(MOD_LCTL, KC_D),MT(MOD_LSFT, KC_F),KC_G,        KC_H,           MT(MOD_RSFT, KC_J),MT(MOD_RCTL, KC_K),MT(MOD_RGUI, KC_L),MT(MOD_LALT, KC_SCLN),APOSTR,
    KC_BSPC,        KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,                    KC_N,           KC_M,           KC_COMMA,       KC_DOT,         KC_SLASH,       KC_AT,
                                                                    QK_REPEAT_KEY,  LT(1,KC_ENTER),          LT(2,KC_ESCAPE),KC_SPACE
  ),

  // Number and symbols
  [1] = LAYOUT_voyager(
    _______,        _______,        _______,        _______,        _______,        _______,                 _______,        _______,        _______,        _______,        _______,        _______,
    _______,        VIMGR,          KC_7,           KC_8,           KC_9,           KC_AMPR,                 KC_LCBR,        KC_UNDS,        KC_ASTR,        KC_DLR,         KC_RCBR,        _______,
    _______,        KC_0,           KC_4,           KC_5,           KC_6,           KC_TAB,                  KC_LPRN,        KC_MINUS,       KC_PLUS,        KC_EQUAL,       KC_RPRN,        LSA(KC_GRAVE),
    _______,        KC_BSLS,        KC_1,           KC_2,           KC_3,           KC_PIPE,                 KC_LBRC,        TILDE,          KC_PERC,        LSFT(KC_3),     KC_RBRC,        KC_DOT,
                                                                    _______,        _______,                 _______,        _______
  ),

  // Navigation and accents
  [2] = LAYOUT_voyager(
    _______,        _______,        _______,        _______,        _______,        _______,                 _______,        _______,        _______,        _______,        _______,        _______,
    _______,        _______,        KC_BSPC,        LALT(KC_C),     KC_DELETE,      _______,                 XXXXXXX,        KC_VOLD,        KC_MUTE,        KC_VOLU,        XXXXXXX,        XXXXXXX,
    _______,        _______,        MT(MOD_LGUI, KC_GRAVE),LALT(KC_I),LALT(KC_E),   LALT(KC_U),              KC_LEFT,        KC_DOWN,        KC_UP,          KC_RIGHT,       KC_PAGE_UP,     XXXXXXX,
    _______,        GRAVE_A,        GRAVE_E,        HAT_E,          ACUTE_E,        DOT_E,                   MO(3),          KC_MPRV,        KC_MPLY,        KC_MNXT,        KC_PGDN,        XXXXXXX,
                                                                    _______,        _______,                 _______,        KC_NO
  ),

  // Function keys
  [3] = LAYOUT_voyager(
    XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,                 XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,
    XXXXXXX,        XXXXXXX,        KC_F7,          KC_F8,          KC_F9,          XXXXXXX,                 XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,        XXXXXXX,
    XXXXXXX,        KC_F10,         KC_F4,          KC_F5,          KC_F6,          XXXXXXX,                 XXXXXXX,        KC_LEFT_SHIFT,  KC_LEFT_CTRL,   KC_LEFT_GUI,    KC_LEFT_ALT,    XXXXXXX,
    XXXXXXX,        XXXXXXX,        KC_F1,          KC_F2,          KC_F3,          XXXXXXX,                 XXXXXXX,        KC_F11,         KC_F12,         KC_F13,         XXXXXXX,        XXXXXXX,
                                                                    _______,        _______,                 _______,        _______
  ),

  // Gaming
  [4] = LAYOUT_voyager(
    KC_ESCAPE,      KC_1,           KC_2,           KC_3,           KC_4,           KC_5,                    KC_6,           KC_7,           KC_8,           KC_9,           KC_0,           TO(0),
    KC_TAB,         KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,                    KC_Y,           KC_U,           KC_I,           KC_O,           KC_P,           KC_ENTER,
    KC_LEFT_CTRL,   KC_A,           KC_S,           KC_D,           KC_F,           KC_G,                    KC_LEFT,        KC_DOWN,        KC_UP,          KC_RIGHT,       KC_UP,          KC_ENTER,
    KC_LEFT_SHIFT,  KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,                    KC_N,           KC_M,           KC_COMMA,       KC_LEFT,        KC_DOWN,        KC_RIGHT,
                                                                    KC_SPACE,       KC_SPACE,                KC_ESCAPE,      KC_SPACE
  ),
};

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case MT(MOD_LSFT, KC_F):
            return TAPPING_TERM -50;
        case MT(MOD_RSFT, KC_J):
            return TAPPING_TERM -50;
        default:
            return TAPPING_TERM;
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    // rgblight_disable();
    switch (keycode) {
        case QK_MODS ... QK_MODS_MAX:
            // Mouse keys with modifiers work inconsistently across operating systems, this makes sure that modifiers are always
            // applied to the mouse key that was pressed.
            if (IS_MOUSE_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode))) {
                if (record->event.pressed) {
                    add_mods(QK_MODS_GET_MODS(keycode));
                    send_keyboard_report();
                    wait_ms(2);
                    register_code(QK_MODS_GET_BASIC_KEYCODE(keycode));
                    return false;
                } else {
                    wait_ms(2);
                    del_mods(QK_MODS_GET_MODS(keycode));
                }
            }
            break;
        case APOSTR:
            if (record->event.pressed) {
                SEND_STRING(SS_TAP(X_QUOTE) SS_DELAY(50) SS_TAP(X_SPACE));
            }
            break;
        case TILDE:
            if (record->event.pressed) {
                SEND_STRING(SS_LALT(SS_TAP(X_N)) SS_DELAY(50) SS_TAP(X_SPACE));
            }
            break;
        case GRAVE_A:
            if (record->event.pressed) {
                SEND_STRING(SS_TAP(X_GRAVE) SS_DELAY(50) SS_TAP(X_A));
            }
            break;
        case GRAVE_E:
            if (record->event.pressed) {
                SEND_STRING(SS_TAP(X_GRAVE) SS_DELAY(50) SS_TAP(X_E));
            }
            break;
        case HAT_E:
            if (record->event.pressed) {
                SEND_STRING(SS_LSFT(SS_TAP(X_6)) SS_DELAY(50) SS_TAP(X_E));
            }
            break;
        case ACUTE_E:
            if (record->event.pressed) {
                SEND_STRING(SS_LALT(SS_TAP(X_E)) SS_DELAY(50) SS_TAP(X_E));
            }
            break;
        case DOT_E:
            if (record->event.pressed) {
                SEND_STRING(SS_LALT(SS_TAP(X_U)) SS_DELAY(50) SS_TAP(X_E));
            }
            break;
        case VIMGR:
            if (record->event.pressed) {
                SEND_STRING("\"+");
            }

            // case RGB_SLD:
            //   if (record->event.pressed) {
            //     rgblight_mode(1);
            //   }

            return false;
    }

    return true;
}
