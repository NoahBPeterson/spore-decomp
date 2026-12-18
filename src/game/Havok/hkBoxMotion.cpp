// src/game/Havok/hkBoxMotion.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkBoxMotion).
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
class hkQuaternion_s0108_2350;
struct hkRotation_s0108_2350 {  // defined in Havok/hkRotation.cpp
    void set(hkQuaternion_s0108_2350 const&);  // 0x010824a0
};

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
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
typedef uint8_t  hkUint8;
class hkTransform_s0109_8200;
class hkVector4_s0109_8200
{ public:
    float x, y, z, w;
    void setMul(const hkVector4_s0109_8200& a, const hkVector4_s0109_8200& b);               // quaternion product (0x01082210)
    void normalize();                                                  // 0x010821a0
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
typedef hkVector4_s0109_8200 hkQuaternion;
class hkRotation_s0109_8200                                                   // 0x30 bytes
{
public:
    hkVector4_s0109_8200 m_col[3];
    void set(const hkQuaternion& q);                               // 0x010824a0
    void setTranspose(const hkRotation_s0109_8200& r);                        // 0x01081550
};
class hkMatrix3_s0109_8200                                                    // 0x30 bytes: three 16-byte columns
{
public:
    float m_el[12];
    void setMulInverse(const hkMatrix3_s0109_8200& a, const hkRotation_s0109_8200& b);   // 0x01081f20
    void changeBasis(const hkRotation_s0109_8200& r);                         // 0x01082130
};
class hkTransform_s0109_8200
{ public:
    hkVector4_s0109_8200 m_rotation[3];      // +0x00..0x2f (columns)
    hkVector4_s0109_8200 m_translation;      // +0x30
};
class hkStepInfo_s0109_8200
{ public:
    float m_startTime;      // +0x00
    float m_endTime;        // +0x04
    float m_deltaTime;      // +0x08
    float m_invDeltaTime;   // +0x0c
};
class hkReferencedObject_s0109_8200
{
public:
    virtual ~hkReferencedObject_s0109_8200();                        // 0
    virtual void calcStatistics(void* c) const;           // 1
    hkInt16 m_memSizeAndFlags;                            // +0x04
    hkInt16 m_referenceCount;                             // +0x06
};
class hkSweptTransform_s0109_8200
{ public:
    hkVector4_s0109_8200 m_centerOfMass0;      // +0x00
    hkVector4_s0109_8200 m_centerOfMass1;      // +0x10
    hkQuaternion m_rotation0;       // +0x20
    hkQuaternion m_rotation1;       // +0x30
    hkVector4_s0109_8200 m_centerOfMassLocal;  // +0x40
};
class hkMotionState_s0109_8200
{ public:
    hkTransform_s0109_8200     m_transform;          // +0x00
    hkSweptTransform_s0109_8200 m_sweptTransform;    // +0x40
    hkVector4_s0109_8200       m_deltaAngle;         // +0x90
    float           m_objectRadius;       // +0xa0
    float           m_maxLinearVelocity;  // +0xa4
    float           m_maxAngularVelocity; // +0xa8
    hkUint16        m_deactivationClass;  // +0xac
    hkUint16        m_deactivationCounter;// +0xae
};
class hkVelocityAccumulator_s0109_8200                       // 0x90 bytes (the accumulator tail runs past 0x80)
{
public:
    hkUint8   m_type;                  // +0x00
    hkUint8   m_pad01[3];              // +0x01
    hkUint32  m_deactivationCounter;   // +0x04
    hkUint32  m_deactivationClass;     // +0x08
    hkUint8   m_flag0c;                // +0x0c
    hkUint8   m_pad0d[3];              // +0x0d
    hkVector4_s0109_8200 m_linearVelocity;   // +0x10
    hkVector4_s0109_8200 m_angularVelocity;  // +0x20
    hkVector4_s0109_8200 m_deltaPosition;    // +0x30
    hkVector4_s0109_8200 m_linearVelocity2;  // +0x40
    hkVector4_s0109_8200 m_angularVelocity2; // +0x50
    hkVector4_s0109_8200 m_deltaPosition2;   // +0x60
    hkVector4_s0109_8200 m_pad70;            // +0x70
};
class hkMemory_s0109_8200
{
public:
    virtual void* allocate(int nbytes, int cl);                       // 0
    virtual void  deallocate(void* p);                                // 1
    virtual void* alignedAllocate(int alignment, int nbytes, int cl); // 2
    virtual void  alignedDeallocate(void* p);                         // 3
    virtual void* allocateChunk(int nbytes, int cl);                  // 4
    virtual void  deallocateChunk(void* p, int nbytes, int cl);       // 5
    static hkMemory_s0109_8200* s_instance;                                      // 0x016e4178
};
hkMemory_s0109_8200* hkMemory_s0109_8200::s_instance;
extern "C" hkVector4_s0109_8200 hkVector4_zero;              // 0x016e42d0 (created by the hkBoxMotion ctor call)
extern "C" hkQuaternion g_hkQuaternionIdentity;    // 0x015b9b50
class hkString
{
public:
    static void memCpy(void* dst, const void* src, int size);   // 0x0107f440
};
static inline float hkFloorZero(float v) { return v < 0.0f ? 0.0f : v; }
class hkMotion_s0109_8200 : public hkReferencedObject_s0109_8200
{
public:
    virtual int  getType() const;                                             // 2
    virtual void step(const hkStepInfo_s0109_8200& stepInfo);                            // 3
    virtual void applyForcesAndStep(const hkStepInfo_s0109_8200& s, const hkVector4_s0109_8200& d);// 4
    virtual hkVelocityAccumulator_s0109_8200* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_8200& stepInfo,
                                                                  hkVelocityAccumulator_s0109_8200* acc);  // 5
    virtual const hkVelocityAccumulator_s0109_8200* applyAccumulator(const hkStepInfo_s0109_8200& stepInfo,
                                                          const hkVelocityAccumulator_s0109_8200* acc);    // 6
    virtual void v7();                                                        // 7
    virtual hkMotion_s0109_8200* clone() const;                                          // 8
    virtual void setMass(float m);                                            // 9
    virtual void setMassInv(float mInv);                                      // 10
    virtual void getInertiaLocal(hkMatrix3_s0109_8200& out) const;                       // 11
    virtual void getInertiaWorld(hkMatrix3_s0109_8200& out) const;                       // 12
    virtual void setInertiaLocal(const hkMatrix3_s0109_8200& m);                         // 13
    virtual void setInertiaInvLocal(const hkMatrix3_s0109_8200& m);                      // 14
    virtual void getInertiaInvLocal(hkMatrix3_s0109_8200& out) const;                    // 15
    virtual void getInertiaInvWorld(hkMatrix3_s0109_8200& out) const;                    // 16
    virtual void getPosition(hkVector4_s0109_8200& out) const;                           // 17  0x010882b0
    virtual void getRotation(hkQuaternion& out) const;                        // 18  0x010882d0
    virtual void getTransform(hkTransform_s0109_8200& out) const;                        // 19  0x010882f0
    virtual void setPositionAndRotation(const hkVector4_s0109_8200& p, const hkQuaternion& q);   // 20  0x01088310
    virtual void setTransform(const hkTransform_s0109_8200& t);                          // 21  0x01088330
    virtual void setLinearVelocity(const hkVector4_s0109_8200& v);                       // 22  0x01088360
    virtual void setAngularVelocity(const hkVector4_s0109_8200& v);                      // 23  0x01088390
    virtual void applyLinearImpulse(const hkVector4_s0109_8200& imp);                    // 24  0x010883c0
    virtual void applyPointImpulse(const hkVector4_s0109_8200& imp, const hkVector4_s0109_8200& p); // 25
    virtual void applyAngularImpulse(const hkVector4_s0109_8200& imp);                   // 26
    virtual void applyForce(float deltaTime, const hkVector4_s0109_8200& force, const hkVector4_s0109_8200& p);  // 27
    virtual void applyForce(float deltaTime, const hkVector4_s0109_8200& force);         // 28
    hkInt32 m_solverData;                                                     // +0x08
};
class hkRigidMotion_s0109_8200 : public hkMotion_s0109_8200
{
public:
    hkRigidMotion_s0109_8200(const hkVector4_s0109_8200& position, const hkQuaternion& rotation);   // 0x01088500
    hkUint32  m_pad0c;                    // +0x0c (hkMotionState is 16-aligned)
    hkMotionState_s0109_8200 m_motionState;          // +0x10
    float     m_massInv;                  // +0xc0
    float     m_particleMinInertiaDiagInv;// +0xc4
    float     m_linearDamping;            // +0xc8
    float     m_angularDamping;           // +0xcc
    hkVector4_s0109_8200 m_linearVelocity;           // +0xd0
    hkVector4_s0109_8200 m_angularVelocity;          // +0xe0
};
class hkBoxMotion : public hkRigidMotion_s0109_8200
{
public:
    hkBoxMotion(const hkVector4_s0109_8200& position, const hkQuaternion& rotation);   // 0x01098140

