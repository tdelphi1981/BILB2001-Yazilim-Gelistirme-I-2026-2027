// YGI/kod_ornekleri/hafta11/kitap_agac_demo.cpp
#include "agac.hpp"
#include "kitap.hpp"
#include "kitap_karsilastir.hpp"
#include <iostream>

int main() {
// BEGIN kitap_agac_kullanim
    kitaplik::AramaAgaci<kitaplik::Kitap> katalog;
    katalog.ekle(kitaplik::Kitap{"Sefiller", "Victor Hugo", "9780451419439", 1862});
    katalog.ekle(kitaplik::Kitap{"Tutunamayanlar", "Oguz Atay", "9789750718533", 1972});
    katalog.ekle(kitaplik::Kitap{"Beyaz Dis", "Jack London", "9780553213479", 1906});
    katalog.ekle(kitaplik::Kitap{"Kurk Mantolu Madonna", "Sabahattin Ali", "9789753638029", 1943});
    katalog.ekle(kitaplik::Kitap{"Ince Memed", "Yasar Kemal", "9789750802003", 1955});

    kitaplik::Kitap aranan1{"Ince Memed", "", "", 0};
    kitaplik::Kitap aranan2{"Simyaci", "", "", 0};

    std::cout << "Ince Memed: " << (katalog.ara(aranan1) ? "bulundu" : "bulunamadi") << "\n";
    std::cout << "Simyaci: " << (katalog.ara(aranan2) ? "bulundu" : "bulunamadi") << "\n";
// END kitap_agac_kullanim

// BEGIN inorder_liste
    katalog.inorder([](const kitaplik::Kitap& k) {
        std::cout << k.baslik() << "\n";
    });
// END inorder_liste

    return 0;
}
