// src/game/Havok/hkPulleyConstraintData.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkPulleyConstraintData).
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
typedef unsigned char  byte;
typedef unsigned short ushort;
typedef unsigned int   uint;
class hkBool_s0109_1a60 {
public:
    char m_bool;
    hkBool_s0109_1a60(bool b) : m_bool((char)b) {}
};
class hkConstraintQueryIn;
class hkConstraintQueryOut;
extern void hkBeginConstraints(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out, int n, int size);   // FUN_010aa080
class hkPulleyConstraintData {
public:
    hkBool_s0109_1a60 isValid() const;
    void buildJacobian(const hkConstraintQueryIn &in,
                       hkConstraintQueryOut &out) const;
};
struct __declspec(align(16)) PulleyJacobianData {
    float posA[4];      // +0x00  transformed pivot A (w = 0)
    float posB[4];      // +0x10  transformed pivot B (w = 0)
    int   p[4];         // +0x20  this+0x40 .. this+0x4c
    int   q[4];         // +0x30  this+0x50 .. this+0x5c
    float f0;           // +0x40  this+0x0c
    float f1;           // +0x44  this+0x10
};
extern void hkPulleyConstraintBuildJacobian(const PulleyJacobianData *d,
                                            const hkConstraintQueryIn &in,
                                            hkConstraintQueryOut &out);
struct hkRefCountedObject {
    virtual void __deleteThis(int flag) = 0;   // vtable slot 0
    ushort m_memSizeAndFlags;                  // +4
    ushort m_referenceCount;                   // +6
};
class hkMemory {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void deallocate(void *p, uint size, int align) = 0;   // +0x14
};
extern hkMemory *g_hkMemory;                   // 0x016e4178
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
struct hkConstraintAtomBase {
    void *scalarDeletingDtor(byte flags);
};
class hkPrismaticConstraintData {
public:
    hkBool_s0109_1a60 isValid() const;
};
extern "C" double __cdecl fabs(double);
inline float Fabs(float x) { return (float)fabs(x); }
class hkRelativeOrientationConstraintData {
public:
    virtual void buildJacobian(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out) const;
};
struct hkQuaternion_s0109_1a60 {
    float x, y, z, w;
    void set(const void *rotation);                            // FUN_01082490
    void setMul(const hkQuaternion_s0109_1a60 &a, const hkQuaternion_s0109_1a60 &b); // FUN_01082210
};
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
extern void hk1dAngularBilateralJacobian(const float *axis,
                                         const hkConstraintQueryIn &in,
                                         hkConstraintQueryOut &out);   // FUN_010aa1e0
// ---- items of slice s01091a60 end

// @ 0x01091ff0
hkBool_s0109_1a60 hkPulleyConstraintData::isValid() const
{
    if (*(const float *)((const char *)this + 0xc) <= 0.0f ||
        *(const float *)((const char *)this + 0x10) <= 0.0f) {
        return hkBool_s0109_1a60(false);
    }
    return hkBool_s0109_1a60(true);
}

// @ 0x01092090
void hkPulleyConstraintData::buildJacobian(const hkConstraintQueryIn &in, hkConstraintQueryOut &out) const
{
    const char *c = (const char *)this;
    hkBeginConstraints(in, out, *(const int *)((const char *)&in + 0x44), 8);

    const float *mA = *(const float **)((const char *)&in + 0x30);
    const float *mB = *(const float **)((const char *)&in + 0x34);
    float x, y, z;

    PulleyJacobianData d;
    x = *(const float *)(c + 0x20);
    y = *(const float *)(c + 0x24);
    z = *(const float *)(c + 0x28);
    d.posA[0] = x * mA[0] + (y * mA[4] + z * mA[8]) + mA[0xc];
    d.posA[1] = x * mA[1] + (y * mA[5] + z * mA[9]) + mA[0xd];
    d.posA[2] = x * mA[2] + (y * mA[6] + z * mA[10]) + mA[0xe];
    d.posA[3] = 0.0f;
    x = *(const float *)(c + 0x30);
    y = *(const float *)(c + 0x34);
    z = *(const float *)(c + 0x38);
    d.posB[0] = x * mB[0] + (y * mB[4] + z * mB[8]) + mB[0xc];
    d.posB[1] = x * mB[1] + (y * mB[5] + z * mB[9]) + mB[0xd];
    d.posB[2] = x * mB[2] + (y * mB[6] + z * mB[10]) + mB[0xe];
    d.posB[3] = 0.0f;
    d.p[0] = *(const int *)(c + 0x40);
    d.p[1] = *(const int *)(c + 0x44);
    d.p[2] = *(const int *)(c + 0x48);
    d.p[3] = *(const int *)(c + 0x4c);
    d.q[0] = *(const int *)(c + 0x50);
    d.q[1] = *(const int *)(c + 0x54);
    d.q[2] = *(const int *)(c + 0x58);
    d.q[3] = *(const int *)(c + 0x5c);
    d.f0 = *(const float *)(c + 0xc);
    d.f1 = *(const float *)(c + 0x10);
    hkPulleyConstraintBuildJacobian(&d, in, out);
}
