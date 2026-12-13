// src/game/SPGonzago/SPObstacleManager.cpp -- migrated from slice(s) s00422950 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPObstacleManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"

// ---- items of slice s00422950 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec12 {
    uint32_t x, y, z;
};
// ---- items of slice s00422950 end

// @ 0x00422e20
template <>
EA::Variant& EA::Variant::operator=<bool>(const bool& v)
{
    if (mFlags & 4)
        Destruct(1);
    if (1 && (!(mFlags & 2) || mTypeId == 1)) {
        mBool = v;
        mTypeId = 1;
        mFlags = mFlags & 2;
    } else {
        Construct(1, 0, &v, 1, 1);
    }
    return *this;
}
