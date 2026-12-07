// YGI/kod_ornekleri/hafta11/sayi_demo.cpp
#include "agac.hpp"
#include <iostream>

int main() {
// BEGIN sayi_kullanim
    kitaplik::AramaAgaci<int> a;
    a.ekle(50);
    a.ekle(30);
    a.ekle(70);
    a.ekle(20);
    a.ekle(40);
    a.ekle(60);
    a.ekle(80);

    std::cout << "ara(40)=" << (a.ara(40) ? "bulundu" : "bulunamadi") << "\n";
    std::cout << "ara(55)=" << (a.ara(55) ? "bulundu" : "bulunamadi") << "\n";
    std::cout << "sayi()=" << a.sayi() << "\n";
// END sayi_kullanim

    return 0;
}
