cmake_minimum_required(VERSION 3.20)

project(SatoshiCore
    VERSION 0.1.0
    DESCRIPTION "SATOSHI independent proof-of-work blockchain"
    LANGUAGES CXX
)

option(SATOSHI_BUILD_TESTS "Build SATOSHI unit tests" ON)

add_library(satoshi_core
    src/core/version.cpp
    src/consensus/block_header.cpp
)

target_include_directories(satoshi_core
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)

target_compile_features(satoshi_core PUBLIC cxx_std_20)

if(MSVC)
    target_compile_options(satoshi_core PRIVATE /W4 /permissive-)
else()
    target_compile_options(satoshi_core PRIVATE -Wall -Wextra -Wpedantic)
endif()

add_executable(satoshi-node src/main.cpp)
target_link_libraries(satoshi-node PRIVATE satoshi_core)

if(SATOSHI_BUILD_TESTS)
    enable_testing()
    add_executable(satoshi-core-tests tests/core_tests.cpp)
    target_link_libraries(satoshi-core-tests PRIVATE satoshi_core)
    add_test(NAME satoshi-core-tests COMMAND satoshi-core-tests)
endif()
