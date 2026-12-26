cmake_minimum_required(VERSION 3.23...4.2)

project(cpp_template VERSION 0.1.0
                     LANGUAGES CXX)

add_library(mathutils STATIC)
target_compile_features(mathutils PUBLIC cxx_std_20) 
target_sources(mathutils
    PRIVATE
        src/mathutils.cpp
    PUBLIC 
        FILE_SET HEADERS
        BASE_DIRS
            include
        FILES
            include/mathutils.h)

add_executable(app)
target_sources(app
    PRIVATE 
        src/main.cpp
)
target_link_libraries(app 
    PRIVATE
        mathutils
)

