// YGI/kod_ornekleri/hafta07/soyut_demo.cpp - Unite 1 kullanimi
#include "materyal.hpp"

#include <iostream>

int main() {
    using namespace kitaplik;

    // BEGIN soyut_ornekleme_hatasi
    // Materyal artik SOYUT: en az bir saf sanal islevi var (ozet() = 0).
    // Asagidaki satir DERLENMEZ - soyut sinif dogrudan orneklenemez:
    //
    //   Materyal m("Ada", Yazar("Biri", "TR"), 2021);
    //
    // Hata (ozetle): "cannot declare variable 'm' to be of abstract type
    // 'kitaplik::Materyal'" - cunku ozet() tabanda tanimlanmamistir.
    // END soyut_ornekleme_hatasi

    // BEGIN taban_referans
    BasiliKitap bk("Etkili C++", Yazar("Scott Meyers", "ABD"), 2005, 320);
    Materyal& r = bk;
    std::cout << r.ozet() << '\n';
    // END taban_referans

    // BEGIN dilimleme_derlenmez
    // Hafta 6'da bu satir derlenip bk'nin turetilmis kismini kesiyordu
    // (nesne dilimlemesi, sessizce). Materyal artik soyut oldugundan deger
    // ile orneklenemez; asagidaki satir da artik DERLENMEZ:
    //
    //   Materyal m = bk;
    //
    // Hata (ozetle): "variable type 'kitaplik::Materyal' is an abstract
    // class" - soyutlastirma, dilimleme tuzagini dil duzeyinde imkansiz
    // kilar.
    // END dilimleme_derlenmez

    return 0;
}
