#include <SDL2/SDL.h>
#include <stdio.h>

#include "lvgl.h"

static void hal_init(void);
static void tick_inc_cb(void *data);

int main(void) {
    lv_init();
    hal_init();

    lv_obj_t *label = lv_label_create(lv_scr_act());
    lv_label_set_text(label, "Hello LVGL on SaaS!");
    lv_obj_center(label);

    while (1) {
        lv_timer_handler();
        SDL_Delay(5);
    }

    return 0;
}

/* 以下、SDL との簡易連携は lvgl の SDL ドライバ例を参照して実装する想定 */
static void hal_init(void) {
    /* ここで SDL を初期化して、LVGL にディスプレイ/入力ドライバを登録 */
    /* 実装は公式サンプルに近い形で OK */
    (void)tick_inc_cb;
}

static void tick_inc_cb(void *data) {
    (void)data;
    lv_tick_inc(5);
}
