/*
This is the keymap file for the Corne keyboard

Copyright 2019 @foostan
Copyright 2020 Drashna Jaelre <@drashna>
Copyright 2025 Alberto Varela <hello@albertovarela.net>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 3 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <https://www.gnu.org/licenses/>.
*/

#include QMK_KEYBOARD_H

enum layer_names {
    _BASE = 0,
    _ARROWS,
    _SHORTCUTS,
    _SYMBOLS,
    _NUMBERS,
    _SPANISH,
};

enum unicode_names {
    A_ACUTE_LOWER,
    A_ACUTE_UPPER,
    E_ACUTE_LOWER,
    E_ACUTE_UPPER,
    I_ACUTE_LOWER,
    I_ACUTE_UPPER,
    O_ACUTE_LOWER,
    O_ACUTE_UPPER,
    U_ACUTE_LOWER,
    U_ACUTE_UPPER,
    N_TILDE_LOWER,
    N_TILDE_UPPER,
    U_DIAERESIS_LOWER,
    U_DIAERESIS_UPPER,
    FEMININE_ORDINAL_INDICATOR,
    DEGREE_SIGN,
    EURO_SIGN,
    INVERTED_EXCLAMATION_MARK,
    INVERTED_QUESTION_MARK,
};

enum custom_keycodes {
    SS_ARRW = SAFE_RANGE,
    ALT_TAB,
    MAC_LNX,
};

const uint32_t PROGMEM unicode_map[] = {
    [A_ACUTE_LOWER] = 0x00E1, // á
    [A_ACUTE_UPPER] = 0x00C1, // Á
    [E_ACUTE_LOWER] = 0x00E9, // é
    [E_ACUTE_UPPER] = 0x00C9, // É
    [I_ACUTE_LOWER] = 0x00ED, // í
    [I_ACUTE_UPPER] = 0x00CD, // Í
    [O_ACUTE_LOWER] = 0x00F3, // ó
    [O_ACUTE_UPPER] = 0x00D3, // Ó
    [U_ACUTE_LOWER] = 0x00FA, // ú
    [U_ACUTE_UPPER] = 0x00DA, // Ú
    [N_TILDE_LOWER] = 0x00F1, // ñ
    [N_TILDE_UPPER] = 0x00D1, // Ñ
    [U_DIAERESIS_LOWER] = 0x00FC, // ü
    [U_DIAERESIS_UPPER] = 0x00DC, // Ü
    [FEMININE_ORDINAL_INDICATOR] = 0x00AA, // ª
    [DEGREE_SIGN] = 0x00B0, // °
    [EURO_SIGN] = 0x20AC, // €
    [INVERTED_EXCLAMATION_MARK] = 0x00A1, // ¡
    [INVERTED_QUESTION_MARK] = 0x00BF, // ¿
};

bool is_alt_tab_active = false;

// On layer change
layer_state_t layer_state_set_user(layer_state_t state) {
    if (is_alt_tab_active) {
        unregister_code(KC_LALT);
        is_alt_tab_active = false;
    }
    return state;
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (host_keyboard_led_state().caps_lock) {
        for (uint8_t i = led_min; i < led_max; i++) {
            if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
                rgb_matrix_set_color(i, RGB_RED);
            }
        }
    }
    return false;
}

