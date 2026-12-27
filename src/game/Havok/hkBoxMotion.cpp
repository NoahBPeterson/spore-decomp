// src/game/Havok/hkBoxMotion.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkBoxMotion).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include "hkFpuVector4.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>
class hkQuaternionOps {   // defined in Havok/_at_01080000.cpp
public:
    void normalize();                  // 0x010821a0
};
class hkVector4_s0108_78b0;
struct hkRotation_s01209f50 {  // defined in Havok/hkRotation.cpp
    void set(hkQuaternionOps const&);  // 0x010824a0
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
class hkVector4_s00ae_f610
{ public:
    float x, y, z, w;
    // the empty constructor and add4 as a member decide the operand order of the inlined x87 code
    __forceinline hkVector4_s00ae_f610() {}
    __forceinline void add4(const hkVector4_s00ae_f610& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    void setMul(const hkVector4_s00ae_f610& a, const hkVector4_s00ae_f610& b);               // quaternion product (0x01082210)
    __forceinline void normalize() { ((hkQuaternionOps*)this)->normalize(); }   // 0x010821a0
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
typedef hkVector4_s00ae_f610 hkQuaternion;
class hkInertiaMatrix;
class hkRotation_s010a6b50                                                   // 0x30 bytes
{
public:
    void setMulInverse(const hkInertiaMatrix& a, const hkRotation_s010a6b50& b);   // 0x01081f20
    hkVector4_s00ae_f610 m_col[3];
    void set(const hkQuaternion& q);                               // 0x010824a0
    void setTranspose(const hkRotation_s010a6b50& r);                        // 0x01081550
};
class hkInertiaMatrix                                                    // 0x30 bytes: three 16-byte columns
{
public:
    float m_el[12];
    __forceinline void setMulInverse(const hkInertiaMatrix& a, const hkRotation_s010a6b50& b)   // 0x01081f20
    {
        ((hkRotation_s010a6b50*)this)->setMulInverse(a, b);
    }
    void changeBasis(const hkRotation_s010a6b50& r);                         // 0x01082130
};
class hkTransform_s0109_8200
{ public:
    hkVector4_s00ae_f610 m_rotation[3];      // +0x00..0x2f (columns)
    hkVector4_s00ae_f610 m_translation;      // +0x30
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
    virtual void calcStatistics(void* c) const = 0;           // 1
    hkInt16 m_memSizeAndFlags;                            // +0x04
    hkInt16 m_referenceCount;                             // +0x06
};
class hkSweptTransform_s0109_8200
{ public:
    hkVector4_s00ae_f610 m_centerOfMass0;      // +0x00
    hkVector4_s00ae_f610 m_centerOfMass1;      // +0x10
    hkQuaternion m_rotation0;       // +0x20
    hkQuaternion m_rotation1;       // +0x30
    hkVector4_s00ae_f610 m_centerOfMassLocal;  // +0x40
};
class hkMotionState_s0109_8200
{ public:
    typedef hkSweptTransform_s0109_8200 hkSweptTransform;
    hkTransform_s0109_8200     m_transform;          // +0x00
    hkSweptTransform_s0109_8200 m_sweptTransform;    // +0x40
    hkVector4_s00ae_f610       m_deltaAngle;         // +0x90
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
    hkVector4_s00ae_f610 m_linearVelocity;   // +0x10
    hkVector4_s00ae_f610 m_angularVelocity;  // +0x20
    hkVector4_s00ae_f610 m_deltaPosition;    // +0x30
    hkVector4_s00ae_f610 m_linearVelocity2;  // +0x40
    hkVector4_s00ae_f610 m_angularVelocity2; // +0x50
    hkVector4_s00ae_f610 m_deltaPosition2;   // +0x60
    hkVector4_s00ae_f610 m_pad70;            // +0x70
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
extern "C" hkVector4_s00ae_f610 hkVector4_zero;              // 0x016e42d0 (created by the hkBoxMotion ctor call)
extern "C" { hkVector4_s00ae_f610 hkVector4_zero; }
extern "C" hkQuaternion g_hkQuaternionIdentity;    // 0x015b9b50
class hkString
{
public:
    static void memCpy(void* dst, const void* src, int size);   // 0x0107f440
};
static inline float hkFloorZero(float v) { return v < 0.0f ? 0.0f : v; }
class hkBoxMotion_s0109_8120 : public hkReferencedObject_s0109_8200
{
public:
    virtual int  getType() const = 0;                                             // 2
    virtual void step(const hkStepInfo_s0109_8200& stepInfo) = 0;                            // 3
    virtual void applyForcesAndStep(const hkStepInfo_s0109_8200& s, const hkVector4_s00ae_f610& d);// 4
    virtual hkVelocityAccumulator_s0109_8200* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_8200& stepInfo,
                                                                  hkVelocityAccumulator_s0109_8200* acc) = 0;  // 5
    virtual const hkVelocityAccumulator_s0109_8200* applyAccumulator(const hkStepInfo_s0109_8200& stepInfo,
                                                          const hkVelocityAccumulator_s0109_8200* acc) = 0;    // 6
    virtual void v7() = 0;                                                        // 7
    virtual hkBoxMotion_s0109_8120* clone() const;                                          // 8
    virtual void setMass(float m);                                            // 9
    virtual void setMassInv(float mInv);                                      // 10
    virtual void getInertiaLocal(hkInertiaMatrix& out) const;                       // 11
    virtual void getInertiaWorld(hkInertiaMatrix& out) const;                       // 12
    virtual void setInertiaLocal(const hkInertiaMatrix& m);                         // 13
    virtual void setInertiaInvLocal(const hkInertiaMatrix& m);                      // 14
    virtual void getInertiaInvLocal(hkInertiaMatrix& out) const;                    // 15
    virtual void getInertiaInvWorld(hkInertiaMatrix& out) const;                    // 16
    virtual void getPosition(hkVector4_s00ae_f610& out) const;                           // 17  0x010882b0
    virtual void getRotation(hkQuaternion& out) const;                        // 18  0x010882d0
    virtual void getTransform(hkTransform_s0109_8200& out) const;                        // 19  0x010882f0
    virtual void setPositionAndRotation(const hkVector4_s00ae_f610& p, const hkQuaternion& q);   // 20  0x01088310
    virtual void setTransform(const hkTransform_s0109_8200& t);                          // 21  0x01088330
    virtual void setLinearVelocity(const hkVector4_s00ae_f610& v);                       // 22  0x01088360
    virtual void setAngularVelocity(const hkVector4_s00ae_f610& v);                      // 23  0x01088390
    virtual void applyLinearImpulse(const hkVector4_s00ae_f610& imp);                    // 24  0x010883c0
    virtual void applyPointImpulse(const hkVector4_s00ae_f610& imp, const hkVector4_s00ae_f610& p); // 25
    virtual void applyAngularImpulse(const hkVector4_s00ae_f610& imp);                   // 26
    virtual void applyForce(float deltaTime, const hkVector4_s00ae_f610& force, const hkVector4_s00ae_f610& p) = 0;  // 27
    virtual void applyForce(float deltaTime, const hkVector4_s00ae_f610& force) = 0;         // 28
    hkInt32 m_solverData;                                                     // +0x08
};
class hkRigidMotion_s0108_78b0 : public hkBoxMotion_s0109_8120
{
public:
    hkRigidMotion_s0108_78b0(const hkVector4_s0108_78b0& position, const hkQuaternionOps& rotation);   // 0x01088500
    hkUint32  m_pad0c;                    // +0x0c (hkMotionState is 16-aligned)
    hkMotionState_s0109_8200 m_motionState;          // +0x10
    float     m_massInv;                  // +0xc0
    float     m_particleMinInertiaDiagInv;// +0xc4
    float     m_linearDamping;            // +0xc8
    float     m_angularDamping;           // +0xcc
    hkVector4_s00ae_f610 m_linearVelocity;           // +0xd0
    hkVector4_s00ae_f610 m_angularVelocity;          // +0xe0
};
class hkBoxMotion : public hkRigidMotion_s0108_78b0
{
public:
    hkBoxMotion(const hkVector4_s00ae_f610& position, const hkQuaternion& rotation);   // 0x01098140
    __forceinline hkBoxMotion(const hkVector4_s0108_78b0& position, const hkQuaternionOps& rotation);   // inlined in clone()

    virtual void getInertiaLocal(hkInertiaMatrix& out) const;                     // 11  0x01098190
    virtual void getInertiaWorld(hkInertiaMatrix& out) const;                     // 12  0x01098390
    virtual void setMassInv(float mInv);                                    // 10  0x01098410
    virtual void setInertiaLocal(const hkInertiaMatrix& m);                       // 13  0x01098200
    virtual void setInertiaInvLocal(const hkInertiaMatrix& m);                    // 14  0x010982b0
    virtual void getInertiaInvLocal(hkInertiaMatrix& out) const;                  // 15  0x01098250
    virtual void getInertiaInvWorld(hkInertiaMatrix& out) const;                  // 16  0x010982e0
    virtual void applyPointImpulse(const hkVector4_s00ae_f610& imp, const hkVector4_s00ae_f610& p);   // 25  0x010985b0
    virtual void applyAngularImpulse(const hkVector4_s00ae_f610& imp);                 // 26  0x01098720
    virtual void applyForce(float deltaTime, const hkVector4_s00ae_f610& force);       // 27  0x01098430
    virtual void applyForce(float deltaTime, const hkVector4_s00ae_f610& force, const hkVector4_s00ae_f610& p);  // 28  0x010984c0
    virtual hkBoxMotion_s0109_8120* clone() const;                                        // 8   0x01098510
    virtual void applyForcesAndStep(const hkStepInfo_s0109_8200& s, const hkVector4_s00ae_f610& d);   // 4  0x01098810
    virtual hkVelocityAccumulator_s0109_8200* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_8200& stepInfo,
                                                                  hkVelocityAccumulator_s0109_8200* acc);  // 5  0x01098c50

    hkVector4_s00ae_f610 m_inertiaAndMassInv;        // +0xf0
};
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkTransform_s0109_8e50;
class hkVector4_s0109_8e50
{ public:
    float x, y, z, w;
    __forceinline hkVector4_s0109_8e50() {}
    void setMul(const hkVector4_s0109_8e50& a, const hkVector4_s0109_8e50& b);               // quaternion product (0x01082210)
    __forceinline void normalize() { ((hkQuaternionOps*)this)->normalize(); }   // 0x010821a0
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
    typedef hkSweptTransform_s0109_8e50 hkSweptTransform;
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
    hkVector4_s0109_8e50 m_inertiaAndMassInv;        // +0xf0
};
class hkVector4_s00b6_5b10   // defined in Havok/_at_01080000.cpp
{ public:
    void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);         // 0x010814a0
    void setRotatedInverseDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);  // 0x01081440
};
// Keeps the angular momentum over the step instead of taking the angular velocity from the solver.
class hkStabilizedBoxMotion_s0109_8e50 : public hkBoxMotion_s0109_8e50
{
public:
    virtual const hkVelocityAccumulator_s0109_8e50* applyAccumulator(const hkStepInfo_s0109_8e50& stepInfo,
                                                          const hkVelocityAccumulator_s0109_8e50* acc);     // 0x0108f420
};
// ---- items of slice s01098e50 end

