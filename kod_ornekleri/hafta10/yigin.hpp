// YGI/kod_ornekleri/hafta10/yigin.hpp
#pragma once
#include <cstddef>
#include <memory>
#include <utility>

namespace kitaplik {

// BEGIN yigin_sinif
template<typename T>
class Yigin {
public:
    Yigin() = default;

    void ekle(const T& deger);      // push: tepeye ekler
    void cikar();                   // pop: tepedeki degeri atar
    const T& tepe() const;          // top: tepedeki degeri salt-okur verir
    bool bosMu() const { return tepe_ == nullptr; }
    std::size_t boyut() const { return boyut_; }

private:
    struct Dugum {
        T deger;
        std::unique_ptr<Dugum> sonraki;
    };

    std::unique_ptr<Dugum> tepe_;
    std::size_t boyut_ = 0;
};
// END yigin_sinif

// BEGIN yigin_uye_tanim
template<typename T>
void Yigin<T>::ekle(const T& deger) {
    // Yeni dugum baski (mevcut tepe_) zincirine bagli olusturulur, sonra
    // sahiplik tepe_'ye kaydirilir (Hafta 4/8 unique_ptr kaydirma kalibi).
    std::unique_ptr<Dugum> yeniDugum(new Dugum{deger, std::move(tepe_)});
    tepe_ = std::move(yeniDugum);
    ++boyut_;
}

template<typename T>
void Yigin<T>::cikar() {
    // Tepedeki dugumun sahipligini bir sonraki dugume kaydirir; eski tepe
    // unique_ptr'in kapsam disina cikmasiyla RAII ile otomatik yok edilir.
    tepe_ = std::move(tepe_->sonraki);
    --boyut_;
}

template<typename T>
const T& Yigin<T>::tepe() const {
    return tepe_->deger;
}
// END yigin_uye_tanim

} // namespace kitaplik
