// YGI/kod_ornekleri/hafta10/range_for_demo.cpp
#include "kuyruk.hpp"
#include <iostream>

int main() {
// BEGIN range_for
    kitaplik::Kuyruk<int> k;
    k.ekle(1);
    k.ekle(2);
    k.ekle(3);

    std::cout << "range-for: ";
    for (auto& x : k) {
        std::cout << x << " ";
    }
    std::cout << "\n";
// END range_for

// BEGIN range_for_esdeger
    // Derleyici yukaridaki "for (auto& x : k) { ... }" satirini kavramsal
    // olarak asagidakine cozer (yalnizca aciklama, derleme etkisi yoktur):
    //
    //     auto __b = k.begin();
    //     auto __e = k.end();
    //     for (; __b != __e; ++__b) {
    //         auto& x = *__b;
    //         std::cout << x << " ";
    //     }
    //
    // Yani: range-based for = begin()/end() + operator!= + operator++ +
    // operator*  -- sihir yok, Unite 2'nin yineleyici islecleri calisir.
// END range_for_esdeger

    return 0;
}
