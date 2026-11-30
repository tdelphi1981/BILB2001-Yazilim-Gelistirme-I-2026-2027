// YGI/kod_ornekleri/hafta11/obek_demo.cpp
#include "obek.hpp"
#include <iostream>
#include <vector>

int main() {
// BEGIN obek_kullanim
    kitaplik::Obek<int> o;
    o.ekle(10);
    o.ekle(30);
    o.ekle(20);
    o.ekle(50);
    o.ekle(40);
    o.ekle(15);

    while (!o.bosMu()) {
        std::cout << o.enBuyukCikar() << " ";
    }
    std::cout << "\n";
// END obek_kullanim

// BEGIN heapsort_kullanim
    std::vector<int> d{10, 30, 20, 50, 40, 15};
    kitaplik::obekSirala(d);
    for (int deger : d) {
        std::cout << deger << " ";
    }
    std::cout << "\n";
// END heapsort_kullanim

    return 0;
}
