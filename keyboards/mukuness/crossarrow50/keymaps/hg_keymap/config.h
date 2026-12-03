#pragma once

#define WS2812_DI_PIN GP13

#ifdef WS2812_DI_PIN
    #define RGBLIGHT_LED_COUNT  14

    #define RGBLIGHT_HUE_STEP   8
    #define RGBLIGHT_SAT_STEP   8
    #define RGBLIGHT_VAL_STEP   16
    #define RGBLIGHT_LIMIT_VAL  128
    #define RGBLIGHT_SLEEP

    // No animation effects: the lighting layers below cover every LED, so effects are never visible,
    // and breathing mode silently ignores brightness changes. With no effects compiled in, a mode
    // stored in EEPROM is reset to static light on boot (rgblight_check_config).

    #define TAPPING_TOGGLE 2
    #define PERMISSIVE_HOLD

    // Lighting layers: recolour the underglow per active layer / Ctrl-GUI swap state
    #define RGBLIGHT_LAYERS
    #define RGBLIGHT_LAYERS_RETAIN_VAL          // indicator colours follow the current brightness
    // #define RGBLIGHT_LAYERS_OVERRIDE_RGB_OFF // show indicators even when RGB is toggled off
#endif
