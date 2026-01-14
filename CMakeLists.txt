cmake_minimum_required(VERSION 4.0)
project(ImageRecognition)

set(CMAKE_CXX_STANDARD 20)

add_executable(ImageRecognition main.cpp
        matrix.h
        matrix.cpp
        stb_image_write.h
)
