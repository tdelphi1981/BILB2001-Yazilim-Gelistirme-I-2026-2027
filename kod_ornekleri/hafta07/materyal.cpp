// YGI/kod_ornekleri/hafta07/materyal.cpp
#include "materyal.hpp"

#include <iostream>
#include <sstream>

namespace kitaplik {

// BEGIN materyal_kurucu
Materyal::Materyal(std::string baslik, Yazar yazar, int yil)
    : baslik_(std::move(baslik)), yazar_(std::move(yazar)), yil_(yil) {}
// END materyal_kurucu

// BEGIN materyal_yazdir
// Taban islev (govdeli) cokbicimli saf sanal ozet()'i cagirir: hangi turden
// geldigini bilmeden, sanal gonderim sayesinde her zaman dogru sinifin
// ozet()'ini basar.
void Materyal::yazdir() const {
    std::cout << ozet() << '\n';
}
// END materyal_yazdir

BasiliKitap::BasiliKitap(std::string baslik, Yazar yazar, int yil,
                          int sayfaSayisi)
    : Materyal(std::move(baslik), std::move(yazar), yil),
      sayfaSayisi_(sayfaSayisi) {}

// BEGIN basilikitap_ozet
std::string BasiliKitap::ozet() const {
    std::ostringstream oss;
    oss << "Basili Kitap: \"" << baslik_ << "\" - " << yazar_.tamAd()
        << " (" << yil_ << "), " << sayfaSayisi_ << " sayfa";
    return oss.str();
}
// END basilikitap_ozet

EKitap::EKitap(std::string baslik, Yazar yazar, int yil, double boyutMB)
    : Materyal(std::move(baslik), std::move(yazar), yil), boyutMB_(boyutMB) {}

// BEGIN ekitap_ozet
std::string EKitap::ozet() const {
    std::ostringstream oss;
    oss << "E-Kitap: \"" << baslik_ << "\" - " << yazar_.tamAd() << " ("
        << yil_ << "), " << boyutMB_ << " MB";
    return oss.str();
}
// END ekitap_ozet

SesliKitap::SesliKitap(std::string baslik, Yazar yazar, int yil, int sureDk,
                        std::string seslendiren)
    : Materyal(std::move(baslik), std::move(yazar), yil), sureDk_(sureDk),
      seslendiren_(std::move(seslendiren)) {}

// BEGIN seslikitap_ozet
std::string SesliKitap::ozet() const {
    std::ostringstream oss;
    oss << "Sesli Kitap: \"" << baslik_ << "\" - " << yazar_.tamAd() << " ("
        << yil_ << "), " << sureDk_ << " dk, seslendiren: " << seslendiren_;
    return oss.str();
}
// END seslikitap_ozet

void Kutuphane::ekle(std::unique_ptr<Materyal> m) {
    raf_.push_back(std::move(m));
}

// BEGIN kutuphane_ozetle
void Kutuphane::hepsiniOzetle() const {
    for (const auto& m : raf_) {
        std::cout << m->ozet() << '\n';
    }
}
// END kutuphane_ozetle

std::size_t Kutuphane::say() const {
    return raf_.size();
}

// BEGIN kutuphane_filtrele
std::vector<const Materyal*> Kutuphane::yilaGoreFiltrele(int yil) const {
    std::vector<const Materyal*> sonuc;
    for (const auto& m : raf_) {
        if (m->yil() == yil) {
            sonuc.push_back(m.get());
        }
    }
    return sonuc;
}
// END kutuphane_filtrele

// BEGIN kutuphane_toplamsayfa
int Kutuphane::toplamSayfa() const {
    int toplam = 0;
    for (const auto& m : raf_) {
        if (auto* bk = dynamic_cast<BasiliKitap*>(m.get())) {
            toplam += bk->sayfaSayisi();
        }
    }
    return toplam;
}
// END kutuphane_toplamsayfa

} // namespace kitaplik
