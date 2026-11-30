# YGI/kod_ornekleri/hafta11/CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(hafta11_ozyineleme_obek CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(ozyineleme_demo ozyineleme_demo.cpp)
target_compile_features(ozyineleme_demo PRIVATE cxx_std_20)

add_executable(obek_demo obek_demo.cpp)
target_compile_features(obek_demo PRIVATE cxx_std_20)

add_executable(oncelik_demo oncelik_demo.cpp)
target_compile_features(oncelik_demo PRIVATE cxx_std_20)
