// YGI/kod_ornekleri/hafta08/liste_demo.cpp
#include "liste.hpp"
#include "kitap.hpp"
#include <iostream>
#include <string>

// BEGIN kitap_operator
namespace kitaplik {
std::ostream& operator<<(std::ostream& os, const Kitap& k) {
    return os << k.baslik();
}
} // namespace kitaplik
// END kitap_operator

int main() {
// BEGIN liste_int
    kitaplik::Liste<int> li;
    li.ekleBasa(1);
    li.ekleBasa(2);
    li.ekleBasa(3);
    li.yazdir();
    std::cout << "boyut=" << li.boyut() << "\n";

    kitaplik::Liste<std::string> ls; // ayni sablon, farkli tip
    ls.ekleBasa("elma");
    ls.ekleBasa("armut");
    ls.yazdir();
// END liste_int

// BEGIN liste_kitap
    kitaplik::Liste<kitaplik::Kitap> lk;
    lk.ekleBasa(kitaplik::Kitap{"Bilgisayar Bilimlerine Giris", "Yazar A", "1112223334445", 2020});
    lk.ekleBasa(kitaplik::Kitap{"Veri Yapilari", "Yazar B", "2223334445556", 2021});
    lk.yazdir(); // operator<< sayesinde derlenir
// END liste_kitap

    return 0;
}
