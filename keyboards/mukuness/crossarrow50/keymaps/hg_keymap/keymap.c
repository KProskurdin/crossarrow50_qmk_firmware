// Copyright 2025 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum custom_keycodes {
    CAPS_OR_ALTSHIFT = SAFE_RANGE,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_8x8(
        // ┌───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┐
        // │ESC│ Q │ W │ E │ R │ T │ Y │ U │ I │ O │ P │ [ │ ] │BS │
        // ├───┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴───┤
        // │ TAB │ A │ S │ D │ F │ G │ H │ J │ K │ L │ ; │ ' │ENTER│
        // ├─────┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬───┤
        // │ SHIFT │ Z │ X │ C │ V │ B │ N │ M │ , │ . │ / │ ↑ │SFT│
        // └─┬───┬─┴─┬─┴─┬─┴─┬─┴───┴───┼───┼───┼───┼───┼───┼───┼───┤
        //   │CMD│ALT│CTL│Fn1│         │Fn2│CMD│ALT|   │ ← │ ↓ │ → │
        //   └───┴───┴───┴───┴─────────┴───┴───┴───┘   └───┴───┴───┘
        QK_BOOT,
        KC_ESC , KC_Q   , KC_W   , KC_E   , KC_R   , KC_T   , KC_Y   , KC_U   , KC_I   , KC_O   , KC_P   , KC_LBRC, KC_RBRC, KC_BSPC,
        KC_TAB , KC_A   , KC_S   , KC_D   , KC_F   , KC_G   , KC_H   , KC_J   , KC_K   , KC_L   , KC_SCLN, KC_QUOT,          KC_ENT ,
        KC_LSFT,          KC_Z   , KC_X   , KC_C   , KC_V   , KC_B   , KC_N   , KC_M   , KC_COMM, KC_DOT , KC_SLSH, KC_UP  , KC_RSFT,
                 KC_LGUI, KC_LALT, KC_LCTL, TT(1)  ,      KC_SPC     , TT(2)  , KC_RGUI, KC_RALT,          KC_LEFT, KC_DOWN, KC_RGHT
    ),
    [1] = LAYOUT_8x8(
        // ┌───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┐
        // │ ` │ 1 │ 2 │ 3 │ 4 │ 5 │ 6 │ 7 │ 8 │ 9 │ 0 │ - │ = │ \ │
        // ├───┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴───┤
        // │ TAB │ A │ S │ D │ F │ G │ H │ J │ K │ L │ ; │ ' │ENTER│
        // ├─────┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬───┤
        // │ SHIFT │ Z │ X │ C │ V │ B │ N │ M │ , │ . │ / │PGU│SFT│
        // └─┬───┬─┴─┬─┴─┬─┴─┬─┴───┴───┼───┼───┼───┼───┼───┼───┼───┤
        //   │Fn2│ALT│CTL│   │         │Fn3│CMD│ALT|   │HOM│PGD│END│
        //   └───┴───┴───┴───┴─────────┴───┴───┴───┘   └───┴───┴───┘
        XXXXXXX,
        KC_GRV , KC_1   , KC_2   , KC_3   , KC_4   , KC_5   , KC_6   , KC_7   , KC_8   , KC_9   , KC_0   , KC_MINS, KC_EQL , KC_BSLS,
        CAPS_OR_ALTSHIFT, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_PAGE_UP, _______,
                 MO(2), _______, _______, _______,      _______    , MO(3), _______, _______,            KC_HOME, KC_PAGE_DOWN, KC_END
    ),
    [2] = LAYOUT_8x8(
        // ┌───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┐
        // │INS│F1 │F2 │F3 │F4 │F5 │F6 │F7 │F8 │F9 │F10│F11│F12│DEL│
        // ├───┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴───┤
        // │CAPS │VA-│VA+│SP-│SP+│VL-│VL+│MUT│PSC│SCR│PSE│ ' │ENTER│
        // ├─────┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬───┤
        // │ SHIFT │TOG│MOD│HU-│HU+│SWP│USW│ M │ , │ . │ / │PGU│SFT│
        // └─┬───┬─┴─┬─┴─┬─┴─┬─┴───┴───┼───┼───┼───┼───┼───┼───┼───┤
        //   │CTL│ALT│CMD│Fn3│         │   │CMD│ALT|   │HOM│PGD│END│
        //   └───┴───┴───┴───┴─────────┴───┴───┴───┘   └───┴───┴───┘
        XXXXXXX,
        KC_INS , KC_F1  , KC_F2  , KC_F3  , KC_F4  , KC_F5  , KC_F6  , KC_F7  , KC_F8  , KC_F9  , KC_F10 , KC_F11 , KC_F12 , KC_DEL ,
        KC_CAPS, RGB_VAD, RGB_VAI, RGB_SPD, RGB_SPI, KC_VOLD, KC_VOLU, KC_MUTE, KC_PSCR, KC_SCRL, KC_PAUS, _______,          KC_PENT,
        _______,          RGB_TOG, RGB_MOD, QK_UNDERGLOW_VALUE_DOWN, QK_UNDERGLOW_VALUE_UP, QK_MAGIC_SWAP_LCTL_LGUI, QK_MAGIC_UNSWAP_LCTL_LGUI, _______, _______, _______, _______, KC_PGUP, _______,
                 _______, _______, _______, MO(3),      _______    , _______, _______, _______,            KC_HOME, KC_PGDN, KC_END
    ),
    [3] = LAYOUT_8x8(
        // ┌────┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┐
        // │Boot│F1 │F2 │F3 │F4 │F5 │F6 │F7 │F8 │F9 │F10│F11│F12│DEL│
        // ├────┴┬──┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴───┤
        // │CAPS │VA- │VA+│SP-│SP+│VL-│VL+│MUT│PSC│SCR│PSE│ ' │ENTER│
        // ├─────┴─┬──┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬───┤
        // │ SHIFT │ TOG│MOD│HU-│HU+│SWP│USW│ M │ , │ . │ / │PGU│SFT│
        // └─┬───┬─┴──┬─┴─┬─┴─┬─┴───┴───┼───┼───┼───┼───┼───┼───┼───┤
        //   │CTL│ALT │CMD│LOW│         │RAI│CMD│ALT|   │HOM│PGD│END│
        //   └───┴────┴───┴───┴─────────┴───┴───┴───┘   └───┴───┴───┘
        XXXXXXX,
        QK_BOOT , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______ , _______ , _______ , _______ ,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
                 _______, _______, _______, _______,      _______    , _______, _______, _______,          _______, _______, _______
    )
};

