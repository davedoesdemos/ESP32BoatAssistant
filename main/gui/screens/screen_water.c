#include "screen_water.h"

void screen_water_layout(lv_obj_t *screen_water) {
    // Layout row for three columns
    lv_obj_t * row1_container = lv_obj_create(screen_water);
    lv_obj_remove_style_all(row1_container);
    lv_obj_set_height(row1_container, 450);
    lv_obj_set_width(row1_container, lv_pct(100));
    lv_obj_set_y( row1_container, 28 );
    lv_obj_set_flex_flow(row1_container, LV_FLEX_FLOW_ROW);
    lv_obj_set_flex_align(row1_container, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_SPACE_EVENLY);

        // column 0
        lv_obj_t * column0_container = lv_obj_create(row1_container);
        lv_obj_remove_style_all(column0_container);
        lv_obj_set_layout(column0_container, LV_LAYOUT_FLEX);
        lv_obj_set_flex_flow(column0_container, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(column0_container, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_height(column0_container, lv_pct(100));
        lv_obj_set_width(column0_container, 130);

            // Bar: Water Stern
            lv_obj_t *waterstern_bar = lv_bar_create(column0_container);
            lv_obj_set_size(waterstern_bar, 130, lv_pct(90));
            lv_obj_set_style_pad_all(waterstern_bar, 0, LV_PART_MAIN);
            lv_bar_set_range(waterstern_bar, 0, 100);

            lv_bar_bind_value(waterstern_bar, state_victron_watertankstern_level_percent);

            lv_obj_remove_flag(waterstern_bar, LV_OBJ_FLAG_CLICKABLE); // Make it read-only (disable dragging)
            lv_obj_set_style_radius(waterstern_bar, 25, LV_PART_MAIN);
            lv_obj_set_style_radius(waterstern_bar, 25, LV_PART_INDICATOR);

                // Container for labels
                lv_obj_t * label_container_waterstern = lv_obj_create(waterstern_bar);
                lv_obj_remove_style_all(label_container_waterstern);
                lv_obj_set_layout(label_container_waterstern, LV_LAYOUT_FLEX);
                lv_obj_set_flex_flow(label_container_waterstern, LV_FLEX_FLOW_COLUMN);
                lv_obj_set_flex_align(label_container_waterstern, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
                lv_obj_align(label_container_waterstern, LV_ALIGN_CENTER, 0, 0);

                    // Stern Percent Label
                    lv_obj_t *stern_percent_label = lv_label_create(label_container_waterstern);
                    lv_obj_set_style_text_color(stern_percent_label, lv_color_hex(0x000000), 0);
                    lv_obj_set_style_text_align(stern_percent_label, LV_TEXT_ALIGN_CENTER, 0);
                    lv_obj_set_style_text_font(stern_percent_label, &lv_font_montserrat_24, 0);

                    lv_label_bind_text(stern_percent_label, state_victron_watertankstern_level_percent_text, NULL);

                    // Stern Litres Label
                    lv_obj_t *stern_litres_label = lv_label_create(label_container_waterstern);
                    lv_obj_set_style_text_color(stern_litres_label, lv_color_hex(0x000000), 0);
                    lv_obj_set_style_text_align(stern_litres_label, LV_TEXT_ALIGN_CENTER, 0);
                    lv_obj_set_style_text_font(stern_litres_label, &lv_font_montserrat_24, 0);

                    lv_label_bind_text(stern_litres_label, state_victron_watertankstern_level_litres_text, NULL);

            // Bar Label
            lv_obj_t *waterstern_label = lv_label_create(column0_container);
            lv_obj_set_style_text_color(waterstern_label, lv_color_hex(0x000000), 0);
            lv_label_set_text(waterstern_label, "Stern Tank");
            lv_obj_set_style_text_align(waterstern_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(waterstern_label, LV_ALIGN_CENTER, 0, 0);
            lv_obj_set_style_text_font(waterstern_label, &lv_font_montserrat_24, 0); 

        // column 1
        lv_obj_t * column1_container = lv_obj_create(row1_container);
        lv_obj_remove_style_all(column1_container);
        lv_obj_set_layout(column1_container, LV_LAYOUT_FLEX);
        lv_obj_set_flex_flow(column1_container, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(column1_container, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_height(column1_container, lv_pct(100));
        lv_obj_set_width(column1_container, 200);

            // Bar: Water Total
            lv_obj_t *watertotal_bar = lv_bar_create(column1_container);
            lv_obj_set_size(watertotal_bar, 200, lv_pct(90));
            lv_obj_set_style_pad_all(watertotal_bar, 0, LV_PART_MAIN);
            lv_bar_set_range(watertotal_bar, 0, 100);

            lv_bar_bind_value(watertotal_bar, state_victron_watertankstotal_level_percent);

            lv_obj_remove_flag(watertotal_bar, LV_OBJ_FLAG_CLICKABLE); // Make it read-only (disable dragging)
            lv_obj_set_style_radius(watertotal_bar, 25, LV_PART_MAIN);
            lv_obj_set_style_radius(watertotal_bar, 25, LV_PART_INDICATOR);

                // Container for labels
                lv_obj_t * label_container_watertotal = lv_obj_create(watertotal_bar);
                lv_obj_remove_style_all(label_container_watertotal);
                lv_obj_set_layout(label_container_watertotal, LV_LAYOUT_FLEX);
                lv_obj_set_flex_flow(label_container_watertotal, LV_FLEX_FLOW_COLUMN);
                lv_obj_set_flex_align(label_container_watertotal, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
                lv_obj_align(label_container_watertotal, LV_ALIGN_CENTER, 0, 0);

                    // Total Percent Label
                    lv_obj_t *total_percent_label = lv_label_create(label_container_watertotal);
                    lv_obj_set_style_text_color(total_percent_label, lv_color_hex(0x000000), 0);
                    lv_obj_set_style_text_align(total_percent_label, LV_TEXT_ALIGN_CENTER, 0);
                    lv_obj_set_style_text_font(total_percent_label, &lv_font_montserrat_24, 0);

                    lv_label_bind_text(total_percent_label, state_victron_watertankstotal_level_percent_text, NULL);

                    // Total Litres Label
                    lv_obj_t *total_litres_label = lv_label_create(label_container_watertotal);
                    lv_obj_set_style_text_color(total_litres_label, lv_color_hex(0x000000), 0);
                    lv_obj_set_style_text_align(total_litres_label, LV_TEXT_ALIGN_CENTER, 0);
                    lv_obj_set_style_text_font(total_litres_label, &lv_font_montserrat_24, 0);

                    lv_label_bind_text(total_litres_label, state_victron_watertankstotal_level_litres_text, NULL);

            // Bar Label
            lv_obj_t *watertotal_label = lv_label_create(column1_container);
            lv_obj_set_style_text_color(watertotal_label, lv_color_hex(0x000000), 0);
            lv_label_set_text(watertotal_label, "Total Tanks");
            lv_obj_set_style_text_align(watertotal_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(watertotal_label, LV_ALIGN_CENTER, 0, 0);
            lv_obj_set_style_text_font(watertotal_label, &lv_font_montserrat_24, 0); 

        // column 2
        lv_obj_t * column2_container = lv_obj_create(row1_container);
        lv_obj_remove_style_all(column2_container);
        lv_obj_set_layout(column2_container, LV_LAYOUT_FLEX);
        lv_obj_set_flex_flow(column2_container, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(column2_container, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_height(column2_container, lv_pct(100));
        lv_obj_set_width(column2_container, 130);

            // Bar: Water Bow
            lv_obj_t *waterbow_bar = lv_bar_create(column2_container);
            lv_obj_set_size(waterbow_bar, 130, lv_pct(90));
            lv_obj_set_style_pad_all(waterbow_bar, 0, LV_PART_MAIN);
            lv_bar_set_range(waterbow_bar, 0, 100);

            lv_bar_bind_value(waterbow_bar, state_victron_watertankbow_level_percent);

            lv_obj_remove_flag(waterbow_bar, LV_OBJ_FLAG_CLICKABLE); // Make it read-only (disable dragging)
            lv_obj_set_style_radius(waterbow_bar, 25, LV_PART_MAIN);
            lv_obj_set_style_radius(waterbow_bar, 25, LV_PART_INDICATOR);

                // Container for labels
                lv_obj_t * label_container_waterbow = lv_obj_create(waterbow_bar);
                lv_obj_remove_style_all(label_container_waterbow);
                lv_obj_set_layout(label_container_waterbow, LV_LAYOUT_FLEX);
                lv_obj_set_flex_flow(label_container_waterbow, LV_FLEX_FLOW_COLUMN);
                lv_obj_set_flex_align(label_container_waterbow, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
                lv_obj_align(label_container_waterbow, LV_ALIGN_CENTER, 0, 0);

                    // Bow Percent Label
                    lv_obj_t *bow_percent_label = lv_label_create(label_container_waterbow);
                    lv_obj_set_style_text_color(bow_percent_label, lv_color_hex(0x000000), 0);
                    lv_obj_set_style_text_align(bow_percent_label, LV_TEXT_ALIGN_CENTER, 0);
                    lv_obj_set_style_text_font(bow_percent_label, &lv_font_montserrat_24, 0);

                    lv_label_bind_text(bow_percent_label, state_victron_watertankbow_level_percent_text, NULL);

                    // Bow Litres Label
                    lv_obj_t *bow_litres_label = lv_label_create(label_container_waterbow);
                    lv_obj_set_style_text_color(bow_litres_label, lv_color_hex(0x000000), 0);
                    lv_obj_set_style_text_align(bow_litres_label, LV_TEXT_ALIGN_CENTER, 0);
                    lv_obj_set_style_text_font(bow_litres_label, &lv_font_montserrat_24, 0);

                    lv_label_bind_text(bow_litres_label, state_victron_watertankbow_level_litres_text, NULL);

            // Bar Label
            lv_obj_t *waterbow_label = lv_label_create(column2_container);
            lv_obj_set_style_text_color(waterbow_label, lv_color_hex(0x000000), 0);
            lv_label_set_text(waterbow_label, "Bow Tank");
            lv_obj_set_style_text_align(waterbow_label, LV_TEXT_ALIGN_CENTER, 0);
            lv_obj_align(waterbow_label, LV_ALIGN_CENTER, 0, 0);
            lv_obj_set_style_text_font(waterbow_label, &lv_font_montserrat_24, 0); 


}