# YGI/kod_ornekleri/hafta13/CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(hafta13_hash_tablolari CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(hashtablosu_demo hashtablosu_demo.cpp)
target_compile_features(hashtablosu_demo PRIVATE cxx_std_20)

add_executable(rehash_demo rehash_demo.cpp)
target_compile_features(rehash_demo PRIVATE cxx_std_20)

add_executable(kitap_hash_demo kitap_hash_demo.cpp ../hafta03/kitap.cpp)
target_include_directories(kitap_hash_demo PRIVATE ../hafta03)
target_compile_features(kitap_hash_demo PRIVATE cxx_std_20)

add_executable(karsilastirma_demo karsilastirma_demo.cpp ../hafta03/kitap.cpp)
target_include_directories(karsilastirma_demo PRIVATE ../hafta03 ../hafta12)
target_compile_features(karsilastirma_demo PRIVATE cxx_std_20)
