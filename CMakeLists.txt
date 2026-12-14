cmake_minimum_required(VERSION 3.14)
project(Lab6 LANGUAGES CXX)

add_executable(Lab6 src/main.cpp src/DocumentFile.cpp)
target_compile_features(Lab6 PRIVATE cxx_std_17)
set_target_properties(Lab6 PROPERTIES CXX_EXTENSIONS OFF)
