/* Copyright 2021 @ Keychron (https://www.keychron.com)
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

#include "config.h"
#include QMK_KEYBOARD_H

// clang-format off

/* LAYERS */
 enum layers {
     layer0,
     layer1,
     layer2,
     _HARDWARE_LYR,
     _COLOR_LYR,
};

/* MACOS */
 enum custom_keycodes {
     SPC_x2 = SAFE_RANGE,
     AGP_CON,
     CRLY_BRC,
     DEL_ALL,
     DEL_LINE,
     DOMAIN,
     EMAIL,
     ESC_TAB,
     PAREN,
     PST_PHOTO,
     PY_PRNT,
     SQ_BRKT,
     DEBUG,
     INFO,
     WARN,
     ERR,
     EXC,

     _COLORS,
     RED,
     ORANGE,
     YELLOW,
     GOLD,
     CHARTREUSE,
     GREEN,
     SPRINGGREEN,
     CYAN,
     TEAL,
     BLUE,
     PURPLE,
     MAGENTA,
     GOLDENROD,
     CORAL,
     TURQUOISE,
     AZURE,
     PINK,
     WHITE,
};

/* TAP DANCE -1https://docs.qmk.fm/features/tap_dance#example-4-39quad-function-tap-dance39 - Example 6*/
    // Define a type for as many tap dance states as you need
    typedef enum {
        TD_NONE,
        TD_UNKNOWN,
        TD_SINGLE_TAP,
        TD_SINGLE_HOLD,
        TD_DOUBLE_HOLD,
        TD_TRIPLE_HOLD,
        TD_QUAD_HOLD,
    } td_state_t;

    typedef struct {
        bool is_press_action;
        td_state_t state;
    } td_tap_t;

    enum {
        FN_TD, // Our custom tap dance key; add any other tap dance keys to this enum
        // H_LYR,
    };

    // Declare the functions to be used with your tap dance key(s)
    // Function associated with all tap dances
    td_state_t cur_dance(tap_dance_state_t *state);

    // Functions associated with individual tap dances
    void ql_finished(tap_dance_state_t *state, void *user_data);
    void ql_reset(tap_dance_state_t *state, void *user_data);

/* CUSTOM KEYCODES */
 enum my_keycodes {
     QUOP = SAFE_RANGE,
};

#define KC_TASK LGUI(KC_TAB) // Predefined
#define KC_FLXP LGUI(KC_E) // Predefined

# define SFT_F MT(MOD_LSFT,KC_F)
# define CTL_D MT(MOD_LCTL,KC_D)
# define ALT_S MT(MOD_LALT,KC_S)

# define SFT_J MT(MOD_RSFT,KC_J)
# define CTL_K MT(MOD_RCTL,KC_K)
# define ALT_L MT(MOD_RALT,KC_L)

# define LCTL_ENT MT(MOD_LCTL,KC_ENTER)
# define LALT_BSPC MT(MOD_LALT,KC_BACKSPACE)
# define LCTL_DEL MT(MOD_LCTL,KC_DELETE)
# define RCTL_TAB MT(MOD_LCTL,KC_TAB)

# define GUI_BSLS MT(MOD_LGUI,KC_BACKSLASH)

# define CTL_N LCTL(KC_N)
# define CTL_I LCTL(KC_I)
# define CTL_EQL LCTL(KC_EQUAL)
# define CTL_MINS LCTL(KC_MINUS)
# define C_A_TAB LCTL(LALT(KC_TAB))
;

