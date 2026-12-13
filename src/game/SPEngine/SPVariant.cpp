// src/game/SPEngine/SPVariant.cpp -- migrated from slice(s) s00454330 by tools/migrate/rewrite.py
// Object file: SPEngine/SPVariant.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "EA/Variant.h"
using EA::Variant;

// ---- items of slice s00454330 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl  DefaultKey() throw(...);                                                        // 0x6bb640
// ---- items of slice s00454330 end

// @ 0x00454b10
void* __fastcall VariantTypeTraits_Key_GetTPTR(Variant* v)
{
    struct Inl {
        static __forceinline void* Ptr(Variant* v) {
            if (v->mFlags & 0x30) {
                return v->mPointer.mpData;
            } else if (v->mTypeId) {
                return v;
            }
            return 0;
        }
    };
    if (v->mTypeId == 0x20 || v->mTypeId == 0x10)
        return Inl::Ptr(v);
    return DefaultKey();
}
