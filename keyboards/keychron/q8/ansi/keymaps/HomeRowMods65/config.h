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

#  pragma once

/* Enable caps-lock LED */
#define CAPS_LOCK_LED_INDEX 30

// MY MODIFICATIONS
// Layer count
#   define DYNAMIC_KEYMAP_LAYER_COUNT 5

// RGB effects
#   define RGB_MATRIX_DEFAULT_ON true // Sets the default enabled state, if none has been set
#   define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_TYPING_HEATMAP // Sets the default mode, if none has been set
#   define ENABLE_RGB_MATRIX_DIGITAL_RAIN
#   define ENABLE_RGB_MATRIX_TYPING_HEATMAP

// Lighting layers (layer indicator)
#    define RGBLIGHT_LAYERS  /* Enable lighting layers */
#    define RGBLIGHT_LAYERS_OVERRIDE_RGB_OFF  /* Lighting layers to work even when the RGB Lighting is otherwise off */
#    define RGBLIGHT_LAYERS_RETAIN_VAL /* Lighting layers to retain the currently used brightness (as returned by rgblight_get_val()) */

// Caps word
#   define CAPS_WORD_INVERT_ON_SHIFT  /* Keep Caps active when Shift is pressed */
#   define BOTH_SHIFTS_TURNS_ON_CAPS_WORD

// One Shot
#    define ONESHOT_TAP_TOGGLE 3  /* Tapping this number of times holds the key until tapped once again. */
#    define ONESHOT_TIMEOUT 5000  /* Time (in ms) before the one shot key is released */

// Tap-Hold
// https://www.reddit.com/r/ErgoMechKeyboards/comments/1q1jo3c/urobs_zmk_timeless_home_row_mods_ported_to_native/
#   define TAPPING_TERM 250
#   define PERMISSIVE_HOLD
#   define FLOW_TAP_TERM 150
#   define CHORDAL_HOLD
#   define SPECULATIVE_HOLD

// Auto-Shift
#    define AUTO_SHIFT_TIMEOUT 200
#    define AUTO_SHIFT_NO_SETUP
#    define RETRO_SHIFT
