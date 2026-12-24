// Hand-written (not generated): EAPd's interned symbol, on its own so a file can use it without the class API
// (EapdClass.h includes this).
#pragma once

#include "game/types.h"

namespace EA {
namespace Audio {
namespace Eapd {

struct t_symbol {
    uint32_t    mHash;    // +0
    const char* mpName;   // +4
};

inline bool operator==(const t_symbol& a, const t_symbol& b) { return a.mHash == b.mHash; }

}
}
}
