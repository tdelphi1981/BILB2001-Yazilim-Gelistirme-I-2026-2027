# YGI/kod_ornekleri/hafta07/CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(hafta07_cokbicimlilik CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(soyut_demo soyut_demo.cpp materyal.cpp)
add_executable(polimorfizm_demo polimorfizm_demo.cpp materyal.cpp)
add_executable(koleksiyon_demo koleksiyon_demo.cpp materyal.cpp)
add_executable(dynamic_cast_demo dynamic_cast_demo.cpp materyal.cpp)
