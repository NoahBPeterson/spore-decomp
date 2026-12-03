// src/game/Havok/hkKeyframedRigidMotion.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkKeyframedRigidMotion).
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
typedef unsigned int   uint;
struct __declspec(align(16)) PulleyJacobianData {
    float posA[4];      // +0x00  transformed pivot A (w = 0)
    float posB[4];      // +0x10  transformed pivot B (w = 0)
    int   p[4];         // +0x20  this+0x40 .. this+0x4c
    int   q[4];         // +0x30  this+0x50 .. this+0x5c
    float f0;           // +0x40  this+0x0c
    float f1;           // +0x44  this+0x10
};
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
class __declspec(align(16)) hkVector4_s0109_2e10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_2e10& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0109_4510
{
public:
	float x, y, z, w;
	float& operator[](int i) { return (&x)[i]; }
	const float& operator[](int i) const { return (&x)[i]; }

	void setTransformedPos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);          // 0x01081360
	void setTransformedInversePos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);   // 0x010813d0
	void setRotatedDir(const struct hkRotation_s0109_4510& r, const hkVector4_s0109_4510& v);               // 0x010814a0
};
class hkMatrix3_s0109_4510
{
public:
	hkVector4_s0109_4510 m_col[3];
};
class hkRotation_s0109_4510 : public hkMatrix3_s0109_4510 {};
class hkTransform_s0109_4510
{ public:
	hkRotation_s0109_4510 m_rotation;     // +0x00
	hkVector4_s0109_4510 m_translation;   // +0x30
	void setMul(const hkTransform_s0109_4510& a, const hkTransform_s0109_4510& b);   // 0x01080ef0
};
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_hkMemoryInstance;                   // 0x016e4178
extern const float DAT_01485720;                   // 1.0f
extern void* g_hkKeyframedRigidMotionVtbl;         // 0x014a1c08
extern const float DAT_01471064;      // 0.5f
extern const float DAT_013ec4b4;      // 0.9f
extern const float DAT_0149e068;      // 0.4052847f
extern const float DAT_0149e064;      // 0.822948f
extern const float DAT_0149e060;      // 0.130529f
extern const float DAT_0149e05c;      // 0.044408f
extern const float DAT_014a1c00;      // 3.1415927f
class hkVector4_s0109_5320 { public:
    float x, y, z, w;
};
void  hkMemCpy(void* dst, const void* src, uint n);// 0x0107f440 hkString::memCpy
extern const hkVector4_s0109_5320 DAT_016e42d0;
extern const hkVector4_s0109_5320 DAT_015b9b50;
void  hkRigidMotionCtor(void* self, const hkVector4_s0109_5320* pos, const void* rot); // 0x01088500
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
struct hkRigidMotionCtorThunk {
    void init(const hkVector4_s0109_5320* pos, const void* rot);   // 0x01088500, __thiscall, callee pops 8
    void* vftable;                      // +0x00
    char pad0[0xf4 - 8];
    void* m_savedMotion;                // +0xf0 (hkKeyframedRigidMotion::m_savedMotion)
};
inline float SqrtF(float f) { return sqrtf(f); }
struct hkKeyframedRigidMotion {
    char pad0[0x60];
    hkVector4_s0109_5320 v60;              // +0x60
    char pad1[0xc0 - 0x70];
    unsigned int mC0;           // +0xc0
    unsigned int mC4;           // +0xc4
    char pad2[0xd0 - 0xc8];
    hkVector4_s0109_5320 vD0;              // +0xd0
    hkVector4_s0109_5320 vE0;              // +0xe0
    void* mpF0;                 // +0xf0

