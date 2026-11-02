// YGI/kod_ornekleri/hafta07/koleksiyon_demo.cpp - Unite 3 kullanimi
#include "dergi.hpp"
#include "materyal.hpp"

#include <iostream>
#include <memory>

int main() {
    using namespace kitaplik;

    // BEGIN koleksiyon_kur
    Kutuphane k;
    k.ekle(std::make_unique<BasiliKitap>(
        "Etkili C++", Yazar("Scott Meyers", "ABD"), 2005, 320));
    k.ekle(std::make_unique<EKitap>("C++ Temelleri",
                                    Yazar("Ayse Yilmaz", "TR"), 2020, 4.5));
    k.ekle(std::make_unique<SesliKitap>("Kisa Hikayeler",
                                        Yazar("Mehmet Demir", "TR"), 2019,
                                        180, "Ali Kaya"));
    k.hepsiniOzetle();
    // END koleksiyon_kur

    std::cout << '\n';

    // BEGIN yeni_tur_ekle
    // Dergi, mevcut Kutuphane::ekle()/hepsiniOzetle() kodu HIC degismeden
    // eklenir; sanal gonderim yeni turu otomatik dogru ozetler.
    k.ekle(std::make_unique<Dergi>("Bilim ve Teknik",
                                   Yazar("TUBITAK", "TR"), 2021, 642));
    k.hepsiniOzetle();
    // END yeni_tur_ekle

    std::cout << '\n';

    // BEGIN cokbicimli_islem
    std::cout << "Materyal sayisi: " << k.say() << '\n';
    std::cout << "2020 yilina ait materyaller:\n";
    for (const Materyal* m : k.yilaGoreFiltrele(2020)) {
        std::cout << " - " << m->ozet() << '\n';
    }
    // END cokbicimli_islem

    return 0;
}