/* KEY KEYMAP // clang-format off  */
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [layer0] = LAYOUT_ansi_69(
        QK_GESC ,   KC_1    ,   KC_2    ,   KC_3    ,   KC_4    ,   KC_5    ,   KC_6    ,          KC_7    ,   KC_8    ,   KC_9    ,   KC_0    ,   KC_MINS ,   KC_EQL  ,   KC_BSPC ,   KC_DEL  ,
        KC_TAB  ,   KC_Q    ,   KC_W    ,   KC_E    ,   KC_R    ,   KC_T    ,          KC_Y    ,   KC_U    ,   KC_I    ,   KC_O    ,   KC_P    ,   KC_LBRC ,   KC_RBRC ,   GUI_BSLS,   KC_HOME ,
        KC_ENT  ,   KC_A    ,   ALT_S   ,   CTL_D   ,   SFT_F   ,   KC_G    ,                      KC_H    ,   SFT_J   ,   CTL_K   ,   ALT_L   ,   KC_SCLN ,   KC_QUOT ,   KC_ENT  ,   KC_END  ,
        KC_LSFT ,   KC_Z    ,   KC_X    ,   KC_C    ,   KC_V    ,   KC_B    ,          KC_B    ,   KC_N    ,   KC_M    ,   KC_COMM ,   KC_DOT  ,   KC_SLSH ,   KC_RSFT ,   KC_UP   ,
        LCTL_ENT,   LALT_BSPC,  LCTL_DEL,               KC_SPC  ,   OSL(1)  ,          OSL(2)  ,               KC_SPC  ,               RCTL_TAB,               KC_LEFT ,   KC_DOWN ,   KC_RGHT
    ),
    [layer1] = LAYOUT_ansi_69(
        _______ ,   KC_F1   ,   KC_F2   ,   KC_F3   ,   KC_F4   ,   KC_F5   ,   KC_F6   ,          KC_F7   ,   KC_F8   ,   KC_F9   ,   KC_F10  ,   KC_F11  ,   KC_F12  ,   DEL_LINE,   DEL_ALL ,
        _______ ,   KC_1    ,   KC_2    ,   KC_3    ,   KC_4    ,   KC_5    ,          KC_6    ,   KC_7    ,   KC_8    ,   KC_9    ,   KC_0    ,   CRLY_BRC,   SQ_BRKT ,   XXXXXXX ,   KC_PGUP ,
        EMAIL   ,   C_A_TAB ,   KC_PSCR ,   KC_CALC ,   KC_MYCM ,   XXXXXXX ,                      KC_INS  ,   KC_HOME ,   KC_PGUP ,   XXXXXXX ,   PAREN   ,   QUOP    ,   _______ ,   KC_PGDN ,
        KC_CAPS ,   CTL_I   ,   CTL_N   ,   CTL_EQL ,   CTL_MINS,   AGP_CON ,          TO(0)   ,   KC_DEL  ,   KC_END  ,   XXXXXXX ,   XXXXXXX ,   KC_P1   ,   _______ ,   _______ ,
        _______ ,   _______ ,   _______ ,               SPC_x2  ,   TO(1)   ,          OSL(2)  ,               _______ ,               _______ ,               _______ ,   _______ ,   _______
    ),
    [layer2] = LAYOUT_ansi_69(
        _______ ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,          XXXXXXX ,   XXXXXXX ,   KC_MPRV ,   KC_MRWD ,   KC_MFFD ,   KC_MNXT ,   KC_MPLY ,   KC_MUTE ,
        _______ ,   XXXXXXX ,   WARN    ,   ERR     ,   XXXXXXX ,   XXXXXXX ,          XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   KC_VOLU ,
        DOMAIN  ,   PY_PRNT ,   INFO    ,   DEBUG   ,   XXXXXXX ,   XXXXXXX ,                      KC_LEFT ,   KC_DOWN ,   KC_UP   ,   KC_RIGHT,   XXXXXXX ,   XXXXXXX ,   _______ ,   KC_VOLD ,
        _______ ,   XXXXXXX ,   EXC     ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,          TO(0)   ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   KC_P2   ,   _______ ,   _______ ,
        _______ ,   _______ ,   _______ ,               _______ ,   TO(2)   ,          OSL(3)  ,               _______ ,               _______ ,               _______ ,   _______ ,   _______
    ),
    [_HARDWARE_LYR] = LAYOUT_ansi_69( /*QK_BOOT only on backslash key puts QK_BOOT & red led on Enter key. Adding QK_BOOT on Enter key puts QK_BOOT & red led on backslahs key and Enter key is KC_TRNS.*/
        _______ ,   KC_BRID ,   KC_BRIU ,   RM_VALD ,   RM_VALU ,   XXXXXXX ,   XXXXXXX ,        XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   KC_MUTE ,
        _______ ,   RM_NEXT ,   RM_VALU ,   RM_HUEU ,   RM_SATU ,   RM_SPDU ,        XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   QK_BOOT ,   KC_VOLU ,
        _______ ,   RM_PREV ,   RM_VALD ,   RM_HUED ,   RM_SATD ,   RM_SPDD ,                    XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   QK_BOOT ,   KC_VOLD ,
        _______ ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,        TO(0)   ,   NK_TOGG ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   KC_P3   ,   _______ ,   _______ ,
        _______ ,   _______ ,   _______ ,               _______ ,   TO(3)   ,        OSL(4)  ,               _______ ,               _______ ,               _______ ,   _______ ,   _______
    ),
    [_COLOR_LYR] = LAYOUT_ansi_69(
        _______ ,   RED     ,   ORANGE  ,   YELLOW  ,   GOLD    ,   CHARTREUSE, GREEN   ,   /**/   SPRINGGREEN, CYAN   ,   TEAL    ,   BLUE    ,   PURPLE  ,   MAGENTA ,   XXXXXXX ,   XXXXXXX ,
        _______ ,   RED     ,   ORANGE  ,   YELLOW  ,   GOLD    ,   CHARTREUSE, /**/   GREEN   ,   SPRINGGREEN, CYAN   ,   TEAL    ,   BLUE    ,   PURPLE  ,   MAGENTA ,   XXXXXXX ,   XXXXXXX ,
        _COLORS ,   GOLDENROD,  CORAL   ,   TURQUOISE,  AZURE   ,   PINK    ,   /**/               WHITE   ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,
        _______ ,   GOLDENROD,  CORAL   ,   TURQUOISE,  AZURE   ,   PINK    ,   /**/   TO(0)   ,   WHITE   ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   KC_P4   ,   _______ ,   _______ ,
        _______ ,   _______ ,   _______ ,               _______ ,   TO(4)   ,   /**/   OSL(1)  ,               _______ ,               _______ ,               _______ ,   _______ ,   _______
    )
};