    hkKeyframedRigidMotion(const hkVector4_s0109_5320& pos, const void* rot);  // 0x01095b60
    void* applyForcesAndBuildAccumulator(const void* step, void* acc); // 0x01095be0
    void* clone();                                                   // 0x01095ca0
    const void* applyAccumulator(const void* step, const void* acc);  // 0x01095d80
};
void hkQuatSetMul(void* out, const void* a, const void* b);  // 0x01082210 ?setMul@hkQuaternion@@QAEXABV1@0@Z
void hkQuatNormalize(void* q);                                // 0x010821a0 ?normalize@hkQuaternion@@QAEXXZ
void hkRotationSet(void* rot, const void* q);                 // 0x010824a0 ?set@hkRotation@@QAEXABVhkQuaternion@@@Z
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int16_t hkInt16;
typedef uint16_t hkUint16;
typedef uint32_t hkUint32;
class __declspec(align(16)) hkVector4_s0109_60e0
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_60e0& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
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
class hkTransform_s0109_60e0
{
public:
	hkRotation_s0109_60e0 m_rotation;     // +0x00
	hkVector4_s0109_60e0 m_translation;   // +0x30
};
class hkStepInfo_s0109_60e0
{ public:
	float m_startTime;         // +0x00
	float m_endTime;           // +0x04
	float m_deltaTime;         // +0x08
	float m_invDeltaTime;      // +0x0c
};
__forceinline void setRotatedDir(hkVector4_s0109_60e0& d, const hkRotation_s0109_60e0& r, const hkVector4_s0109_60e0& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
	d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
	d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
	d.w = 0.0f;
}
class hkSweptTransform                          // 0x50 bytes
{ public:
	hkVector4_s0109_60e0 m_centerOfMass0;                  // +0x00
	hkVector4_s0109_60e0 m_centerOfMass1;                  // +0x10
	hkQuaternion_s0109_60e0 m_rotation0;                   // +0x20
	hkQuaternion_s0109_60e0 m_rotation1;                   // +0x30
	hkVector4_s0109_60e0 m_centerOfMassLocal;              // +0x40
};
class hkMotionState                             // 0xb0 bytes
{ public:
	hkTransform_s0109_60e0 m_transform;                    // +0x00
	hkSweptTransform m_sweptTransform;          // +0x40
	hkVector4_s0109_60e0 m_deltaAngle;                     // +0x90
	float m_objectRadius;                       // +0xa0
	float m_maxLinearVelocity;                  // +0xa4
	float m_maxAngularVelocity;                 // +0xa8
	hkUint16 m_deactivationClass;               // +0xac
	hkUint16 m_deactivationCounter;             // +0xae
};
class hkReferencedObject_s0109_60e0
{
public:
	virtual ~hkReferencedObject_s0109_60e0();
	hkInt16 m_memSizeAndFlags;                  // +0x04
	hkInt16 m_referenceCount;                   // +0x06
};
class hkVelocityAccumulator;
class hkMotion_s0109_60e0 : public hkReferencedObject_s0109_60e0
{
public:
	virtual int getType() const;                                                              // 2
	virtual void step(const hkStepInfo_s0109_60e0& stepInfo);                                            // 3
	virtual void applyForcesAndStep(const hkStepInfo_s0109_60e0& stepInfo, const hkVector4_s0109_60e0& delta);      // 4
	virtual void* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_60e0& stepInfo, hkVelocityAccumulator* acc);   // 5
	virtual void motionSlot6();                                                               // 6
	virtual void motionSlot7();                                                               // 7
	virtual hkMotion_s0109_60e0* clone() const;                                                          // 8
	virtual void setMass(float m);                                                            // 9
	virtual void setMassInv(float mInv);                                                      // 10
	virtual void getInertiaLocal(hkMatrix3_s0109_60e0& out) const;                                       // 11
	virtual void getInertiaWorld(hkMatrix3_s0109_60e0& out) const;                                       // 12
	virtual void setInertiaLocal(const hkMatrix3_s0109_60e0& inertia);                                   // 13
	virtual void setInertiaInvLocal(const hkMatrix3_s0109_60e0& inertia);                                // 14
	virtual void getInertiaInvLocal(hkMatrix3_s0109_60e0& out) const;                                    // 15
	virtual void getInertiaInvWorld(hkMatrix3_s0109_60e0& out) const;                                    // 16
	virtual void setCenterOfMassInLocal(const hkVector4_s0109_60e0& com);                                // 17
	virtual void setPosition(const hkVector4_s0109_60e0& position);                                      // 18
	virtual void setRotation(const hkQuaternion_s0109_60e0& rotation);                                   // 19
	virtual void setPositionAndRotation(const hkVector4_s0109_60e0& position, const hkQuaternion_s0109_60e0& rotation);   // 20
	virtual void setTransform(const hkTransform_s0109_60e0& transform);                                   // 21
	virtual void setLinearVelocity(const hkVector4_s0109_60e0& v);                                       // 22
	virtual void setAngularVelocity(const hkVector4_s0109_60e0& v);                                      // 23
	virtual void applyLinearImpulse(const hkVector4_s0109_60e0& impulse);                                // 24
	virtual void applyPointImpulse(const hkVector4_s0109_60e0& impulse, const hkVector4_s0109_60e0& point);          // 25
	virtual void applyAngularImpulse(const hkVector4_s0109_60e0& impulse);                               // 26
	virtual void motionSlot27();                                                              // 27
	virtual void motionSlot28();                                                              // 28
	virtual void motionSlot29();                                                              // 29
	virtual void getMotionStateAndVelocities(hkMotion_s0109_60e0* out);                                   // 30
	int m_solverData;                                                                          // +0x08
};
class hkRigidMotion : public hkMotion_s0109_60e0
{
public:
	hkRigidMotion(const hkVector4_s0109_60e0& position, const hkQuaternion_s0109_60e0& rotation);                   // 0x01088500
	hkMotionState m_motionState;      // +0x10
	float m_massInv;                  // +0xc0
	float m_particleMinInertiaDiagInv;// +0xc4
	float m_linearDamping;            // +0xc8
	float m_angularDamping;           // +0xcc
	hkVector4_s0109_60e0 m_linearVelocity;       // +0xd0
	hkVector4_s0109_60e0 m_angularVelocity;      // +0xe0
};
class hkKeyframedRigidMotion_s0109_60e0 : public hkRigidMotion             // vtable 0x014A1C08, size 0x100
{
public:
	hkKeyframedRigidMotion_s0109_60e0(const hkVector4_s0109_60e0& position, const hkQuaternion_s0109_60e0& rotation);          // 0x01095B60
	virtual void applyForcesAndStep(const hkStepInfo_s0109_60e0& stepInfo, const hkVector4_s0109_60e0& delta);      // 0x010960E0
	hkMotion_s0109_60e0* m_savedMotion;                                  // +0xf0
	hkUint32 m_savedQualityTypeAndPad[3];                     // +0xf4..0xff
};
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
// ---- items of slice s01098e50 end

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // kernel32, IAT 0x013cc2dc
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);  // kernel32, IAT 0x013cc2d4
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

