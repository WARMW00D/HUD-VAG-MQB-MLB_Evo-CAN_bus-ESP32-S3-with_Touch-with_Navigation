/* lv_conf.h для Waveshare ESP32-S3-Touch-LCD-3.49 (LVGL 8.3/8.4).
   Конфигурация для waveshare_hud_mockup. Файл лежит рядом с waveshare_hud_mockup.ino.
   Необязательные модули LVGL отключены ниже. */
#if 1                                  /* "1" — включить содержимое */
#ifndef LV_CONF_H
#define LV_CONF_H
#include <stdint.h>

#define LV_COLOR_DEPTH          16
#define LV_COLOR_16_SWAP        1      /* порядок байт панели AXS15231B */
#define LV_COLOR_SCREEN_TRANSP  1      /* альфа-слой для затухания заставки */

/* Память LVGL: 48 КБ мало — при нехватке LVGL вешал экран (while(1)) до перезагрузки сторожем.
   Пул кладём в PSRAM, внутреннюю память не занимаем. */
#define LV_MEM_CUSTOM           0
#define LV_MEM_SIZE             (96U * 1024U)
#define LV_MEM_ADR              0
#if LV_MEM_ADR == 0
    #define LV_MEM_POOL_INCLUDE     "esp_heap_caps.h"
    #define LV_MEM_POOL_ALLOC(size) heap_caps_malloc(size, MALLOC_CAP_SPIRAM)
#endif

#define LV_IMG_CACHE_DEF_SIZE   1

/* Кнопки, подписи, изображения и линии HUD. Ползунку нужен lv_bar. */
#define LV_USE_ARC                0
#define LV_USE_BAR                1
#define LV_USE_BTN                1
#define LV_USE_BTNMATRIX          0
#define LV_USE_CANVAS             0
#define LV_USE_CHECKBOX           0
#define LV_USE_DROPDOWN           0
#define LV_USE_IMG                1
#define LV_USE_LABEL              1
#define LV_USE_LINE               1
#define LV_USE_ROLLER             0
#define LV_USE_SLIDER             1
#define LV_USE_SWITCH             0
#define LV_USE_TEXTAREA           0
#define LV_USE_TABLE              0
#define LV_USE_ANIMIMG            0
#define LV_USE_CALENDAR           0
#define LV_USE_CHART              0
#define LV_USE_COLORWHEEL         0
#define LV_USE_IMGBTN             0
#define LV_USE_KEYBOARD           0
#define LV_USE_LED                0
#define LV_USE_LIST               0
#define LV_USE_MENU               0
#define LV_USE_METER              0
#define LV_USE_MSGBOX             0
#define LV_USE_SPAN               0
#define LV_USE_SPINBOX            0
#define LV_USE_SPINNER            0
#define LV_USE_TABVIEW            0
#define LV_USE_TILEVIEW           0
#define LV_USE_WIN                0

/* Оформление меню задаёт стандартная тема. */
#define LV_USE_THEME_DEFAULT      1
#define LV_USE_THEME_BASIC        0
#define LV_USE_THEME_MONO         0
#define LV_USE_FLEX               0
#define LV_USE_GRID               0

#define LV_USE_FONT_COMPRESSED  1      /* ОБЯЗАТЕЛЬНО: иначе шрифты HUD не рисуются */
#define LV_USE_LOG              1
#define LV_LOG_LEVEL            LV_LOG_LEVEL_WARN

/* Нехватка памяти или нулевой указатель: быстрая перезагрузка вместо зависания на while(1) */
#define LV_ASSERT_HANDLER_INCLUDE "esp_system.h"
#define LV_ASSERT_HANDLER       esp_restart();

#endif /*LV_CONF_H*/
#endif /*End of "Content enable"*/
