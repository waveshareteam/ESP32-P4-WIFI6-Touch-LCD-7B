idf_component_register(
    SRCS main.c "../../../common/lcd7b/lcd7b_lvgl.c"
    INCLUDE_DIRS .
    REQUIRES lcd7b lvgl__lvgl esp_lvgl_adapter)

idf_component_get_property(LVGL_LIB lvgl__lvgl COMPONENT_LIB)
target_compile_options(
    ${LVGL_LIB} 
    PRIVATE
        -DLV_LVGL_H_INCLUDE_SIMPLE
        -DLV_USE_DEMO_MUSIC
)