// ---------------------------------------------------------------------------
// Underglow indicators (all RGBLIGHT LEDs are underglow on this board)
// ---------------------------------------------------------------------------
#define UNDERGLOW_FIRST 0
#define UNDERGLOW_COUNT RGBLIGHT_LED_COUNT

// Colours as HUE, SAT, VAL (QMK 0-255 scale; VAL is ignored because of RGBLIGHT_LAYERS_RETAIN_VAL).
// Unswapped Ctrl/GUI = PC (Windows), swapped = macOS.
// Same pattern on both OSes so layers stay easy to tell apart:
//   L0 = pure colour, L1 = clearly different neighbouring hue, L2 = pale/whitish base colour.
// Keep PC hues within ~40-100 and macOS hues within ~128-200 so the two OSes never overlap.
#define CLR_PC_L0 85, 255, 255  // green
#define CLR_PC_L1  48, 255, 255  // lime-yellow
#define CLR_PC_L2  85, 110, 255  // pale mint (whitish green)
#define CLR_MAC_L0 170, 255, 255 // blue
#define CLR_MAC_L1 128, 255, 255 // cyan
#define CLR_MAC_L2 170, 110, 255 // pale blue (whitish blue)
#define CLR_L3 0, 255, 255       // red, both OSes

const rgblight_segment_t PROGMEM rgbl_pc0[] = RGBLIGHT_LAYER_SEGMENTS({UNDERGLOW_FIRST, UNDERGLOW_COUNT, CLR_PC_L0});
const rgblight_segment_t PROGMEM rgbl_pc1[] = RGBLIGHT_LAYER_SEGMENTS({UNDERGLOW_FIRST, UNDERGLOW_COUNT, CLR_PC_L1});
const rgblight_segment_t PROGMEM rgbl_pc2[] = RGBLIGHT_LAYER_SEGMENTS({UNDERGLOW_FIRST, UNDERGLOW_COUNT, CLR_PC_L2});
const rgblight_segment_t PROGMEM rgbl_mac0[] = RGBLIGHT_LAYER_SEGMENTS({UNDERGLOW_FIRST, UNDERGLOW_COUNT, CLR_MAC_L0});
const rgblight_segment_t PROGMEM rgbl_mac1[] = RGBLIGHT_LAYER_SEGMENTS({UNDERGLOW_FIRST, UNDERGLOW_COUNT, CLR_MAC_L1});
const rgblight_segment_t PROGMEM rgbl_mac2[] = RGBLIGHT_LAYER_SEGMENTS({UNDERGLOW_FIRST, UNDERGLOW_COUNT, CLR_MAC_L2});
const rgblight_segment_t PROGMEM rgbl_l3[]   = RGBLIGHT_LAYER_SEGMENTS({UNDERGLOW_FIRST, UNDERGLOW_COUNT, CLR_L3});

