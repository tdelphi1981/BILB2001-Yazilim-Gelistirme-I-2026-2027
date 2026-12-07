// YGI/kod_ornekleri/hafta12/agac.hpp
#pragma once
#include <cstddef>
#include <functional>
#include <memory>

namespace kitaplik {

// BEGIN agac_dugum
template<typename T>
struct AgacDugumu {
    T deger;
    std::unique_ptr<AgacDugumu<T>> sol;
    std::unique_ptr<AgacDugumu<T>> sag;
};
// END agac_dugum

// BEGIN agac_sinif
template<typename T>
class AramaAgaci {
public:
    AramaAgaci() = default;

    void ekle(const T& deger);
    bool ara(const T& deger) const;

    void inorder(const std::function<void(const T&)>& ziyaret) const;
    void preorder(const std::function<void(const T&)>& ziyaret) const;
    void postorder(const std::function<void(const T&)>& ziyaret) const;

    std::size_t sayi() const;
    bool bosMu() const { return kok_ == nullptr; }

private:
    std::unique_ptr<AgacDugumu<T>> kok_;
};
// END agac_sinif

// BEGIN agac_ekle
template<typename T>
void agacaEkle(std::unique_ptr<AgacDugumu<T>>& dal, const T& deger) {
    if (!dal) {                                    // taban durum: bos dal -> yeni yaprak
        dal = std::unique_ptr<AgacDugumu<T>>(new AgacDugumu<T>{deger, nullptr, nullptr});
        return;
    }
    if (deger < dal->deger) {
        agacaEkle(dal->sol, deger);                // ozyinelemeli adim: sola in
    } else {
        agacaEkle(dal->sag, deger);                // ozyinelemeli adim: saga in
    }
}

template<typename T>
void AramaAgaci<T>::ekle(const T& deger) {
    agacaEkle(kok_, deger);
}
// END agac_ekle

// BEGIN agac_ara
template<typename T>
bool agactaAra(const AgacDugumu<T>* dal, const T& deger) {
    if (!dal) {                          // taban durum: bos dal -> bulunamadi
        return false;
    }
    if (deger < dal->deger) {
        return agactaAra(dal->sol.get(), deger);
    }
    if (dal->deger < deger) {
        return agactaAra(dal->sag.get(), deger);
    }
    return true;                         // ne kucuk ne buyuk -> esit (== degil, iki <)
}

template<typename T>
bool AramaAgaci<T>::ara(const T& deger) const {
    return agactaAra(kok_.get(), deger);
}
// END agac_ara

// BEGIN inorder_gezinme
template<typename T>
void icSira(const AgacDugumu<T>* dal, const std::function<void(const T&)>& ziyaret) {
    if (!dal) {
        return;                          // taban durum
    }
    icSira(dal->sol.get(), ziyaret);     // S
    ziyaret(dal->deger);                 // K
    icSira(dal->sag.get(), ziyaret);     // G
}

template<typename T>
void AramaAgaci<T>::inorder(const std::function<void(const T&)>& ziyaret) const {
    icSira(kok_.get(), ziyaret);
}
// END inorder_gezinme

// BEGIN preorder_gezinme
template<typename T>
void onSira(const AgacDugumu<T>* dal, const std::function<void(const T&)>& ziyaret) {
    if (!dal) {
        return;                          // taban durum
    }
    ziyaret(dal->deger);                 // K
    onSira(dal->sol.get(), ziyaret);     // S
    onSira(dal->sag.get(), ziyaret);     // G
}

template<typename T>
void AramaAgaci<T>::preorder(const std::function<void(const T&)>& ziyaret) const {
    onSira(kok_.get(), ziyaret);
}
// END preorder_gezinme

// BEGIN postorder_gezinme
template<typename T>
void sonSira(const AgacDugumu<T>* dal, const std::function<void(const T&)>& ziyaret) {
    if (!dal) {
        return;                          // taban durum
    }
    sonSira(dal->sol.get(), ziyaret);    // S
    sonSira(dal->sag.get(), ziyaret);    // G
    ziyaret(dal->deger);                 // K
}

template<typename T>
void AramaAgaci<T>::postorder(const std::function<void(const T&)>& ziyaret) const {
    sonSira(kok_.get(), ziyaret);
}
// END postorder_gezinme

// BEGIN agac_uye_tanim
template<typename T>
std::size_t dugumSay(const AgacDugumu<T>* dal) {
    if (!dal) {
        return 0;                        // taban durum
    }
    return 1 + dugumSay(dal->sol.get()) + dugumSay(dal->sag.get());
}

template<typename T>
std::size_t AramaAgaci<T>::sayi() const {
    return dugumSay(kok_.get());
}
// END agac_uye_tanim

} // namespace kitaplik
