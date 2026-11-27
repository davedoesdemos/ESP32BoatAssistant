#include "screen_summary.h"

void screen_summary_layout(lv_obj_t *screen_summary) {
    // Layout container for two rows
    lv_obj_t * main_container = lv_obj_create(screen_summary);
    lv_obj_remove_style_all(main_container);
    lv_obj_set_height(main_container, 450);
    lv_obj_set_width(main_container, lv_pct(100));
    lv_obj_set_y( main_container, 28 );
    lv_obj_set_flex_flow(main_container, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_flex_align(main_container, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_SPACE_EVENLY);

        // Row 1: environment
        lv_obj_t * environment_container = lv_obj_create(main_container);
        lv_obj_remove_style_all(environment_container);
        lv_obj_set_height(environment_container, 350);
        lv_obj_set_width(environment_container, lv_pct(100));
        lv_obj_set_y( environment_container, 28 );
        lv_obj_set_flex_flow(environment_container, LV_FLEX_FLOW_ROW);
        lv_obj_set_flex_align(environment_container, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_SPACE_EVENLY);

            // Left Container
            lv_obj_t *container_left = lv_obj_create(environment_container);
            lv_obj_remove_style_all(container_left); // Remove background/borders for a clean look
            lv_obj_set_size(container_left, 280, 300);
            lv_obj_align(container_left, LV_ALIGN_CENTER, -150, 0);

            // Outer Arc: Temperature Inside
            lv_obj_t *temperature_inside_arc1 = lv_arc_create(container_left);
            lv_obj_set_size(temperature_inside_arc1, 270, 270);
            lv_obj_set_style_pad_all(temperature_inside_arc1, 0, LV_PART_MAIN);
            lv_obj_align(temperature_inside_arc1, LV_ALIGN_TOP_MID, 0, 10);
            lv_arc_set_rotation(temperature_inside_arc1, 135);     // Start from bottom-left
            lv_arc_set_bg_angles(temperature_inside_arc1, 0, 270); // 270-degree partial circle
            lv_arc_set_range(temperature_inside_arc1, -10, 50);    // Temp range e.g., -10°C to 50°C

            lv_arc_bind_value(temperature_inside_arc1, state_ruuvi_tag_1_temperature);

            // Style
            lv_obj_set_style_arc_width(temperature_inside_arc1, 25, 0);
            lv_obj_set_style_arc_width(temperature_inside_arc1, 25, LV_PART_INDICATOR);
            lv_obj_set_style_arc_color(temperature_inside_arc1, lv_palette_main(LV_PALETTE_RED), LV_PART_INDICATOR);
            lv_obj_set_style_bg_color(temperature_inside_arc1, lv_palette_main(LV_PALETTE_RED), LV_PART_KNOB | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(temperature_inside_arc1, switch_tile_by_index_cb, LV_EVENT_CLICKED, TILE_POS(1, 2));

            // Inner Arc: Humidity
            lv_obj_t *humidity_inside_arc = lv_arc_create(container_left);
            lv_obj_set_size(humidity_inside_arc, 190, 190);
            lv_obj_align(humidity_inside_arc, LV_ALIGN_CENTER, 0, -5); // Adjust slightly upward to sit inside nicely
            lv_arc_set_rotation(humidity_inside_arc, 135);
            lv_arc_set_bg_angles(humidity_inside_arc, 0, 270);
            lv_arc_set_range(humidity_inside_arc, 0, 100);    // Humidity range 0-100%

            lv_arc_bind_value(humidity_inside_arc, state_ruuvi_tag_1_humidity);
                
            // Style
            lv_obj_set_style_arc_width(humidity_inside_arc, 25, 0);
            lv_obj_set_style_arc_width(humidity_inside_arc, 25, LV_PART_INDICATOR);
            lv_obj_set_style_arc_color(humidity_inside_arc, lv_palette_main(LV_PALETTE_BLUE), LV_PART_INDICATOR);
            lv_obj_set_style_bg_color(humidity_inside_arc, lv_palette_main(LV_PALETTE_BLUE), LV_PART_KNOB | LV_STATE_DEFAULT);
            lv_obj_remove_flag(humidity_inside_arc, LV_OBJ_FLAG_CLICKABLE); // Make it read-only

            // Centred Text Labels for values
            lv_obj_t *temperature_inside_label = lv_label_create(container_left);
            lv_obj_set_style_text_color(temperature_inside_label, lv_color_hex(0xFF0000), 0);
            lv_label_bind_text(temperature_inside_label, state_ruuvi_tag_1_temperature_text, NULL);
            lv_obj_set_style_text_align(temperature_inside_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(temperature_inside_label, LV_ALIGN_CENTER, 0, -15);
            lv_obj_set_style_text_font(temperature_inside_label, &lv_font_montserrat_24, 0); 

            lv_obj_t *humidity_inside_label = lv_label_create(container_left);
            lv_obj_set_style_text_color(humidity_inside_label, lv_color_hex(0x0000FF), 0);
            lv_label_bind_text(humidity_inside_label, state_ruuvi_tag_1_humidity_text, NULL);
            //lv_label_set_text(hum_in_label, "22C");
            lv_obj_set_style_text_align(humidity_inside_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(humidity_inside_label, LV_ALIGN_CENTER, 0, 15);
            lv_obj_set_style_text_font(humidity_inside_label, &lv_font_montserrat_24, 0); 

            // Title Label
            lv_obj_t *title_inside_label = lv_label_create(container_left);
            lv_label_set_text(title_inside_label, "Indoor");
            lv_obj_set_style_text_font(title_inside_label, &lv_font_montserrat_24, 0); 
            lv_obj_align(title_inside_label, LV_ALIGN_BOTTOM_MID, 0, 0);

            // Right Container
            lv_obj_t *container_right = lv_obj_create(environment_container);
            lv_obj_remove_style_all(container_right); // Remove background/borders for a clean look
            lv_obj_set_size(container_right, 280, 300);
            lv_obj_align(container_right, LV_ALIGN_CENTER, 150, 0);

            // Outer Arc: Temperature
            lv_obj_t *temperature_outside_arc = lv_arc_create(container_right);
            lv_obj_set_size(temperature_outside_arc, 270, 270);
            lv_obj_set_style_pad_all(temperature_outside_arc, 0, LV_PART_MAIN);
            lv_obj_align(temperature_outside_arc, LV_ALIGN_TOP_MID, 0, 10);
            lv_arc_set_rotation(temperature_outside_arc, 135);     // Start from bottom-left
            lv_arc_set_bg_angles(temperature_outside_arc, 0, 270); // 270-degree partial circle
            lv_arc_set_range(temperature_outside_arc, -10, 50);    // Temp range e.g., -10°C to 50°C

            lv_arc_bind_value(temperature_outside_arc, state_ruuvi_tag_2_temperature);

            // Style
            lv_obj_set_style_arc_width(temperature_outside_arc, 25, 0);
            lv_obj_set_style_arc_width(temperature_outside_arc, 25, LV_PART_INDICATOR);
            lv_obj_set_style_arc_color(temperature_outside_arc, lv_palette_main(LV_PALETTE_RED), LV_PART_INDICATOR);
            lv_obj_set_style_bg_color(temperature_outside_arc, lv_palette_main(LV_PALETTE_RED), LV_PART_KNOB | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(temperature_outside_arc, switch_tile_by_index_cb, LV_EVENT_CLICKED, TILE_POS(1, 2));

            // Inner Arc: Humidity
            lv_obj_t *humidity_outside_arc = lv_arc_create(container_right);
            lv_obj_set_size(humidity_outside_arc, 190, 190);
            lv_obj_align(humidity_outside_arc, LV_ALIGN_CENTER, 0, -5);
            lv_arc_set_rotation(humidity_outside_arc, 135);
            lv_arc_set_bg_angles(humidity_outside_arc, 0, 270);
            lv_arc_set_range(humidity_outside_arc, 0, 100);

            lv_arc_bind_value(humidity_outside_arc, state_ruuvi_tag_2_humidity);
                
            // Style
            lv_obj_set_style_arc_width(humidity_outside_arc, 25, 0);
            lv_obj_set_style_arc_width(humidity_outside_arc, 25, LV_PART_INDICATOR);
            lv_obj_set_style_arc_color(humidity_outside_arc, lv_palette_main(LV_PALETTE_BLUE), LV_PART_INDICATOR);
            lv_obj_set_style_bg_color(humidity_outside_arc, lv_palette_main(LV_PALETTE_BLUE), LV_PART_KNOB | LV_STATE_DEFAULT);
            lv_obj_remove_flag(humidity_outside_arc, LV_OBJ_FLAG_CLICKABLE);

            // Centred Text Labels for values
            lv_obj_t *temperature_outside_label = lv_label_create(container_right);
            lv_obj_set_style_text_color(temperature_outside_label, lv_color_hex(0xFF0000), 0);
            lv_label_bind_text(temperature_outside_label, state_ruuvi_tag_2_temperature_text, NULL);
            lv_obj_set_style_text_align(temperature_outside_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(temperature_outside_label, LV_ALIGN_CENTER, 0, -15);
            lv_obj_set_style_text_font(temperature_outside_label, &lv_font_montserrat_24, 0); 

            lv_obj_t *humidity_outside_label = lv_label_create(container_right);
            lv_obj_set_style_text_color(humidity_outside_label, lv_color_hex(0x0000FF), 0);
            lv_label_bind_text(humidity_outside_label, state_ruuvi_tag_2_humidity_text, NULL);
            lv_obj_set_style_text_align(humidity_outside_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(humidity_outside_label, LV_ALIGN_CENTER, 0, 15);
            lv_obj_set_style_text_font(humidity_outside_label, &lv_font_montserrat_24, 0); 

            // Title Label
            lv_obj_t *title_outside_label = lv_label_create(container_right);
            lv_label_set_text(title_outside_label, "Outdoor");
            lv_obj_set_style_text_font(title_outside_label, &lv_font_montserrat_24, 0); 
            lv_obj_align(title_outside_label, LV_ALIGN_BOTTOM_MID, 0, 0);        // Row 1: environment
        
        // Row 2: Levels
        lv_obj_t * levels_container = lv_obj_create(main_container);
        lv_obj_remove_style_all(levels_container);
        lv_obj_set_height(levels_container, 100);
        lv_obj_set_width(levels_container, lv_pct(100));
        lv_obj_set_y( levels_container, 28 );
        lv_obj_set_flex_flow(levels_container, LV_FLEX_FLOW_ROW);
        lv_obj_set_flex_align(levels_container, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_SPACE_EVENLY);

        // Bar: Water Stern
        lv_obj_t *waterstern_bar = lv_bar_create(levels_container);
        lv_obj_set_size(waterstern_bar, lv_pct(23), lv_pct(90));
        lv_bar_set_orientation(waterstern_bar, LV_BAR_ORIENTATION_VERTICAL);
        lv_obj_set_style_pad_all(waterstern_bar, 0, LV_PART_MAIN);
        lv_bar_set_range(waterstern_bar, 0, 100);
        lv_bar_bind_value(waterstern_bar, state_victron_watertankstern_level_percent);
        lv_obj_set_style_radius(waterstern_bar, 25, LV_PART_MAIN);
        lv_obj_set_style_radius(waterstern_bar, 25, LV_PART_INDICATOR);
        lv_obj_set_flex_flow(waterstern_bar, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(waterstern_bar, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_add_event_cb(waterstern_bar, switch_tile_by_index_cb, LV_EVENT_CLICKED, TILE_POS(2, 2));
            // Stern Litres Label
            lv_obj_t *stern_litres_label = lv_label_create(waterstern_bar);
            lv_obj_set_style_text_color(stern_litres_label, lv_color_hex(0x000000), 0);
            lv_obj_set_style_text_align(stern_litres_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_set_style_text_font(stern_litres_label, &lv_font_montserrat_14, 0);
            lv_label_bind_text(stern_litres_label, state_victron_watertankstern_level_litres_text, NULL);
            // Bar Label
            lv_obj_t *waterstern_label = lv_label_create(waterstern_bar);
            lv_obj_set_style_text_color(waterstern_label, lv_color_hex(0x000000), 0);
            lv_label_set_text(waterstern_label, "Stern Water");
            lv_obj_set_style_text_align(waterstern_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(waterstern_label, LV_ALIGN_CENTER, 0, 0);
            lv_obj_set_style_text_font(waterstern_label, &lv_font_montserrat_14, 0); 

        // Bar: Water Bow
        lv_obj_t *waterbow_bar = lv_bar_create(levels_container);
        lv_obj_set_size(waterbow_bar, lv_pct(23), lv_pct(90));
        lv_bar_set_orientation(waterbow_bar, LV_BAR_ORIENTATION_VERTICAL);
        lv_obj_set_style_pad_all(waterbow_bar, 0, LV_PART_MAIN);
        lv_bar_set_range(waterbow_bar, 0, 100);
        lv_bar_bind_value(waterbow_bar, state_victron_watertankbow_level_percent);
        lv_obj_set_style_radius(waterbow_bar, 25, LV_PART_MAIN);
        lv_obj_set_style_radius(waterbow_bar, 25, LV_PART_INDICATOR);
        lv_obj_set_flex_flow(waterbow_bar, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(waterbow_bar, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_add_event_cb(waterbow_bar, switch_tile_by_index_cb, LV_EVENT_CLICKED, TILE_POS(2, 2));
            // Bow Litres Label
            lv_obj_t *bow_litres_label = lv_label_create(waterbow_bar);
            lv_obj_set_style_text_color(bow_litres_label, lv_color_hex(0x000000), 0);
            lv_obj_set_style_text_align(bow_litres_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_set_style_text_font(bow_litres_label, &lv_font_montserrat_14, 0);
            lv_label_bind_text(bow_litres_label, state_victron_watertankbow_level_litres_text, NULL);
            // Bar Label
            lv_obj_t *waterbow_label = lv_label_create(waterbow_bar);
            lv_obj_set_style_text_color(waterbow_label, lv_color_hex(0x000000), 0);
            lv_label_set_text(waterbow_label, "Bow Water");
            lv_obj_set_style_text_align(waterbow_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(waterbow_label, LV_ALIGN_CENTER, 0, 0);
            lv_obj_set_style_text_font(waterbow_label, &lv_font_montserrat_14, 0); 

        // Bar: Battery
        lv_obj_t *battery_bar = lv_bar_create(levels_container);
        lv_obj_set_size(battery_bar, lv_pct(23), lv_pct(90));
        lv_bar_set_orientation(battery_bar, LV_BAR_ORIENTATION_VERTICAL);
        lv_obj_set_style_pad_all(battery_bar, 0, LV_PART_MAIN);
        lv_bar_set_range(battery_bar, 0, 100);
        lv_obj_set_style_bg_color(battery_bar, lv_palette_main(LV_PALETTE_ORANGE), LV_PART_INDICATOR);
        lv_obj_set_style_bg_color(battery_bar, lv_palette_main(LV_PALETTE_ORANGE), LV_PART_MAIN);
        lv_bar_bind_value(battery_bar, state_victron_house_battery_soc);
        lv_obj_set_style_radius(battery_bar, 25, LV_PART_MAIN);
        lv_obj_set_style_radius(battery_bar, 25, LV_PART_INDICATOR);
        lv_obj_set_flex_flow(battery_bar, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(battery_bar, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_add_event_cb(battery_bar, switch_tile_by_index_cb, LV_EVENT_CLICKED, TILE_POS(2, 1));
                // Battery SOC Label
                lv_obj_t *battery_soc_label = lv_label_create(battery_bar);
                lv_obj_set_style_text_color(battery_soc_label, lv_color_hex(0x000000), 0);
                lv_obj_set_style_text_align(battery_soc_label, LV_TEXT_ALIGN_CENTER, 0);
                lv_obj_set_style_text_font(battery_soc_label, &lv_font_montserrat_14, 0);
                lv_label_bind_text(battery_soc_label, state_victron_house_battery_soc_text, NULL);
                // Bar Label
                lv_obj_t *battery_label = lv_label_create(battery_bar);
                lv_obj_set_style_text_color(battery_label, lv_color_hex(0x000000), 0);
                lv_label_set_text(battery_label, "Battery");
                lv_obj_set_style_text_align(battery_label, LV_TEXT_ALIGN_CENTER, 0);
                lv_obj_align(battery_label, LV_ALIGN_CENTER, 0, 0);
                lv_obj_set_style_text_font(battery_label, &lv_font_montserrat_14, 0); 

        // Bar: Fuel
        lv_obj_t *fuel_bar = lv_bar_create(levels_container);
        lv_obj_set_size(fuel_bar, lv_pct(23), lv_pct(90));
        lv_bar_set_orientation(fuel_bar, LV_BAR_ORIENTATION_VERTICAL);
        lv_obj_set_style_pad_all(fuel_bar, 0, LV_PART_MAIN);
        lv_bar_set_range(fuel_bar, 0, 100);
        lv_obj_set_style_bg_color(fuel_bar, lv_palette_main(LV_PALETTE_RED), LV_PART_INDICATOR);
        lv_obj_set_style_bg_color(fuel_bar, lv_palette_main(LV_PALETTE_RED), LV_PART_MAIN);
        lv_bar_bind_value(fuel_bar, state_victron_dieseltank_level_percent);
        lv_obj_set_style_radius(fuel_bar, 25, LV_PART_MAIN);
        lv_obj_set_style_radius(fuel_bar, 25, LV_PART_INDICATOR);
        lv_obj_set_flex_flow(fuel_bar, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(fuel_bar, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_add_event_cb(fuel_bar, switch_tile_by_index_cb, LV_EVENT_CLICKED, TILE_POS(0, 2));
                // Fuel Level Label
                lv_obj_t *fuel_soc_label = lv_label_create(fuel_bar);
                lv_obj_set_style_text_color(fuel_soc_label, lv_color_hex(0x000000), 0);
                lv_obj_set_style_text_align(fuel_soc_label, LV_TEXT_ALIGN_CENTER, 0);
                lv_obj_set_style_text_font(fuel_soc_label, &lv_font_montserrat_14, 0);
                lv_label_bind_text(fuel_soc_label, state_victron_dieseltank_level_percent_text, NULL);
                // Bar Label
                lv_obj_t *fuel_label = lv_label_create(fuel_bar);
                lv_obj_set_style_text_color(fuel_label, lv_color_hex(0x000000), 0);
                lv_label_set_text(fuel_label, "Fuel");
                lv_obj_set_style_text_align(fuel_label, LV_TEXT_ALIGN_CENTER, 0);
                lv_obj_align(fuel_label, LV_ALIGN_CENTER, 0, 0);
                lv_obj_set_style_text_font(fuel_label, &lv_font_montserrat_14, 0); 
}