// Havok's inline helpers as its own source has them: the rotate and interpolate ones are loops over the components, and
// the unrolled loop is what gives retail's x87 schedule.
namespace hkMotionStep
{
    // hkVector4::operator()(int)
    template <class V> __forceinline float& component(V& v, int i) { return (&v.x)[i]; }

    // out = rotation * v, for a rotation given by its three columns
    template <class V> __forceinline void setRotatedDir(V& out, const V* columns, const V& v)
    {
        const float v0 = v.x, v1 = v.y, v2 = v.z;
        for (int i = 0; i < 3; i++)
            (&out.x)[i] = v0 * (&columns[0].x)[i] + v1 * (&columns[1].x)[i] + v2 * (&columns[2].x)[i];
        out.w = 0.0f;
    }

    // the same with the last two products summed first, as applyAccumulator has it for the integrated angular velocity:
    // cl 13.10 keeps the order of the sum but schedules the code after it differently
    template <class V> __forceinline void setRotatedDirNested(V& out, const V* columns, const V& v)
    {
        const float v0 = v.x, v1 = v.y, v2 = v.z;
        for (int i = 0; i < 3; i++)
            (&out.x)[i] = v0 * (&columns[0].x)[i] + (v1 * (&columns[1].x)[i] + v2 * (&columns[2].x)[i]);
        out.w = 0.0f;
    }

