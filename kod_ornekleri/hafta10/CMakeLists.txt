# YGI/kod_ornekleri/hafta10/CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(hafta10_sablonlar_ii CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(yigin_demo yigin_demo.cpp ../hafta03/kitap.cpp)
target_include_directories(yigin_demo PRIVATE ../hafta03)
target_compile_features(yigin_demo PRIVATE cxx_std_20)

add_executable(kuyruk_demo kuyruk_demo.cpp)
target_compile_features(kuyruk_demo PRIVATE cxx_std_20)

add_executable(range_for_demo range_for_demo.cpp)
target_compile_features(range_for_demo PRIVATE cxx_std_20)

add_executable(const_demo const_demo.cpp)
target_compile_features(const_demo PRIVATE cxx_std_20)
