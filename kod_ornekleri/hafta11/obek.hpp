// YGI/kod_ornekleri/hafta11/obek.hpp
#pragma once
#include <cstddef>
#include <utility>
#include <vector>

namespace kitaplik {

// BEGIN obek_sinif
template<typename T>
class Obek {
public:
    Obek() = default;

    void ekle(const T& deger);
    T enBuyukCikar();
    const T& enBuyuk() const;
    std::size_t boyut() const;
    bool bosMu() const;

private:
    std::vector<T> veri_;
// END obek_sinif

// BEGIN obek_indis
    static std::size_t ebeveyn(std::size_t i) { return (i - 1) / 2; }
    static std::size_t sol(std::size_t i) { return 2 * i + 1; }
    static std::size_t sag(std::size_t i) { return 2 * i + 2; }
// END obek_indis

    void asagiSiz(std::size_t i);
};

// BEGIN obek_ekle
template<typename T>
void Obek<T>::ekle(const T& deger) {
    veri_.push_back(deger);
    std::size_t i = veri_.size() - 1;
    while (i > 0 && veri_[ebeveyn(i)] < veri_[i]) {   // yukari sizma
        std::swap(veri_[ebeveyn(i)], veri_[i]);
        i = ebeveyn(i);
    }
}
// END obek_ekle

// BEGIN obek_cikar
template<typename T>
void Obek<T>::asagiSiz(std::size_t i) {
    std::size_t buyuk = i;
    if (sol(i) < veri_.size() && veri_[buyuk] < veri_[sol(i)]) {
        buyuk = sol(i);
    }
    if (sag(i) < veri_.size() && veri_[buyuk] < veri_[sag(i)]) {
        buyuk = sag(i);
    }
    if (buyuk != i) {                 // taban durum degilse: yer degistir, devam et
        std::swap(veri_[i], veri_[buyuk]);
        asagiSiz(buyuk);              // ozyinelemeli asagi sizma
    }
}

template<typename T>
T Obek<T>::enBuyukCikar() {
    T sonuc = veri_[0];
    veri_[0] = veri_.back();
    veri_.pop_back();
    if (!veri_.empty()) {
        asagiSiz(0);
    }
    return sonuc;
}
// END obek_cikar

// BEGIN obek_uye_tanim
template<typename T>
const T& Obek<T>::enBuyuk() const {
    return veri_[0];
}

template<typename T>
std::size_t Obek<T>::boyut() const {
    return veri_.size();
}

template<typename T>
bool Obek<T>::bosMu() const {
    return veri_.empty();
}
// END obek_uye_tanim

// BEGIN obek_sirala
inline void obekSirala(std::vector<int>& veri) {
    Obek<int> obek;
    for (int deger : veri) {
        obek.ekle(deger);
    }
    for (std::size_t i = veri.size(); i > 0; --i) {
        veri[i - 1] = obek.enBuyukCikar();    // buyukten kucuge cikar, sondan basa yaz -> artan
    }
}
// END obek_sirala

} // namespace kitaplik