    virtual void getInertiaLocal(hkMatrix3_s0109_8200& out) const;                     // 11  0x01098190
    virtual void getInertiaWorld(hkMatrix3_s0109_8200& out) const;                     // 12  0x01098390
    virtual void setMass(float m);                                          // 9   0x01098120
    virtual void setMassInv(float mInv);                                    // 10  0x01098410
    virtual void setInertiaLocal(const hkMatrix3_s0109_8200& m);                       // 13  0x01098200
    virtual void setInertiaInvLocal(const hkMatrix3_s0109_8200& m);                    // 14  0x010982b0
    virtual void getInertiaInvLocal(hkMatrix3_s0109_8200& out) const;                  // 15  0x01098250
    virtual void getInertiaInvWorld(hkMatrix3_s0109_8200& out) const;                  // 16  0x010982e0
    virtual void applyPointImpulse(const hkVector4_s0109_8200& imp, const hkVector4_s0109_8200& p);   // 25  0x010985b0
    virtual void applyAngularImpulse(const hkVector4_s0109_8200& imp);                 // 26  0x01098720
    virtual void applyForce(float deltaTime, const hkVector4_s0109_8200& force);       // 27  0x01098430
    virtual void applyForce(float deltaTime, const hkVector4_s0109_8200& force, const hkVector4_s0109_8200& p);  // 28  0x010984c0
    virtual hkMotion_s0109_8200* clone() const;                                        // 8   0x01098510
    virtual void applyForcesAndStep(const hkStepInfo_s0109_8200& s, const hkVector4_s0109_8200& d);   // 4  0x01098810
    virtual hkVelocityAccumulator_s0109_8200* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_8200& stepInfo,
                                                                  hkVelocityAccumulator_s0109_8200* acc);  // 5  0x01098c50

    hkVector4_s0109_8200 m_inertiaAndMassInv;        // +0xf0
};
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
};
typedef hkVector4_s0109_8e50 hkQuaternion_s0109_8e50;
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
class hkReferencedObject_s0109_8e50
{
public:
    virtual ~hkReferencedObject_s0109_8e50();                       // 0
    virtual void calcStatistics(void* c) const;          // 1
    hkInt16 m_memSizeAndFlags;                           // +0x04
    hkInt16 m_referenceCount;                            // +0x06
};
class hkSweptTransform_s0109_8e50
{ public:
    hkVector4_s0109_8e50 m_centerOfMass0;      // +0x00
    hkVector4_s0109_8e50 m_centerOfMass1;      // +0x10
    hkQuaternion_s0109_8e50 m_rotation0;       // +0x20
    hkQuaternion_s0109_8e50 m_rotation1;       // +0x30
    hkVector4_s0109_8e50 m_centerOfMassLocal;  // +0x40
};
class hkMotionState_s0109_8e50
{ public:
    hkTransform_s0109_8e50     m_transform;          // +0x00
    hkSweptTransform_s0109_8e50 m_sweptTransform;    // +0x40
    hkVector4_s0109_8e50       m_deltaAngle;         // +0x90
    float           m_objectRadius;       // +0xa0
    float           m_maxLinearVelocity;  // +0xa4
    float           m_maxAngularVelocity; // +0xa8
    hkUint16        m_deactivationClass;  // +0xac
    hkUint16        m_deactivationCounter;// +0xae
};
class hkStepInfo_s0109_8e50
{ public:
    float m_startTime;     // +0x00
    float m_endTime;       // +0x04
    float m_deltaTime;     // +0x08
    float m_invDeltaTime;  // +0x0c
    hkStepInfo_s0109_8e50(float startTime, float endTime);   // 0x01099430
};
class hkVelocityAccumulator_s0109_8e50                       // 0x80 bytes
{
public:
    hkUint8   m_type;             // +0x00
    hkUint8   m_pad01[3];         // +0x01
    hkInt16   m_deactivationClass;// +0x04
    hkUint8   m_pad06[6];         // +0x06
    hkUint8   m_flag0c;           // +0x0c
    hkUint8   m_pad0d[3];         // +0x0d
    hkVector4_s0109_8e50 m_linearVelocity;   // +0x10
    hkVector4_s0109_8e50 m_angularVelocity;  // +0x20
    hkVector4_s0109_8e50 m_deltaPosition;    // +0x30
    hkVector4_s0109_8e50 m_linearVelocity2;  // +0x40
    hkVector4_s0109_8e50 m_angularVelocity2; // +0x50
    hkVector4_s0109_8e50 m_deltaPosition2;   // +0x60
    hkUint32  m_pad70[4];         // +0x70
    hkVector4_s0109_8e50 m_centerOfMass;     // +0x80
};
class hkMotion_s0109_8e50 : public hkReferencedObject_s0109_8e50
{
public:
    virtual int  getType() const;                                             // 2
    virtual void step(const hkStepInfo_s0109_8e50& stepInfo);                            // 3
    virtual void applyForcesAndStep(const hkStepInfo_s0109_8e50& s, const hkVector4_s0109_8e50& d);// 4
    virtual hkVelocityAccumulator_s0109_8e50* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_8e50& stepInfo,
                                                                  hkVelocityAccumulator_s0109_8e50* acc);  // 5
    virtual const hkVelocityAccumulator_s0109_8e50* applyAccumulator(const hkStepInfo_s0109_8e50& stepInfo,
                                                          const hkVelocityAccumulator_s0109_8e50* acc);    // 6
    virtual void v7();                                                        // 7
    virtual hkMotion_s0109_8e50* clone() const;                                          // 8
    virtual void setMass(float m);                                            // 9
    hkInt32 m_solverData;                                                     // +0x08
};
class hkRigidMotion_s0109_8e50 : public hkMotion_s0109_8e50
{
public:
    hkRigidMotion_s0109_8e50(const hkVector4_s0109_8e50& position, const hkQuaternion_s0109_8e50& rotation);   // 0x01088500
    hkUint32  m_pad0c;                    // +0x0c (hkMotionState is 16-aligned)
    hkMotionState_s0109_8e50 m_motionState;          // +0x10
    float     m_massInv;                  // +0xc0
    float     m_particleMinInertiaDiagInv;// +0xc4
    float     m_linearDamping;            // +0xc8
    float     m_angularDamping;           // +0xcc
    hkVector4_s0109_8e50 m_linearVelocity;           // +0xd0
    hkVector4_s0109_8e50 m_angularVelocity;          // +0xe0
};
class hkBoxMotion_s0109_8e50 : public hkRigidMotion_s0109_8e50
{
public:
    hkBoxMotion_s0109_8e50(const hkVector4_s0109_8e50& position, const hkQuaternion_s0109_8e50& rotation);                        // 0x01098140
    virtual void setMass(float m);                                                               // 9
    virtual void getInertiaLocal(hkVector4_s0109_8e50& out) const;                                          // 11
    virtual const hkVelocityAccumulator_s0109_8e50* applyAccumulator(const hkStepInfo_s0109_8e50& stepInfo,
                                                          const hkVelocityAccumulator_s0109_8e50* acc);     // 0x01098e50
    const hkVector4_s0109_8e50& linearVelocity() const { return m_linearVelocity; }
    const hkVector4_s0109_8e50& angularVelocity() const { return m_angularVelocity; }
    void setLinearVelocity(const hkVector4_s0109_8e50& v) { m_linearVelocity = v; }
    void setAngularVelocity(const hkVector4_s0109_8e50& v) { m_angularVelocity = v; }
};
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

