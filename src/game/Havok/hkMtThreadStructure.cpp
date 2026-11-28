// src/game/Havok/hkMtThreadStructure.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkMtThreadStructure).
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
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098e50 end

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkMtThreadStructure { void* ctor(char* world, int sim, int type); };
// ---- items of slice s0109c3b0 end

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s0109e8e0 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0109f870 end

// ---- items of slice s01090a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01090a70 end

// @ 0x0109c730
void* hkMtThreadStructure::ctor(char* world, int sim, int type)
{
    char* s = (char*)this;
    *(int*)(s + 0x58) = 0;
    *(int*)(s + 0x5c) = 0;
    *(int*)(s + 4) = sim;
    *(int*)(s + 8) = type;
    *(int*)(s + 0) = (int)world;
    int* src = *(int**)(world + 0x78);
    int* dst = (int*)(s + 0xc);
    for (int i = 0xb; i != 0; --i) *dst++ = *src++;
    *(int*)(s + 0x38) = *(int*)(world + 0x2a4);
    *(int*)(s + 0x3c) = *(int*)(world + 0x2a8);
    *(int*)(s + 0x48) = *(int*)(world + 0x2b0);
    *(int*)(s + 0x70) = *(int*)(world + 0x184);
    *(int*)(s + 0x74) = *(int*)(world + 0x188);
    *(int*)(s + 0x40) = *(int*)(world + 0x178);
    *(int*)(s + 0x44) = *(int*)(world + 0x17c);
    *(float*)(s + 0x4c) = *(float*)(world + 0x1d4) * *(float*)(world + 0x2a8);
    *(int*)(s + 0x50) = *(int*)(world + 0x188);
    *(float*)(s + 0x54) = *(float*)(world + 0x1dc) * *(float*)(world + 0x2a8);
    return this;
}