    // the same rotation with its sums written row by row, as applyAccumulator has it for the final angular velocity
    template <class V> __forceinline void setRotatedDirByRow(V& out, const V* columns, const V& v)
    {
        const float v0 = v.x, v1 = v.y, v2 = v.z;
        out.x = v0 * columns[0].x + v1 * columns[1].x + v2 * columns[2].x;
        out.y = (v0 * columns[0].y + v2 * columns[2].y) + v1 * columns[1].y;
        out.z = (v0 * columns[0].z + v2 * columns[2].z) + v1 * columns[1].z;
        component(out, 3) = 0.0f;
    }

    // out = (1 - t) * a + t * b
    template <class V> __forceinline void setInterpolate4(V& out, const V& a, const V& b, float t)
    {
        for (int i = 0; i < 4; i++)
            (&out.x)[i] = (1.0f - t) * (&a.x)[i] + t * (&b.x)[i];
    }

    __forceinline float max2(float a, float b) { return a > b ? a : b; }

    __forceinline float min2(float a, float b) { return a < b ? a : b; }

    template <class V> __forceinline void setAdd4(V& self, const V& a, const V& b)
    {
        self.x = a.x + b.x; self.y = a.y + b.y; self.z = a.z + b.z; self.w = a.w + b.w;
    }

