#pragma once

#define WS2812_DI_PIN GP13

#ifdef WS2812_DI_PIN
    #define RGBLIGHT_LED_COUNT  14

    #define RGBLIGHT_HUE_STEP   8
    #define RGBLIGHT_SAT_STEP   8
    #define RGBLIGHT_VAL_STEP   8
    #define RGBLIGHT_LIMIT_VAL  128
    #define RGBLIGHT_SLEEP

    #define RGBLIGHT_EFFECT_BREATHING
    #define RGBLIGHT_EFFECT_RAINBOW_MOOD
    #define RGBLIGHT_EFFECT_RAINBOW_SWIRL

    #define TAPPING_TOGGLE 2
    #define PERMISSIVE_HOLD

    // Lighting layers: recolour the underglow per active layer / Ctrl-GUI swap state
    #define RGBLIGHT_LAYERS
    #define RGBLIGHT_LAYERS_RETAIN_VAL          // indicator colours follow the current brightness
    // #define RGBLIGHT_LAYERS_OVERRIDE_RGB_OFF // show indicators even when RGB is toggled off
#endif
