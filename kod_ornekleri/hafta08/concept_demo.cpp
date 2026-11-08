// YGI/kod_ornekleri/hafta08/concept_demo.cpp
#include "concept_demo.hpp"
#include <string>

// operator<<'i OLMAYAN bir tip (concept_hata_not icin)
struct YazdirilamazTip {
    int deger = 0;
};

int main() {
// BEGIN concept_kullanim
    kitaplik::yazdirK(42);
    kitaplik::yazdirK(std::string{"ada"});
    std::cout << "ikiKati(5) = " << kitaplik::ikiKati(5) << "\n";
// END concept_kullanim

// BEGIN concept_hata_not
    // Asagidaki satirin yorumu kaldirilirsa derleme HATASI alinir, cunku
    // YazdirilamazTip'in operator<<'i yok; Yazdirilabilir kisiti saglanmaz:
    //
    //   kitaplik::yazdirK(YazdirilamazTip{});
    //
    // concept'li surumde hata NET ve tek duzeylidir:
    //   "T, 'Yazdirilabilir' kisitini saglamiyor"
    // Kisitsiz bir sablon surumunde (concept olmadan) ayni cagri, ic sablon
    // ayrintilarina gomulu, onlarca satirlik okunmaz bir hata yigini uretir
    // (ornegin std::ostream::operator<< asiri yuklerinin hepsinin denenip
    // hicbirinin uymadigini anlatan derin bir hata zinciri). concept'in
    // ikinci faydasi: T'den ne beklendigi artik imzada acikca belgelidir.
// END concept_hata_not

    return 0;
}