    template <class V> __forceinline void setMul4(V& self, const float& r, const V& a)
    {
        self.x = r * a.x; self.y = r * a.y; self.z = r * a.z; self.w = r * a.w;
    }

    // self *= a, component by component
    template <class V> __forceinline void mul4(V& self, const V& a)
    {
        self.x *= a.x; self.y *= a.y; self.z *= a.z; self.w *= a.w;
    }

    // How stepMotionState sums the squared length of the half angle quaternion: cl 13.10 loads the terms in another
    // order for the stabilized box motion than for the other motions.
    struct SumInOrder
    {
        template <class V> static __forceinline float lengthSquared3(const V& a) { return hkFpu::lengthSquared3(a); }
    };
    struct SumMiddleLast
    {
        template <class V> static __forceinline float lengthSquared3(const V& a)
        {
            float sum = a.x * a.x;
            sum += a.z * a.z;
            sum += a.y * a.y;
            return sum;
        }
    };

    // hkSweptTransformUtil::calcTransAtT1: the body transform at the end of the step
    template <class V, class SweptTransform, class Transform>
    __forceinline void calcTransAtT1(const V& centerOfMassLocal, const SweptTransform& swept, Transform& transform)
    {
        ((::hkRotation_s01209f50*)&transform)->set(*(const hkQuaternionOps*)&swept.m_rotation1);
        __declspec(align(16)) V centerShift;
        setRotatedDir(centerShift, transform.m_rotation, centerOfMassLocal);
        hkFpu::setSub4(transform.m_translation, swept.m_centerOfMass1, centerShift);
    }

    // Clamp the velocities, advance the centre of mass and the rotation by one step, and rebuild the transform.
    template <class Sum, class StepInfo, class V, class MotionState>
    __forceinline void stepMotionState(const StepInfo& info, V& linearVelocity, V& angularVelocity, MotionState& motionState)
    {
        typename MotionState::hkSweptTransform& swept = motionState.m_sweptTransform;
        hkFpu::copy4(swept.m_centerOfMass0, swept.m_centerOfMass1);
        component(swept.m_centerOfMass0, 3) = info.m_startTime;
        {
            const float speedSquared = hkFpu::lengthSquared3(linearVelocity);
            if (speedSquared > motionState.m_maxLinearVelocity * motionState.m_maxLinearVelocity)
                hkFpu::mul4(linearVelocity, motionState.m_maxLinearVelocity / (float)sqrt(speedSquared));
        }
        const float deltaTime = info.m_deltaTime;
        hkFpu::addMul4(swept.m_centerOfMass1, deltaTime, linearVelocity);
        swept.m_centerOfMass1.w = info.m_invDeltaTime;
        {
            __declspec(align(16)) V newRotation = swept.m_rotation1;
            hkFpu::copy4(swept.m_rotation0, newRotation);

            // the half angle quaternion of this step; its squared length is measured in units of (pi / 2)^2
            __declspec(align(16)) V deltaRotation;
            setMul4(deltaRotation, info.m_deltaTime * 0.5f, angularVelocity);
            float angleSquared = Sum::lengthSquared3(deltaRotation) * 0.4052847f;
            const float maxAngle = min2(0.9f, motionState.m_maxAngularVelocity * info.m_deltaTime);
            const float maxAngleSquared = maxAngle * maxAngle;
            if (!(angleSquared <= maxAngleSquared))
            {
                const float scale = maxAngle / (float)sqrt(angleSquared);
                hkFpu::mul4(angularVelocity, scale);
                hkFpu::mul4(deltaRotation, scale);
                angleSquared = maxAngleSquared;
            }
            // cosine of the half angle
            deltaRotation.w = 1.0f - angleSquared * 0.822948f - angleSquared * angleSquared * 0.130529f
                            - angleSquared * angleSquared * angleSquared * 0.044408f;

            newRotation.setMul(deltaRotation, newRotation);
            newRotation.normalize();

            setAdd4(motionState.m_deltaAngle, deltaRotation, deltaRotation);
            motionState.m_deltaAngle.w = sqrtf(angleSquared) * 3.1415927f;
            hkFpu::copy4(swept.m_rotation1, newRotation);
        }
        calcTransAtT1(swept.m_centerOfMassLocal, motionState.m_sweptTransform, motionState.m_transform);
    }
}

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
void hkBoxMotion::setInertiaLocal(const hkInertiaMatrix& m)
{
    float y = 1.0f / m.m_el[5];
    float z = 1.0f / m.m_el[10];
    float x = 1.0f / m.m_el[0];
    m_inertiaAndMassInv.set(x, y, z, m_inertiaAndMassInv.w);
}

