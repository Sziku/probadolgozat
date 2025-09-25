cmake_minimum_required(VERSION 3.6)
project(ProbaDolgozat C)

set(CMAKE_C_STANDARD 11)


find_package(PkgConfig REQUIRED)
pkg_check_modules(CMOCKA REQUIRED cmocka)
add_executable(ProbaDolgozat feladat1.c)
add_executable(ProbaDolgozat2 feladat2.c)

target_include_directories(ProbaDolgozat PRIVATE ${CMOCKA_INCLUDE_DIRS})
target_link_libraries(ProbaDolgozat ${CMOCKA_LIBRARIES} m)
target_include_directories(ProbaDolgozat2 PRIVATE ${CMOCKA_INCLUDE_DIRS})
target_link_libraries(ProbaDolgozat2 ${CMOCKA_LIBRARIES} m)
