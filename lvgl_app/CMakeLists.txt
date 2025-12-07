cmake_minimum_required(VERSION 3.16)
project(lvgl_app C)

set(CMAKE_C_STANDARD 99)

# lvgl ソースツリーを追加（lvgl/ 以下に公式リポジトリを置く前提）
add_subdirectory(lvgl)

find_package(PkgConfig REQUIRED)
pkg_check_modules(SDL2 REQUIRED sdl2)

add_executable(lvgl_app
    main.c
    lv_conf.h
)

target_include_directories(lvgl_app PRIVATE
    ${SDL2_INCLUDE_DIRS}
)

target_link_libraries(lvgl_app PRIVATE
    lvgl
    ${SDL2_LIBRARIES}
)

