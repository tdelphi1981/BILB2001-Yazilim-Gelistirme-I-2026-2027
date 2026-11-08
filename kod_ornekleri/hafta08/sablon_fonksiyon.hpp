// YGI/kod_ornekleri/hafta08/sablon_fonksiyon.hpp
#pragma once
#include <iostream>

namespace kitaplik {

// BEGIN takas
template<typename T>
void takas(T& a, T& b) {
    T gecici = a;
    a = b;
    b = gecici;
}
// END takas

// BEGIN enbuyuk
template<typename T>
const T& enBuyuk(const T& a, const T& b) {
    return (a < b) ? b : a;
}
// END enbuyuk

// BEGIN yazdir_fonk
template<typename T>
void yazdir(const T& d) {
    std::cout << d << "\n";
}
// END yazdir_fonk

} // namespace kitaplik
