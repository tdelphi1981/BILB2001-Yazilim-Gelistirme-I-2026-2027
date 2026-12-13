// YGI/kod_ornekleri/hafta13/rehash_demo.cpp
#include "hashtablosu.hpp"
#include <iostream>
#include <string>

int main() {
// BEGIN rehash_kullanim
    kitaplik::HashTablosu<std::string, int> t;
    std::cout << "kova sayisi (baslangic): " << t.kovaSayisi() << "\n";

    t.ekle("k1", 1);
    t.ekle("k2", 2);
    t.ekle("k3", 3);
    t.ekle("k4", 4);
    t.ekle("k5", 5);
    t.ekle("k6", 6);
    t.ekle("k7", 7); // 7/8 = 0.875 > 0.75 -> rehash tetiklenir, m: 8 -> 16

    std::cout << "kova sayisi: " << t.kovaSayisi() << "\n";
    std::cout << "boyut: " << t.boyut() << "\n";
    std::cout << "yuk faktoru: " << t.yukFaktoru() << "\n";
// END rehash_kullanim

    return 0;
}
