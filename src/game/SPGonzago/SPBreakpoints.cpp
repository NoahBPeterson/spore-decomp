// src/game/SPGonzago/SPBreakpoints.cpp -- migrated from slice(s) s0041e730 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBreakpoints.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"

// unnamed retail globals (address in the comment)
extern unsigned g_defaultUInt;   // 0x015d1164

// The storage accessor retail keeps out of line at 0x00446ff0; this file inlines it.
inline void* EA::Variant::GetElements() const
{
    if (mFlags & 0x30) {
        return mPointer.mpData;
    } else if (mTypeId) {
        return const_cast<EA::Variant*>(this);
    }
    return 0;
}

// @ 0x0041ea00
unsigned int* EA::Variant::GetUint32() const
{
    if (mTypeId == kTypeUint32 || mTypeId == kTypeVoid) {
        return static_cast<unsigned int*>(GetElements());
    }
    return &g_defaultUInt;
}
