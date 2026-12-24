idf_component_register(SRCS "lcd7b.c"
    INCLUDE_DIRS "."
    REQUIRES esp_board_manager esp_lcd esp_driver_i2c esp_driver_i2s
    PRIV_REQUIRES esp_driver_sdmmc fatfs sdmmc)
