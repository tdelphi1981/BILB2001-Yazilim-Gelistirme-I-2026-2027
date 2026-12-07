// YGI/kod_ornekleri/hafta11/gezinme_demo.cpp
#include "agac.hpp"
#include <iostream>

int main() {
// BEGIN gezinme_kullanim
    kitaplik::AramaAgaci<int> a;
    a.ekle(50);
    a.ekle(30);
    a.ekle(70);
    a.ekle(20);
    a.ekle(40);
    a.ekle(60);
    a.ekle(80);

    auto yaz = [](const int& deger) { std::cout << deger << " "; };

    std::cout << "inorder: ";
    a.inorder(yaz);
    std::cout << "\n";

    std::cout << "preorder: ";
    a.preorder(yaz);
    std::cout << "\n";

    std::cout << "postorder: ";
    a.postorder(yaz);
    std::cout << "\n";
// END gezinme_kullanim

    return 0;
}
