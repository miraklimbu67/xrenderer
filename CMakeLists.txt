cmake_minimum_required(VERSION 3.16)

project(xrenderer C)

set(CMAKE_C_STANDARD 23)

find_package(glfw3 REQUIRED)

add_library(xrenderer SHARED
    src/window.c
    src/renderer.c

    glad/src/glad.c
)

target_include_directories(xrenderer PRIVATE
    include
    glad/include
)

target_link_libraries(xrenderer PRIVATE glfw)