static __forceinline void hkSetZero(hkVector4_s00ae_f610& v) { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f; }
static __forceinline float& hkElement(hkInertiaMatrix& m, int row, int column) { return ((float*)&((hkVector4_s00ae_f610*)m.m_el)[column])[row]; }

// @ 0x01098250
void hkBoxMotion::getInertiaInvLocal(hkInertiaMatrix& out) const
{
    const float ix = m_inertiaAndMassInv.x;
    const float iy = m_inertiaAndMassInv.y;
    const float iz = m_inertiaAndMassInv.z;
    __declspec(align(16)) hkVector4_s00ae_f610 d;
    d.x = ix;
    d.y = iy;
    d.z = iz;
    hkSetZero(((hkVector4_s00ae_f610*)out.m_el)[0]);
    hkSetZero(((hkVector4_s00ae_f610*)out.m_el)[1]);
    hkSetZero(((hkVector4_s00ae_f610*)out.m_el)[2]);
    hkElement(out, 0, 0) = ix;
    hkElement(out, 1, 1) = iy;
    hkElement(out, 2, 2) = iz;
}

// @ 0x010982b0
void hkBoxMotion::setInertiaInvLocal(const hkInertiaMatrix& m)
{
    m_inertiaAndMassInv.set(m.m_el[0], m.m_el[5], m.m_el[10], m_inertiaAndMassInv.w);
}

static __forceinline void hkSetMul4(hkVector4_s00ae_f610& v, float s, const hkVector4_s00ae_f610& a)
{
    v.x = s * a.x;
    v.y = s * a.y;
    v.z = s * a.z;
    v.w = s * a.w;
}

// @ 0x010982e0
void hkBoxMotion::getInertiaInvWorld(hkInertiaMatrix& out) const
{
    const hkRotation_s010a6b50& rot = *(const hkRotation_s010a6b50*)&m_motionState.m_transform.m_rotation[0];
    const float ix = m_inertiaAndMassInv.x;
    const float iy = m_inertiaAndMassInv.y;
    const float iz = m_inertiaAndMassInv.z;
    __declspec(align(16)) hkInertiaMatrix scaled;
    hkVector4_s00ae_f610* const col = (hkVector4_s00ae_f610*)scaled.m_el;
    hkSetMul4(col[0], ix, m_motionState.m_transform.m_rotation[0]);
    hkSetMul4(col[1], iy, m_motionState.m_transform.m_rotation[1]);
    hkSetMul4(col[2], iz, m_motionState.m_transform.m_rotation[2]);
    out.setMulInverse(scaled, rot);
}

