# The following lines of boilerplate have to be in your project's CMakeLists
# in this exact order for cmake to work correctly
cmake_minimum_required(VERSION 3.16)

include("${CMAKE_CURRENT_LIST_DIR}/../../config/board.cmake")
list(APPEND EXTRA_COMPONENT_DIRS "${CMAKE_CURRENT_LIST_DIR}/../../common/lcd7b")
include($ENV{IDF_PATH}/tools/cmake/project.cmake)
set(COMPONENTS main gen_bmgr_codes)

project(i2s-es8311-example)
