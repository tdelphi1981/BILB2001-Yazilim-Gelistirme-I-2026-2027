// YGI/kod_ornekleri/hafta11/kitap_karsilastir.hpp
#pragma once
#include "kitap.hpp"

namespace kitaplik {

// BEGIN kitap_operator_kucuk
inline bool operator<(const Kitap& a, const Kitap& b) {
    return a.baslik() < b.baslik();
}
// END kitap_operator_kucuk

} // namespace kitaplik
