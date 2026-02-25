cmake_minimum_required(VERSION 3.10)
project(mkxp-z-android CXX)

# Minimal Android configuration
if(ANDROID)
    message(STATUS "Configuring for Android")
    set(CMAKE_CXX_STANDARD 17)
endif()

# SDL2 dependency
# Prevent SDL2 from building test programs
set(SDL_TEST OFF CACHE BOOL "" FORCE)
set(SDL_STATIC_PIC ON CACHE BOOL "" FORCE)
add_subdirectory(libs/SDL2)

# Define target
if(ANDROID)
    # Android requires a shared library for JNI
    add_library(mkxp-z-android SHARED src/main.cpp)
else()
    # Desktop verification builds as executable
    add_executable(mkxp-z-android src/main.cpp)
endif()

# Link SDL2
target_link_libraries(mkxp-z-android PRIVATE SDL2::SDL2 SDL2::SDL2main)

# Link Android logging library
if(ANDROID)
    target_link_libraries(mkxp-z-android PRIVATE log)
endif()

# When ready to link full mkxp-z dependencies, uncomment below:
# add_subdirectory(mkxp-z)