// Better key names for unicode characters
#define SP_A UP(A_ACUTE_LOWER, A_ACUTE_UPPER)
#define SP_E UP(E_ACUTE_LOWER, E_ACUTE_UPPER)
#define SP_I UP(I_ACUTE_LOWER, I_ACUTE_UPPER)
#define SP_O UP(O_ACUTE_LOWER, O_ACUTE_UPPER)
#define SP_U UP(U_ACUTE_LOWER, U_ACUTE_UPPER)
#define SP_N UP(N_TILDE_LOWER, N_TILDE_UPPER)
#define SP_U_D UP(U_DIAERESIS_LOWER, U_DIAERESIS_UPPER)
#define SP_ORD UP(DEGREE_SIGN, FEMININE_ORDINAL_INDICATOR)
#define SP_EURO UM(EURO_SIGN)
#define SP_EXCL UM(INVERTED_EXCLAMATION_MARK)
#define SP_QUES UM(INVERTED_QUESTION_MARK)
// Shorter key names for modifiers
#define S_F LSFT_T(KC_F) // Shift when held / F when tapp
#define S_J RSFT_T(KC_J) // Shift when held / J when tapped
#define S_ENT RSFT_T(KC_ENT) // Shift when held / Enter when tapped
#define GUI_G LGUI_T(KC_G) // Left Command when held / G when tapped
#define GUI_H RGUI_T(KC_H) // Right Command when held / H when tapped
#define H_ESC HYPR_T(KC_ESC) // Hyper when held / Escape when tapped
#define M_PSCR MEH_T(KC_PSCR) // Meh when held / Print Screen when tapped
#define ALT_B LALT_T(KC_B) // Alt when held / B when tapped
#define ALT_N RALT_T(KC_N) // Alt when held / N when tapped
#define CTL_V LCTL_T(KC_V) // Control when held / V when tapped
#define CTL_M RCTL_T(KC_M) // Control when held / M when tapped
#define LSP_D LT(_SPANISH, KC_D) // Spanish Layer when held / D when tapped
#define LSP_K LT(_SPANISH, KC_K) // Spanish Layer when held / K when tapped
#define LS_S LT(_SYMBOLS, KC_S) // Symbols Layer when held / S when tapped
#define LS_L LT(_SYMBOLS, KC_L) // Symbols Layer when held / L when tapped
#define LS_2 LT(_SYMBOLS, KC_2) // Symbols Layer when held / 2 when tapped
#define LS_9 LT(_SYMBOLS, KC_9) // Symbols Layer when held / 9 when tapped
#define LSH_R LT(_SHORTCUTS, KC_R) // Shortcuts Layer when held / R when tapped
#define LA_ENT LT(_ARROWS, KC_ENT) // Arrows Layer when held / Enter when tapped
#define LN_CAP LT(_NUMBERS, KC_CAPS) // Numbers Layer when held / Caps Lock when tapped
#define HYPR_P HYPR(KC_P) // Hyper P when tapped
#define ALT_Q LALT(KC_Q) // Alt + Q
#define GUI_SPC LGUI_T(KC_SPC) // Command when held / Space when tapped
#define G_B LGUI(KC_B) // Command + B
#define G_C LGUI(KC_C) // Command + C
#define G_V LGUI(KC_V) // Command + V
#define G_X LGUI(KC_X) // Command + X
#define G_Z LGUI(KC_Z) // Command + Z
#define G_A LGUI(KC_A) // Command + A
#define G_S LGUI(KC_S) // Command + S
#define G_T LGUI(KC_T) // Command + T
#define G_R LGUI(KC_R) // Command + R
#define G_D LGUI(KC_D) // Command + D
#define G_F LGUI(KC_F) // Command + F
#define G_W LGUI(KC_W) // Command + W
#define G_L LGUI(KC_L) // Command + W
#define G_Y LGUI(KC_Y) // Command + Y
#define L_NMBRS DF(_NUMBERS) // Set Numbers Layer
#define L_BASE DF(_BASE) // Set Base Layer
// VS Code shortcuts
#define G_P LGUI(KC_P) // Command + P
#define GS_P LSG(KC_P) // Shift + Command + P
#define G_DOT LGUI(KC_DOT) // Command + .
#define G_SPC LGUI(KC_SPC) // Command + Space
#define G_SLSH LGUI(KC_SLSH) // Command + /

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
       KC_ESC,    KC_Q,    KC_W,    KC_E,   LSH_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_BSPC,    KC_A,    LS_S,    LSP_D,    S_F,   GUI_G,                        GUI_H,     S_J,   LSP_K,    LS_L, KC_SCLN,  KC_TAB,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
       KC_SPC,    KC_Z,    KC_X,    KC_C,   CTL_V,   ALT_B,                        ALT_N,   CTL_M, KC_COMM,  KC_DOT, KC_SLSH,   S_ENT,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           M_PSCR,   H_ESC, GUI_SPC,     LA_ENT,  LN_CAP,  HYPR_P
                                      //`--------------------------'  `--------------------------'
  ),

    [_ARROWS] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      KC_PGUP, KC_HOME,   KC_UP,  KC_END, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_LSFT, KC_LGUI,                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_LCTL, KC_LALT,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          XXXXXXX, KC_LCTL, KC_LALT,    XXXXXXX, XXXXXXX, XXXXXXX
                                      //`--------------------------'  `--------------------------'
  ),

    [_SHORTCUTS] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      XXXXXXX, XXXXXXX,     G_W, ALT_TAB,     G_R,     G_T,                          G_Y, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
        G_SPC,     G_A,     G_S, ALT_TAB,   ALT_Q,     G_F,                      XXXXXXX, KC_RSFT, XXXXXXX,     G_L, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
        G_DOT,     G_Z,     G_X,     G_C,     G_V,     G_B,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  G_SLSH, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          XXXXXXX, XXXXXXX, XXXXXXX,        G_P,    GS_P, XXXXXXX
                                      //`--------------------------'  `--------------------------'
  ),

    [_SYMBOLS] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      XXXXXXX, KC_EXLM,   KC_AT, KC_LCBR, KC_RCBR, KC_PIPE,                      KC_PLUS, KC_DQUO, KC_UNDS, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_BSPC, KC_TILD, KC_HASH, KC_LPRN, KC_RPRN, KC_AMPR,                       KC_EQL, KC_QUOT, KC_MINS, XXXXXXX, KC_COLN, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      XXXXXXX, KC_BSLS,  KC_DLR, KC_LBRC, KC_RBRC, KC_PERC,                      KC_ASTR,  KC_GRV,   KC_LT,   KC_GT, KC_QUES, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          XXXXXXX, XXXXXXX, SS_ARRW,    XXXXXXX, XXXXXXX, XXXXXXX
                                      //`--------------------------'  `--------------------------'
  ),

    [_NUMBERS] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
       L_BASE, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT,                      MAC_LNX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, RM_TOGG,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_BSPC,    KC_1,    LS_2,    KC_3,    KC_4,    KC_5,                      KC_6,    KC_7,    KC_8,    LS_9,    KC_0,     KC_TAB,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, KC_COMM,  KC_DOT, KC_SLSH, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          XXXXXXX, L_NMBRS,  KC_SPC,     KC_ENT,  L_BASE, XXXXXXX
                                      //`--------------------------'  `--------------------------'
  ),

    [_SPANISH] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
       SP_ORD, SP_EXCL, XXXXXXX,    SP_E, XXXXXXX, XXXXXXX,                       SP_U_D,    SP_U,    SP_I,    SP_O, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_BSPC,    SP_A, XXXXXXX, XXXXXXX, KC_LSFT, XXXXXXX,                      XXXXXXX, KC_RSFT, XXXXXXX, XXXXXXX, XXXXXXX,  KC_TAB,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, SP_EURO, XXXXXXX, XXXXXXX, XXXXXXX,                         SP_N, XXXXXXX, XXXXXXX, XXXXXXX, SP_QUES, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX
                                      //`--------------------------'  `--------------------------'
  )
};

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
  [_BASE]      = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [_ARROWS]    = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [_SHORTCUTS] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [_SYMBOLS]   = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [_NUMBERS]   = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [_SPANISH]   = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
};
#endif