// @ 0x01095b60
hkKeyframedRigidMotion::hkKeyframedRigidMotion(const hkVector4_s0109_5320& pos, const void* rot)
{
    ((hkRigidMotionCtorThunk*)this)->init(&pos, rot);
    ((hkRigidMotionCtorThunk*)this)->m_savedMotion = 0;
    mC4 = 0;
    *(unsigned int*)(void*)&mC0 = 0;
    ((hkRigidMotionCtorThunk*)this)->vftable = (void*)g_14a1c08;
}

// @ 0x01095ba0
void* __stdcall AccumulatorClear(void* p)
{
    unsigned int* q = (unsigned int*)p;
    __declspec(align(16)) hkVector4_s0109_5320 zero;
    zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
    q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0;
    q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0;
    q[8] = 0; q[9] = 0; q[10] = 0; q[11] = 0;
    return q;
}

// @ 0x01095be0
void* hkKeyframedRigidMotion::applyForcesAndBuildAccumulator(const void* step, void* acc)
{
    unsigned char* a = (unsigned char*)acc;
    a[0] = 1;
    unsigned int* d = (unsigned int*)acc;
    d[0x0f] = 0; d[0x0e] = 0; d[0x0d] = 0; d[0x0c] = 0;

    const unsigned int* s = (const unsigned int*)this;
    d[0x10] = s[0x18]; d[0x11] = s[0x19]; d[0x12] = s[0x1a]; d[0x13] = s[0x1b];
    d[0x08] = s[0x38]; d[0x09] = s[0x39]; d[0x0a] = s[0x3a]; d[0x0b] = s[0x3b];
    d[0x04] = s[0x34]; d[0x05] = s[0x35]; d[0x06] = s[0x36]; d[0x07] = s[0x37];

    d[0x14] = 0; d[0x15] = 0; d[0x16] = 0; d[0x17] = 0;
    d[0x18] = 0; d[0x19] = 0; d[0x1a] = 0; d[0x1b] = 0;
    d[0x1c] = 0; d[0x1d] = 0; d[0x1e] = 0; d[0x1f] = 0;
    d[0x14] = 0x3f800000;
    d[0x19] = 0x3f800000;
    d[0x1e] = 0x3f800000;
    a[0xc] = 1;
    return a + 0x80;
}

