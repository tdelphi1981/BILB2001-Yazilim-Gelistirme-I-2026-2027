// YGI/kod_ornekleri/hafta13/hashtablosu_demo.cpp
#include "hashtablosu.hpp"
#include <iostream>
#include <string>

int main() {
// BEGIN hash_kullanim
    kitaplik::HashTablosu<std::string, int> t;
    t.ekle("elma", 5);
    t.ekle("armut", 3);
    t.ekle("kiraz", 8);
    t.ekle("muz", 2);

    const int* armut = t.bul("armut");
    if (armut != nullptr) {
        std::cout << "armut: " << *armut << "\n";
    } else {
        std::cout << "armut: bulunamadi\n";
    }

    const int* cilek = t.bul("cilek");
    if (cilek != nullptr) {
        std::cout << "cilek: " << *cilek << "\n";
    } else {
        std::cout << "cilek: bulunamadi\n";
    }

    std::cout << "boyut: " << t.boyut() << "\n";
    std::cout << "yuk faktoru: " << t.yukFaktoru() << "\n";
// END hash_kullanim

    return 0;
}
