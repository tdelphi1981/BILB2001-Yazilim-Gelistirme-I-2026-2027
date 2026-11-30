// YGI/kod_ornekleri/hafta11/oncelik_demo.cpp
#include "obek.hpp"
#include <iostream>
#include <string>
#include <utility>

int main() {
// BEGIN oncelik_kuyrugu
    kitaplik::Obek<std::pair<int, std::string>> pq;
    pq.ekle({120, "Sefiller"});
    pq.ekle({200, "Ince Memed"});
    pq.ekle({45, "Beyaz Dis"});
    pq.ekle({150, "Tutunamayanlar"});
    pq.ekle({90, "Kurk Mantolu Madonna"});

    while (!pq.bosMu()) {
        auto en = pq.enBuyukCikar();          // pair: once first'e (okunma) gore Max-Obek
        std::cout << en.second << " (" << en.first << ")" << "\n";
    }
// END oncelik_kuyrugu

    return 0;
}
