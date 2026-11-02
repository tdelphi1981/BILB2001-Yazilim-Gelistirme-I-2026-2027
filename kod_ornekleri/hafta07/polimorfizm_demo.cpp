// YGI/kod_ornekleri/hafta07/polimorfizm_demo.cpp - Unite 2 kullanimi
#include "materyal.hpp"

#include <iostream>

int main() {
    using namespace kitaplik;

    BasiliKitap bk("Etkili C++", Yazar("Scott Meyers", "ABD"), 2005, 320);
    EKitap ek("C++ Temelleri", Yazar("Ayse Yilmaz", "TR"), 2020, 4.5);
    SesliKitap sk("Kisa Hikayeler", Yazar("Mehmet Demir", "TR"), 2019, 180,
                  "Ali Kaya");

    // BEGIN dinamik_gonderim
    // Materyal* p'nin gosterdigi gercek tur (dinamik tur) hangisiyse
    // p->ozet() o turun surumunu cagirir; karar calisma zamaninda verilir.
    Materyal* dizi[] = {&bk, &ek, &sk};
    for (Materyal* p : dizi) {
        std::cout << p->ozet() << '\n';
    }
    // END dinamik_gonderim

    std::cout << '\n';

    // BEGIN sanal_yazdir
    // Taban govdeli yazdir(), icinden cokbicimli ozet()'i cagirir: bir
    // taban islev + dinamik gonderim birlikte, cikti yine turetilmise ozgu.
    for (Materyal* p : dizi) {
        p->yazdir();
    }
    // END sanal_yazdir

    // BEGIN override_final_not
    // class DahaOzelBasiliKitap : public BasiliKitap {};  // DERLENMEZ:
    //     BasiliKitap 'final' oldugundan daha ileri turetilemez.
    //
    // class YanlisEKitap : public Materyal {
    //     std::string ozet() override;  // const eksik -> imza tabanla
    //         // eslesmiyor -> 'override' burada DERLEME HATASI verir
    //         // (sessizce yeni bir fonksiyon olusturma tuzagini yakalar).
    // };
    // END override_final_not

    return 0;
}