// @ 0x01098200
void hkBoxMotion::setInertiaLocal(const hkMatrix3_s0109_8200& m)
{
    float y = 1.0f / m.m_el[5];
    float z = 1.0f / m.m_el[10];
    float x = 1.0f / m.m_el[0];
    m_inertiaAndMassInv.set(x, y, z, m_inertiaAndMassInv.w);
}

static __forceinline void hkSetZero(hkVector4_s0109_8200& v) { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f; }
static __forceinline float& hkElement(hkMatrix3_s0109_8200& m, int row, int column) { return ((float*)&((hkVector4_s0109_8200*)m.m_el)[column])[row]; }

// @ 0x01098250
void hkBoxMotion::getInertiaInvLocal(hkMatrix3_s0109_8200& out) const
{
    const float ix = m_inertiaAndMassInv.x;
    const float iy = m_inertiaAndMassInv.y;
    const float iz = m_inertiaAndMassInv.z;
    __declspec(align(16)) hkVector4_s0109_8200 d;
    d.x = ix;
    d.y = iy;
    d.z = iz;
    hkSetZero(((hkVector4_s0109_8200*)out.m_el)[0]);
    hkSetZero(((hkVector4_s0109_8200*)out.m_el)[1]);
    hkSetZero(((hkVector4_s0109_8200*)out.m_el)[2]);
    hkElement(out, 0, 0) = ix;
    hkElement(out, 1, 1) = iy;
    hkElement(out, 2, 2) = iz;
}

