cmake_minimum_required(VERSION 3.14)
set(PATCH_VERSION 1 CACHE STRING "Patch version")
project(Lab6 VERSION 0.0.${PATCH_VERSION} LANGUAGES CXX)

add_executable(Lab6 src/main.cpp src/DocumentFile.cpp)
target_compile_features(Lab6 PRIVATE cxx_std_17)
set_target_properties(Lab6 PROPERTIES CXX_EXTENSIONS OFF)

install(TARGETS Lab6 RUNTIME DESTINATION bin)
include(CPack)
