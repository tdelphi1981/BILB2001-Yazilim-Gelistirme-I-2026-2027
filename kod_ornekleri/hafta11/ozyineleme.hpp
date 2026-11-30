// YGI/kod_ornekleri/hafta11/ozyineleme.hpp
#pragma once
#include <iostream>

namespace kitaplik {

// BEGIN faktoriyel
inline unsigned long long faktoriyel(unsigned n) {
    if (n == 0) {                    // taban durum
        return 1;
    }
    return n * faktoriyel(n - 1);    // ozyinelemeli adim
}
// END faktoriyel

// BEGIN geri_say
inline void geriSay(int n) {
    if (n == 0) {                    // taban durum
        std::cout << "Kalkis";
        return;
    }
    std::cout << n << " ";
    geriSay(n - 1);                  // ozyinelemeli adim
}
// END geri_say

} // namespace kitaplik
