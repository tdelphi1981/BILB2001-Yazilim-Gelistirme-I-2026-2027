// YGI/kod_ornekleri/hafta07/dynamic_cast_demo.cpp - Unite 4 kullanimi
#include "materyal.hpp"

#include <iostream>
#include <memory>

int main() {
    using namespace kitaplik;

    BasiliKitap bk("Etkili C++", Yazar("Scott Meyers", "ABD"), 2005, 320);
    EKitap ek("C++ Temelleri", Yazar("Ayse Yilmaz", "TR"), 2020, 4.5);

    // BEGIN dynamic_cast_temel
    Materyal* m = &bk;
    if (auto* p = dynamic_cast<BasiliKitap*>(m)) {
        std::cout << "Basili kitap, sayfa sayisi: " << p->sayfaSayisi()
                  << '\n';
    }

    Materyal* m2 = &ek;
    if (auto* p2 = dynamic_cast<BasiliKitap*>(m2)) {
        std::cout << "Basili kitap, sayfa sayisi: " << p2->sayfaSayisi()
                  << '\n';
    } else {
        std::cout << "m2 bir BasiliKitap degil, cast nullptr dondu\n";
    }
    // END dynamic_cast_temel

    std::cout << '\n';

    // BEGIN toplamsayfa_kullanim
    Kutuphane k;
    k.ekle(std::make_unique<BasiliKitap>(
        "Etkili C++", Yazar("Scott Meyers", "ABD"), 2005, 320));
    k.ekle(std::make_unique<EKitap>("C++ Temelleri",
                                    Yazar("Ayse Yilmaz", "TR"), 2020, 4.5));
    k.ekle(std::make_unique<BasiliKitap>(
        "Tasarim Desenleri", Yazar("Erich Gamma", "ABD"), 1994, 395));
    std::cout << "Toplam sayfa (yalniz basili kitaplar): "
              << k.toplamSayfa() << '\n';
    // END toplamsayfa_kullanim

    // BEGIN cast_son_care_not
    // Genel kural: davranis mumkunse arayuze sanal bir islev olarak konur
    // (or. virtual int sayfaSayisiKatkisi() const) ve her tur kendi
    // degerini dondurur - o zaman cast hic gerekmez. dynamic_cast yalnizca
    // tek bir somut ture ozel, arayuze tasinamayan bir islem gerektiginde
    // kullanilir - son caredir, her yerde kullanmak kirilgan bir
    // if/else zincirine (Unite 3'te kacinilan tasarima) doner.
    // END cast_son_care_not

    return 0;
}
