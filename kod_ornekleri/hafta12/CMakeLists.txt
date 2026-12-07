# YGI/kod_ornekleri/hafta12/CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(hafta12_ikili_arama_agaci CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(sayi_demo sayi_demo.cpp)
target_compile_features(sayi_demo PRIVATE cxx_std_20)

add_executable(gezinme_demo gezinme_demo.cpp)
target_compile_features(gezinme_demo PRIVATE cxx_std_20)

add_executable(kitap_agac_demo kitap_agac_demo.cpp ../hafta03/kitap.cpp)
target_include_directories(kitap_agac_demo PRIVATE ../hafta03)
target_compile_features(kitap_agac_demo PRIVATE cxx_std_20)