/* QUOPOSTROKEY: https://getreuer.info/posts/keyboards/macros3/index.html#quopostrokey */
 static bool process_quopostrokey(uint16_t keycode, keyrecord_t* record) {
    static bool within_word = false;

    if (keycode == QUOP) {
       if (record->event.pressed) {
            if (within_word) {
                tap_code(KC_QUOT);
            } else {
                SEND_STRING("\"\"" SS_TAP(X_LEFT));
            }
        }
        return false;
    }

    switch (keycode) {  // Unpack tapping keycode for tap-hold keys.
        #ifndef NO_ACTION_TAPPING
            case QK_MOD_TAP ... QK_MOD_TAP_MAX:
                if (record->tap.count == 0) { return true; }
                keycode = QK_MOD_TAP_GET_TAP_KEYCODE(keycode);
                break;
        #ifndef NO_ACTION_LAYER
            case QK_LAYER_TAP ... QK_LAYER_TAP_MAX:
                if (record->tap.count == 0) { return true; }
                keycode = QK_LAYER_TAP_GET_TAP_KEYCODE(keycode);
                break;
        #endif  // NO_ACTION_LAYER
        #endif  // NO_ACTION_TAPPING
    }

    // Determine whether the key is a letter.
    switch (keycode) {
        case KC_A ... KC_Z:
            within_word = true;
            break;

        default:
            within_word = false;
    }

    return true;
};

