// YGI/kod_ornekleri/hafta10/kitap_yazdir.hpp
#pragma once
#include "kitap.hpp"
#include <ostream>

namespace kitaplik {

// BEGIN kitap_operator
inline std::ostream& operator<<(std::ostream& os, const Kitap& k) {
    return os << k.baslik();
}
// END kitap_operator

} // namespace kitaplik