// @ 0x010982b0
void hkBoxMotion::setInertiaInvLocal(const hkMatrix3_s0109_8200& m)
{
    m_inertiaAndMassInv.set(m.m_el[0], m.m_el[5], m.m_el[10], m_inertiaAndMassInv.w);
}

static __forceinline void hkSetMul4(hkVector4_s0109_8200& v, float s, const hkVector4_s0109_8200& a)
{
    v.x = s * a.x;
    v.y = s * a.y;
    v.z = s * a.z;
    v.w = s * a.w;
}

// @ 0x010982e0
void hkBoxMotion::getInertiaInvWorld(hkMatrix3_s0109_8200& out) const
{
    const hkRotation_s0109_8200& rot = *(const hkRotation_s0109_8200*)&m_motionState.m_transform.m_rotation[0];
    const float ix = m_inertiaAndMassInv.x;
    const float iy = m_inertiaAndMassInv.y;
    const float iz = m_inertiaAndMassInv.z;
    __declspec(align(16)) hkMatrix3_s0109_8200 scaled;
    hkVector4_s0109_8200* const col = (hkVector4_s0109_8200*)scaled.m_el;
    hkSetMul4(col[0], ix, m_motionState.m_transform.m_rotation[0]);
    hkSetMul4(col[1], iy, m_motionState.m_transform.m_rotation[1]);
    hkSetMul4(col[2], iz, m_motionState.m_transform.m_rotation[2]);
    out.setMulInverse(scaled, rot);
}

// @ 0x01098390
void hkBoxMotion::getInertiaWorld(hkMatrix3_s0109_8200& out) const
{
    const hkRotation_s0109_8200& rot = *(const hkRotation_s0109_8200*)&m_motionState.m_transform.m_rotation[0];
    const float ix = 1.0f / m_inertiaAndMassInv.x;
    const float iy = 1.0f / m_inertiaAndMassInv.y;
    const float iz = 1.0f / m_inertiaAndMassInv.z;
    __declspec(align(16)) hkVector4_s0109_8200 d;
    d.x = ix;
    d.y = iy;
    d.z = iz;
    hkSetZero(((hkVector4_s0109_8200*)out.m_el)[0]);
    hkSetZero(((hkVector4_s0109_8200*)out.m_el)[1]);
    hkSetZero(((hkVector4_s0109_8200*)out.m_el)[2]);
    hkElement(out, 0, 0) = ix;
    hkElement(out, 1, 1) = iy;
    hkElement(out, 2, 2) = iz;
    out.changeBasis(rot);
}

// @ 0x01098410
void hkBoxMotion::setMassInv(float mInv)
{
    m_massInv = mInv;
    m_inertiaAndMassInv.w = mInv;
}

static __forceinline void hkScaleZW(hkVector4_s0109_8200& v, float s, const hkVector4_s0109_8200& a)
{
    v.z = s * a.z;
    v.w = s * a.w;
}

static __forceinline void hkAddScaled4(hkVector4_s0109_8200& v, float s, const hkVector4_s0109_8200& a)
{
    v.x = s * a.x + v.x;
    v.y = s * a.y + v.y;
    v.z = s * a.z + v.z;
    v.w = s * a.w + v.w;
}

// @ 0x01098430
void hkBoxMotion::applyForce(float deltaTime, const hkVector4_s0109_8200& force)
{
    __declspec(align(16)) hkVector4_s0109_8200 d;
    d.x = deltaTime * force.x;
    d.y = deltaTime * force.y;
    hkScaleZW(d, deltaTime, force);
    hkAddScaled4(m_linearVelocity, m_massInv, d);
}

// @ 0x010984c0
void hkBoxMotion::applyForce(float deltaTime, const hkVector4_s0109_8200& force, const hkVector4_s0109_8200& p)
{
    __declspec(align(16)) hkVector4_s0109_8200 impulse;
    impulse.x = 0.0f;
    impulse.x = deltaTime * force.x;
    impulse.y = deltaTime * force.y;
    impulse.z = deltaTime * force.z;
    impulse.w = deltaTime * force.w;
    applyPointImpulse(impulse, p);
}

static __forceinline void hkSetAll(hkVector4_s0109_8200& v, float s)
{
    v.x = s;
    v.y = s;
    v.z = s;
    v.w = s;
}

class hkBoxMotionInline_01098510 : public hkRigidMotion_s0109_8200
{
public:
    __forceinline hkBoxMotionInline_01098510(const hkVector4_s0109_8200& position, const hkQuaternion& rotation)
        : hkRigidMotion_s0109_8200(position, rotation)
    {
        hkSetAll(m_inertiaAndMassInv, 1.0f);
        m_particleMinInertiaDiagInv = -1.0f;
    }
    virtual hkMotion_s0109_8200* clone() const;
    hkVector4_s0109_8200 m_inertiaAndMassInv;  // +0xf0
};

// @ 0x01098510
hkMotion_s0109_8200* hkBoxMotion::clone() const
{
    hkBoxMotionInline_01098510* m = (hkBoxMotionInline_01098510*)hkMemory_s0109_8200::s_instance->allocateChunk(0x100, 0x2b);
    m->m_memSizeAndFlags = (hkInt16)0x100;
    m->hkBoxMotionInline_01098510::hkBoxMotionInline_01098510(hkVector4_zero, g_hkQuaternionIdentity);
    hkString::memCpy(&m->m_solverData, &m_solverData, 0xf8);
    return (hkMotion_s0109_8200*)m;
}

