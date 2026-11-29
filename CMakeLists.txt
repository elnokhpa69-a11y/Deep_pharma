cmake_minimum_required(VERSION 3.10)

project(DeepPharma2)

set(CMAKE_CXX_STANDARD 11)

add_executable(DeepPharma2 WIN32
    src/main.cpp
)

target_link_libraries(DeepPharma2 user32 gdi32)
