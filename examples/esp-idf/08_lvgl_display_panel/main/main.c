#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_err.h"
#include "lvgl.h"
#include "lcd7b_lvgl.h"

// Define colors manually
#define LV_COLOR_RED lv_color_make(0xFF, 0x00, 0x00)
#define LV_COLOR_GREEN lv_color_make(0x00, 0xFF, 0x00)
#define LV_COLOR_BLUE lv_color_make(0x00, 0x00, 0xFF)
#define LV_COLOR_WHITE lv_color_make(0xFF, 0xFF, 0xFF)
#define LV_COLOR_BLACK lv_color_make(0x00, 0x00, 0x00) // Define black color

// Function to fill the screen with a specific color and clear previous content
void fill_screen_with_color(lv_color_t color)
{
    lv_obj_t *scr = lv_screen_active();                             // Get the active screen
    lv_obj_clean(scr);                                        // Clear the screen (removes all objects)
    lv_obj_set_style_bg_color(scr, color, LV_PART_MAIN);      // Set the background color
    lv_obj_set_style_bg_opa(scr, LV_OPA_COVER, LV_PART_MAIN); // Ensure full opacity
}

// Function to handle touch input and draw black points on the screen
void touch_event_handler(lv_event_t *e)
{
    lv_indev_t *indev = lv_indev_active(); // Get the active input device
    if (indev == NULL) return; // Check if the input device is valid

    lv_point_t touch_point;
    lv_indev_get_point(indev, &touch_point); // Get the touch point

    // Ensure touch points are within screen boundaries
    if (touch_point.x >= 0 && touch_point.x < LCD7B_WIDTH && touch_point.y >= 0 && touch_point.y < LCD7B_HEIGHT)
    {
        // Create a small black square (pixel-like) at the touch point
        lv_obj_t *pixel = lv_obj_create(lv_screen_active());
        lv_obj_set_size(pixel, 8, 8);                                   // Set the size for a larger pixel effect
        lv_obj_set_style_radius(pixel, 0, LV_PART_MAIN);                // No rounding for sharp square corners
        lv_obj_set_style_bg_color(pixel, LV_COLOR_BLACK, LV_PART_MAIN); // Set color to black
        lv_obj_set_style_bg_opa(pixel, LV_OPA_COVER, LV_PART_MAIN);     // Set opacity to fully opaque
        lv_obj_set_pos(pixel, touch_point.x, touch_point.y);    // Center the square at the touch point
    }
}

// Function to handle touch area events
void touch_area_event_handler(lv_event_t *e)
{
    // Prevent touch propagation and handle events here
    lv_event_code_t code = lv_event_get_code(e);
    if (code == LV_EVENT_PRESSING || code == LV_EVENT_PRESSED)
    {
        touch_event_handler(e); // Call the touch event handler
        lv_event_stop_processing(e); // Stop event propagation to prevent scrolling
    }
}

void app_main(void)
{
    lv_display_t *display = lcd7b_start_lvgl(ESP_LV_ADAPTER_ROTATE_0, ESP_LV_ADAPTER_TEAR_AVOID_MODE_TRIPLE_PARTIAL, 3);
    ESP_ERROR_CHECK(display != NULL ? ESP_OK : ESP_FAIL);
    ESP_ERROR_CHECK(lcd7b_backlight_on());

    // Fill screen with red, green, and blue in sequence
    ESP_ERROR_CHECK(esp_lv_adapter_lock(-1));
    fill_screen_with_color(LV_COLOR_RED);
    esp_lv_adapter_unlock();
    vTaskDelay(pdMS_TO_TICKS(1000)); // Delay for 1 second
    ESP_ERROR_CHECK(esp_lv_adapter_lock(-1));
    fill_screen_with_color(LV_COLOR_GREEN);
    esp_lv_adapter_unlock();
    vTaskDelay(pdMS_TO_TICKS(1000)); // Delay for 1 second
    ESP_ERROR_CHECK(esp_lv_adapter_lock(-1));
    fill_screen_with_color(LV_COLOR_BLUE);
    esp_lv_adapter_unlock();
    vTaskDelay(pdMS_TO_TICKS(1000)); // Delay for 1 second

    ESP_ERROR_CHECK(esp_lv_adapter_lock(-1));

    // Fill the screen with white after blue
    fill_screen_with_color(LV_COLOR_WHITE);

    // Create an enlarged touch area to capture all touch events
    lv_obj_t *touch_area = lv_obj_create(lv_screen_active());
    lv_obj_set_size(touch_area, LCD7B_WIDTH, LCD7B_HEIGHT);
    lv_obj_align(touch_area, LV_ALIGN_CENTER, 0, 0); // Center it on the screen

    // Make the touch area invisible but still capture touch events
    lv_obj_set_style_bg_opa(touch_area, LV_OPA_TRANSP, LV_PART_MAIN); // Make it transparent

    // Register the touch area event handler
    lv_obj_add_event_cb(touch_area, touch_area_event_handler, LV_EVENT_ALL, NULL);

    // Disable scrolling for the entire screen
    lv_obj_remove_flag(lv_screen_active(), LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_remove_flag(lv_screen_active(), LV_OBJ_FLAG_SCROLL_CHAIN_HOR);
    lv_obj_remove_flag(lv_screen_active(), LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    esp_lv_adapter_unlock();
}