// @ 0x010985b0
void hkBoxMotion::applyPointImpulse(const hkVector4_s0109_8200& imp, const hkVector4_s0109_8200& p)
{
    // linear velocity += impulse * massInv
    float mInv = m_massInv;
    m_linearVelocity.x = mInv * imp.x + m_linearVelocity.x;
    m_linearVelocity.y = mInv * imp.y + m_linearVelocity.y;
    m_linearVelocity.z = mInv * imp.z + m_linearVelocity.z;
    m_linearVelocity.w = mInv * imp.w + m_linearVelocity.w;

    // torque arm measured from the centre of mass
    float rx = p.x - m_motionState.m_sweptTransform.m_centerOfMass1.x;
    float ry = p.y - m_motionState.m_sweptTransform.m_centerOfMass1.y;
    float rz = p.z - m_motionState.m_sweptTransform.m_centerOfMass1.z;
    float cx = ry * imp.z - rz * imp.y;
    float cy = rz * imp.x - rx * imp.z;
    float cz = rx * imp.y - ry * imp.x;

    // rotate the torque into world space through the inertia inverse (each column product stays on the
    // FPU stack), then apply to the angular velocity
    float lx = (cx * m_motionState.m_transform.m_rotation[0].x +
                (cy * m_motionState.m_transform.m_rotation[0].y + cz * m_motionState.m_transform.m_rotation[0].z)) *
               m_inertiaAndMassInv.x;
    float ly = (cx * m_motionState.m_transform.m_rotation[1].x +
                (cy * m_motionState.m_transform.m_rotation[1].y + cz * m_motionState.m_transform.m_rotation[1].z)) *
               m_inertiaAndMassInv.y;
    float lz = (cx * m_motionState.m_transform.m_rotation[2].x +
                (cy * m_motionState.m_transform.m_rotation[2].y + cz * m_motionState.m_transform.m_rotation[2].z)) *
               m_inertiaAndMassInv.z;
    m_angularVelocity.x = lx * m_motionState.m_transform.m_rotation[0].x +
                          (ly * m_motionState.m_transform.m_rotation[1].x + lz * m_motionState.m_transform.m_rotation[2].x) +
                          m_angularVelocity.x;
    m_angularVelocity.y = lx * m_motionState.m_transform.m_rotation[0].y +
                          (ly * m_motionState.m_transform.m_rotation[1].y + lz * m_motionState.m_transform.m_rotation[2].y) +
                          m_angularVelocity.y;
    m_angularVelocity.z = lx * m_motionState.m_transform.m_rotation[0].z +
                          (ly * m_motionState.m_transform.m_rotation[1].z + lz * m_motionState.m_transform.m_rotation[2].z) +
                          m_angularVelocity.z;
}

// @ 0x01098720
void hkBoxMotion::applyAngularImpulse(const hkVector4_s0109_8200& imp)
{
    float lx = (imp.x * m_motionState.m_transform.m_rotation[0].x +
                (imp.y * m_motionState.m_transform.m_rotation[0].y + imp.z * m_motionState.m_transform.m_rotation[0].z)) *
               m_inertiaAndMassInv.x;
    float ly = (imp.x * m_motionState.m_transform.m_rotation[1].x +
                (imp.y * m_motionState.m_transform.m_rotation[1].y + imp.z * m_motionState.m_transform.m_rotation[1].z)) *
               m_inertiaAndMassInv.y;
    float lz = (imp.x * m_motionState.m_transform.m_rotation[2].x +
                (imp.y * m_motionState.m_transform.m_rotation[2].y + imp.z * m_motionState.m_transform.m_rotation[2].z)) *
               m_inertiaAndMassInv.z;
    m_angularVelocity.x = lx * m_motionState.m_transform.m_rotation[0].x +
                          (ly * m_motionState.m_transform.m_rotation[1].x + lz * m_motionState.m_transform.m_rotation[2].x) +
                          m_angularVelocity.x;
    m_angularVelocity.y = lx * m_motionState.m_transform.m_rotation[0].y +
                          (ly * m_motionState.m_transform.m_rotation[1].y + lz * m_motionState.m_transform.m_rotation[2].y) +
                          m_angularVelocity.y;
    m_angularVelocity.z = lx * m_motionState.m_transform.m_rotation[0].z +
                          (ly * m_motionState.m_transform.m_rotation[1].z + lz * m_motionState.m_transform.m_rotation[2].z) +
                          m_angularVelocity.z;
}

