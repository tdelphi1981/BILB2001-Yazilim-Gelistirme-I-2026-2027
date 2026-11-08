// YGI/kod_ornekleri/hafta08/liste.hpp
#pragma once
#include <cstddef>
#include <iostream>
#include <memory>

namespace kitaplik {

// BEGIN dugum_sablon
template<typename T>
struct Dugum {
    T deger;
    std::unique_ptr<Dugum<T>> sonraki;
};
// END dugum_sablon

// BEGIN liste_sablon
template<typename T>
class Liste {
public:
    Liste() = default;
    void ekleBasa(const T& deger);
    void yazdir() const;
    std::size_t boyut() const { return boyut_; }
    bool bosMu() const { return bas_ == nullptr; }

private:
    std::unique_ptr<Dugum<T>> bas_;
    std::size_t boyut_ = 0;
};
// END liste_sablon

// BEGIN liste_uye_tanim
template<typename T>
void Liste<T>::ekleBasa(const T& deger) {
    // T her zaman varsayilan kurulabilir olmayabilir (orn. Kitap); bu yuzden
    // Dugum<T>'yi dogrudan { deger, ... } ile kurup unique_ptr'a sariyoruz.
    std::unique_ptr<Dugum<T>> yeniDugum(new Dugum<T>{deger, std::move(bas_)});
    bas_ = std::move(yeniDugum); // sahiplik yeni dugume kayar
    ++boyut_;
}

template<typename T>
void Liste<T>::yazdir() const {
    const Dugum<T>* gozlemci = bas_.get(); // sahiplik almayan gozlemci isaretci
    while (gozlemci != nullptr) {
        std::cout << gozlemci->deger << " -> ";
        gozlemci = gozlemci->sonraki.get();
    }
    std::cout << "nullptr\n";
}
// END liste_uye_tanim

} // namespace kitaplik
