cmake_minimum_required(VERSION 3.20)
project(AnimatedNickname C)

set(CMAKE_C_STANDARD 99)

add_library(AnimatedNickname SHARED
    ts3client-pluginsdk/src/plugin.c
)

target_include_directories(AnimatedNickname PRIVATE
    ts3client-pluginsdk/include
)

set_target_properties(AnimatedNickname PROPERTIES
    PREFIX ""
    OUTPUT_NAME "animated_nickname"
)
