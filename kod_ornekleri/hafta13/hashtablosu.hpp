// YGI/kod_ornekleri/hafta13/hashtablosu.hpp
#pragma once
#include <cstddef>
#include <functional>
#include <utility>
#include <vector>

namespace kitaplik {

// BEGIN hash_sinif
template<typename K, typename V>
class HashTablosu {
public:
    HashTablosu() : kovalar_(8) {}

    void ekle(const K& anahtar, const V& deger);
    const V* bul(const K& anahtar) const;

    std::size_t boyut() const;
    std::size_t kovaSayisi() const;
    double yukFaktoru() const;
    bool bosMu() const;

private:
    std::size_t kovaIndisi(const K& anahtar) const;
    void yenidenBoyutlandir();

    std::vector<std::vector<std::pair<K, V>>> kovalar_;
    std::size_t boyut_ = 0;
};
// END hash_sinif

// BEGIN hash_indis
template<typename K, typename V>
std::size_t HashTablosu<K, V>::kovaIndisi(const K& anahtar) const {
    return std::hash<K>{}(anahtar) % kovalar_.size();
}
// END hash_indis

// BEGIN hash_ekle
template<typename K, typename V>
void HashTablosu<K, V>::ekle(const K& anahtar, const V& deger) {
    std::size_t i = kovaIndisi(anahtar);
    for (auto& cift : kovalar_[i]) {
        if (cift.first == anahtar) {
            cift.second = deger;             // anahtar zaten var: degeri guncelle
            return;
        }
    }
    kovalar_[i].push_back({anahtar, deger}); // yeni anahtar: zincire ekle
    ++boyut_;
    if (yukFaktoru() > 0.75) {
        yenidenBoyutlandir();
    }
}
// END hash_ekle

// BEGIN hash_bul
template<typename K, typename V>
const V* HashTablosu<K, V>::bul(const K& anahtar) const {
    std::size_t i = kovaIndisi(anahtar);
    for (const auto& cift : kovalar_[i]) {
        if (cift.first == anahtar) {
            return &cift.second;
        }
    }
    return nullptr;                          // zincirde yok
}
// END hash_bul

// BEGIN hash_rehash
template<typename K, typename V>
void HashTablosu<K, V>::yenidenBoyutlandir() {
    std::vector<std::vector<std::pair<K, V>>> yeni(kovalar_.size() * 2);
    for (const auto& kova : kovalar_) {
        for (const auto& cift : kova) {
            std::size_t yeniIndis = std::hash<K>{}(cift.first) % yeni.size();
            yeni[yeniIndis].push_back(cift); // dogrudan yeni kovaya; ekle() cagrilmaz
        }
    }
    kovalar_ = std::move(yeni);
}
// END hash_rehash

// BEGIN hash_uye_tanim
template<typename K, typename V>
std::size_t HashTablosu<K, V>::boyut() const {
    return boyut_;
}

template<typename K, typename V>
std::size_t HashTablosu<K, V>::kovaSayisi() const {
    return kovalar_.size();
}

template<typename K, typename V>
double HashTablosu<K, V>::yukFaktoru() const {
    return static_cast<double>(boyut_) / static_cast<double>(kovalar_.size());
}

template<typename K, typename V>
bool HashTablosu<K, V>::bosMu() const {
    return boyut_ == 0;
}
// END hash_uye_tanim

} // namespace kitaplik
