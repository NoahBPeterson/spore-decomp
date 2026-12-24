// Hand-written (not generated): one atom of an EAPd message (EapdClass.h includes this).
#pragma once

#include "EA/Audio/Eapd/t_symbol.h"

namespace EA {
namespace Audio {
namespace Eapd {

struct t_atom {           // 12 bytes
    int a_type;
    union {
        float    w_float;
        int      w_index;
        t_symbol w_symbol;
    } a_w;
};

}
}
}