// @ 0x01098810
void hkBoxMotion::applyForcesAndStep(const hkStepInfo_s0109_8200& stepInfo, const hkVector4_s0109_8200& delta)
{
    // velocity damping (the delta velocity is added first, then the whole vector is scaled)
    m_linearVelocity.x += delta.x;
    m_linearVelocity.y += delta.y;
    m_linearVelocity.z += delta.z;
    m_linearVelocity.w += delta.w;
    float dt = stepInfo.m_deltaTime;
    float ld = hkFloorZero(1.0f - dt * m_linearDamping);
    m_linearVelocity.x = ld * m_linearVelocity.x;
    m_linearVelocity.y = ld * m_linearVelocity.y;
    m_linearVelocity.z = ld * m_linearVelocity.z;
    m_linearVelocity.w = ld * m_linearVelocity.w;
    float ad = hkFloorZero(1.0f - dt * m_angularDamping);
    m_angularVelocity.x = ad * m_angularVelocity.x;
    m_angularVelocity.y = ad * m_angularVelocity.y;
    m_angularVelocity.z = ad * m_angularVelocity.z;
    m_angularVelocity.w = ad * m_angularVelocity.w;

    // previous position <- current position, then the half-step time stamp
    m_motionState.m_sweptTransform.m_centerOfMass0 = m_motionState.m_sweptTransform.m_centerOfMass1;
    m_motionState.m_sweptTransform.m_centerOfMass0.w = stepInfo.m_startTime;

    float lv2 = m_linearVelocity.x * m_linearVelocity.x +
                (m_linearVelocity.z * m_linearVelocity.z + m_linearVelocity.y * m_linearVelocity.y);
    if (m_motionState.m_maxLinearVelocity * m_motionState.m_maxLinearVelocity < lv2)
    {
        float s = m_motionState.m_maxLinearVelocity / (float)sqrt((double)lv2);
        m_linearVelocity.x = s * m_linearVelocity.x;
        m_linearVelocity.y = s * m_linearVelocity.y;
        m_linearVelocity.z = s * m_linearVelocity.z;
        m_linearVelocity.w = s * m_linearVelocity.w;
    }

    // integrate the centre of mass
    m_motionState.m_sweptTransform.m_centerOfMass1.x = dt * m_linearVelocity.x + m_motionState.m_sweptTransform.m_centerOfMass1.x;
    m_motionState.m_sweptTransform.m_centerOfMass1.y = dt * m_linearVelocity.y + m_motionState.m_sweptTransform.m_centerOfMass1.y;
    m_motionState.m_sweptTransform.m_centerOfMass1.z = dt * m_linearVelocity.z + m_motionState.m_sweptTransform.m_centerOfMass1.z;
    m_motionState.m_sweptTransform.m_centerOfMass1.w = dt * m_linearVelocity.w + m_motionState.m_sweptTransform.m_centerOfMass1.w;
    m_motionState.m_sweptTransform.m_centerOfMass1.w = stepInfo.m_invDeltaTime;

    // rotation1 becomes the motion's rotation, and the half-angle delta quaternion is built from the
    // angular velocity: q = (0.5 * dt * w, 1) * rotation1, normalized, then expanded to the axis/angle pair.
    hkQuaternion rotation = m_motionState.m_sweptTransform.m_rotation1;
    m_motionState.m_sweptTransform.m_rotation0 = rotation;

    float halfDelta = dt * 0.5f;
    hkQuaternion deltaQ;
    deltaQ.x = halfDelta * m_angularVelocity.x;
    deltaQ.y = halfDelta * m_angularVelocity.y;
    deltaQ.z = halfDelta * m_angularVelocity.z;

    float angleSq = (deltaQ.x * deltaQ.x + (deltaQ.y * deltaQ.y + deltaQ.z * deltaQ.z)) * 0.4052847f;
    float maxAngle = m_motionState.m_maxAngularVelocity * dt;
    if (maxAngle > 0.9f)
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

    deltaQ.setMul(deltaQ, rotation);
    deltaQ.normalize();

    m_motionState.m_deltaAngle.x = deltaQ.x + deltaQ.x;
    m_motionState.m_deltaAngle.y = deltaQ.y + deltaQ.y;
    m_motionState.m_deltaAngle.z = deltaQ.z + deltaQ.z;
    m_motionState.m_deltaAngle.w = deltaQ.w + deltaQ.w;
    m_motionState.m_deltaAngle.w = (float)sqrt((double)angleSq) * 3.1415927f;

    m_motionState.m_sweptTransform.m_rotation1 = deltaQ;
    ((::hkRotation_s0108_2350*)&m_motionState.m_transform)->set((*(hkQuaternion_s0108_2350 const*)&(m_motionState.m_sweptTransform.m_rotation1)));

    // rebuild the transform translation from the centre of mass and the local centre of mass offset
    const hkVector4_s0109_8200& r0 = m_motionState.m_transform.m_rotation[0];
    const hkVector4_s0109_8200& r1 = m_motionState.m_transform.m_rotation[1];
    const hkVector4_s0109_8200& r2 = m_motionState.m_transform.m_rotation[2];
    const float cx = m_motionState.m_sweptTransform.m_centerOfMass1.x;
    const float cy = m_motionState.m_sweptTransform.m_centerOfMass1.y;
    const float cz = m_motionState.m_sweptTransform.m_centerOfMass1.z;
    const float lx = m_motionState.m_sweptTransform.m_centerOfMassLocal.x;
    const float ly = m_motionState.m_sweptTransform.m_centerOfMassLocal.y;
    const float lz = m_motionState.m_sweptTransform.m_centerOfMassLocal.z;
    m_motionState.m_transform.m_translation.x = cx - (lx * r0.x + (ly * r1.x + lz * r2.x));
    m_motionState.m_transform.m_translation.y = cy - (lx * r0.y + (ly * r1.y + lz * r2.y));
    m_motionState.m_transform.m_translation.z = cz - (lx * r0.z + (ly * r1.z + lz * r2.z));
    m_motionState.m_transform.m_translation.w = m_motionState.m_sweptTransform.m_centerOfMass1.w;
}

