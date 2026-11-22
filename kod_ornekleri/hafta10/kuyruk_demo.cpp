// YGI/kod_ornekleri/hafta10/kuyruk_demo.cpp
#include "kuyruk.hpp"
#include <iostream>

int main() {
// BEGIN kuyruk_kullanim
    kitaplik::Kuyruk<int> k;
    k.ekle(1);
    k.ekle(2);
    k.ekle(3);
    std::cout << "on=" << k.on() << "\n"; // FIFO: ilk eklenen 1

    k.cikar();
    std::cout << "cikar sonrasi on=" << k.on() << "\n"; // 2
// END kuyruk_kullanim

// BEGIN elle_gezinme
    kitaplik::Kuyruk<int> k2;
    k2.ekle(1);
    k2.ekle(2);
    k2.ekle(3);

    std::cout << "elle gezinme: ";
    for (auto it = k2.begin(); it != k2.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";
    std::cout << "elle gezinme sonrasi boyut=" << k2.boyut() << "\n"; // 3, kuyruk bozulmadi
// END elle_gezinme

    return 0;
}
