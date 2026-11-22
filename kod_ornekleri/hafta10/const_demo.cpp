// YGI/kod_ornekleri/hafta10/const_demo.cpp
#include "kuyruk.hpp"
#include <iostream>

int main() {
// BEGIN const_gezinme
    kitaplik::Kuyruk<int> k;
    k.ekle(1);
    k.ekle(2);
    k.ekle(3);

    const kitaplik::Kuyruk<int>& ck = k; // salt-okuma icin const referans

    std::cout << "const range-for: ";
    for (const auto& x : ck) { // const asiri yuk: begin()/end() const_iterator dondurur
        std::cout << x << " ";
    }
    std::cout << "\n";

    std::cout << "const cbegin/cend: ";
    for (auto it = ck.cbegin(); it != ck.cend(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    std::cout << "ck.on()=" << ck.on() << "\n"; // const uye cagrisi, salt-okur
// END const_gezinme

// BEGIN const_hata_not
    // Asagidaki iki satir const-dogruluk ihlalidir; bu yuzden YORUMDA
    // birakilmistir -- yorum isaretleri kaldirilirsa DERLEME HATASI alinir:
    //
    //     auto it = ck.cbegin();
    //     *it = 99;    // HATA: const_iterator operator*() const T& dondurur,
    //                  //       deger okunur ama degistirilemez.
    //
    //     ck.cikar();  // HATA: cikar() const degildir; const bir kapta
    //                  //       yalniz const uyeler cagrilabilir.
// END const_hata_not

    return 0;
}
