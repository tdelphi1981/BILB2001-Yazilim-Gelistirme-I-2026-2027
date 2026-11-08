// YGI/kod_ornekleri/hafta08/sablon_fonksiyon_demo.cpp
#include "sablon_fonksiyon.hpp"
#include <iostream>
#include <string>

int main() {
// BEGIN tip_cikarimi
    int i1 = 3, i2 = 7;
    kitaplik::takas(i1, i2); // T = int, cikarim
    std::cout << "i1=" << i1 << " i2=" << i2 << "\n";

    std::string s1 = "elma", s2 = "armut";
    kitaplik::takas(s1, s2); // T = std::string, cikarim
    std::cout << "s1=" << s1 << " s2=" << s2 << "\n";

    std::cout << "enBuyuk(3, 7) = " << kitaplik::enBuyuk(3, 7) << "\n";
// END tip_cikarimi

// BEGIN acik_somutlastirma
    // Cikarim yeterli olmadiginda ya da tipi sabitlemek istediginizde
    // T'yi <...> ile aciktan verirsiniz.
    std::cout << "enBuyuk<std::string>(\"elma\", \"armut\") = "
              << kitaplik::enBuyuk<std::string>("elma", "armut") << "\n";
    std::cout << "enBuyuk<double>(3, 7) = "
              << kitaplik::enBuyuk<double>(3, 7) << "\n";
// END acik_somutlastirma

    return 0;
}
