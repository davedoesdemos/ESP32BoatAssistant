#ifndef GUI_H
#define GUI_H

#include <lvgl.h>
#include "esp_lv_adapter.h"  // Includes display & input adapters

#include "backlight.h"
#include "expander.h"
#include "screens/screen_nmea_settings.h"
#include "screens/screen_settings.h"
#include "screens/screen_environment.h"
#include "screens/screen_victron.h"
#include "screens/screen_wifi.h"
#include "screens/screen_nmea.h"
#include "screens/screen_fuel.h"
#include "screens/screen_water.h"
#include "screens/screen_summary.h"
#include "state.h"
//#include "screens/screen_1.h"
//#include "screens/screen_2.h"

// Helper macro to pack column and row into a single void* pointer
#define TILE_POS(col, row) ((void *)(uintptr_t)(((col) << 8) | (row)))

void backlight_check_timer_cb(lv_timer_t * timer);
void switch_tile_by_index_cb(lv_event_t * e);
void screen_init(lv_display_t *disp);

#endif // GUI_H