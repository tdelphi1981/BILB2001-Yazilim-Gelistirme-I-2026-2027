// YGI/kod_ornekleri/hafta08/concept_demo.hpp
#pragma once
#include <concepts>
#include <iostream>
#include <ostream>

namespace kitaplik {

// BEGIN yazdirilabilir_concept
template<typename T>
concept Yazdirilabilir = requires(std::ostream& os, T t) {
    os << t;
};
// END yazdirilabilir_concept

// BEGIN kisitli_sablon
template<Yazdirilabilir T>
void yazdirK(const T& d) {
    std::cout << d << "\n";
}
// END kisitli_sablon

// BEGIN integral_concept
template<std::integral T>
T ikiKati(T x) {
    return x + x;
}
// END integral_concept

} // namespace kitaplik