// @ 0x01095ca0
void* hkKeyframedRigidMotion::clone()
{
    void* mem = *(void**)g_hkMemoryInstance;
    void* p = ((void*(*)(void*, unsigned int, int))(*(void***)mem)[4])(mem, 0x100, 0x2b);
    unsigned char* q = (unsigned char*)p;
    *(unsigned short*)(q + 4) = 0x100;
    hkRigidMotionCtor(p, &DAT_016e42d0, &DAT_015b9b50);
    *(void**)p = g_hkKeyframedRigidMotionVtbl;
    *(unsigned int*)(q + 0xf0) = 0;
    *(unsigned int*)(q + 0xc4) = 0;
    *(unsigned int*)(q + 0xc0) = 0;
    hkMemCpy(q + 8, (char*)this + 8, 0xf8);
    unsigned int* pf = (unsigned int*)(q + 0xf0);
    if (*pf) {
        void** vt = *(void***)pf;
        *pf = (unsigned int)((void*(*)(void*))vt[8])((void*)*pf);
    }
    return p;
}

// @ 0x01095d80
const void* hkKeyframedRigidMotion::applyAccumulator(const void* step, const void* acc)
{
    unsigned char* self = (unsigned char*)this;
    const unsigned char* st = (const unsigned char*)step;

    // Linear velocity clamping, then integrate position.
    *(float*)(self + 0x50) = *(float*)(self + 0x60);
    *(float*)(self + 0x54) = *(float*)(self + 0x64);
    *(float*)(self + 0x58) = *(float*)(self + 0x68);
    *(float*)(self + 0x5c) = *(float*)(self + 0x6c);
    *(float*)(self + 0x5c) = *(const float*)st;

    float vd2 = *(float*)(self + 0xd8) * *(float*)(self + 0xd8)
              + (*(float*)(self + 0xd4) * *(float*)(self + 0xd4)
              + *(float*)(self + 0xd0) * *(float*)(self + 0xd0));
    if (*(float*)(self + 0xa4) * *(float*)(self + 0xa4) < vd2) {
        float s = *(float*)(self + 0xa4) / SqrtF(vd2);
        *(float*)(self + 0xd0) = s * *(float*)(self + 0xd0);
        *(float*)(self + 0xd4) = s * *(float*)(self + 0xd4);
        *(float*)(self + 0xd8) = s * *(float*)(self + 0xd8);
        *(float*)(self + 0xdc) = s * *(float*)(self + 0xdc);
    }

    float dt = *(const float*)(st + 8);
    *(float*)(self + 0x60) = dt * *(float*)(self + 0xd0) + *(float*)(self + 0x60);
    *(float*)(self + 0x64) = dt * *(float*)(self + 0xd4) + *(float*)(self + 0x64);
    *(float*)(self + 0x68) = dt * *(float*)(self + 0xd8) + *(float*)(self + 0x68);
    *(float*)(self + 0x6c) = dt * *(float*)(self + 0xdc) + *(float*)(self + 0x6c);
    *(float*)(self + 0x6c) = *(const float*)(st + 0xc);

    // Save the incoming rotation, then build the half-angle delta rotation.
    float qa[4];
    qa[0] = *(float*)(self + 0x80);
    qa[1] = *(float*)(self + 0x84);
    qa[2] = *(float*)(self + 0x88);
    qa[3] = *(float*)(self + 0x8c);
    *(float*)(self + 0x70) = qa[0];
    *(float*)(self + 0x74) = qa[1];
    *(float*)(self + 0x78) = qa[2];
    *(float*)(self + 0x7c) = qa[3];

    float half = dt * DAT_01471064;
    float dw = half * *(float*)(self + 0xe0);
    float dx = half * *(float*)(self + 0xe4);
    float dy = half * *(float*)(self + 0xe8);
    float dz = half * *(float*)(self + 0xec);

    float ang2 = (dw * dw + dx * dx + dy * dy) * DAT_0149e068;

    float lim = *(float*)(self + 0xb8) * dt;
    if (lim > DAT_013ec4b4)
        lim = DAT_013ec4b4;
    float lim2 = lim * lim;
    if (ang2 > lim2) {
        float s = lim / SqrtF(ang2);
        *(float*)(self + 0xe0) = s * *(float*)(self + 0xe0);
        *(float*)(self + 0xe4) = s * *(float*)(self + 0xe4);
        *(float*)(self + 0xe8) = s * *(float*)(self + 0xe8);
        *(float*)(self + 0xec) = s * *(float*)(self + 0xec);
        dw *= s; dx *= s; dy *= s; dz *= s;
        ang2 = lim2;
    }

    float w = ((DAT_01485720 - ang2 * DAT_0149e064) - (ang2 * ang2) * DAT_0149e060)
            - ((ang2 * ang2) * ang2) * DAT_0149e05c;

    float qb[4];
    qb[0] = dw; qb[1] = dx; qb[2] = dy; qb[3] = dz;
    hkQuatSetMul(qb, qa, qb);
    hkQuatNormalize(qb);

    *(float*)(self + 0x90) = qb[0] + qb[0];
    *(float*)(self + 0x94) = qb[1] + qb[1];
    *(float*)(self + 0x98) = qb[2] + qb[2];
    *(float*)(self + 0x9c) = qb[3] + qb[3];
    *(float*)(self + 0x9c) = SqrtF(ang2) * DAT_014a1c00;

    *(float*)(self + 0x80) = qa[0];
    *(float*)(self + 0x84) = qa[1];
    *(float*)(self + 0x88) = qa[2];
    *(float*)(self + 0x8c) = qa[3];
    hkRotationSet(self + 0x80, qb);

    float r1 = *(float*)(self + 0x90);
    float r2 = *(float*)(self + 0x94);
    float r3 = *(float*)(self + 0x98);
    *(float*)(self + 0x40) = *(float*)(self + 0x60)
        - (r1 * *(float*)(self + 0x10) + (r2 * *(float*)(self + 0x20) + r3 * *(float*)(self + 0x30)));
    *(float*)(self + 0x44) = *(float*)(self + 0x64)
        - (r1 * *(float*)(self + 0x14) + (r2 * *(float*)(self + 0x24) + r3 * *(float*)(self + 0x34)));
    *(float*)(self + 0x48) = *(float*)(self + 0x68)
        - (r1 * *(float*)(self + 0x18) + (r2 * *(float*)(self + 0x28) + r3 * *(float*)(self + 0x38)));
    *(float*)(self + 0x4c) = *(float*)(self + 0x6c);

    return (const unsigned char*)acc + 0x80;
}

