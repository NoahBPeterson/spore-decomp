// src/game/Havok/hkStepInfo.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkStepInfo).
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
class hkStepInfo_s0109_8e50
{ public:
    float m_startTime;     // +0x00
    float m_endTime;       // +0x04
    float m_deltaTime;     // +0x08
    float m_invDeltaTime;  // +0x0c
    hkStepInfo_s0109_8e50(float startTime, float endTime);   // 0x01099430
};
// ---- items of slice s01098e50 end

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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

// @ 0x01099430
hkStepInfo_s0109_8e50::hkStepInfo_s0109_8e50(float startTime, float endTime)
{
    m_startTime = startTime;
    m_endTime = endTime;
    m_deltaTime = endTime - startTime;
    // cl 13.10 compares m_deltaTime against 0.0f with fucompp, falls through into the zero arm and
    // branches to the reciprocal arm, which it spells as `fdivr dword ptr [1.0f]`. The reciprocal is
    // computed into a single float local and stored once, which is what reproduces that layout.
    float inv = m_deltaTime;
    if (m_deltaTime == 0.0f) {
        inv = 0.0f;
    } else {
        inv = 1.0f / m_deltaTime;
    }
    m_invDeltaTime = inv;
}