static char     key_name = ' ';
static uint16_t last_keycode;
static uint8_t  last_row;
static uint8_t  last_col;
static const char PROGMEM code_to_name[60] = {' ', ' ', ' ', ' ', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '1', '2', '3', '4', '5', '6', '7', '8', '9', '0', 'R', 'E', 'B', 'T', '_', '-', '=', '[', ']', '\\', '#', ';', '\'', '`', ',', '.', '/', ' ', ' ', ' '};

void set_keylog(uint16_t keycode, keyrecord_t *record) {
    // save the row and column (useful even if we can't find a keycode to show)
    last_row = record->event.key.row;
    last_col = record->event.key.col;

    key_name     = ' ';
    last_keycode = keycode;
    if (IS_QK_MOD_TAP(keycode)) {
        if (record->tap.count) {
            keycode = QK_MOD_TAP_GET_TAP_KEYCODE(keycode);
        } else {
            keycode = 0xE0 + biton(QK_MOD_TAP_GET_MODS(keycode) & 0xF) + biton(QK_MOD_TAP_GET_MODS(keycode) & 0x10);
        }
    } else if (IS_QK_LAYER_TAP(keycode) && record->tap.count) {
        keycode = QK_LAYER_TAP_GET_TAP_KEYCODE(keycode);
    } else if (IS_QK_MODS(keycode)) {
        keycode = QK_MODS_GET_BASIC_KEYCODE(keycode);
    } else if (IS_QK_ONE_SHOT_MOD(keycode)) {
        keycode = 0xE0 + biton(QK_ONE_SHOT_MOD_GET_MODS(keycode) & 0xF) + biton(QK_ONE_SHOT_MOD_GET_MODS(keycode) & 0x10);
    }
    if (keycode > ARRAY_SIZE(code_to_name)) {
        return;
    }

    // update keylog
    key_name = pgm_read_byte(&code_to_name[keycode]);
}



