// YGI/kod_ornekleri/hafta10/kuyruk.hpp
#pragma once
#include <cstddef>
#include <memory>
#include <utility>

namespace kitaplik {

// BEGIN kuyruk_dugum
template<typename T>
struct KuyrukDugum {
    T deger;
    std::unique_ptr<KuyrukDugum<T>> sonraki;
};
// END kuyruk_dugum

// BEGIN kuyruk_yineleyici
template<typename T>
class KuyrukYineleyici {
public:
    explicit KuyrukYineleyici(KuyrukDugum<T>* dugum) : dugum_(dugum) {}

    T& operator*() const { return dugum_->deger; }
    KuyrukYineleyici& operator++() {
        dugum_ = dugum_->sonraki.get();
        return *this;
    }
    bool operator!=(const KuyrukYineleyici& digeri) const { return dugum_ != digeri.dugum_; }

private:
    KuyrukDugum<T>* dugum_; // gozlemci, sahiplik almaz
};
// END kuyruk_yineleyici

// BEGIN kuyruk_const_yineleyici
template<typename T>
class KuyrukConstYineleyici {
public:
    explicit KuyrukConstYineleyici(const KuyrukDugum<T>* dugum) : dugum_(dugum) {}

    const T& operator*() const { return dugum_->deger; }
    KuyrukConstYineleyici& operator++() {
        dugum_ = dugum_->sonraki.get();
        return *this;
    }
    bool operator!=(const KuyrukConstYineleyici& digeri) const { return dugum_ != digeri.dugum_; }

private:
    const KuyrukDugum<T>* dugum_; // gozlemci, sahiplik almaz
};
// END kuyruk_const_yineleyici

// BEGIN kuyruk_sinif
template<typename T>
class Kuyruk {
public:
    Kuyruk() = default;

    void ekle(const T& deger);     // enqueue: arkaya (son_'dan) ekler
    void cikar();                  // dequeue: onden (on_'dan) atar
    const T& on() const;           // front: ondeki degeri salt-okur verir
    bool bosMu() const { return on_ == nullptr; }
    std::size_t boyut() const { return boyut_; }

    using iterator = KuyrukYineleyici<T>;
    using const_iterator = KuyrukConstYineleyici<T>;

    iterator begin() { return iterator(on_.get()); }
    iterator end() { return iterator(nullptr); }
    const_iterator begin() const { return const_iterator(on_.get()); }
    const_iterator end() const { return const_iterator(nullptr); }
    const_iterator cbegin() const { return const_iterator(on_.get()); }
    const_iterator cend() const { return const_iterator(nullptr); }

private:
    std::unique_ptr<KuyrukDugum<T>> on_;
    KuyrukDugum<T>* son_ = nullptr; // gozlemci isaretci, sahiplik almaz
    std::size_t boyut_ = 0;
};
// END kuyruk_sinif

// BEGIN kuyruk_uye_tanim
template<typename T>
void Kuyruk<T>::ekle(const T& deger) {
    std::unique_ptr<KuyrukDugum<T>> yeniDugum(new KuyrukDugum<T>{deger, nullptr});
    KuyrukDugum<T>* ham = yeniDugum.get();
    if (son_ == nullptr) {
        on_ = std::move(yeniDugum); // kuyruk bostu: yeni dugum hem on hem son
    } else {
        son_->sonraki = std::move(yeniDugum); // eski sona bagla, sahiplik kaydir
    }
    son_ = ham; // gozlemci isaretci guncellenir, arkaya ekleme O(1)
    ++boyut_;
}

template<typename T>
void Kuyruk<T>::cikar() {
    on_ = std::move(on_->sonraki); // sahiplik bir sonraki dugume kayar
    if (on_ == nullptr) {
        son_ = nullptr; // kuyruk bosaldiysa son_ da gecersiz kilinir
    }
    --boyut_;
}

template<typename T>
const T& Kuyruk<T>::on() const {
    return on_->deger;
}
// END kuyruk_uye_tanim

} // namespace kitaplik