/* MACROS */
 bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    // if (!process_record_keychron_common(keycode, record)) {
    //     return false;
    // };

    // QUOPOSTROKEY
    if (!process_quopostrokey(keycode, record)) {
        return false;
    };

    switch (keycode) {
        // MACROS
        case AGP_CON: if (record->event.pressed) {SEND_STRING(
                    SS_TAP(X_END)
                    SS_DOWN(X_LSFT)SS_TAP(X_HOME)SS_UP(X_LSFT)
                    SS_DELAY(100)SS_LCTL("X")
                    SS_DELAY(100)"Console(`"
                    SS_DELAY(100)SS_LCTL("V")
                    SS_DELAY(100)":"
                    SS_DELAY(100)SS_TAP(X_SPC)
                    SS_DELAY(100)"${"
                    SS_DELAY(100)SS_LCTL("V")
                    SS_DELAY(100)"}`)"
                );
            } else {} break;
        case CRLY_BRC: if (record->event.pressed) {SEND_STRING("{"SS_DELAY(100)"}" SS_TAP(X_LEFT));} else {} break;
        case DEL_ALL: if (record->event.pressed) {SEND_STRING(SS_DOWN(X_LCTL)SS_TAP(X_A)SS_UP(X_LCTL)SS_TAP(X_DEL));} else {} break;
        case DEL_LINE: if (record->event.pressed) {SEND_STRING(SS_TAP(X_HOME)SS_TAP(X_HOME)SS_DOWN(X_LSFT)SS_TAP(X_END)SS_UP(X_LSFT)SS_TAP(X_BSPC)SS_TAP(X_BSPC));} else {} break;
        case DOMAIN: if (record->event.pressed) {SEND_STRING("flywheelenergy");} else {} break;
        case EMAIL: if (record->event.pressed) {SEND_STRING(
            "traci" SS_DELAY(100)
            "." SS_DELAY(100)
            "vanloan" SS_DELAY(100)
            SS_DOWN(X_LSFT)SS_TAP(X_2)SS_UP(X_LSFT)SS_DELAY(100)
            "flywheelenergy" SS_DELAY(100)
            "." SS_DELAY(100)
            "com");} else {} break;
        case ESC_TAB: if (record->event.pressed) {SEND_STRING(SS_TAP(X_ESC)SS_TAP(X_TAB));} else {} break;
        case PAREN: if (record->event.pressed) {SEND_STRING("("SS_DELAY(100)")" SS_TAP(X_LEFT));} else {} break;
        case PST_PHOTO: if (record->event.pressed) {SEND_STRING(SS_TAP(X_BSPC) SS_DOWN(X_LSFT)SS_TAP(X_F10)SS_UP(X_LSFT) SS_TAP(X_U));} else {} break;
        case PY_PRNT: if (record->event.pressed) {SEND_STRING("print"SS_DELAY(100)"(f\"{}\")"SS_DELAY(100)SS_TAP(X_LEFT)SS_TAP(X_LEFT)SS_TAP(X_LEFT));} else {} break;
        case SPC_x2: if (record->event.pressed) {SEND_STRING(SS_TAP(X_SPC)SS_TAP(X_SPC));} else {} break;
        case SQ_BRKT: if (record->event.pressed) {SEND_STRING("["SS_DELAY(100)"]" SS_TAP(X_LEFT));} else {} break;
        case DEBUG: if (record->event.pressed) {SEND_STRING("logger."SS_DELAY(100)"debug("SS_DELAY(200)")"SS_TAP(X_LEFT));} else {} break;
        case INFO: if (record->event.pressed) {SEND_STRING("logger."SS_DELAY(100)"info("SS_DELAY(200)")"SS_TAP(X_LEFT));} else {} break;
        case WARN: if (record->event.pressed) {SEND_STRING("logger."SS_DELAY(100)"warning("SS_DELAY(200)")"SS_TAP(X_LEFT));} else {} break;
        case ERR: if (record->event.pressed) {SEND_STRING("logger."SS_DELAY(100)"error("SS_DELAY(200)")"SS_TAP(X_LEFT));} else {} break;
        case EXC: if (record->event.pressed) {SEND_STRING("logger."SS_DELAY(100)"exception("SS_DELAY(200)")"SS_TAP(X_LEFT));} else {} break;

        case RED: if (record->event.pressed) {SEND_STRING("RED\n");} else {} break;
        case ORANGE: if (record->event.pressed) {SEND_STRING("ORANGE\n");} else {} break;
        case YELLOW: if (record->event.pressed) {SEND_STRING("YELLOW\n");} else {} break;
        case GOLD: if (record->event.pressed) {SEND_STRING("GOLD\n");} else {} break;
        case CHARTREUSE: if (record->event.pressed) {SEND_STRING("CHARTREUSE\n");} else {} break;
        case GREEN: if (record->event.pressed) {SEND_STRING("GREEN\n");} else {} break;
        case SPRINGGREEN: if (record->event.pressed) {SEND_STRING("SPRINGGREEN\n");} else {} break;
        case CYAN: if (record->event.pressed) {SEND_STRING("CYAN\n");} else {} break;
        case TEAL: if (record->event.pressed) {SEND_STRING("TEAL\n");} else {} break;
        case BLUE: if (record->event.pressed) {SEND_STRING("BLUE\n");} else {} break;
        case PURPLE: if (record->event.pressed) {SEND_STRING("PURPLE\n");} else {} break;
        case MAGENTA: if (record->event.pressed) {SEND_STRING("MAGENTA\n");} else {} break;
        case GOLDENROD: if (record->event.pressed) {SEND_STRING("GOLDENROD\n");} else {} break;
        case CORAL: if (record->event.pressed) {SEND_STRING("CORAL\n");} else {} break;
        case TURQUOISE: if (record->event.pressed) {SEND_STRING("TURQUOISE\n");} else {} break;
        case AZURE: if (record->event.pressed) {SEND_STRING("AZURE\n");} else {} break;
        case PINK: if (record->event.pressed) {SEND_STRING("PINK\n");} else {} break;
        case WHITE: if (record->event.pressed) {SEND_STRING("WHITE\n");} else {} break;
        case _COLORS:  //  Sends a string with what keys have which colors
            if (record->event.pressed) {
                SEND_STRING("RGB"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"Key|HSV"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(150)"Key:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"Color\n"SS_TAP(X_ENT)SS_DELAY(150));
                SEND_STRING("1|Q:"SS_DELAY(150)SS_TAP(X_SPC)SS_DELAY(100)"RED\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("2|W:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"ORANGE\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("3|E:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"YELLOW\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("4|R:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"GOLD\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("5|T:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"CHARTREUSE\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("6|Y:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"GREEN\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("7|U:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"SPRINGGREEN\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("8|I:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"CYAN\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("9|O:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"TEAL\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("0|P:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"BLUE\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("-|[:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"PURPLE\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("=|]:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"MAGENTA\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("A|Z:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"GOLDENROD\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("S|X:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"CORAL\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("D|C:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"TURQUOISE\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("F|V:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"AZURE\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("G|B:"SS_DELAY(100)SS_TAP(X_SPC)SS_DELAY(100)"PINK\n"SS_TAP(X_ENT)SS_DELAY(100));
                SEND_STRING("H|N:"SS_DELAY(150)SS_TAP(X_SPC)SS_DELAY(150)"WHITE\n");
            } else {
            }
            break;

        // TAP-HOLD
        // case LT(0,KC_CAPS):
        //     if (!record->tap.count && record->event.pressed) {
        //         tap_code16(EMAIL);
        //         return false;
        //     }
        //     return true;
        }
    return true;
};

/* TAP DANCE */ // Need to figure out tapping term
    // Determine the current tap dance state
    td_state_t cur_dance(tap_dance_state_t *state) {
        if (state->count == 1) {
            if (!state->pressed) return TD_SINGLE_TAP;
            else return TD_SINGLE_HOLD;
        } else if (state->count == 2) {
            if (!state->pressed) return TD_SINGLE_TAP;
            else return TD_DOUBLE_HOLD;
        } else if (state->count == 3) {
            if (!state->pressed) return TD_SINGLE_TAP;
            else return TD_TRIPLE_HOLD;
        } else if (state->count == 4) {
            if (!state->pressed) return TD_SINGLE_TAP;
            else return TD_QUAD_HOLD;
        } else return TD_UNKNOWN;
    }

    // Initialize tap structure associated with example tap dance key
    static td_tap_t ql_tap_state = {
        .is_press_action = true,
        .state = TD_NONE
    };

    // Functions that control what our tap dance key does
    void ql_finished(tap_dance_state_t *state, void *user_data) {
        ql_tap_state.state = cur_dance(state);
        switch (ql_tap_state.state) {
            case TD_SINGLE_TAP:
                tap_code(KC_ESCAPE);
                break;
            case TD_SINGLE_HOLD:
                layer_on(layer1);
                break;
            case TD_DOUBLE_HOLD:
                layer_on(layer2);
                break;
            case TD_TRIPLE_HOLD:
                layer_on(_HARDWARE_LYR);
                break;
            case TD_QUAD_HOLD:
                layer_on(_COLOR_LYR);
                break;
            default:
                break;
        }
    }

    void ql_reset(tap_dance_state_t *state, void *user_data) {
        // If the key was held down and now is released then switch off the layer
        if (ql_tap_state.state == TD_SINGLE_HOLD) {
            // if (!is_layer_locked(layer1)) {
                layer_off(layer1);
            // }
        } else if (ql_tap_state.state == TD_DOUBLE_HOLD) {
            layer_off(layer2);
        } else if (ql_tap_state.state == TD_TRIPLE_HOLD) {
            layer_off(_HARDWARE_LYR);
        } else if (ql_tap_state.state == TD_QUAD_HOLD) {
            layer_off(_COLOR_LYR);
        }
        ql_tap_state.state = TD_NONE;
    }

    // Associate our tap dance key with its functionality
    tap_dance_action_t tap_dance_actions[] = {
        [FN_TD] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, ql_finished, ql_reset),
    };

    // Set a long-ish tapping term for tap-dance keys
    uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
        switch (keycode) {
            // case QK_TAP_DANCE ... QK_TAP_DANCE_MAX:
            //     return 400;
            default:
                return TAPPING_TERM;
        }
    };