// Mac/Linux mode: Linux swaps Ctrl and GUI (so Cmd shortcuts become Ctrl ones) and types Unicode with Ctrl+Shift+U
static bool is_linux_mode(void) {
    return keymap_config.swap_lctl_lgui;
}

static void sync_unicode_mode(void) {
    uint8_t mode = is_linux_mode() ? UNICODE_MODE_LINUX : UNICODE_MODE_MACOS;
    if (get_unicode_input_mode() != mode) {
        set_unicode_input_mode(mode);
    }
}

static void os_toggle(void) {
    keymap_config.swap_lctl_lgui = !keymap_config.swap_lctl_lgui;
    keymap_config.swap_rctl_rgui = keymap_config.swap_lctl_lgui;
    eeconfig_update_keymap(&keymap_config);
    clear_keyboard(); // prevent stuck modifiers
    sync_unicode_mode();
}

void keyboard_post_init_user(void) {
    sync_unicode_mode();
}

// Override keycodes
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (record->event.pressed) {
        set_keylog(keycode, record);
    }

    switch (keycode) {
        case SS_ARRW:
            if (record->event.pressed) {
                SEND_STRING("=>");
            }
            return false;
        case MAC_LNX:
            if (record->event.pressed) {
                os_toggle();
            }
            return false;
        case ALT_TAB:
            if (record->event.pressed) {
                if (!is_alt_tab_active) {
                    is_alt_tab_active = true;
                    register_code(KC_LALT);
                }
                register_code(KC_TAB);
            } else {
                unregister_code(KC_TAB);
            }
            return false;
    }

    return true;
}


