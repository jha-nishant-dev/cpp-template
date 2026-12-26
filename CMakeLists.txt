cmake_minimum_required(VERSION 3.23...4.2)

project(cpp_template VERSION 0.1.0
                     LANGUAGES CXX)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
FetchContent_MakeAvailable(googletest)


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

enable_testing()

add_executable(mathutils_test)
target_compile_features(mathutils_test PRIVATE cxx_std_20)
target_sources(mathutils_test
    PRIVATE
        tests/mathutils_test.cpp
)
target_link_libraries(mathutils_test
    PRIVATE
        mathutils
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(mathutils_test)