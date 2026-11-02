// YGI/kod_ornekleri/hafta07/materyal.hpp
// kitaplik::Kitap (hafta03/kitap.hpp) ile ayni ad uzayinda kardes hiyerarsi.
// kitap.hpp/kitap.cpp bu hafta DEGISTIRILMEZ. Hafta 6'nin somut Materyal
// tabani burada SOYUTLASTIRILIR: saf sanal ozet() eklenir, boylece Materyal
// artik dogrudan orneklenemez ve nesne dilimlemesi derleme hatasina doner.
#pragma once

#include <cstddef>
#include <memory>
#include <string>
#include <vector>

namespace kitaplik {

// BEGIN yazar_sinif
// has-a: Materyal bir Yazar DEGILDIR, bir Yazar'a sahiptir (kompozisyon).
class Yazar {
public:
    Yazar(std::string ad, std::string ulke)
        : ad_(std::move(ad)), ulke_(std::move(ulke)) {}

    const std::string& ad() const { return ad_; }
    const std::string& ulke() const { return ulke_; }
    std::string tamAd() const { return ad_ + " (" + ulke_ + ")"; }

private:
    std::string ad_;
    std::string ulke_;
};
// END yazar_sinif

// BEGIN materyal_soyut
// Soyut taban: en az bir saf sanal islevi (ozet()) oldugundan Materyal
// artik dogrudan orneklenemez; yalnizca Materyal&/Materyal*/unique_ptr<Materyal>
// ile, turetilmis bir nesneye baglanarak kullanilir.
class Materyal {
public:
    Materyal(std::string baslik, Yazar yazar, int yil);

    const std::string& baslik() const { return baslik_; }
    int yil() const { return yil_; }

    virtual std::string ozet() const = 0;
    virtual void yazdir() const;
    virtual ~Materyal() = default;

protected:
    std::string baslik_;
    Yazar yazar_;
    int yil_;
};
// END materyal_soyut

// BEGIN basilikitap
class BasiliKitap final : public Materyal {
public:
    BasiliKitap(std::string baslik, Yazar yazar, int yil, int sayfaSayisi);
    int sayfaSayisi() const { return sayfaSayisi_; }
    std::string ozet() const override;

private:
    int sayfaSayisi_;
};
// END basilikitap

// BEGIN ekitap
class EKitap : public Materyal {
public:
    EKitap(std::string baslik, Yazar yazar, int yil, double boyutMB);
    std::string ozet() const override;

private:
    double boyutMB_;
};
// END ekitap

// BEGIN seslikitap
class SesliKitap : public Materyal {
public:
    SesliKitap(std::string baslik, Yazar yazar, int yil, int sureDk,
               std::string seslendiren);
    std::string ozet() const override;

private:
    int sureDk_;
    std::string seslendiren_;
};
// END seslikitap

// BEGIN kutuphane
// has-a: Kutuphane bir Materyal DEGILDIR, materyallere sahiptir (kompozisyon).
// Isaretci (unique_ptr) dinamik turu korur; std::vector<Materyal> soyut tiple
// derlenmez ve zaten dilimlerdi.
class Kutuphane {
public:
    void ekle(std::unique_ptr<Materyal> m);
    void hepsiniOzetle() const;
    std::size_t say() const;
    std::vector<const Materyal*> yilaGoreFiltrele(int yil) const;
    int toplamSayfa() const;

private:
    std::vector<std::unique_ptr<Materyal>> raf_;
};
// END kutuphane

} // namespace kitaplik
