// src/game/Havok/hkPrismaticConstraintData.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkPrismaticConstraintData).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s0109_1a60 {
public:
    char m_bool;
    hkBool_s0109_1a60(bool b) : m_bool((char)b) {}
};
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
class hkPrismaticConstraintData {
public:
    hkBool_s0109_1a60 isValid() const;
};
extern "C" double __cdecl fabs(double);
inline float Fabs(float x) { return (float)fabs(x); }
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// @ 0x01092270
hkBool_s0109_1a60 hkPrismaticConstraintData::isValid() const
{
    const float *f = (const float *)this;
    float dot = f[0x80 / 4] * f[0x70 / 4] +
                (f[0x84 / 4] * f[0x74 / 4] + f[0x88 / 4] * f[0x78 / 4]);
    float n1 = f[0x80 / 4] * f[0x80 / 4] + f[0x84 / 4] * f[0x84 / 4] +
               f[0x88 / 4] * f[0x88 / 4];
    float n0 = f[0x70 / 4] * f[0x70 / 4] + f[0x74 / 4] * f[0x74 / 4] +
               f[0x78 / 4] * f[0x78 / 4];
    if (Fabs(dot) < 1.0e-5f &&
        Fabs(n1 - 1.0f) < 1.0e-5f &&
        Fabs(n0 - 1.0f) < 1.0e-5f &&
        f[0x90 / 4] <= f[0x94 / 4]) {
        return hkBool_s0109_1a60(true);
    }
    return hkBool_s0109_1a60(false);
}
