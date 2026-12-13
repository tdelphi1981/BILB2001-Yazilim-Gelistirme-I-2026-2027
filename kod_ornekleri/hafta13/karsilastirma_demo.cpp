// YGI/kod_ornekleri/hafta13/karsilastirma_demo.cpp
#include "hashtablosu.hpp"
#include "kitap.hpp"
#include "agac.hpp"
#include "kitap_karsilastir.hpp"
#include <iostream>
#include <string>

int main() {
// BEGIN hash_bst_karsilastirma
    kitaplik::HashTablosu<std::string, kitaplik::Kitap> katalogHash;
    katalogHash.ekle("9780001", kitaplik::Kitap{"Sefiller", "Victor Hugo", "9780001", 1862});
    katalogHash.ekle("9780002", kitaplik::Kitap{"Ince Memed", "Yasar Kemal", "9780002", 1955});
    katalogHash.ekle("9780003", kitaplik::Kitap{"Beyaz Dis", "Jack London", "9780003", 1906});

    kitaplik::AramaAgaci<kitaplik::Kitap> katalogBst;
    katalogBst.ekle(kitaplik::Kitap{"Sefiller", "Victor Hugo", "9780001", 1862});
    katalogBst.ekle(kitaplik::Kitap{"Ince Memed", "Yasar Kemal", "9780002", 1955});
    katalogBst.ekle(kitaplik::Kitap{"Beyaz Dis", "Jack London", "9780003", 1906});

    std::cout << "-- Hash (ISBN, O(1), sirasiz) --\n";
    const kitaplik::Kitap* k = katalogHash.bul("9780002");
    if (k != nullptr) {
        std::cout << "ISBN 9780002 -> " << k->baslik() << "\n";
    } else {
        std::cout << "ISBN 9780002 -> bulunamadi\n";
    }

    std::cout << "-- BST (baslik, O(log n), sirali ic sira - alfabetik) --\n";
    katalogBst.inorder([](const kitaplik::Kitap& kitap) {
        std::cout << kitap.baslik() << "\n";
    });
// END hash_bst_karsilastirma

    return 0;
}
