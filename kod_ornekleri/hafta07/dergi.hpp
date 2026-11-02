// YGI/kod_ornekleri/hafta07/dergi.hpp
// Unite 3'te hiyerarsiye eklenen YENI tur (acik/kapali sezgisi gosterimi):
// Dergi yalniz ozet()'i uygular; Kutuphane::ekle()/hepsiniOzetle() kodu
// hic degismeden bu turu de dogru isler.
#pragma once

#include "materyal.hpp"

#include <sstream>
#include <string>

namespace kitaplik {

// BEGIN dergi_sinif
class Dergi : public Materyal {
public:
    Dergi(std::string baslik, Yazar yazar, int yil, int sayi)
        : Materyal(std::move(baslik), std::move(yazar), yil), sayi_(sayi) {}

    std::string ozet() const override {
        std::ostringstream oss;
        oss << "Dergi: \"" << baslik_ << "\" - " << yazar_.tamAd() << " ("
            << yil_ << "), sayi " << sayi_;
        return oss.str();
    }

private:
    int sayi_;
};
// END dergi_sinif

} // namespace kitaplik
