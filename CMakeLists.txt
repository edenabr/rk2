cmake_minimum_required(VERSION 3.10)

project(rk2_project)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(rk2 src/main.cpp)

enable_testing()

add_executable(test_rk2 tests/test.cpp)

add_test(NAME AddTest COMMAND test_rk2)

install(TARGETS rk2 DESTINATION bin)

set(CPACK_GENERATOR "DEB")
set(CPACK_PACKAGE_NAME "rk2-project")
set(CPACK_PACKAGE_VERSION "1.0.0")
set(CPACK_PACKAGE_CONTACT "student@example.com")
set(CPACK_DEBIAN_PACKAGE_MAINTAINER "Student")
set(CPACK_PACKAGE_DESCRIPTION "RK2 CMake test project")

include(CPack)