// @ 0x01098c50
hkVelocityAccumulator_s0109_8200* hkBoxMotion::applyForcesAndBuildAccumulator(const hkStepInfo_s0109_8200& stepInfo, hkVelocityAccumulator_s0109_8200* acc)
{
    float dt = stepInfo.m_deltaTime;
    float ld = hkFloorZero(1.0f - dt * m_linearDamping);
    m_linearVelocity.x = ld * m_linearVelocity.x;
    m_linearVelocity.y = ld * m_linearVelocity.y;
    m_linearVelocity.z = ld * m_linearVelocity.z;
    m_linearVelocity.w = ld * m_linearVelocity.w;
    float ad = hkFloorZero(1.0f - dt * m_angularDamping);
    m_angularVelocity.x = ad * m_angularVelocity.x;
    m_angularVelocity.y = ad * m_angularVelocity.y;
    m_angularVelocity.z = ad * m_angularVelocity.z;
    m_angularVelocity.w = ad * m_angularVelocity.w;

    // refresh the transform rotation from the swept rotation (inlined hkRotation::setTranspose)
    hkRotation_s0109_8200* accRot = (hkRotation_s0109_8200*)((char*)acc + 0x50);
    accRot->setTranspose(*(const hkRotation_s0109_8200*)&m_motionState.m_transform.m_rotation[0]);

    acc->m_type = 0;
    acc->m_deltaPosition.x = m_inertiaAndMassInv.x;
    acc->m_deltaPosition.y = m_inertiaAndMassInv.y;
    acc->m_deltaPosition.z = m_inertiaAndMassInv.z;
    acc->m_deltaPosition.w = m_inertiaAndMassInv.w;
    acc->m_linearVelocity.x = m_linearVelocity.x;
    acc->m_linearVelocity.y = m_linearVelocity.y;
    acc->m_linearVelocity.z = m_linearVelocity.z;
    acc->m_linearVelocity.w = m_linearVelocity.w;

    float f = (stepInfo.m_startTime - m_motionState.m_sweptTransform.m_centerOfMass0.w) *
              m_motionState.m_sweptTransform.m_centerOfMass1.w;
    float g = 1.0f - f;
    acc->m_linearVelocity2.x = g * m_motionState.m_sweptTransform.m_centerOfMass0.x + f * m_motionState.m_sweptTransform.m_centerOfMass1.x;
    acc->m_linearVelocity2.y = f * m_motionState.m_sweptTransform.m_centerOfMass1.y + g * m_motionState.m_sweptTransform.m_centerOfMass0.y;
    acc->m_linearVelocity2.z = f * m_motionState.m_sweptTransform.m_centerOfMass1.z + g * m_motionState.m_sweptTransform.m_centerOfMass0.z;
    acc->m_linearVelocity2.w = f * m_motionState.m_sweptTransform.m_centerOfMass1.w + g * m_motionState.m_sweptTransform.m_centerOfMass0.w;

    acc->m_angularVelocity.x = m_angularVelocity.x * accRot->m_col[0].x +
        (m_angularVelocity.y * accRot->m_col[1].x + m_angularVelocity.z * accRot->m_col[2].x);
    acc->m_angularVelocity.y = m_angularVelocity.x * accRot->m_col[0].y +
        (m_angularVelocity.y * accRot->m_col[1].y + m_angularVelocity.z * accRot->m_col[2].y);
    acc->m_angularVelocity.z = m_angularVelocity.x * accRot->m_col[0].z +
        (m_angularVelocity.y * accRot->m_col[1].z + m_angularVelocity.z * accRot->m_col[2].z);
    acc->m_angularVelocity.w = 0;
    acc->m_flag0c = 0;
    acc->m_deactivationCounter = (hkUint32)(hkUint16)m_motionState.m_deactivationCounter;
    acc->m_deactivationClass = (hkUint32)(hkUint16)m_motionState.m_deactivationClass;
    return (hkVelocityAccumulator_s0109_8200*)((char*)acc + 0x80);
}

