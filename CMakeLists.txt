
cmake_minimum_required(VERSION 3.15)

project(StudentuPrograma)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Pagrindine programa
add_executable(programa
    main.cpp
    studentas.cpp
    funkcijos.cpp
)

# Google Test bibliotekos prijungimas
include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)

FetchContent_MakeAvailable(googletest)

# Unit testu konfiguracija
enable_testing()

add_executable(studentas_test
    tests/StudentasTest.cpp
    studentas.cpp
)

target_include_directories(studentas_test PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(studentas_test
    PRIVATE GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(studentas_test)
