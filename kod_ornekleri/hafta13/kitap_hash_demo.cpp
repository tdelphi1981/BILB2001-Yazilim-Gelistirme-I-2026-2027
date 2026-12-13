// YGI/kod_ornekleri/hafta13/kitap_hash_demo.cpp
#include "hashtablosu.hpp"
#include "kitap.hpp"
#include <iostream>
#include <string>

int main() {
// BEGIN kitap_hash_kullanim
    kitaplik::HashTablosu<std::string, kitaplik::Kitap> katalog;
    katalog.ekle("9780001", kitaplik::Kitap{"Sefiller", "Victor Hugo", "9780001", 1862});
    katalog.ekle("9780002", kitaplik::Kitap{"Ince Memed", "Yasar Kemal", "9780002", 1955});
    katalog.ekle("9780003", kitaplik::Kitap{"Beyaz Dis", "Jack London", "9780003", 1906});

    const kitaplik::Kitap* k = katalog.bul("9780002");
    if (k != nullptr) {
        std::cout << "9780002 -> " << k->baslik() << "\n";
    } else {
        std::cout << "9780002 -> bulunamadi\n";
    }

    const kitaplik::Kitap* yok = katalog.bul("9789999");
    if (yok != nullptr) {
        std::cout << "9789999 -> " << yok->baslik() << "\n";
    } else {
        std::cout << "9789999 -> bulunamadi\n";
    }
// END kitap_hash_kullanim

    return 0;
}