// @ 0x01098e50
const hkVelocityAccumulator_s0109_8e50* hkBoxMotion_s0109_8e50::applyAccumulator(const hkStepInfo_s0109_8e50& stepInfo, const hkVelocityAccumulator_s0109_8e50* acc)
{
    // The incoming upper-half velocities become the motion's new linear velocity. This block reproduces
    // the original instruction schedule: the clamped components are read straight out of the
    // accumulator into locals, the clamp stores them back through hkVector4::operator= and the
    // following rotate reads the locals (which is why the stores look dead in the source).
    hkVector4_s0109_8e50 newLinearVelocity = acc->m_linearVelocity2;
    float clampedX = newLinearVelocity.x;
    float clampedY = newLinearVelocity.y;
    float clampedZ = newLinearVelocity.z;

    m_linearVelocity = newLinearVelocity;

    // Angular velocity: rotate the accumulator's second angular velocity into world space.
    hkVector4_s0109_8e50 newAngularVelocity;
    newAngularVelocity.x = acc->m_angularVelocity2.x * m_motionState.m_transform.m_rotation[0].x
                         + acc->m_angularVelocity2.y * m_motionState.m_transform.m_rotation[1].x
                         + acc->m_angularVelocity2.z * m_motionState.m_transform.m_rotation[2].x;
    newAngularVelocity.y = acc->m_angularVelocity2.x * m_motionState.m_transform.m_rotation[0].y
                         + acc->m_angularVelocity2.y * m_motionState.m_transform.m_rotation[1].y
                         + acc->m_angularVelocity2.z * m_motionState.m_transform.m_rotation[2].y;
    newAngularVelocity.z = acc->m_angularVelocity2.x * m_motionState.m_transform.m_rotation[0].z
                         + acc->m_angularVelocity2.y * m_motionState.m_transform.m_rotation[1].z
                         + acc->m_angularVelocity2.z * m_motionState.m_transform.m_rotation[2].z;
    newAngularVelocity.w = 0.0f;
    m_angularVelocity = newAngularVelocity;

    m_motionState.m_deactivationCounter = (hkUint16)acc->m_deactivationClass;

    m_motionState.m_sweptTransform.m_centerOfMass0 = m_motionState.m_sweptTransform.m_centerOfMass1;
    m_motionState.m_sweptTransform.m_centerOfMass0.w = *(const float*)&stepInfo.m_startTime;

    // Clamp the linear velocity to its maximum, using the half-step time as the scale.
    float linearVelocitySq = clampedZ * clampedZ + (clampedY * clampedY + clampedX * clampedX);
    if (m_motionState.m_maxLinearVelocity * m_motionState.m_maxLinearVelocity < linearVelocitySq) {
        float s = m_motionState.m_maxLinearVelocity / sqrtf(linearVelocitySq);
        m_linearVelocity.x = s * m_linearVelocity.x;
        m_linearVelocity.y = s * m_linearVelocity.y;
        m_linearVelocity.z = s * m_linearVelocity.z;
        m_linearVelocity.w = s * m_linearVelocity.w;
    }

    // Integrate the centre of mass.
    float halfStep = stepInfo.m_deltaTime;
    m_motionState.m_sweptTransform.m_centerOfMass1.x = halfStep * m_linearVelocity.x + m_motionState.m_sweptTransform.m_centerOfMass1.x;
    m_motionState.m_sweptTransform.m_centerOfMass1.y = halfStep * m_linearVelocity.y + m_motionState.m_sweptTransform.m_centerOfMass1.y;
    m_motionState.m_sweptTransform.m_centerOfMass1.z = halfStep * m_linearVelocity.z + m_motionState.m_sweptTransform.m_centerOfMass1.z;
    m_motionState.m_sweptTransform.m_centerOfMass1.w = halfStep * m_linearVelocity.w + m_motionState.m_sweptTransform.m_centerOfMass1.w;
    m_motionState.m_sweptTransform.m_centerOfMass1.w = stepInfo.m_invDeltaTime;

    // rotation1 becomes the motion's rotation, and the half-angle delta quaternion is built from the
    // angular velocity: q = (0.5 * dt * w, 1) * rotation1, normalized, then expanded to the axis/angle pair.
    hkQuaternion_s0109_8e50 rotation = m_motionState.m_sweptTransform.m_rotation1;
    m_motionState.m_sweptTransform.m_rotation0 = rotation;

    float halfDelta = halfStep * 0.5f;
    hkQuaternion_s0109_8e50 delta;
    delta.x = halfDelta * m_angularVelocity.x;
    delta.y = halfDelta * m_angularVelocity.y;
    delta.z = halfDelta * m_angularVelocity.z;
    float deltaW = halfDelta * m_angularVelocity.w;

    float angleSq = (delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) * 0.4052847f;

    float maxAngle = m_motionState.m_maxAngularVelocity * halfStep;
    if (maxAngle > 0.9f)
        maxAngle = 0.9f;
    float maxAngleSq = maxAngle * maxAngle;
    if (angleSq > maxAngleSq) {
        float s = maxAngle / sqrtf(angleSq);
        m_angularVelocity.x = s * m_angularVelocity.x;
        m_angularVelocity.y = s * m_angularVelocity.y;
        m_angularVelocity.z = s * m_angularVelocity.z;
        m_angularVelocity.w = s * m_angularVelocity.w;
        delta.x *= s; delta.y *= s; delta.z *= s; deltaW *= s;
        angleSq = maxAngleSq;
    }

    delta.w = ((1.0f - angleSq * 0.822948f) - (angleSq * angleSq) * 0.130529f)
            - ((angleSq * angleSq) * angleSq) * 0.044408f;

    delta.setMul(delta, rotation);
    delta.normalize();

    m_motionState.m_deltaAngle.x = delta.x + delta.x;
    m_motionState.m_deltaAngle.y = delta.y + delta.y;
    m_motionState.m_deltaAngle.z = delta.z + delta.z;
    m_motionState.m_deltaAngle.w = delta.w + delta.w;
    m_motionState.m_deltaAngle.w = sqrtf(angleSq) * 3.1415927f;

    m_motionState.m_sweptTransform.m_rotation0 = rotation;
    ((::hkRotation_s0108_2350*)&m_motionState.m_transform)->set((*(hkQuaternion_s0108_2350 const*)&(rotation)));

    const hkVector4_s0109_8e50& r0 = *(const hkVector4_s0109_8e50*)&m_motionState.m_transform.m_rotation[0];
    const hkVector4_s0109_8e50& r1 = *(const hkVector4_s0109_8e50*)&m_motionState.m_transform.m_rotation[1];
    const hkVector4_s0109_8e50& r2 = *(const hkVector4_s0109_8e50*)&m_motionState.m_transform.m_rotation[2];
    const float cx = m_motionState.m_sweptTransform.m_centerOfMass0.x;
    const float cy = m_motionState.m_sweptTransform.m_centerOfMass0.y;
    const float cz = m_motionState.m_sweptTransform.m_centerOfMass0.z;
    const float lx = m_motionState.m_sweptTransform.m_centerOfMassLocal.x;
    const float ly = m_motionState.m_sweptTransform.m_centerOfMassLocal.y;
    const float lz = m_motionState.m_sweptTransform.m_centerOfMassLocal.z;
    m_motionState.m_transform.m_translation.x = cx - (lx * r0.x + (ly * r1.x + lz * r2.x));
    m_motionState.m_transform.m_translation.y = cy - (lx * r0.y + (ly * r1.y + lz * r2.y));
    m_motionState.m_transform.m_translation.z = cz - (lx * r0.z + (ly * r1.z + lz * r2.z));
    m_motionState.m_transform.m_translation.w = m_motionState.m_sweptTransform.m_centerOfMass0.w;

    // The next step's velocities come from the first half of the accumulator, again with the same
    // dead-store schedule as above.
    hkVector4_s0109_8e50 nextLinearVelocity = acc->m_linearVelocity;
    float nextX = nextLinearVelocity.x;
    float nextY = nextLinearVelocity.y;
    float nextZ = nextLinearVelocity.z;

    m_linearVelocity = nextLinearVelocity;

    hkVector4_s0109_8e50 nextAngularVelocity;
    nextAngularVelocity.x = acc->m_angularVelocity.x * r0.x + acc->m_angularVelocity.y * r1.x + acc->m_angularVelocity.z * r2.x;
    nextAngularVelocity.y = acc->m_angularVelocity.x * r0.y + acc->m_angularVelocity.y * r1.y + acc->m_angularVelocity.z * r2.y;
    nextAngularVelocity.z = acc->m_angularVelocity.x * r0.z + acc->m_angularVelocity.y * r1.z + acc->m_angularVelocity.z * r2.z;
    nextAngularVelocity.w = 0.0f;
    (void)nextX; (void)nextY; (void)nextZ;
    m_angularVelocity = nextAngularVelocity;

    return (const hkVelocityAccumulator_s0109_8e50*)&acc->m_centerOfMass;
}
