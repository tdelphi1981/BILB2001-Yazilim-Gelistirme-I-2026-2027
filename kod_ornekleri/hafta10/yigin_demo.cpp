// YGI/kod_ornekleri/hafta10/yigin_demo.cpp
#include "yigin.hpp"
#include "kitap.hpp"
#include "kitap_yazdir.hpp"
#include <iostream>
#include <string>

int main() {
// BEGIN yigin_kullanim
    kitaplik::Yigin<int> y;
    y.ekle(1);
    y.ekle(2);
    y.ekle(3);
    std::cout << "tepe=" << y.tepe() << "\n"; // LIFO: son eklenen 3

    y.cikar();
    std::cout << "cikar sonrasi tepe=" << y.tepe() << "\n"; // 2

    // Ayni ekleme sirasini tam bosaltarak LIFO sirayi gozlemleyin.
    kitaplik::Yigin<int> y2;
    y2.ekle(1);
    y2.ekle(2);
    y2.ekle(3);
    std::cout << "LIFO tam bosaltma sirasi: ";
    while (!y2.bosMu()) {
        std::cout << y2.tepe() << " ";
        y2.cikar();
    }
    std::cout << "\n";

    kitaplik::Yigin<std::string> ys; // ayni sablon, farkli tip
    ys.ekle("elma");
    ys.ekle("armut");
    std::cout << "string tepe=" << ys.tepe() << "\n";
// END yigin_kullanim

// BEGIN yigin_kitap
    kitaplik::Yigin<kitaplik::Kitap> yk;
    yk.ekle(kitaplik::Kitap{"Veri Yapilari ve Algoritmalar", "Yazar A", "1112223334445", 2020});
    yk.ekle(kitaplik::Kitap{"Isletim Sistemleri", "Yazar B", "2223334445556", 2021});
    std::cout << "yigin tepe kitap: " << yk.tepe() << "\n"; // son eklenen ustte
    yk.cikar();
    std::cout << "cikar sonrasi kitap: " << yk.tepe() << "\n";
// END yigin_kitap

    return 0;
}
