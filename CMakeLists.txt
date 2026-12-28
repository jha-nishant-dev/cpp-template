cmake_minimum_required(VERSION 3.25...4.2)

project(cpp_template VERSION 0.1.0
                     LANGUAGES CXX)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
  SYSTEM
)
FetchContent_MakeAvailable(googletest)

FetchContent_Declare(
  googlebenchmark
  URL https://github.com/google/benchmark/archive/refs/tags/v1.10.0.zip
  SYSTEM
)
set(BENCHMARK_ENABLE_TESTING OFF)
FetchContent_MakeAvailable(googlebenchmark)

add_library(project_warnings INTERFACE)
target_compile_options(project_warnings
    INTERFACE
        -Wall
        -Wextra
        -Wpedantic
        -Wshadow
        -Wconversion
        -Wsign-conversion
        -Wnon-virtual-dtor
        -Wold-style-cast
        -Woverloaded-virtual
        -Wnull-dereference
)

option(WARNINGS_AS_ERRORS "Treat warnings as errors" OFF)
if(WARNINGS_AS_ERRORS)
    target_compile_options(project_warnings INTERFACE -Werror)
endif()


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
target_link_libraries(mathutils
    PRIVATE
        project_warnings
)

target_link_libraries(app 
    PRIVATE
        mathutils
        project_warnings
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
        project_warnings
)

include(GoogleTest)
gtest_discover_tests(mathutils_test)

add_executable(mathutils_bench)
target_compile_features(mathutils_bench PRIVATE cxx_std_20)
target_sources(mathutils_bench
    PRIVATE
        bench/mathutils_bench.cpp
)
target_link_libraries(mathutils_bench
    PRIVATE
        mathutils
        benchmark::benchmark_main   
        project_warnings
)