const rgblight_segment_t *const PROGMEM my_rgb_layers[] =
    RGBLIGHT_LAYERS_LIST(rgbl_pc0, rgbl_pc1, rgbl_pc2, rgbl_mac0, rgbl_mac1, rgbl_mac2, rgbl_l3);

// Same order as my_rgb_layers; PC0..2 and MAC0..2 must stay consecutive.
enum { RGBL_PC0, RGBL_PC1, RGBL_PC2, RGBL_MAC0, RGBL_MAC1, RGBL_MAC2, RGBL_L3, RGBL_COUNT };

// Light exactly one indicator: layer 3 is red on both OSes, layers 0-2 depend on the swap state.
static void update_underglow(layer_state_t state) {
    uint8_t layer = get_highest_layer(state);
    uint8_t active;
    if (layer >= 3) {
        active = RGBL_L3;
    } else {
        active = (keymap_config.swap_lctl_lgui ? RGBL_MAC0 : RGBL_PC0) + layer;
    }
    for (uint8_t i = 0; i < RGBL_COUNT; i++) {
        rgblight_set_layer_state(i, i == active);
    }
}

void keyboard_post_init_user(void) {
    rgblight_layers = my_rgb_layers;
    // The swap state is persisted in EEPROM, so reflect it right after boot.
    update_underglow(layer_state);
}

layer_state_t layer_state_set_user(layer_state_t state) {
    update_underglow(state);
    return state;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case CAPS_OR_ALTSHIFT:
            if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                    tap_code(KC_CAPS);
                } else {
                    register_mods(MOD_BIT(KC_LALT) | MOD_BIT(KC_LSFT));
                }
            } else {
                // Only release Alt+Shift in the swapped state.
                if (!keymap_config.swap_lctl_lgui) {
                    unregister_mods(MOD_BIT(KC_LALT) | MOD_BIT(KC_LSFT));
                }
            }
            return false;
    }

    return true;
}

// Runs after QMK's magic-keycode handling, so keymap_config already holds the new swap state.
void post_process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QK_MAGIC_SWAP_LCTL_LGUI:
        case QK_MAGIC_UNSWAP_LCTL_LGUI:
            update_underglow(layer_state);
            break;
        case RGB_VAI:
        case RGB_VAD:
            // rgblight only clamps the *output* to RGBLIGHT_LIMIT_VAL; the stored value keeps climbing
            // to 255, so later RGB_VAD presses appear to do nothing. Keep the stored value at the cap.
            if (record->event.pressed && rgblight_get_val() > RGBLIGHT_LIMIT_VAL) {
                rgblight_sethsv(rgblight_get_hue(), rgblight_get_sat(), RGBLIGHT_LIMIT_VAL);
            }
            break;
    }
}