// @ 0x01098390
void hkBoxMotion::getInertiaWorld(hkInertiaMatrix& out) const
{
    const hkRotation_s010a6b50& rot = *(const hkRotation_s010a6b50*)&m_motionState.m_transform.m_rotation[0];
    const float ix = 1.0f / m_inertiaAndMassInv.x;
    const float iy = 1.0f / m_inertiaAndMassInv.y;
    const float iz = 1.0f / m_inertiaAndMassInv.z;
    __declspec(align(16)) hkVector4_s00ae_f610 d;
    d.x = ix;
    d.y = iy;
    d.z = iz;
    hkSetZero(((hkVector4_s00ae_f610*)out.m_el)[0]);
    hkSetZero(((hkVector4_s00ae_f610*)out.m_el)[1]);
    hkSetZero(((hkVector4_s00ae_f610*)out.m_el)[2]);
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

static __forceinline void hkScaleZW(hkVector4_s00ae_f610& v, float s, const hkVector4_s00ae_f610& a)
{
    v.z = s * a.z;
    v.w = s * a.w;
}

static __forceinline void hkAddScaled4(hkVector4_s00ae_f610& v, float s, const hkVector4_s00ae_f610& a)
{
    v.x = s * a.x + v.x;
    v.y = s * a.y + v.y;
    v.z = s * a.z + v.z;
    v.w = s * a.w + v.w;
}

// @ 0x01098430
void hkBoxMotion::applyForce(float deltaTime, const hkVector4_s00ae_f610& force)
{
    __declspec(align(16)) hkVector4_s00ae_f610 d;
    d.x = deltaTime * force.x;
    d.y = deltaTime * force.y;
    hkScaleZW(d, deltaTime, force);
    hkAddScaled4(m_linearVelocity, m_massInv, d);
}

// @ 0x010984c0
void hkBoxMotion::applyForce(float deltaTime, const hkVector4_s00ae_f610& force, const hkVector4_s00ae_f610& p)
{
    __declspec(align(16)) hkVector4_s00ae_f610 impulse;
    impulse.x = 0.0f;
    impulse.x = deltaTime * force.x;
    impulse.y = deltaTime * force.y;
    impulse.z = deltaTime * force.z;
    impulse.w = deltaTime * force.w;
    applyPointImpulse(impulse, p);
}

static __forceinline void hkSetAll(hkVector4_s00ae_f610& v, float s)
{
    v.x = s;
    v.y = s;
    v.z = s;
    v.w = s;
}

__forceinline hkBoxMotion::hkBoxMotion(const hkVector4_s0108_78b0& position, const hkQuaternionOps& rotation)
    : hkRigidMotion_s0108_78b0(position, rotation)
{
    hkSetAll(m_inertiaAndMassInv, 1.0f);
    m_particleMinInertiaDiagInv = -1.0f;
}

// @ 0x01098510
hkBoxMotion_s0109_8120* hkBoxMotion::clone() const
{
    hkBoxMotion* m = (hkBoxMotion*)hkMemory_s0109_8200::s_instance->allocateChunk(0x100, 0x2b);
    m->m_memSizeAndFlags = (hkInt16)0x100;
    m->hkBoxMotion::hkBoxMotion(*(const hkVector4_s0108_78b0*)&hkVector4_zero, *(const hkQuaternionOps*)&g_hkQuaternionIdentity);
    hkString::memCpy(&m->m_solverData, &m_solverData, 0xf8);
    return (hkBoxMotion_s0109_8120*)m;
}

static __forceinline void hkSetSub(hkVector4_s00ae_f610& v, const hkVector4_s00ae_f610& a, const hkVector4_s00ae_f610& b)
{
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.z = a.z - b.z;
    v.w = a.w - b.w;
}

static __forceinline void hkSetCross(hkVector4_s00ae_f610& v, const hkVector4_s00ae_f610& a, const hkVector4_s00ae_f610& b)
{
    const float cx = a.y * b.z - a.z * b.y;
    const float cy = a.z * b.x - a.x * b.z;
    const float cz = a.x * b.y - a.y * b.x;
    v.x = cx;
    v.y = cy;
    v.z = cz;
    v.w = 0.0f;
}

static __forceinline void hkSetRotatedInverseDir(hkVector4_s00ae_f610& v, const hkVector4_s00ae_f610* rotation, const hkVector4_s00ae_f610& a)
{
    const float x = a.x;
    const float y = a.y;
    const float z = a.z;
    const float rx = x * rotation[0].x + y * rotation[0].y + z * rotation[0].z;
    const float ry = x * rotation[1].x + y * rotation[1].y + z * rotation[1].z;
    const float rz = x * rotation[2].x + y * rotation[2].y + z * rotation[2].z;
    v.x = rx;
    v.y = ry;
    v.z = rz;
    v.w = 0.0f;
}

static __forceinline void hkSetRotatedDir(hkVector4_s00ae_f610& v, const hkVector4_s00ae_f610* rotation, const hkVector4_s00ae_f610& a)
{
    const float x = a.x;
    const float y = a.y;
    const float z = a.z;
    const float rx = x * rotation[0].x + y * rotation[1].x + z * rotation[2].x;
    const float ry = x * rotation[0].y + y * rotation[1].y + z * rotation[2].y;
    const float rz = x * rotation[0].z + y * rotation[1].z + z * rotation[2].z;
    v.x = rx;
    v.y = ry;
    v.z = rz;
    v.w = 0.0f;
}

static __forceinline void hkMul4(hkVector4_s00ae_f610& v, const hkVector4_s00ae_f610& a)
{
    v.x = v.x * a.x;
    v.y = v.y * a.y;
    v.z = v.z * a.z;
    v.w = v.w * a.w;
}

// v = a + b in x, y and z; w comes from b unchanged.
static __forceinline void hkAdd3(hkVector4_s00ae_f610& v, const hkVector4_s00ae_f610& a, const hkVector4_s00ae_f610& b)
{
    v.w = b.w;
    v.x = a.x + b.x;
    v.y = a.y + b.y;
    v.z = a.z + b.z;
}

// @ 0x010985b0
void hkBoxMotion::applyPointImpulse(const hkVector4_s00ae_f610& imp, const hkVector4_s00ae_f610& p)
{
    hkAddScaled4(m_linearVelocity, m_massInv, imp);

    __declspec(align(16)) hkVector4_s00ae_f610 arm;
    hkSetSub(arm, p, m_motionState.m_sweptTransform.m_centerOfMass1);
    __declspec(align(16)) hkVector4_s00ae_f610 torque;
    hkSetCross(torque, arm, imp);

    __declspec(align(16)) hkVector4_s00ae_f610 local, world;
    hkSetRotatedInverseDir(local, m_motionState.m_transform.m_rotation, torque);
    hkMul4(local, m_inertiaAndMassInv);
    hkSetRotatedDir(world, m_motionState.m_transform.m_rotation, local);
    hkAdd3(m_angularVelocity, world, m_angularVelocity);
}

// @ 0x01098720
void hkBoxMotion::applyAngularImpulse(const hkVector4_s00ae_f610& imp)
{
    __declspec(align(16)) hkVector4_s00ae_f610 local, world;
    hkSetRotatedInverseDir(local, m_motionState.m_transform.m_rotation, imp);
    hkMul4(local, m_inertiaAndMassInv);
    hkSetRotatedDir(world, m_motionState.m_transform.m_rotation, local);
    hkAdd3(m_angularVelocity, world, m_angularVelocity);
}

// @ 0x01098810
void hkBoxMotion::applyForcesAndStep(const hkStepInfo_s0109_8200& stepInfo, const hkVector4_s00ae_f610& delta)
{
    m_linearVelocity.add4(delta);
    {
        const float deltaTime = stepInfo.m_deltaTime;
        hkFpu::mul4(m_linearVelocity, hkMotionStep::max2(0.0f, 1.0f - deltaTime * m_linearDamping));
        hkFpu::mul4(m_angularVelocity, hkMotionStep::max2(0.0f, 1.0f - deltaTime * m_angularDamping));
    }
    hkMotionStep::stepMotionState<hkMotionStep::SumInOrder>(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);
}

// @ 0x01098c50
hkVelocityAccumulator_s0109_8200* hkBoxMotion::applyForcesAndBuildAccumulator(const hkStepInfo_s0109_8200& stepInfo, hkVelocityAccumulator_s0109_8200* acc)
{
    {
        const float deltaTime = stepInfo.m_deltaTime;
        hkFpu::mul4(m_linearVelocity, hkMotionStep::max2(0.0f, 1.0f - deltaTime * m_linearDamping));
        hkFpu::mul4(m_angularVelocity, hkMotionStep::max2(0.0f, 1.0f - deltaTime * m_angularDamping));
    }

    // the accumulator's core space is the body's: world to core is the transposed rotation
    hkMotionState_s0109_8200& motionState = m_motionState;
    hkRotation_s010a6b50& coreFromWorld = *(hkRotation_s010a6b50*)&acc->m_angularVelocity2;
    coreFromWorld.setTranspose(*(const hkRotation_s010a6b50*)&motionState.m_transform);

    acc->m_type = 0;
    hkFpu::copy4(acc->m_deltaPosition, m_inertiaAndMassInv);
    hkFpu::copy4(acc->m_linearVelocity, m_linearVelocity);
    {
        // the centre of mass at the start of the step
        const hkSweptTransform_s0109_8200& swept = motionState.m_sweptTransform;
        const float t = (stepInfo.m_startTime - swept.m_centerOfMass0.w) * swept.m_centerOfMass1.w;
        hkMotionStep::setInterpolate4(acc->m_linearVelocity2, swept.m_centerOfMass0, swept.m_centerOfMass1, t);
    }
    hkMotionStep::setRotatedDir(acc->m_angularVelocity, coreFromWorld.m_col, m_angularVelocity);
    acc->m_flag0c = 0;
    acc->m_deactivationClass = m_motionState.m_deactivationClass;
    acc->m_deactivationCounter = m_motionState.m_deactivationCounter;
    return acc + 1;
}

// @ 0x01098e50
const hkVelocityAccumulator_s0109_8e50* hkBoxMotion_s0109_8e50::applyAccumulator(const hkStepInfo_s0109_8e50& stepInfo, const hkVelocityAccumulator_s0109_8e50* acc)
{
    // step with the solver's integrated velocities; the angular ones are in the body's core space
    hkFpu::copy4(m_linearVelocity, acc->m_linearVelocity2);
    hkMotionStep::setRotatedDirNested(m_angularVelocity, m_motionState.m_transform.m_rotation, acc->m_angularVelocity2);
    m_motionState.m_deactivationCounter = (hkUint16)acc->m_deactivationClass;
    hkMotionStep::stepMotionState<hkMotionStep::SumInOrder>(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);

    // the velocities the motion keeps for the next step
    hkFpu::copy4(m_linearVelocity, acc->m_linearVelocity);
    hkMotionStep::setRotatedDirByRow(m_angularVelocity, m_motionState.m_transform.m_rotation, acc->m_angularVelocity);
    return (const hkVelocityAccumulator_s0109_8e50*)&acc->m_centerOfMass;   // the next accumulator (0x80 bytes further)
}

// @ 0x0108f420
const hkVelocityAccumulator_s0109_8e50* hkStabilizedBoxMotion_s0109_8e50::applyAccumulator(const hkStepInfo_s0109_8e50& stepInfo, const hkVelocityAccumulator_s0109_8e50* acc)
{
    // step with the solver's integrated velocities; the angular ones are in the body's core space
    hkFpu::copy4(m_linearVelocity, acc->m_linearVelocity2);
    hkMotionStep::setRotatedDir(m_angularVelocity, m_motionState.m_transform.m_rotation, acc->m_angularVelocity2);
    m_motionState.m_deactivationCounter = (hkUint16)acc->m_deactivationClass;

    __declspec(align(16)) hkVector4_s0109_8e50 angularMomentum;
    {
        __declspec(align(16)) hkVector4_s0109_8e50 local;
        ((hkVector4_s00b6_5b10*)&local)->setRotatedInverseDir(*(const hkRotation_s010a6b50*)m_motionState.m_transform.m_rotation, *(const hkVector4_s00b6_5b10*)&m_angularVelocity);
        __declspec(align(16)) hkVector4_s0109_8e50 inertia;
        inertia.x = 1.0f / m_inertiaAndMassInv.x;
        inertia.y = 1.0f / m_inertiaAndMassInv.y;
        inertia.z = 1.0f / m_inertiaAndMassInv.z;
        inertia.w = 0.0f;
        hkMotionStep::mul4(local, inertia);
        ((hkVector4_s00b6_5b10*)&angularMomentum)->setRotatedDir(*(const hkRotation_s010a6b50*)m_motionState.m_transform.m_rotation, *(const hkVector4_s00b6_5b10*)&local);
    }
    hkMotionStep::stepMotionState<hkMotionStep::SumMiddleLast>(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);

    // the velocities the motion keeps for the next step: the angular one is what the momentum gives in the new pose
    hkFpu::copy4(m_linearVelocity, acc->m_linearVelocity);
    {
        __declspec(align(16)) hkVector4_s0109_8e50 local;
        ((hkVector4_s00b6_5b10*)&local)->setRotatedInverseDir(*(const hkRotation_s010a6b50*)m_motionState.m_transform.m_rotation, *(const hkVector4_s00b6_5b10*)&angularMomentum);
        hkMotionStep::mul4(local, m_inertiaAndMassInv);
        ((hkVector4_s00b6_5b10*)&m_angularVelocity)->setRotatedDir(*(const hkRotation_s010a6b50*)m_motionState.m_transform.m_rotation, *(const hkVector4_s00b6_5b10*)&local);
    }
    return (const hkVelocityAccumulator_s0109_8e50*)&acc->m_centerOfMass;   // the next accumulator (0x80 bytes further)
}