// @ 0x010960e0
void hkKeyframedRigidMotion_s0109_60e0::applyForcesAndStep(const hkStepInfo_s0109_60e0& stepInfo, const hkVector4_s0109_60e0& delta)
{
	hkMotionState& ms = m_motionState;

	// previous centre of mass <- current one, stamped with the half-step time
	ms.m_sweptTransform.m_centerOfMass0 = ms.m_sweptTransform.m_centerOfMass1;
	ms.m_sweptTransform.m_centerOfMass0.w = stepInfo.m_startTime;

	// clamp the linear velocity to the motion's maximum
	float lv2 = m_linearVelocity.x * m_linearVelocity.x +
	            m_linearVelocity.y * m_linearVelocity.y +
	            m_linearVelocity.z * m_linearVelocity.z;
	if (lv2 > ms.m_maxLinearVelocity * ms.m_maxLinearVelocity)
	{
		float s = ms.m_maxLinearVelocity / (float)sqrt((double)lv2);
		m_linearVelocity.x = s * m_linearVelocity.x;
		m_linearVelocity.y = s * m_linearVelocity.y;
		m_linearVelocity.z = s * m_linearVelocity.z;
		m_linearVelocity.w = s * m_linearVelocity.w;
	}

	// integrate the centre of mass
	float dt = stepInfo.m_deltaTime;
	ms.m_sweptTransform.m_centerOfMass1.x = dt * m_linearVelocity.x + ms.m_sweptTransform.m_centerOfMass1.x;
	ms.m_sweptTransform.m_centerOfMass1.y = dt * m_linearVelocity.y + ms.m_sweptTransform.m_centerOfMass1.y;
	ms.m_sweptTransform.m_centerOfMass1.z = dt * m_linearVelocity.z + ms.m_sweptTransform.m_centerOfMass1.z;
	ms.m_sweptTransform.m_centerOfMass1.w = dt * m_linearVelocity.w + ms.m_sweptTransform.m_centerOfMass1.w;
	ms.m_sweptTransform.m_centerOfMass1.w = stepInfo.m_invDeltaTime;

	// the motion's rotation becomes the old swept rotation, and the half-angle delta quaternion is built
	// from the angular velocity: q = (0.5 * dt * w, 1) * rotation, normalized, then expanded to an
	// axis/angle pair.
	hkQuaternion_s0109_60e0 rotation = ms.m_sweptTransform.m_rotation1;
	ms.m_sweptTransform.m_rotation0 = rotation;

	float halfDelta = dt * 0.5f;
	hkQuaternion_s0109_60e0 deltaQ;
	deltaQ.x = halfDelta * m_angularVelocity.x;
	deltaQ.y = halfDelta * m_angularVelocity.y;
	deltaQ.z = halfDelta * m_angularVelocity.z;

	float angleSq = (deltaQ.x * deltaQ.x + deltaQ.y * deltaQ.y + deltaQ.z * deltaQ.z) * 0.4052847f;
	float maxAngle = ms.m_maxAngularVelocity * dt;
	if (0.9f < maxAngle)
		maxAngle = 0.9f;
	float maxAngleSq = maxAngle * maxAngle;
	if (angleSq > maxAngleSq)
	{
		float s = maxAngle / (float)sqrt((double)angleSq);
		m_angularVelocity.x = s * m_angularVelocity.x;
		m_angularVelocity.y = s * m_angularVelocity.y;
		m_angularVelocity.z = s * m_angularVelocity.z;
		m_angularVelocity.w = s * m_angularVelocity.w;
		deltaQ.x = deltaQ.x * s;
		deltaQ.y = deltaQ.y * s;
		deltaQ.z = deltaQ.z * s;
		angleSq = maxAngleSq;
	}
	deltaQ.w = ((1.0f - angleSq * 0.822948f) - (angleSq * angleSq) * 0.130529f)
	         - ((angleSq * angleSq) * angleSq) * 0.044408f;

	rotation.setMul(deltaQ, rotation);
	rotation.normalize();

	ms.m_deltaAngle.x = deltaQ.x + deltaQ.x;
	ms.m_deltaAngle.y = deltaQ.y + deltaQ.y;
	ms.m_deltaAngle.z = deltaQ.z + deltaQ.z;
	ms.m_deltaAngle.w = deltaQ.w + deltaQ.w;
	ms.m_deltaAngle.w = (float)sqrt((double)angleSq) * 3.1415927f;

	ms.m_sweptTransform.m_rotation1 = rotation;
	ms.m_transform.m_rotation.set(ms.m_sweptTransform.m_rotation1);

	// rebuild the transform translation from the centre of mass and the local centre of mass offset
	hkVector4_s0109_60e0 rcom;
	setRotatedDir(rcom, ms.m_transform.m_rotation, ms.m_sweptTransform.m_centerOfMassLocal);
	ms.m_transform.m_translation.x = ms.m_sweptTransform.m_centerOfMass1.x - rcom.x;
	ms.m_transform.m_translation.y = ms.m_sweptTransform.m_centerOfMass1.y - rcom.y;
	ms.m_transform.m_translation.z = ms.m_sweptTransform.m_centerOfMass1.z - rcom.z;
	ms.m_transform.m_translation.w = ms.m_sweptTransform.m_centerOfMass1.w;
}