#ifdef OLED_ENABLE
    // static const char *depad_str(const char *depad_str, char depad_char) {
    //     while (*depad_str == depad_char)
    //         ++depad_str;
    //     return depad_str;
    // }

    static const char PROGMEM top_border[]  = {0x01, 0x02, 0x02, 0x02, 0x03, 0};
    static const char PROGMEM vertical_border[]  = {0x06, 0};
    static const char PROGMEM middle_border[]  = {0x07, 0x02, 0x02, 0x02, 0x08, 0};
    static const char PROGMEM bottom_border[]  = {0x04, 0x02, 0x02, 0x02, 0x05, 0};

    oled_rotation_t oled_init_user(oled_rotation_t rotation) {
        return is_keyboard_left() ? OLED_ROTATION_270 : OLED_ROTATION_0;
    }

    static void oled_render_layer_state(void) {
        oled_write_P(top_border, false);
        oled_write_P(vertical_border, false);
        oled_write_P(PSTR("   "), false);
        oled_write_P(vertical_border, false);
        switch (get_highest_layer(layer_state)) {
            case _BASE:
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" Q "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" W "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" E "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" R "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" T "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" Y "), false);
                oled_write_P(vertical_border, false);
                break;
            case _ARROWS:
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" A "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" R "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" R "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" O "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" W "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" S "), false);
                oled_write_P(vertical_border, false);
                break;
            case _SHORTCUTS:
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" S "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" H "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" R "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" T "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" C "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" T "), false);
                oled_write_P(vertical_border, false);
                break;
            case _SYMBOLS:
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" S "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" Y "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" M "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" B "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" O "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" L "), false);
                oled_write_P(vertical_border, false);
                break;
            case _NUMBERS:
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" N "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" U "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" M "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" B "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" E "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" R "), false);
                oled_write_P(vertical_border, false);
                break;
            case _SPANISH:
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" A "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" C "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" U "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" T "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" E "), false);
                oled_write_P(vertical_border, false);
                oled_write_P(vertical_border, false);
                oled_write_P(PSTR(" S "), false);
                oled_write_P(vertical_border, false);
                break;
            default:
                oled_write_ln_P(PSTR("?????"), false);
                break;
        }
        oled_write_P(vertical_border, false);
        oled_write_P(PSTR("   "), false);
        oled_write_P(vertical_border, false);
        oled_write_P(middle_border, false);
    }



    // Mod indicator glyphs, see artberrifont.c
    #define GLYPH_OFF  0x09 // small cross
    #define GLYPH_CMD  0x0B // ⌘
    #define GLYPH_OPT  0x0C // ⌥
    #define GLYPH_CTRL 0x0E // ⌃

    static void oled_render_mods(void) {
        uint8_t mods  = get_mods();
        bool    ctrl  = mods & MOD_MASK_CTRL;
        bool    shift = mods & MOD_MASK_SHIFT;
        bool    alt   = mods & MOD_MASK_ALT;
        bool    gui   = mods & MOD_MASK_GUI;

        oled_write_P(vertical_border, false);
        if (ctrl && shift && alt && gui) {
            oled_write_P(PSTR("HYP"), false);
        } else if (ctrl && shift && alt) {
            oled_write_P(PSTR("MEH"), false);
        } else if (is_linux_mode()) {
            // Slots follow the keys (G/H, B/N, V/M), which send Ctrl, Alt, Super when Ctrl and GUI are swapped
            oled_write_char(ctrl ? 'C' : GLYPH_OFF, false);
            oled_write_char(alt ? 'A' : GLYPH_OFF, false);
            oled_write_char(gui ? 'S' : GLYPH_OFF, false);
        } else {
            oled_write_char(gui ? GLYPH_CMD : GLYPH_OFF, false);
            oled_write_char(alt ? GLYPH_OPT : GLYPH_OFF, false);
            oled_write_char(ctrl ? GLYPH_CTRL : GLYPH_OFF, false);
        }
        oled_write_P(vertical_border, false);
    }

    static void oled_render_status(void) {
        // Last pressed key: row X column
        oled_write_P(vertical_border, false);
        oled_write_char('0' + last_row, false);
        oled_write_char('X', false);
        oled_write_char('0' + last_col, false);
        oled_write_P(vertical_border, false);
        oled_write_P(middle_border, false);
        oled_render_mods();
        oled_write_P(middle_border, false);
        oled_write_P(vertical_border, false);
        oled_write_P(is_linux_mode() ? PSTR("LNX") : PSTR("MAC"), false);
        oled_write_P(vertical_border, false);
        oled_write_P(bottom_border, false);
    }

    __attribute__((weak)) void oled_render_logo(void) {
        // clang-format off
        static const char PROGMEM crkbd_logo[] = {
            0x80, 0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89, 0x8a, 0x8b, 0x8c, 0x8d, 0x8e, 0x8f, 0x90, 0x91, 0x92, 0x93, 0x94,
            0xa0, 0xa1, 0xa2, 0xa3, 0xa4, 0xa5, 0xa6, 0xa7, 0xa8, 0xa9, 0xaa, 0xab, 0xac, 0xad, 0xae, 0xaf, 0xb0, 0xb1, 0xb2, 0xb3, 0xb4,
            0xc0, 0xc1, 0xc2, 0xc3, 0xc4, 0xc5, 0xc6, 0xc7, 0xc8, 0xc9, 0xca, 0xcb, 0xcc, 0xcd, 0xce, 0xcf, 0xd0, 0xd1, 0xd2, 0xd3, 0xd4,
            0};
        // clang-format on
        oled_write_P(crkbd_logo, false);
    }


    bool oled_task_user(void) {
        if (is_keyboard_master()) {
            oled_render_layer_state();
            oled_render_status();
        } else {
            oled_render_logo();
        }
        return false;
    }
#endif