/* LAYER INDICATORS */
 bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    // Caps lock indicator
    if (host_keyboard_led_state().caps_lock) {
        RGB_MATRIX_INDICATOR_SET_COLOR(CAPS_LOCK_LED_INDEX, 255, 255, 255);
    } else {
        RGB_MATRIX_INDICATOR_SET_COLOR(CAPS_LOCK_LED_INDEX, 0, 0, 0);
    };

    uint8_t b2 = 50;
    uint8_t r_fn = 63;

    // Light keys to show which layer is active - next section turns off transparent keys
    for (uint8_t i = led_min; i < led_max; i++) {
        uint8_t current_layer_state = get_highest_layer(layer_state|default_layer_state);

        switch(current_layer_state) {
            case 4:
                rgb_matrix_set_color(i, RGB_WHITE);
                // Layers
                // rgb_matrix_set_color(b2, RGB_ORANGE); // TO())
                rgb_matrix_set_color(r_fn, RGB_TEAL); // OSL(1)
                // All colors
                rgb_matrix_set_color(1, RGB_RED);
                rgb_matrix_set_color(2, RGB_ORANGE);
                rgb_matrix_set_color(3, RGB_YELLOW);
                rgb_matrix_set_color(4, RGB_GOLD);
                rgb_matrix_set_color(5, RGB_CHARTREUSE);
                rgb_matrix_set_color(6, RGB_GREEN);
                rgb_matrix_set_color(7, RGB_SPRINGGREEN);
                rgb_matrix_set_color(8, RGB_CYAN);
                rgb_matrix_set_color(9, RGB_TEAL);
                rgb_matrix_set_color(10, RGB_BLUE);
                rgb_matrix_set_color(11, RGB_PURPLE);
                rgb_matrix_set_color(12, RGB_MAGENTA);
                rgb_matrix_set_color(16, HSV_RED);
                rgb_matrix_set_color(17, HSV_ORANGE);
                rgb_matrix_set_color(18, HSV_YELLOW);
                rgb_matrix_set_color(19, HSV_GOLD);
                rgb_matrix_set_color(20, HSV_CHARTREUSE);
                rgb_matrix_set_color(21, HSV_GREEN);
                rgb_matrix_set_color(22, HSV_SPRINGGREEN);
                rgb_matrix_set_color(23, HSV_CYAN);
                rgb_matrix_set_color(24, HSV_TEAL);
                rgb_matrix_set_color(25, HSV_BLUE);
                rgb_matrix_set_color(26, HSV_PURPLE);
                rgb_matrix_set_color(27, HSV_MAGENTA);
                rgb_matrix_set_color(31, RGB_GOLDENROD);
                rgb_matrix_set_color(32, RGB_CORAL);
                rgb_matrix_set_color(33, RGB_TURQUOISE);
                rgb_matrix_set_color(34, RGB_AZURE);
                rgb_matrix_set_color(35, RGB_PINK);
                rgb_matrix_set_color(36, RGB_WHITE);
                rgb_matrix_set_color(45, HSV_CORAL);
                rgb_matrix_set_color(46, HSV_GOLDENROD);
                rgb_matrix_set_color(47, HSV_TURQUOISE);
                rgb_matrix_set_color(48, HSV_AZURE);
                rgb_matrix_set_color(49, HSV_PINK);
                rgb_matrix_set_color(51, HSV_WHITE);
                break;
            case 3:
                rgb_matrix_set_color(i, RGB_PURPLE);
                // Layers
                rgb_matrix_set_color(b2, RGB_ORANGE); // TO())
                rgb_matrix_set_color(r_fn, RGB_WHITE); // OSL(4)
                break;
            case 2:
                rgb_matrix_set_color(i, RGB_BLUE);
                // Layers
                rgb_matrix_set_color(b2, RGB_ORANGE); // TO())
                rgb_matrix_set_color(r_fn, RGB_PURPLE); // OSL(3)
                break;
            case 1:
                rgb_matrix_set_color(i, RGB_TEAL);
                // Layers
                rgb_matrix_set_color(b2, RGB_ORANGE); // TO())
                rgb_matrix_set_color(r_fn, RGB_BLUE); // OSL(2)
                // ArcGIS Pro
                rgb_matrix_set_color(45, HSV_WHITE);
                rgb_matrix_set_color(46, HSV_WHITE);
                rgb_matrix_set_color(47, HSV_WHITE);
                rgb_matrix_set_color(48, HSV_WHITE);
                rgb_matrix_set_color(49, HSV_WHITE);
                break;
            // case 0:
            //     rgb_matrix_set_color(i, RGB_WHITE);
            //     break;
            default:
                break;
         }
     };

    // Light only non-transparent keys on layers 1+
    if (get_highest_layer(layer_state) > 0) {
        uint8_t layer = get_highest_layer(layer_state);

        for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
            for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
                uint8_t index = g_led_config.matrix_co[row][col];
                keypos_t key_position = { .col = col, .row = row };
                uint16_t keycode = keymap_key_to_keycode(layer, key_position);

                if (index >= led_min && index < led_max && index != NO_LED) {
                    if (keycode == KC_NO || keycode == XXXXXXX) {
                        rgb_matrix_set_color(index, RGB_OFF);
                    } else if (keycode == KC_TRNS) {
                        rgb_matrix_set_color(index, RGB_GREEN);
                    } else if (keycode == QK_BOOT) {
                        rgb_matrix_set_color(index, RGB_RED);
                    } else if (keycode == QK_LLCK) {
                        rgb_matrix_set_color(index, RGB_ORANGE);
                    } else if (keycode == KC_UP || keycode == KC_DOWN || keycode == KC_LEFT || keycode == KC_RIGHT) {
                        rgb_matrix_set_color(index, RGB_GOLDENROD);
                    } else if (keycode == KC_MUTE || keycode == KC_MPLY || keycode == KC_VOLD || keycode == KC_VOLU ||
                        keycode == KC_MFFD || keycode == KC_MRWD || keycode == KC_MNXT || keycode == KC_MPRV) {
                        rgb_matrix_set_color(index, RGB_MAGENTA);
                    } else if (keycode == KC_1 || keycode == KC_2 || keycode == KC_3 || keycode == KC_4 || keycode == KC_5 ||
                        keycode == KC_6 || keycode == KC_7 || keycode == KC_8 || keycode == KC_9 || keycode == KC_0) {
                        rgb_matrix_set_color(index, HSV_AZURE);
                    } else if (keycode == PY_PRNT || keycode == DEBUG || keycode == INFO || keycode == WARN ||
                        keycode == ERR || keycode == EXC || keycode == SPC_x2) {
                        rgb_matrix_set_color(index, RGB_GOLDENROD);
                    }
                }
            }
        }
     }
     return false;
};

