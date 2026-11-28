// src/game/Havok/hkBallAndSocketConstraintData.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkBallAndSocketConstraintData).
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
class hkConstraintQueryIn;
class hkConstraintQueryOut;
extern void hkBeginConstraints(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out, int n, int size);   // FUN_010aa080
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
class hkMatrix3_s0109_60e0 { public: hkVector4_s0109_60e0 m_col0, m_col1, m_col2; };   // 0x30 bytes
class hkQuaternion_s0109_60e0
{
public:
	float x, y, z, w;
	void setMul(const hkQuaternion_s0109_60e0& a, const hkQuaternion_s0109_60e0& b);   // 0x01082210: this = a * b
	void normalize();                                            // 0x010821A0
};
class hkRotation_s0109_60e0 : public hkMatrix3_s0109_60e0
{
public:
	void set(const hkQuaternion_s0109_60e0& q);                             // 0x010824A0
};
__forceinline void setRotatedDir(hkVector4_s0109_60e0& d, const hkRotation_s0109_60e0& r, const hkVector4_s0109_60e0& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
	d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
	d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
	d.w = 0.0f;
}
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int32_t  hkInt32;
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkTransform_s0109_8e50;
class hkVector4_s0109_8e50
{ public:
    float x, y, z, w;
    void setMul(const hkVector4_s0109_8e50& a, const hkVector4_s0109_8e50& b);               // quaternion product (0x01082210)
    void normalize();                                                  // 0x010821a0
    void setRotatedDir(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& v);      // inline in the binary
    void setRotatedInverseDir(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& v);
    void setTransformedPos(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& p);  // 0x01081360
};
class hkTransform_s0109_8e50
{ public:
    hkVector4_s0109_8e50 m_rotation[3];      // +0x00..0x2f
    hkVector4_s0109_8e50 m_translation;      // +0x30
    void setRotation(const hkVector4_s0109_8e50& q);                              // hkRotation::set 0x010824a0
};
class hkConstraintQueryIn_s0109_8e50
{ public:
    char    m_pad00[0x30];
    const hkTransform_s0109_8e50* m_bodyA;             // +0x30 (32-bit two-pointer pair: A at +0x30, B at +0x34)
    const hkTransform_s0109_8e50* m_bodyB;             // +0x34
    char    m_pad38[0x44 - 0x38];
    hkInt32 m_source;                       // +0x44
};
void hkBeginConstraints(const hkConstraintQueryIn_s0109_8e50& in, void* out, int a, int b);   // 0x010aa080
void hkAddConstraint(const hkVector4_s0109_8e50& pivotA, const hkVector4_s0109_8e50& pivotB,
                     const hkConstraintQueryIn_s0109_8e50& in, void* out);                    // 0x010ab2d0
class hkBallAndSocketConstraintData
{
public:
    virtual void v00();                                                          // 0
    virtual void v04();                                                          // 1
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_8e50& in, void* out);        // 0x01099330
    hkVector4_s0109_8e50 m_pivotA;   // +0x10
    hkVector4_s0109_8e50 m_pivotB;   // +0x20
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

// @ 0x01099330
void hkBallAndSocketConstraintData::buildJacobian(const hkConstraintQueryIn_s0109_8e50& in, void* out)
{
    const hkTransform_s0109_8e50* transformA = in.m_bodyA;
    const hkTransform_s0109_8e50* transformB = in.m_bodyB;

    hkVector4_s0109_8e50 pivotAWorld;
    pivotAWorld.x = m_pivotA.x * transformA->m_rotation[0].x
                  + m_pivotA.y * transformA->m_rotation[1].x
                  + m_pivotA.z * transformA->m_rotation[2].x + transformA->m_translation.x;
    pivotAWorld.y = m_pivotA.x * transformA->m_rotation[0].y
                  + m_pivotA.y * transformA->m_rotation[1].y
                  + m_pivotA.z * transformA->m_rotation[2].y + transformA->m_translation.y;
    pivotAWorld.z = m_pivotA.x * transformA->m_rotation[0].z
                  + m_pivotA.y * transformA->m_rotation[1].z
                  + m_pivotA.z * transformA->m_rotation[2].z + transformA->m_translation.z;
    pivotAWorld.w = 0.0f;

    hkVector4_s0109_8e50 pivotBWorld;
    pivotBWorld.x = m_pivotB.x * transformB->m_rotation[0].x
                  + m_pivotB.y * transformB->m_rotation[1].x
                  + m_pivotB.z * transformB->m_rotation[2].x + transformB->m_translation.x;
    pivotBWorld.y = m_pivotB.x * transformB->m_rotation[0].y
                  + m_pivotB.y * transformB->m_rotation[1].y
                  + m_pivotB.z * transformB->m_rotation[2].y + transformB->m_translation.y;
    pivotBWorld.z = m_pivotB.x * transformB->m_rotation[0].z
                  + m_pivotB.y * transformB->m_rotation[1].z
                  + m_pivotB.z * transformB->m_rotation[2].z + transformB->m_translation.z;
    pivotBWorld.w = 0.0f;

    hkBeginConstraints(in, out, in.m_source, 8);
    hkAddConstraint(pivotAWorld, pivotBWorld, in, out);
}
