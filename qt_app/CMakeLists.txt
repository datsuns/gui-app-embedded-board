cmake_minimum_required(VERSION 3.16)
project(qt_app LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_AUTOMOC ON)

find_package(Qt5 COMPONENTS Widgets REQUIRED)

add_executable(qt_app
    main.cpp
)

target_link_libraries(qt_app PRIVATE Qt5::Widgets)