/* Make CAPS and RSFT coral when Caps Word is on // Not working */
//  void caps_word_set_user(bool active) {
//     if (active) {
//         rgb_matrix_set_color(30, RGB_CORAL);
//         rgb_matrix_set_color(44, RGB_CORAL);
//     } else {
//         rgb_matrix_set_color(30, RGB_OFF);
//         rgb_matrix_set_color(44, RGB_OFF);
//     }
// }

/* LEDs
* ┌────┬────┬────┬────┬────┬────┬────┐   ┌────┬────┬────┬────┬────┬────┬───────────┐ ┌────┐
* │ 0  │ 1  │ 2  │ 3  │ 4  │ 5  │ 6  │   │ 7  │ 8  │ 9  │ 10 │ 11 │ 12 │ 13        │ │ 14 │
* │ Esc│ 1  │ 2  │ 3  │ 4  │ 5  │ 6  │   │ 7  │ 8  │ 9  │ 0  │ -  │ =  │ Backspc   │ │ Del│
* ├────┴────┼────┼────┼────┼────┼────┤   ├────┼────┼────┼────┼────┼────┼────┬──────┤ ├────┤
* │ 15      │ 16 │ 17 │ 18 │ 19 │ 20 │   │ 21 │ 22 │ 23 │ 24 │ 25 │ 26 │ 27 │  28  │ │ 29 │
* │ Tab     │ Q  │ W  │ E  │ R  │ T  │   │ Y  │ U  │ I  │ O  │ P  │ [  │ ]  │  \   │ │PgUp│
* ├─────────┼────┼────┼────┼────┼────┤   ├────┼────┼────┼────┼────┼────┼────┴──────┤ ├────┤
* │ 30      │ 31 │ 32 │ 33 │ 34 │ 35 │   │ 36 │ 37 │ 38 │ 39 │ 40 │ 41 │ 42        │ │ 43 │
* │ Caps    │ A  │ S  │ D  │ F  │ G  │   │ H  │ J  │ K  │ L  │ ;  │ '  │ Enter     │ │PgDn│
* ├─────────┼────┼────┼────┼────┼────┤   ├────┼────┼────┼────┼────┼────┼───────────┤ ├────┤
* │ 44      │ 45 │ 46 │ 47 │ 48 │ 49 │   │ 50 │ 51 │ 52 │ 53 │ 54 │ 55 │ 56        │ │ 57 │
* │ Shift   │ Z  │ X  │ C  │ V  │ B  │   │ B  │ N  │ M  │ ,  │ .  │ /  │ Shift     │ │ ↑  │
* ├─────┬───┴─┬──┴──┬─┴────┴────┼────┤   ├────┼────┴────┴───┬┴───┬┴────┴───┬────┬──┴─┼────┤
* │ 58  │ 59  │ 60  │ 61        │ 62 │   │ 63 │ 64          │ 65 │         │ 66 │ 67 │ 68 │
* │ Ctl │ Fn  │ Alt │ Spc       │ Fn │   │ Fn │ Spc         │ Alt│         │ ←  │ ↓  │ →  │
* └─────┴─────┴─────┴───────────┴────┘   └────┴─────────────┴────┘         └────┴────┴────┘
*/

    // [layerX] = LAYOUT_ansi_69(
        // _______ ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   /**/   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,
        // _______ ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   /**/   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,
        // XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   /**/   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,               XXXXXXX ,   XXXXXXX ,
        // _______ ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   /**/   OSL(1)  ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   XXXXXXX ,   _______ ,   _______ ,
        // _______ ,   _______ ,               _______ ,   _______ ,   TO(4)   ,   /**/               TO(0)   ,   _______ ,   _______ ,                           _______ ,   _______ ,   _______
    // ),

            //     rgb_matrix_set_color(0, RGB_WHITE);
            //     rgb_matrix_set_color(1, RGB_ORANGE);
            //     rgb_matrix_set_color(2, RGB_GOLD);
            //     rgb_matrix_set_color(3, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(4, RGB_GREEN);
            //     rgb_matrix_set_color(5, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(6, RGB_BLUE);
            //     rgb_matrix_set_color(7, RGB_PURPLE);
            //     rgb_matrix_set_color(8, RGB_MAGENTA);
            //     rgb_matrix_set_color(9, RGB_PINK);
            //     rgb_matrix_set_color(10, RGB_RED);
            //     rgb_matrix_set_color(11, RGB_ORANGE);
            //     rgb_matrix_set_color(12, RGB_GOLD);
            //     rgb_matrix_set_color(13, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(14, RGB_GREEN);
            //     rgb_matrix_set_color(15, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(16, RGB_BLUE);
            //     rgb_matrix_set_color(17, RGB_PURPLE);
            //     rgb_matrix_set_color(18, RGB_MAGENTA);
            //     rgb_matrix_set_color(19, RGB_PINK);
            //     rgb_matrix_set_color(20, RGB_RED);
            //     rgb_matrix_set_color(21, RGB_ORANGE);
            //     rgb_matrix_set_color(22, RGB_GOLD);
            //     rgb_matrix_set_color(23, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(24, RGB_GREEN);
            //     rgb_matrix_set_color(25, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(26, RGB_BLUE);
            //     rgb_matrix_set_color(27, RGB_PURPLE);
            //     rgb_matrix_set_color(28, RGB_MAGENTA);
            //     rgb_matrix_set_color(29, RGB_PINK);
            //     rgb_matrix_set_color(30, RGB_RED);
            //     rgb_matrix_set_color(31, RGB_ORANGE);
            //     rgb_matrix_set_color(32, RGB_GOLD);
            //     rgb_matrix_set_color(33, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(34, RGB_GREEN);
            //     rgb_matrix_set_color(35, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(36, RGB_BLUE);
            //     rgb_matrix_set_color(37, RGB_PURPLE);
            //     rgb_matrix_set_color(38, RGB_MAGENTA);
            //     rgb_matrix_set_color(39, RGB_PINK);
            //     rgb_matrix_set_color(40, RGB_RED);
            //     rgb_matrix_set_color(41, RGB_ORANGE);
            //     rgb_matrix_set_color(42, RGB_GOLD);
            //     rgb_matrix_set_color(43, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(44, RGB_GREEN);
            //     rgb_matrix_set_color(45, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(46, RGB_BLUE);
            //     rgb_matrix_set_color(47, RGB_PURPLE);
            //     rgb_matrix_set_color(48, RGB_MAGENTA);
            //     rgb_matrix_set_color(49, RGB_PINK);
            //     rgb_matrix_set_color(50, RGB_RED);
            //     rgb_matrix_set_color(51, RGB_ORANGE);
            //     rgb_matrix_set_color(52, RGB_GOLD);
            //     rgb_matrix_set_color(53, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(54, RGB_GREEN);
            //     rgb_matrix_set_color(55, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(56, RGB_BLUE);
            //     rgb_matrix_set_color(57, RGB_PURPLE);
            //     rgb_matrix_set_color(58, RGB_MAGENTA);
            //     rgb_matrix_set_color(59, RGB_PINK);
            //     rgb_matrix_set_color(60, RGB_RED);
            //     rgb_matrix_set_color(61, RGB_ORANGE);
            //     rgb_matrix_set_color(62, RGB_GOLD);
            //     rgb_matrix_set_color(63, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(64, RGB_GREEN);
            //     rgb_matrix_set_color(65, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(66, RGB_BLUE);
            //     rgb_matrix_set_color(67, RGB_PURPLE);
            //     rgb_matrix_set_color(68, RGB_MAGENTA);
            //     rgb_matrix_set_color(69, RGB_PINK);
            //     rgb_matrix_set_color(70, RGB_RED);
            //     rgb_matrix_set_color(71, RGB_ORANGE);
            //     rgb_matrix_set_color(72, RGB_GOLD);
            //     rgb_matrix_set_color(73, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(74, RGB_GREEN);
            //     rgb_matrix_set_color(75, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(76, RGB_BLUE);
            //     rgb_matrix_set_color(77, RGB_PURPLE);
            //     rgb_matrix_set_color(78, RGB_MAGENTA);
            //     rgb_matrix_set_color(79, RGB_PINK);
            //     rgb_matrix_set_color(80, RGB_RED);
            //     rgb_matrix_set_color(81, RGB_ORANGE);
            //     rgb_matrix_set_color(82, RGB_GOLD);
            //     rgb_matrix_set_color(83, RGB_CHARTREUSE);
            //     rgb_matrix_set_color(84, RGB_GREEN);
            //     rgb_matrix_set_color(85, RGB_SPRINGGREEN);
            //     rgb_matrix_set_color(86, RGB_BLUE);
            //     rgb_matrix_set_color(87, RGB_PURPLE);
            //     rgb_matrix_set_color(88, RGB_MAGENTA);
            //     rgb_matrix_set_color(89, RGB_PINK);
