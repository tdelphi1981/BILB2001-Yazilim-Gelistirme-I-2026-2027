# YGI/kod_ornekleri/hafta08/CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(hafta08_sablonlar CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(sablon_fonksiyon_demo sablon_fonksiyon_demo.cpp)

add_executable(liste_demo liste_demo.cpp ../hafta03/kitap.cpp)
target_include_directories(liste_demo PRIVATE ../hafta03)

add_executable(concept_demo concept_demo.cpp)
