cmake_minimum_required(VERSION 3.5)

set(CMAKE_OBJECT_PATH_MAX 512)

include("${CMAKE_CURRENT_LIST_DIR}/../../config/board.cmake")
list(APPEND EXTRA_COMPONENT_DIRS "${CMAKE_CURRENT_LIST_DIR}/../../common/lcd7b")
include($ENV{IDF_PATH}/tools/cmake/project.cmake)

project(esp_brookesia_demo VERSION 1.0.1)
