# Use Board Manager's device selection without inheriting factory flash,
# partition table and PSRAM defaults in the standalone examples.
set(board_defaults "${CMAKE_CURRENT_SOURCE_DIR}/components/gen_bmgr_codes/board_manager.defaults")
if(EXISTS "${board_defaults}")
    file(STRINGS "${board_defaults}" board_features REGEX "^CONFIG_ESP_BOARD_")
    list(JOIN board_features "\n" board_features)
    set(features_file "${CMAKE_BINARY_DIR}/lcd7b.defaults")
    file(WRITE "${features_file}" "${board_features}\n")
    set(SDKCONFIG_DEFAULTS "${CMAKE_CURRENT_SOURCE_DIR}/sdkconfig.defaults;$ENV{SDKCONFIG_DEFAULTS}")
    list(REMOVE_ITEM SDKCONFIG_DEFAULTS "${board_defaults}")
    list(REMOVE_DUPLICATES SDKCONFIG_DEFAULTS)
    list(APPEND SDKCONFIG_DEFAULTS "${features_file}")
endif()
