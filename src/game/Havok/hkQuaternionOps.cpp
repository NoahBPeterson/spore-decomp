// src/game/Havok/hkQuaternion_s01127ee0.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkQuaternion_s01127ee0).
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
class hkQuaternionOps
{ public:
    float x, y, z, w;
    void setMul(const hkQuaternionOps& a, const hkQuaternionOps& b);               // quaternion product (0x01082210)
    void normalize();                                                  // 0x010821a0
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
typedef hkQuaternionOps hkQuaternion;
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
struct hkQuaternion_s01127ee0
{
	void setMulInverse(const hkQuaternion& a, const hkQuaternion& b);   // 0x01091970 (this = out)
	void setMul(const hkQuaternion& a, const hkQuaternion& b);         // 0x01082210
	void normalize();                                                  // 0x010821A0
};
// ---- items of slice s01090a70 end

static __forceinline void hkSetCross(hkQuaternion& out, const hkQuaternion& a, const hkQuaternion& b)
{
    const float nx = a.y * b.z - a.z * b.y;
    const float ny = a.z * b.x - a.x * b.z;
    const float nz = a.x * b.y - a.y * b.x;
    out.x = nx;
    out.y = ny;
    out.z = nz;
    out.w = 0.0f;
}
static __forceinline void hkSubMul4(hkQuaternion& out, float s, const hkQuaternion& a)
{
    out.x = out.x - s * a.x;
    out.y = out.y - s * a.y;
    out.z = out.z - s * a.z;
    out.w = out.w - s * a.w;
}
static __forceinline void hkAddMul4(hkQuaternion& out, float s, const hkQuaternion& a)
{
    out.x = s * a.x + out.x;
    out.y = s * a.y + out.y;
    out.z = s * a.z + out.z;
    out.w = s * a.w + out.w;
}

// @ 0x01091970
void hkQuaternion_s01127ee0::setMulInverse(const hkQuaternion& q0, const hkQuaternion& q1)
{
    hkQuaternion& out = *(hkQuaternion*)this;
    hkSetCross(out, q1, q0);
    hkSubMul4(out, q0.w, q1);
    hkAddMul4(out, q1.w, q0);
    const float& rw = q1.w;
    const float s = rw;
    out.w = (q0.x * q1.x + q0.y * q1.y + s * q0.w) + q0.z * q1.z;
}
