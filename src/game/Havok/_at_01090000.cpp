// src/game/Havok/_at_01090000.cpp -- migrated from slice(s) s010938e0, s01092360, s01090a70, s0109f870, s0109e8e0, s0109c3b0, s01098e50, s01098200, s010960e0, s01095320, s01094510, s01092e10, s01091a60 by tools/migrate/rewrite.py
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

// unnamed retail callees and globals that name local stubs (address in the comment)
extern void hkBeginConstraints(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out, int n, int size);   // FUN_010aa080
extern void hkPulleyConstraintBuildJacobian(const PulleyJacobianData *d,
                                            const hkConstraintQueryIn &in,
                                            hkConstraintQueryOut &out);
extern hkMemory *g_hkMemory;                   // 0x016e4178
extern void hk1dAngularBilateralJacobian(const float *axis,
                                         const hkConstraintQueryIn &in,
                                         hkConstraintQueryOut &out);   // FUN_010aa1e0

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;   // 0x01485378
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemoryTls;   // 0x016e4174: hkThreadMemory TLS slot
typedef float hkReal;
class __declspec(align(16)) hkVector4_s0109_2e10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_2e10& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkMatrix3_s0109_2e10
{
public:
	hkVector4_s0109_2e10 m_col[3];
};
class hkRotation_s0109_2e10 : public hkMatrix3_s0109_2e10 {};
class hkTransform_s0109_2e10
{
public:
	hkRotation_s0109_2e10 m_rotation;     // +0x00
	hkVector4_s0109_2e10 m_translation;   // +0x30
};
class hkSolverResults
{ public:
	hkReal m_impulseApplied;        // +0
	hkReal m_internalSolverData;    // +4
	hkSolverResults() : m_impulseApplied(0), m_internalSolverData(0) {}
};
class hkConstraintQueryIn_s0109_2e10
{
public:
	float m_substepDeltaTime;            // +0x00
	float m_substepInvDeltaTime;         // +0x04
	float m_frameDeltaTime;              // +0x08
	float m_frameInvDeltaTime;           // +0x0c
	float m_virtualMassFactor;           // +0x10
	float m_rhsFactor;                   // +0x14
	float m_dampingFactor;               // +0x18
	float m_frictionRhsFactor;           // +0x1c
	void* m_accumulatorBufferRoot;       // +0x20
	void* m_jacobianBufferRoot;          // +0x24
	void* m_bodyA;                       // +0x28
	void* m_bodyB;                       // +0x2c
	hkTransform_s0109_2e10* m_transformA;           // +0x30
	hkTransform_s0109_2e10* m_transformB;           // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};
class hkConstraintQueryOut_s0109_2e10
{
public:
	void* m_jacobians;          // +0
	void* m_jacobianSchemas;    // +4
};
struct hkConstraintMotorInput
{
	hkReal m_virtualMass;                       // +0x00 (written by the motor BeginJacobian)
	const hkConstraintQueryIn_s0109_2e10* m_stepInfo;      // +0x04
	hkSolverResults m_lastResults;              // +0x08
	hkReal m_deltaTarget;                       // +0x10
	hkReal m_positionError;                     // +0x14
};
struct hkConstraintMotorOutput
{
	hkReal m_targetPosition, m_targetVelocity, m_minForce, m_maxForce, m_tau, m_damping;
};
class hkConstraintMotor
{
public:
	virtual ~hkConstraintMotor();          // +0 deleting-destructor slot
	virtual void vslot1();                 // +4
	virtual void motor(const hkConstraintMotorInput& input, hkConstraintMotorOutput& output) const = 0;   // +8
	unsigned short m_memSizeAndFlags;      // +0x04
	unsigned short m_referenceCount;       // +0x06
	void removeReference()
	{
		if (m_memSizeAndFlags != 0 && --m_referenceCount == 0)
			delete this;
	}
};
class hkBaseObject_s0109_2e10
{
};
class hkReferencedObject_s0109_2e10 : public hkBaseObject_s0109_2e10
{
public:
	unsigned short m_memSizeAndFlags;   // +0x04
	unsigned short m_referenceCount;    // +0x06
	virtual ~hkReferencedObject_s0109_2e10() {}
};
class hkConstraintData_s0109_2e10 : public hkReferencedObject_s0109_2e10
{
public:
	unsigned int m_userData;            // +0x08
	struct RuntimeInfo
	{
		int m_sizeOfExternalRuntime;    // +0x00
		int m_numSolverResults;         // +0x04
	};
};
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
class hkBool_s0109_2e10
{
public:
	hkBool_s0109_2e10() {}
	hkBool_s0109_2e10(bool b) : m_bool(b ? 1 : 0) {}
	unsigned char m_bool;
};
class hkThreadMemory
{
public:
	void* allocateChunk(int numBytes, int memClass);                // 0x0107daa0
	void deallocateChunk(void* data, int numBytes, int alignment);   // 0x0107db10
};
template <class T> class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;              // +0x00
	int m_size;             // +0x04
	int m_capacityAndFlags; // +0x08
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	~hkArray()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
		{
			hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
			mem->deallocateChunk(m_data, getCapacity() * sizeof(T), 0x14);
		}
	}
};
struct hkConstraintInfo
{
	int m_maxSizeOfJacobians;   // +0x00
	int m_sizeOfJacobians;      // +0x04
	int m_sizeOfSchemas;        // +0x08
	int m_numSolverResults;     // +0x0c
};
class hkPoweredChainDataConstraintInfo
{
public:
	hkVector4_s0109_2e10 m_pivotInA;            // +0x00
	hkVector4_s0109_2e10 m_pivotInB;            // +0x10
	hkQuaternion_s0109_2e10 m_aTc;              // +0x20
	hkQuaternion_s0109_2e10 m_bTc;              // +0x30
	hkConstraintMotor* m_motors[3];  // +0x40
	bool m_switchBodies;             // +0x4c
};
class hkConstraintChainData : public hkConstraintData_s0109_2e10
{
};
class hkPoweredChainData : public hkConstraintChainData
{
public:
	hkArray<hkPoweredChainDataConstraintInfo> m_infos;   // +0x0c
	hkReal m_tau;                                        // +0x18
	hkReal m_damping;                                    // +0x1c
	hkReal m_cfmLinAdd;                                  // +0x20
	hkReal m_cfmLinMul;                                  // +0x24
	hkReal m_cfmAngAdd;                                  // +0x28
	hkReal m_cfmAngMul;                                  // +0x2c
	hkReal m_maxErrorDistance;                           // +0x30

	virtual void getConstraintInfo(hkConstraintInfo& info) const;
	virtual void getRuntimeInfo(hkBool_s0109_2e10 wantRuntime, hkConstraintData_s0109_2e10::RuntimeInfo& info) const;
	virtual void buildJacobian(const hkConstraintQueryIn_s0109_2e10& in, hkConstraintQueryOut_s0109_2e10& out);
	~hkPoweredChainData();
};
namespace SP
{
	class cSPToolStrategy
	{
	public:
		int AdjustCost(int cost);
	};
}
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gAllocator;              // 0x016e4174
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
#define hkSqrt(x) ((float)sqrt((double)(x)))
struct cArrayRef
{
	void** m_data;                 // +0x00
	int    m_size;                 // +0x04
	int    m_capacityAndFlags;     // +0x08
};
struct cRefObj
{
	virtual void Release(int flags);   // +0x00
	unsigned short m_memSize;          // +0x04
	short m_refCount;                  // +0x06
};
struct cCurveElem
{
	void Release();                    // 0x0109ae60
};
class cHeap
{
public:
	void Dealloc(void* p, int nBytes, int tag);   // 0x0107db10
};
struct cDeallocator
{
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual void Dealloc(void* p, int nBytes, int tag);   // +0x14
};
extern cDeallocator* gDeallocator;    // 0x016e4178
typedef void* (__stdcall* cGetHeapFn)(void*);
extern cGetHeapFn gGetHeap;           // 0x013cc2bc (function-pointer variable)
class cCurveContainer
{
public:
	void* mpVtbl;              // +0x00
	unsigned short m_memSize;  // +0x04
	unsigned short m_refCount; // +0x06
	cArrayRef m_arrays[4];     // +0x08 / +0x14 / +0x20 / +0x2c

	void Destroy();            // 0x01094bc0
};
class cStream : public cRefObj
{
public:
	virtual void v04();
	virtual void* v08(void* arg);         // +0x08
	virtual void v0c();
	virtual void v10();
	virtual void v14();
	virtual void v18();
	virtual void v1c(void* a, void* b);   // +0x1c
	virtual void v20(void* s);            // +0x20
};
struct cCmdState
{
	unsigned int m00;
	unsigned int m04;
	unsigned int m08;
	unsigned int m0c;
};
struct cBlob48
{
	float m00, m04, m08, m0c, m10, m14;
	float m18;
	float m1c, m20, m24, m28, m2c, m30, m34, m38, m3c, m40, m44;
};
class cStreamProxy
{
public:
	void* mpVtbl;              // +0x00
	unsigned short m_memSize;  // +0x04
	unsigned short m_refCount; // +0x06
	unsigned int m08;          // +0x08
	cStream* mpStream;         // +0x0c
	float m_scale;             // +0x10

	void To20(cCmdState* s);              // 0x01094d50
	void To1c(cBlob48* src, void* arg);   // 0x01094d90
	void* To08(void* arg);                // 0x01094dd0
	void* Destroy(int flags);             // 0x01094e10
};
class cKeyFrameCurve
{
public:
	virtual void v00();                                   // +0x00
	virtual void v04();                                   // +0x04
	virtual void v08();                                   // +0x08
	virtual hkReal NearestPoint(hkReal t, const hkVector4_s0109_4510& pos, hkVector4_s0109_4510& out);  // +0x0c

	unsigned short m_memSize;  // +0x04
	unsigned short m_refCount; // +0x06
	unsigned int m08;          // +0x08
	unsigned char m_closed;    // +0x0c
	char m0d[3];               // +0x0d
	float m10;                 // +0x10
	char m14[0x0c];            // +0x14
	hkVector4_s0109_4510* m_keys;         // +0x20
	int m_keyCount;            // +0x24

	char* IsClosed(char* out);                                            // 0x01094e60
	void GetPoint(hkReal t, hkVector4_s0109_4510& out);                              // 0x01094e80
};
extern "C" int CurveIndex(hkReal t);   // 0x0120ad30
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_hkMemoryInstance;                   // 0x016e4178
extern const float DAT_01485720;                   // 1.0f
extern const float DAT_0147bc20;                   // comparison constant
extern float DAT_015b9b30;                          // binormal basis x
extern float DAT_015b9b34;                          // binormal basis y
extern float DAT_015b9b38;                          // binormal basis z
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
int   hkFloatToInt(float f);                       // 0x0120ad30 ?hkFloatToInt@hkMath@@YAHM@Z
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
struct hkLinearParametricCurve {
    char pad0[8];
    float m08;                  // +0x08
    char pad1[0x10 - 0x0c];
    void* mp10;                 // +0x10
    char pad2[0x20 - 0x14];
    hkVector4_s0109_5320* mpPoints;        // +0x20
    int   mPointCount;          // +0x24
    char pad4[0x2c - 0x28];
    float* mpLengths;           // +0x2c
    char pad5[0x34 - 0x30];
    int   m34;                  // +0x34
    char pad6[0x3c - 0x38];
    int   m38;                  // +0x38
    int   m3c;                  // +0x3c

    void getTangent(float t, hkVector4_s0109_5320& out);          // 0x01095320
    float getEnd();                                    // 0x01095740
    float getLengthFromStart(float t);                  // 0x01095750
    void getBinormal(float t, hkVector4_s0109_5320& out);          // 0x010957d0
    void getPointsToDraw(void* out);                    // 0x01095960
    ~hkLinearParametricCurve();                         // 0x01095af0
};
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
class hkBool_s0109_60e0
{
public:
	hkBool_s0109_60e0() {}
	char m_bool;
};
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
class hkFixedRigidMotion : public hkKeyframedRigidMotion_s0109_60e0        // vtable 0x014A1D08
{
public:
	hkFixedRigidMotion(const hkVector4_s0109_60e0& position, const hkQuaternion_s0109_60e0& rotation);              // 0x01097110
};
class hkConstraintQueryIn_s0109_60e0
{
public:
	float m_substepDeltaTime;            // +0x00
	float m_substepInvDeltaTime;         // +0x04
	float m_frameDeltaTime;              // +0x08
	float m_frameInvDeltaTime;           // +0x0c
	float m_virtualMassFactor;           // +0x10
	float m_rhsFactor;                   // +0x14
	float m_dampingFactor;               // +0x18
	float m_frictionRhsFactor;           // +0x1c
	void* m_accumulatorBufferRoot;       // +0x20
	void* m_jacobianBufferRoot;          // +0x24
	void* m_bodyA;                       // +0x28
	void* m_bodyB;                       // +0x2c
	hkTransform_s0109_60e0* m_transformA;           // +0x30
	hkTransform_s0109_60e0* m_transformB;           // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};
class hkConstraintQueryOut_s0109_60e0
{
public:
	void* m_jacobians;          // +0
	void* m_jacobianSchemas;    // +4
};
class hkConstraintData_s0109_60e0
{
public:
	virtual ~hkConstraintData_s0109_60e0();
	struct RuntimeInfo
	{
		int m_sizeOfExternalRuntime;   // +0x00
		int m_numSolverResults;        // +0x04
	};
	int m_memSizeAndFlags_userData[2]; // +0x04
};
struct hkHingeLimitsBasisA
{
	hkVector4_s0109_60e0 m_axle;               // +0x00
	hkVector4_s0109_60e0 m_perpToAxle1;        // +0x10
	hkVector4_s0109_60e0 m_perpToAxle2;        // +0x20
};
struct hkHingeLimitsBasisB
{
	hkVector4_s0109_60e0 m_axle;               // +0x00
	hkVector4_s0109_60e0 m_perp2FreeAxis;      // +0x10
};
class hkHingeLimitsData : public hkConstraintData_s0109_60e0        // 0x70 bytes
{
public:
	hkReal m_minAngle;                  // +0x0c
	hkReal m_maxAngle;                  // +0x10
	hkReal m_maxFrictionTorque;         // +0x14
	hkReal m_angularLimitsTauFactor;    // +0x18
	hkHingeLimitsBasisA m_basisA;       // +0x20
	hkHingeLimitsBasisB m_basisB;       // +0x50

	virtual void vslot1();
	virtual void vslot2();
	virtual void vslot3();
	virtual void vslot4();
	virtual void vslot5();
	virtual hkBool_s0109_60e0 isValid() const;                                                  // 0x010964B0
	virtual void buildJacobian(const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out);   // 0x01096640
};
struct hkHingeBasisA
{
	hkVector4_s0109_60e0 m_pivot;              // +0x00
	hkVector4_s0109_60e0 m_perpToAxle1;        // +0x10
	hkVector4_s0109_60e0 m_perpToAxle2;        // +0x20
};
struct hkHingeBasisB
{
	hkVector4_s0109_60e0 m_pivot;              // +0x00
	hkVector4_s0109_60e0 m_axle;               // +0x10
};
class hkHingeConstraintData : public hkConstraintData_s0109_60e0    // 0x60 bytes
{
public:
	hkHingeBasisA m_basisA;             // +0x10
	hkHingeBasisB m_basisB;             // +0x40

	virtual void getRuntimeInfo(hkBool_s0109_60e0 wantRuntime, hkConstraintData_s0109_60e0::RuntimeInfo& info) const;   // 0x01096B60
	virtual void vslot2();
	virtual void vslot3();
	virtual void vslot4();
	virtual void vslot5();
	virtual hkBool_s0109_60e0 isValid() const;                                                  // 0x01096B90
	virtual void buildJacobian(const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out);   // 0x01096C70
};
namespace hkMath
{
	hkBool_s0109_60e0 equal(float a, float b, float eps);      // 0x01080E40
	float atan2fApproximation(float y, float x);    // 0x0120ADB0
}
static float hkAbsF(float v) { return (float)fabs(v); }
static __forceinline float hkLen3sq(const hkVector4_s0109_60e0& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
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
    void setRotation(const hkQuaternion& q);                       // hkRotation::set 0x010824a0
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
extern hkVector4_s0109_8200 g_hkVector4Zero;              // 0x016e42d0 (created by the hkBoxMotion ctor call)
extern hkQuaternion g_hkQuaternionIdentity;    // 0x015b9b50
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
extern const char hkMonitorTimerEndTag[];             // 0x0149cc34 (end-of-timer marker)
extern "C" void FUN_01099670(void* pair, void* input, void* output);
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
typedef hkVector4_s0109_8e50 hkQuaternion_s0109_8e50;
extern hkUint32 g_hkMonitorStreamCurrentTls;          // 0x016e42a4
extern hkUint32 g_hkMonitorStreamEndTls;              // 0x016e42a8
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
static inline hkUint32 hkRdtscLow()
{
#if defined(_MSC_VER)
    return (hkUint32)__rdtsc();
#else
    return (hkUint32)__builtin_ia32_rdtsc();
#endif
}
struct hkMonitorRecord     { const char* m_name; hkUint32 m_time; hkUint32 m_pad; };
static inline void hkMonitorCommand(const char* name)
{
    hkMonitorRecord* cur = (hkMonitorRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < (hkMonitorRecord*)TlsGetValue(g_hkMonitorStreamEndTls)) {
        cur->m_name = name;
        cur->m_time = hkRdtscLow();
        TlsSetValue(g_hkMonitorStreamCurrentTls, cur + 1);
    }
}
#define HK_TIMER_BEGIN(name)   hkMonitorCommand(name)
#define HK_TIMER_END()         hkMonitorCommand(hkMonitorTimerEndTag)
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
class hkEntity_s0109_8e50;
class hkWorld_s0109_8e50;
void hkSweptTransformUtil_backStepMotionState(float time, hkMotionState_s0109_8e50& motionState);   // 0x0120a260
void hkLs_invalidateTimsOfEntity(hkEntity_s0109_8e50* entity, void* sibling);                        // 0x010a3890
void hkWorld_executePendingOperations(hkWorld_s0109_8e50* world);                                    // 0x01082bf0
struct hkToiEvent
{
    float     m_time;        // +0x00
    hkEntity_s0109_8e50* m_entities[2]; // +0x04, +0x08
};
class hkWorld_s0109_8e50
{ public:
    void*     m_vtable;                        // +0x00
    void*     m_simulation;                    // +0x04
    void*     m_agentNnTrack;                  // +0x08
    float     m_currentTime;                   // +0x0c
    char      m_pad10[0x18 - 0x10];
    float     m_timeOfNextFrame;               // +0x18
    char      m_pad1c[0x20 - 0x1c];
    float     m_gravityX;                      // +0x20
    float     m_gravityY;                      // +0x24
    float     m_gravityZ;                      // +0x28
    float     m_gravityW;                      // +0x2c
    char      m_pad30[0x38 - 0x30];
    void**    m_islands;                       // +0x38
    hkInt32   m_numIslands;                    // +0x3c
    char      m_pad40[0x78 - 0x40];
    void*     m_collisionInput;                // +0x78 (the whole hkProcessCollisionInput block)
    char      m_pad7c[0x80 - 0x7c];
    void*     m_actions;                       // +0x80 (hkArray<hkAction*> data pointer)
    hkInt32   m_numActions;                    // +0x84
    void*     m_pendingOperations;             // +0x88
    hkInt32   m_criticalSectionLock;           // +0x8c (bsp lock count)
    hkInt32   m_actionsLock;                   // +0x90
    char      m_executePendingOperations;      // +0x94
    char      m_pad95[0x130 - 0x95];
    void*     m_postIntegrateCallbackList;     // +0x130
    char      m_pad134[0x148 - 0x134];
    void*     m_activeEntities;                // +0x148
    char      m_pad14c[0x170 - 0x14c];
    hkStepInfo_s0109_8e50 m_dynamicsStepInfo;             // +0x170 (also the world->m_stepInfo passed to actions)
    char      m_stepInfo2[0x10];               // +0x180
    float     m_solverInfo184;                 // +0x184
    float     m_solverInfo188;                 // +0x188
    char      m_pad18c[0x190 - 0x18c];
    hkVector4_s0109_8e50 m_gravitySolver;                 // +0x190
    hkVector4_s0109_8e50 m_gravitySolverFrame;            // +0x1a0
    char      m_pad1b0[0x1d4 - 0x1b0];
    float     m_solverDamping;                 // +0x1d4
    char      m_pad1d8[0x1dc - 0x1d8];
    float     m_solverDamping2;                // +0x1dc
    char      m_pad1e0[0x2a4 - 0x1e0];
    float     m_solverDeltaTime;               // +0x2a4
    float     m_solverInvDeltaTime;            // +0x2a8
    hkInt32   m_solverNumIterations;           // +0x2ac
    float     m_solverTau;                     // +0x2b0
};
class hkEntity_s0109_8e50
{
public:
    char m_motionStateOffsetTable[0x58];       // +0x00..0x57 (vtable + entity data)
    hkMotionState_s0109_8e50* m_motionState;              // +0x58 (hkMotion + 0x10)
    char m_pad5c[0x9a - 0x5c];
    char m_isFixedOrKeyframed;                 // +0x9a
};
void hkWorldOperationUtil_cleanupDirtyIslands(hkWorld_s0109_8e50* world);                       // 0x010a07c0
void stepInputWakeUpContacts();                                                      // 0x00c2e4e0
void hkBuildAndSolve(void* stepInfo, void* dynamicsStepInfo, const void* stepInput, void* island,
                     void* entities, int numEntities);                               // 0x010a5070
void hkWorldCallbackUtil_fireIslandPostIntegrateCallback(hkWorld_s0109_8e50* world, void* island,
                                                         const hkStepInfo_s0109_8e50& stepInfo); // 0x0109f750
void hkWorldCallbackUtil_firePostIntegrateCallback(hkWorld_s0109_8e50* world,
                                                   const hkStepInfo_s0109_8e50& stepInfo);       // 0x0109f630
class hkSimulation : public hkReferencedObject_s0109_8e50
{
public:
    virtual void v00();                        // 0
    virtual void v04();                        // 1
    // Slot 2 is the collide entry point. The binary calls it off hkSimulation's vtable at +8 with four
    // arguments (entities, count, world, &stepInfo); hkDiscreteSimulation overrides it for real.
    virtual void collideEntitiesNarrowPhaseDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                                    hkWorld_s0109_8e50* world, const void* stepInfo);  // +0x08
    virtual void v0c();
    hkInt32 m_type;                            // +0x2c
};
void hkDiscreteSimulation_collideEntitiesNarrowPhaseDiscrete(hkSimulation* sim, hkEntity_s0109_8e50** entities,
                                                             int numEntities,
                                                             const void* collisionInput);  // 0x010f25d0
void FUN_010a08b0(hkSimulation* sim, hkEntity_s0109_8e50* entity);                                    // 0x010a08b0
class hkDiscreteSimulation : public hkSimulation
{
public:
    virtual void collideEntitiesNarrowPhaseDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                                    hkWorld_s0109_8e50* world, const void* stepInfo);  // +0x08
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void stepIntegrate(hkWorld_s0109_8e50* world, const hkStepInfo_s0109_8e50& stepInfo);        // 0x01099690
    virtual void processAgentCollideDiscrete(void* entry, const void* input,
                                             void* output);                        // 0x010995d0
    virtual void processAgentResetCollisionInformation(void* entry, const void* input,
                                                       void* output);              // 0x01099670
    void FUN_01099be0(void* entities, int numEntities, void* collideInput,
                      void (*collideFunc)(void* pair, void* input, void* output));  // 0x01099be0
    void FUN_01099cb0(void* entities, int numEntities, void* world);              // 0x01099cb0
};
class hkBackstepSimulation : public hkDiscreteSimulation
{
public:
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual void simulateToi(hkWorld_s0109_8e50* world, hkToiEvent& event, float time);   // 0x01099480
};
void _hkAgentNnMachine_InvalidateTimInAgent(void* entry, const void* sibling);   // 0x010fba10
typedef void (*hkCollideFunc)(void* pair, void* input, void* output);   // 0x01099670 as passed by the caller
// ---- items of slice s01098e50 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // kernel32, IAT 0x013cc2dc
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);  // kernel32, IAT 0x013cc2d4
extern void* g_hkThreadMemoryTls;    // 0x016e4174
extern float g_14a1f98;              // 0x014a1f98
extern void* g_13ef094;              // vtable
extern void* g_imp_InitCrit;              // 0x013cc1c0
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint size);
void* FUN_010fc180(void* a, void* b, void* c);        // 0x010fc180
struct CritSec {                                       // hkCriticalSection, __thiscall (this = the CS)
    void enter();                                      // 0x0107f820, no stack arguments, returns via ret
};
void* FUN_010f0b00(void* a, void* b);                  // 0x010f0b00
void* __stdcall FUN_010f19b0(int a);                   // 0x010f19b0 (callee pops)
void* FUN_010f1a10(void* self);                        // 0x010f1a10
void* FUN_010fbb30(void* a, void* b);                  // 0x010fbb30
void* FUN_010a39f0(void* a);                           // 0x010a39f0
void* FUN_010a3920(void* a, void* b, void* c);         // 0x010a3920
void* FUN_0107f530(void* arr, int sz);                 // 0x0107f530 hkArrayUtil::_reserveMore
struct SimSub {
    void* FUN_01082900();                              // 0x01082900 hkMultithreadConfig ctor
    void* FUN_010a5a90();                              // 0x010a5a90 hkJobQueue ctor
    void* FUN_010a65e0();                              // 0x010a65e0 hkJobQueue dtor
    void* FUN_0107db10(int data, int size, int align); // 0x0107db10 hkThreadMemory::deallocateChunk
};
void* FUN_010a65e0();                                  // 0x010a65e0 hkJobQueue dtor
void* FUN_0107db10(void* mem, int a, int b, int c);    // 0x0107db10 hkThreadMemory::deallocateChunk
extern void* g_hkMemory_s0109_c3b0;             // 0x016e4178
typedef void (__stdcall* InitCritFn)(void* cs, uint spin);
inline void InitCrit(void* cs, uint spin) { ((InitCritFn)g_imp_InitCrit)(cs, spin); }
struct HkMemory {
    int  mField00;          // +0x00
    int  mOutOfMemory;      // +0x04  set to 1 when the memory manager reports exhaustion
    int  mCapacity;         // +0x08
    int  mField0C;          // +0x0c
    int  mField10;          // +0x10
    int  mUsed;             // +0x14
    int  mField18[4];       // +0x18
    int  mPeakUsed;         // +0x28
};
struct AgentClass {
    uint8_t mField00[0x10];
    uint8_t mField10;       // +0x10
    uint8_t mField11[0x2b];
};
struct SimThread {
    void* FUN_010f0b00(void* a, void* b);   // 0x010f0b00, __thiscall (callee pops 8)
};
struct AgentListOwner {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05(void* a, void* b, void* c, void* d);
};
struct hkMultiThreadedSimulation {
    int prepareMultithreadStep();
    hkMultiThreadedSimulation* ctor(char* owner);      // 0x0109c940, __thiscall (ret 4)
    void dtor();                                       // 0x0109cab0
    void* FUN_010f1a10();                              // 0x010f1a10 (tail-called by dtor)
};
struct hkMtThreadStructure { void* ctor(char* world, int sim, int type); };
struct MtEntityEntityBroadPhaseListener { void addCollisionPair(int* pair); void removeCollisionPair(int* pair); };
// ---- items of slice s0109c3b0 end

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
template <typename T> class hkArray_s0109_e8e0 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
template <typename T>
static inline void hkRemoveNullListeners(hkArray_s0109_e8e0<T*>& a)
{
    for (int i = a.m_size - 1; i >= 0; --i) {
        if (a.m_data[i] == 0) {
            --a.m_size;
            for (int j = i; j < a.m_size; ++j)
                a.m_data[j] = a.m_data[j + 1];
        }
    }
}
struct hkStepInfo_s0109_e8e0;
struct hkAction_s0109_e8e0;
class hkEntity_s0109_e8e0;
struct hkPhantom_s0109_e8e0;
struct hkConstraintInstance_s0109_e8e0;
class hkSimulationIsland_s0109_e8e0;
class hkWorld_s0109_e8e0;
struct hkContactPointAddedEvent;
struct hkContactPointConfirmedEvent;
struct hkContactPointRemovedEvent;
struct hkContactProcessEvent;
class hkActionListener_s0109_e8e0 { public:
    virtual void vslot0();
    virtual void actionAddedCallback(hkAction_s0109_e8e0* a);                      // +4
    virtual void actionRemovedCallback(hkAction_s0109_e8e0* a);                    // +8
};
struct hkWorldEntityListener {
    virtual void vslot0();
    virtual void entityAddedCallback(hkEntity_s0109_e8e0* e);                      // +4
    virtual void entityRemovedCallback(hkEntity_s0109_e8e0* e);                    // +8
    virtual void entityShapeSetCallback(hkEntity_s0109_e8e0* e);                   // +0xc
};
struct hkWorldPhantomListener {
    virtual void vslot0();
    virtual void phantomAddedCallback(hkPhantom_s0109_e8e0* p);                    // +4
    virtual void phantomRemovedCallback(hkPhantom_s0109_e8e0* p);                  // +8
    virtual void phantomShapeSetCallback(hkPhantom_s0109_e8e0* p);                 // +0xc
};
struct hkWorldConstraintListener {
    virtual void vslot0();
    virtual void constraintAddedCallback(hkConstraintInstance_s0109_e8e0* c);      // +4
    virtual void constraintRemovedCallback(hkConstraintInstance_s0109_e8e0* c);    // +8
};
class hkWorldDeletionListener_s0109_e8e0 { public:
    virtual void vslot0();
    virtual void worldDeletedCallback(hkWorld_s0109_e8e0* w);                      // +4
};
struct hkIslandActivationListener {
    virtual void vslot0();
    virtual void islandActivatedCallback(hkSimulationIsland_s0109_e8e0* i);        // +4
    virtual void islandDeactivatedCallback(hkSimulationIsland_s0109_e8e0* i);      // +8
};
struct hkWorldPostSimulationListener {
    virtual void vslot0();
    virtual void postSimulationCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);   // +4
};
struct hkWorldPostIntegrateListener {
    virtual void vslot0();
    virtual void postIntegrateCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);    // +4
};
struct hkWorldPostCollideListener {
    virtual void vslot0();
    virtual void postCollideCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);      // +4
};
struct hkIslandPostIntegrateListener {
    virtual void vslot0();
    virtual void postIntegrateCallback(hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);   // +4
};
struct hkIslandPostCollideListener {
    virtual void vslot0();
    virtual void postCollideCallback(hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);     // +4
};
struct hkContactListener {                      // no destructor slot
    virtual void contactPointAddedCallback(hkContactPointAddedEvent& e);              // +0
    virtual void contactPointConfirmedCallback(hkContactPointConfirmedEvent& e);      // +4
    virtual void contactPointRemovedCallback(hkContactPointRemovedEvent& e);          // +8
    virtual void contactProcessCallback(hkContactProcessEvent& e);                    // +0xc
};
class hkEntityListener_s0109_e8e0 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void entityRemovedCallback(hkEntity_s0109_e8e0* e);                    // +8
    virtual void vslot3();
};
struct hkEntityActivationListener {
    virtual void vslot0();
    virtual void entityDeactivatedCallback(hkEntity_s0109_e8e0* e);                // +4
    virtual void entityActivatedCallback(hkEntity_s0109_e8e0* e);                  // +8
};
struct hkEntityExtendedListener {
virtual void vslot0();
virtual void vslot1();
virtual void vslot2();
virtual void vslot3();
virtual void vslot4();
    virtual void entityDeletedCallback(hkEntity_s0109_e8e0* e);                    // +0x14
};
struct hkEntityOwnedObject {                                            // actions / constraints attached to an entity
virtual void vslot0();
virtual void vslot1();
virtual void vslot2();
    virtual void entityRemovedCallback(hkEntity_s0109_e8e0* e);                    // +0xc (removes itself from the entity's array)
};
struct hkContactPointAddedEvent       { void* m_bodyA; void* m_bodyB; int32_t m_type; void* m_callbackFiredFrom; /* +0xc */ };
struct hkContactPointConfirmedEvent   { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
struct hkContactPointRemovedEvent     { uint16_t m_id; uint16_t m_pad; void* m_material; void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +0x10 */ };
struct hkContactProcessEvent          { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
class hkSimulationIsland_s0109_e8e0 { public:
    uint8_t m_pad[0x3c];
    hkEntity_s0109_e8e0** m_entities;              // +0x3c
    int32_t m_numEntities;              // +0x40
};
class hkEntity_s0109_e8e0 { public:
    uint8_t m_pad0[0x70];
    hkArray_s0109_e8e0<hkEntityOwnedObject*> m_actions;                    // +0x70
    hkArray_s0109_e8e0<hkEntityOwnedObject*> m_constraints;                // +0x7c (hkConstraintInstance*)
    uint8_t m_pad1[0x9c - 0x88];
    hkArray_s0109_e8e0<hkContactListener*> m_contactListeners;             // +0x9c
    hkArray_s0109_e8e0<hkEntityActivationListener*> m_activationListeners; // +0xa8
    hkArray_s0109_e8e0<hkEntityListener_s0109_e8e0*> m_entityListeners;               // +0xb4
    hkArray_s0109_e8e0<hkEntityExtendedListener*> m_extendedListeners;     // +0xc0
};
class hkWorld_s0109_e8e0 { public:
    uint8_t m_pad0[0x88];
    int32_t m_pendingOperationsCount;                           // +0x88
    int32_t m_criticalOperationsLockCount;                      // +0x8c
    uint8_t m_pad1[4];
    uint8_t m_pendingOperationsInProgress;                      // +0x94
    uint8_t m_pad2[0xd8 - 0x95];
    hkArray_s0109_e8e0<hkActionListener_s0109_e8e0*>             m_actionListeners;                // +0xd8
    hkArray_s0109_e8e0<hkWorldEntityListener*>        m_entityListeners;                // +0xe4
    hkArray_s0109_e8e0<hkWorldPhantomListener*>       m_phantomListeners;               // +0xf0
    hkArray_s0109_e8e0<hkWorldConstraintListener*>    m_constraintListeners;            // +0xfc
    hkArray_s0109_e8e0<hkWorldDeletionListener_s0109_e8e0*>      m_worldDeletionListeners;         // +0x108
    hkArray_s0109_e8e0<hkIslandActivationListener*>   m_islandActivationListeners;      // +0x114
    hkArray_s0109_e8e0<hkWorldPostSimulationListener*> m_postSimulationListeners;       // +0x120
    hkArray_s0109_e8e0<hkWorldPostIntegrateListener*> m_postIntegrateListeners;         // +0x12c
    hkArray_s0109_e8e0<hkWorldPostCollideListener*>   m_postCollideListeners;           // +0x138
    hkArray_s0109_e8e0<hkIslandPostIntegrateListener*> m_islandPostIntegrateListeners;  // +0x144
    hkArray_s0109_e8e0<hkIslandPostCollideListener*>  m_islandPostCollideListeners;     // +0x150
    hkArray_s0109_e8e0<hkContactListener*>            m_contactListeners;               // +0x15c

    // @ 0x01082bf0 (ecx = world): run operations queued while the world was locked
    void attemptToExecutePendingOperations();
};
struct hkEntityCallbackUtil {
    static void fireContactPointRemovedInternal(hkEntity_s0109_e8e0* e, hkContactPointRemovedEvent& ev);
    static void fireContactProcessInternal(hkEntity_s0109_e8e0* e, hkContactProcessEvent& ev);
    static void fireEntityRemoved(hkEntity_s0109_e8e0* e);
};
struct hkWorldCallbackUtil {
    static void fireActionAdded(hkWorld_s0109_e8e0* w, hkAction_s0109_e8e0* a);
    static void fireActionRemoved(hkWorld_s0109_e8e0* w, hkAction_s0109_e8e0* a);
    static void fireEntityAdded(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e);
    static void fireEntityRemoved(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e);
    static void fireEntityShapeSet(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e);
    static void firePhantomAdded(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p);
    static void firePhantomRemoved(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p);
    static void firePhantomShapeSet(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p);
    static void fireConstraintAdded(hkWorld_s0109_e8e0* w, hkConstraintInstance_s0109_e8e0* c);
    static void fireConstraintRemoved(hkWorld_s0109_e8e0* w, hkConstraintInstance_s0109_e8e0* c);
    static void fireContactPointAdded(hkWorld_s0109_e8e0* w, hkContactPointAddedEvent& ev);
    static void fireContactPointConfirmed(hkWorld_s0109_e8e0* w, hkContactPointConfirmedEvent& ev);
    static void fireContactPointRemoved(hkWorld_s0109_e8e0* w, hkContactPointRemovedEvent& ev);
    static void fireContactProcess(hkWorld_s0109_e8e0* w, hkContactProcessEvent& ev);
    static void fireWorldDeleted(hkWorld_s0109_e8e0* w);
    static void fireIslandActivated(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i);
    static void fireIslandDeactivated(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i);
    static void firePostSimulationCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);
    static void firePostIntegrateCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);
    static void firePostCollideCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);
    static void fireIslandPostIntegrateCallback(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);
    static void fireIslandPostCollideCallback(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);
};
#define HK_FIRE_LISTENERS(ARR, T, CALL)                               \
    do {                                                              \
        for (int i_ = (ARR).m_size - 1; i_ >= 0; --i_) {              \
            T l_ = (ARR).m_data[i_];                                  \
            if (l_ != 0) { CALL(l_); }                                \
        }                                                             \
        hkRemoveNullListeners(ARR);                                   \
    } while (0)
static inline void hkWorld_unlockAndFlush(hkWorld_s0109_e8e0* w)
{
    int n = w->m_criticalOperationsLockCount - 1;
    w->m_criticalOperationsLockCount = n;
    if (n == 0 && w->m_pendingOperationsCount != 0 && w->m_pendingOperationsInProgress == 0)
        w->attemptToExecutePendingOperations();
}
// ---- items of slice s0109e8e0 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkConstraintInstance_s0109_f870;
class hkSimpleConstraintOwner_s0109_f870
{ public:
	virtual void* destroy(unsigned flags);               // 0 (scalar deleting destructor)
virtual void v1();
virtual void v2();
	virtual void addConstraintInfo(hkConstraintInstance_s0109_f870* c, struct hkConstraintInfo_s0109_f870& info);   // 3, 0x0109F9C0
	virtual void subConstraintInfo(hkConstraintInstance_s0109_f870* c, struct hkConstraintInfo_s0109_f870& info);   // 4, 0x0109F900
	int m_pad4;                                         // +4
	int m_maxSizeOfJacobians;                           // +8
	int m_sizeOfJacobians;                              // +0xc
	int m_sizeOfSchemas;                                // +0x10
	int m_numMotionInfo;                                // +0x14 (inferred, addMotionInfo/subMotionInfo)
	int m_numSolverResults;                             // +0x18
};
struct hkConstraintInfo_s0109_f870 { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults; };
// ---- items of slice s0109f870 end

// ---- items of slice s01090a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkQuaternionOps
{
	void setMulInverse(const hkQuaternion& a, const hkQuaternion& b);   // 0x01091970 (this = out)
	void setMul(const hkQuaternion& a, const hkQuaternion& b);         // 0x01082210
	void normalize();                                                  // 0x010821A0
};
// ---- items of slice s01090a70 end

// ---- items of slice s01092360_dtor begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkReferencedObject_s0109_2360__dtor
{
public:
	virtual ~hkReferencedObject_s0109_2360__dtor() {}        // +0x00 (the deleting destructor is called on last ref)

	uint16_t mLockCount;                    // +0x04
	uint16_t mReferenceCount;               // +0x06
};
__forceinline void hkRemoveReference(hkReferencedObject_s0109_2360__dtor* obj)
{
	if (obj == 0 || obj->mLockCount == 0)
		return;
	obj->mReferenceCount--;
	if (obj->mReferenceCount == 0)
		delete obj;
}
class hkPoweredHingeConstraintData : public hkReferencedObject_s0109_2360__dtor
{
public:
	virtual void buildJacobian(const void* in, void* out);   // gives the class its own vtable

	uint32_t mPad008[(0x098 - 0x008) / 4];                  // +0x08 (hinge configuration / limits)

	hkReferencedObject_s0109_2360__dtor* m_motor;                            // +0x98

	~hkPoweredHingeConstraintData();
};
// ---- items of slice s01092360_dtor end

// ---- items of slice s010938e0_motors begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s0109_38e0__motors
{
public:
	hkBool_s0109_38e0__motors() {}
	hkBool_s0109_38e0__motors(bool b) : m_bool(b) {}
	operator bool() const { return m_bool != 0; }
	bool m_bool;
};
class hkRotation_s0109_38e0__motors;
class hkTransform_s0109_38e0__motors;
__declspec(align(16)) class hkVector4
{
public:
	float x, y, z, w;
	void setTransformedPos(const hkTransform_s0109_38e0__motors& t, const hkVector4& p);    // 0x01081360
	void setRotatedDir(const hkRotation_s0109_38e0__motors& r, const hkVector4& v);         // 0x010814a0
	hkBool_s0109_38e0__motors isNormalized3(hkReal tolerance) const;                        // 0x010812f0
};
class hkMatrix3_s0109_38e0__motors
{
public:
	hkVector4 m_col[3];
};
class hkRotation_s0109_38e0__motors : public hkMatrix3_s0109_38e0__motors
{
};
class hkTransform_s0109_38e0__motors
{
public:
	hkRotation_s0109_38e0__motors m_rotation;      // +0x00
	hkVector4 m_translation;    // +0x30
};
class hkReferencedObject_s0109_38e0__motors
{
public:
	virtual ~hkReferencedObject_s0109_38e0__motors() {}
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			if (--m_referenceCount == 0)
				delete this;
		}
	}
	unsigned short m_memSizeAndFlags;   // +0x04
	short m_referenceCount;             // +0x06
};
class hkSolverResults_s0109_38e0__motors
{
public:
	hkReal m_impulseApplied;      // +0x00
	hkReal m_internalSolverData;  // +0x04
};
class hkConstraintQueryIn_s0109_38e0__motors
{
public:
	float m_substepDeltaTime;         // +0x00
	float m_substepInvDeltaTime;      // +0x04
	float m_frameDeltaTime;           // +0x08
	float m_frameInvDeltaTime;        // +0x0c
	float m_virtualMassFactor;        // +0x10
	float m_rhsFactor;                // +0x14
	float m_dampingFactor;            // +0x18
	float m_frictionRhsFactor;        // +0x1c
	void* m_accumulatorBufferRoot;    // +0x20
	void* m_jacobianBufferRoot;       // +0x24
	void* m_bodyA;                    // +0x28
	void* m_bodyB;                    // +0x2c
	hkTransform_s0109_38e0__motors* m_transformA;        // +0x30
	hkTransform_s0109_38e0__motors* m_transformB;        // +0x34
	float m_tau;                      // +0x38
	float m_damping;                  // +0x3c
	void* m_constraintInstance;       // +0x40
	void* m_constraintRuntime;        // +0x44
};
class hkConstraintQueryOut_s0109_38e0__motors
{
public:
	void* m_jacobians;          // +0x00
	void* m_jacobianSchemas;    // +0x04
};
class hkConstraintMotorInput_s0109_38e0__motors
{
public:
	float m_virtualMass;             // +0x00
	hkConstraintQueryIn_s0109_38e0__motors* m_stepInfo; // +0x04
	hkSolverResults_s0109_38e0__motors m_lastResults;   // +0x08
	float m_deltaTarget;             // +0x10
	float m_positionError;           // +0x14
};
class hkConstraintMotorOutput_s0109_38e0__motors
{
public:
	float m_targetPosition;          // +0x00
	float m_targetVelocity;          // +0x04
	float m_minForce;                // +0x08
	float m_maxForce;                // +0x0c
	float m_tau;                     // +0x10
	float m_damping;                 // +0x14
};
class hkConstraintMotor_s0109_38e0__motors
{
public:
	virtual ~hkConstraintMotor_s0109_38e0__motors();
	virtual hkConstraintMotor_s0109_38e0__motors* clone() const;
	virtual void calcMotorData(const hkConstraintMotorInput_s0109_38e0__motors& in, hkConstraintMotorOutput_s0109_38e0__motors& out);
	short m_memSizeAndFlags;         // +0x04
	short m_referenceCount;          // +0x06
};
class hkLimitedForceConstraintMotor : public hkConstraintMotor_s0109_38e0__motors
{
public:
	float m_minForce;                // +0x08
	float m_maxForce;                // +0x0c
};
class hkPositionConstraintMotor : public hkLimitedForceConstraintMotor
{
public:
	float m_tau;                              // +0x10
	float m_damping;                          // +0x14
	float m_proportionalRecoveryVelocity;     // +0x18
	float m_constantRecoveryVelocity;         // +0x1c
	virtual void calcMotorData(const hkConstraintMotorInput_s0109_38e0__motors& in, hkConstraintMotorOutput_s0109_38e0__motors& out);
	virtual hkConstraintMotor_s0109_38e0__motors* clone() const;
};
class hkPointToPlaneConstraintData : public hkReferencedObject_s0109_38e0__motors
{
public:
	virtual hkBool_s0109_38e0__motors isValid() const;
	virtual void buildJacobian(const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);
	void* mpUnk08;              // +0x08
	void* mpUnk0c;              // +0x0c
	hkVector4 m_pointA;         // +0x10  (in A's space)
	hkVector4 m_pointB;         // +0x20  (in B's space)
	hkVector4 m_planeNormal;    // +0x30  (in A's space)
};
class hkPointToPathConstraintData : public hkReferencedObject_s0109_38e0__motors
{
public:
	virtual hkBool_s0109_38e0__motors isValid() const;
	void* mpUnk08;                  // +0x08
	hkReferencedObject_s0109_38e0__motors* m_path;     // +0x0c  (the path curve, reference counted)
	int m_unk10;                    // +0x10
	unsigned char m_validFlag;      // +0x14
};
// ---- items of slice s010938e0_motors end

// @ 0x01092d80
hkPoweredHingeConstraintData::~hkPoweredHingeConstraintData()
{
	hkRemoveReference(m_motor);
}

// @ 0x01093660
void hkPoweredChainData::getConstraintInfo(hkConstraintInfo& info) const
{
	info.m_sizeOfJacobians = 0;
	info.m_numSolverResults = 0;
	info.m_maxSizeOfJacobians = 0;
	info.m_sizeOfSchemas = 0x18;

	int n = m_infos.m_size;
	info.m_sizeOfSchemas = n * 0x50 + 0x34;
	info.m_sizeOfJacobians = n * 0x4f0 + 0x20;
	info.m_numSolverResults = n * 6;
}

// @ 0x010936a0
void hkPoweredChainData::getRuntimeInfo(hkBool_s0109_2e10, hkConstraintData_s0109_2e10::RuntimeInfo& info) const
{
	int n = m_infos.m_size;
	int numSolverResults = n * 6;
	info.m_numSolverResults = numSolverResults;
	info.m_sizeOfExternalRuntime = ((n + 3) & ~3) + (numSolverResults + n * 2) * 8;
}

// @ 0x010936c0
static void quaternionError(hkVector4_s0109_2e10& out, const hkQuaternion_s0109_2e10& a, const hkQuaternion_s0109_2e10& b)
{
	out.w = 0.0f;
	out.x = a.z * b.y - a.y * b.z;
	out.y = a.x * b.z - a.z * b.x;
	out.z = b.x * a.y - b.y * a.x;
	const float aw = a.w;
	out.x = aw * b.x + out.x;
	out.y = aw * b.y + out.y;
	out.z = aw * b.z + out.z;
	out.w = aw * b.w;
	const float bw = b.w;
	out.x = out.x - bw * a.x;
	out.y = out.y - bw * a.y;
	out.z = out.z - bw * a.z;
	out.w = out.w - bw * a.w;
	const float x2 = out.x + out.x;
	const float y2 = out.y + out.y;
	const float z2 = out.z + out.z;
	const float w2 = out.w + out.w;
	out.x = x2;
	out.y = y2;
	out.z = z2;
	out.w = w2;
	const float dot = b.x * a.x + b.y * a.y + b.w * a.w + a.z * b.z;
	if (dot < kZero) {
		out.x = -x2;
		out.y = -y2;
		out.z = -z2;
		out.w = -w2;
	}
}

// @ 0x010937e0
int SP::cSPToolStrategy::AdjustCost(int cost)
{
	return cost;
}

// @ 0x01093810
hkPoweredChainData::~hkPoweredChainData()
{
	for (int i = 0; i < m_infos.m_size; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			hkConstraintMotor* motor = m_infos.m_data[i].m_motors[j];
			if (motor)
				motor->removeReference();
		}
	}
}

// @ 0x01094210
void hkPositionConstraintMotor::calcMotorData(const hkConstraintMotorInput_s0109_38e0__motors& in, hkConstraintMotorOutput_s0109_38e0__motors& out)
{
	// The motor drives with a symmetric force window around m_maxForce (the sign convention of the
	// impulse makes the lower limit the positive one).
	const hkReal maxForce = m_maxForce;
	out.m_minForce = maxForce;
	out.m_maxForce = -maxForce;
	out.m_tau = m_tau;
	out.m_damping = m_damping;

	const hkReal error = in.m_positionError;
	// Proportional recovery: move at most m_proportionalRecoveryVelocity * error per frame.
	const hkReal correction = error * m_proportionalRecoveryVelocity * in.m_stepInfo->m_frameDeltaTime;
	const hkReal delta = error - correction;
	const hkReal maxCorrection = m_constantRecoveryVelocity * in.m_stepInfo->m_frameDeltaTime;

	// If the proportional correction still leaves more than one constant step of error, step from the
	// correction by the constant recovery amount in the direction of the error; otherwise the target
	// stays at the raw position error.
	hkReal target = error;
	if (fabsf(delta) > maxCorrection)
		target = correction + (delta <= 0.0f ? -maxCorrection : maxCorrection);

	// Clamp against the solver's own idea of where the body may go this step.
	const hkReal upper = fabsf(error) - in.m_lastResults.m_internalSolverData;
	const hkReal lower = -fabsf(error) - in.m_lastResults.m_internalSolverData;
	if (target < lower)
		target = lower;
	else if (target > upper)
		target = upper;

	out.m_targetVelocity = (target + in.m_deltaTarget) * in.m_stepInfo->m_frameInvDeltaTime;
	out.m_targetPosition = in.m_lastResults.m_internalSolverData;
}

// @ 0x01094360
hkBool_s0109_38e0__motors hkPointToPlaneConstraintData::isValid() const
{
	return m_planeNormal.isNormalized3(0.0001f);
}

// @ 0x010944c0
hkBool_s0109_38e0__motors hkPointToPathConstraintData::isValid() const
{
	return hkBool_s0109_38e0__motors(m_path != 0 && m_validFlag != 0);
}

// @ 0x01094bc0
void cCurveContainer::Destroy()
{
	this->mpVtbl = (void*)g_14a1b88;
	int i;
	int n = this->m_arrays[0].m_size;
	for (i = 0; i < n; ++i)
		((cCurveElem*)this->m_arrays[0].m_data[i])->Release();
	n = this->m_arrays[3].m_size;
	for (i = 0; i < n; ++i)
		((cCurveElem*)this->m_arrays[3].m_data[i])->Release();
	n = this->m_arrays[1].m_size;
	for (i = 0; i < n; ++i) {
		cRefObj* p = (cRefObj*)this->m_arrays[1].m_data[i];
		if (p->m_memSize != 0) {
			if (--p->m_refCount == 0)
				p->Release(1);
		}
	}
	n = this->m_arrays[2].m_size;
	for (i = 0; i < n; ++i) {
		cRefObj* p = (cRefObj*)this->m_arrays[2].m_data[i];
		if (p != 0) {
			if (p->m_memSize != 0) {
				if (--p->m_refCount == 0)
					p->Release(1);
			}
		}
	}

	cGetHeapFn getHeap = gGetHeap;
	int mask = (int)0x80000000;
	int flags = this->m_arrays[3].m_capacityAndFlags;
	if (!(flags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		heap->Dealloc(this->m_arrays[3].m_data,
		              (this->m_arrays[3].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[2].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		heap->Dealloc(this->m_arrays[2].m_data,
		              (this->m_arrays[2].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[1].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		heap->Dealloc(this->m_arrays[1].m_data,
		              (this->m_arrays[1].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[0].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		heap->Dealloc(this->m_arrays[0].m_data,
		              (this->m_arrays[0].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	this->mpVtbl = (void*)&vtbl_013ef094;
}

// @ 0x01094d50
void cStreamProxy::To20(cCmdState* s)
{
	this->mpStream->v20(s);
	s->m08 += 0x40;
	s->m0c += 2;
}

// @ 0x01094d90
void cStreamProxy::To1c(cBlob48* src, void* arg)
{
	cBlob48 local = *src;
	local.m18 = local.m18 * this->m_scale;
	this->mpStream->v1c(&local, arg);
}

// @ 0x01094dd0
void* cStreamProxy::To08(void* arg)
{
	this->mpStream->v08(arg);
	return arg;
}

// @ 0x01094e10
void* cStreamProxy::Destroy(int flags)
{
	cRefObj* p = (cRefObj*)this->mpStream;
	this->mpVtbl = (void*)g_14a1b90;
	if (p->m_memSize != 0) {
		if (--p->m_refCount == 0)
			p->Release(1);
	}
	this->mpVtbl = (void*)&vtbl_013ef094;
	if (flags & 1)
		gDeallocator->Dealloc(this, this->m_memSize, 0x29);
	return this;
}

// @ 0x01094e60
char* cKeyFrameCurve::IsClosed(char* out)
{
	*out = (char)this->m_closed;
	return out;
}

// @ 0x01094e80
void cKeyFrameCurve::GetPoint(hkReal t, hkVector4_s0109_4510& out)
{
	int idx;
	if (t < kZero)
		idx = 0;
	else
		idx = CurveIndex(t);
	if (idx + 1 < this->m_keyCount) {
		int i1 = idx + 1;
		hkReal frac = t - (hkReal)idx;
		hkReal u = 1 - frac;
		const hkVector4_s0109_4510& a = this->m_keys[idx];
		const hkVector4_s0109_4510& b = this->m_keys[i1];
		out.x = u * a.x + frac * b.x;
		out.y = u * a.y + frac * b.y;
		out.z = u * a.z + frac * b.z;
		out.w = u * a.w + frac * b.w;
	} else {
		out = this->m_keys[idx];
	}
}

// @ 0x01094f40
hkReal cKeyFrameCurve::NearestPoint(hkReal t, const hkVector4_s0109_4510& pos, hkVector4_s0109_4510& out)
{
	if (t < kZero)
		t = 0;
	int idx = CurveIndex(t);
	int count = this->m_keyCount;
	int i1 = idx + 1;
	int i0 = idx;
	if (i1 >= count) {
		i1 = count - 1;
		i0 = i1 - 1;
	}
	int nxt = i1 + 1;
	hkVector4_s0109_4510* keys = this->m_keys;
	hkReal u = 0;
	for (;;) {
		hkVector4_s0109_4510 D;
		D.x = keys[i1].x - keys[i0].x;
		D.y = keys[i1].y - keys[i0].y;
		D.z = keys[i1].z - keys[i0].z;
		hkReal ex = pos.x - keys[i0].x;
		hkReal ey = pos.y - keys[i0].y;
		hkReal ez = pos.z - keys[i0].z;
		hkReal dot = ez * D.z + ey * D.y + ex * D.x;
		hkReal den = D.z * D.z + D.y * D.y + D.x * D.x;
		u = dot / den;
		if (u < kZero) {
			if (i0 == 0)
				break;
			--i0;
			--i1;
			--nxt;
			continue;
		}
		hkReal fx = pos.x - keys[i1].x;
		hkReal fy = pos.y - keys[i1].y;
		hkReal fz = pos.z - keys[i1].z;
		hkReal dot2 = fz * D.z + fy * D.y + fx * D.x;
		if (dot2 <= kZero)
			break;
		if (nxt >= count)
			break;
		hkVector4_s0109_4510 D2;
		D2.x = keys[nxt].x - keys[i1].x;
		D2.y = keys[nxt].y - keys[i1].y;
		D2.z = keys[nxt].z - keys[i1].z;
		hkReal dot3 = fz * D2.z + fy * D2.y + fx * D2.x;
		if (dot3 > kZero) {
			++i0;
			++i1;
			++nxt;
			continue;
		}
		hkReal len1 = D.z * D.z + D.y * D.y + D.x * D.x;
		hkReal inv1 = (len1 == 0) ? 0 : 1 / hkSqrt(len1);
		hkReal len2 = D2.z * D2.z + D2.y * D2.y + D2.x * D2.x;
		hkReal inv2 = (len2 == 0) ? 0 : 1 / hkSqrt(len2);
		hkReal side = (fz * (D.z * inv1) + fy * (D.y * inv1) + fx * (D.x * inv1))
		            + (fz * (D2.z * inv2) + fy * (D2.y * inv2) + fx * (D2.x * inv2));
		if (side >= 0) {
			++i0;
			++i1;
			u = 0.01f;
		} else {
			u = 0.99f;
		}
		break;
	}

	hkReal param = (hkReal)i0 + u;
	if (param == kZero)
		param = kZero;
	hkReal v = 1 - u;
	const hkVector4_s0109_4510& a = keys[i0];
	const hkVector4_s0109_4510& b = keys[i1];
	out.x = v * a.x + u * b.x;
	out.y = v * a.y + u * b.y;
	out.z = v * a.z + u * b.z;
	out.w = v * a.w + u * b.w;

	if (this->m_closed) {
		hkReal last = (hkReal)(this->m_keyCount - 1);
		if (param < 0.25f)
			return this->NearestPoint(last - (1 - param), pos, out);
		if (param > last - 0.25f)
			return this->NearestPoint(1 - (last - param), pos, out);
	}
	return param;
}

// @ 0x01097130
extern "C" int __stdcall FUN_01097130(int a, int b)
{
	return b + 0x80;
}

// @ 0x010992e0
extern "C" void __stdcall FUN_010992e0(char hasContacts, hkUint32* out)
{
    if (hasContacts) {
        out[1] = 3;
        out[0] = 0x18;
        return;
    }
    out[1] = 0;
    out[0] = 0;
}

// @ 0x0109c3b0
int FUN_0109c3b0(int* a, int* b)
{
    uint16_t* aw = (uint16_t*)a;       // 16-bit view of the header words
    uint16_t* bw = (uint16_t*)b;
    switch ((uint32_t)a[0]) {
    case 0:
        memcpy(b, a, 0xc);             // type + counter + remaining count
        if (a[2] > 1) {
            aw[2] = (uint16_t)(aw[2] + 1);   // +0x04: chunks emitted so far
            a[2] = a[2] - 1;
            b[2] = 1;
            return 1;
        }
        break;
    case 1:
        memcpy(b, a, 0x10);            // type + counter + count + count2
        if (aw[7] > 0x80) {            // +0x0e: pending bits, split off 0x80 at a time
            *(int*)(a[2] + 0x18) = *(int*)(a[2] + 0x18) + 1;
            aw[7] = (uint16_t)(aw[7] + 0xff80);
            aw[6] = (uint16_t)(aw[6] + 0x80);   // +0x0c: consumed bits
            bw[7] = 0x80;
            return 1;
        }
        break;
    case 3:
        memcpy(b, a, 0xc);
        if (*(int*)a[2] != 0) {        // +0x08: follow the entry chain
            int* p = (int*)(((int*)a[2])[1] + 0x18);
            *p = *p + 1;
            a[2] = *(int*)a[2];
            return 1;
        }
        break;
    case 7:
        memcpy(b, a, 0x10);
        if (a[3] > 4) {                // +0x0c: peel 4 bytes / a[2] advances by 4
            a[3] = a[3] - 4;
            a[2] = a[2] + 4;
            b[3] = 4;
            return 1;
        }
        break;
    default:
        memcpy(b, a, 0x80);            // opaque chunk: pass the whole header through
        break;
    }
    return 0;
}

// @ 0x0109c5e0
void FUN_0109c5e0(void* job, void* cmd, void* ctx, void* sim)
{
    char* j = (char*)job;
    char* c = (char*)cmd;
    char* x = (char*)ctx;

    AgentClass* cls = &((AgentClass*)(*(char**)c + 0x1a14))[*(signed char*)(j + 8)];
    *(AgentClass**)(c + 0x28) = cls;
    *(uint8_t*)(c + 0x0c) = cls->mField10;

    *(char**)x = x + 0x30;
    *(uint32_t*)(x + 0x3034) = 0x7f7fffee;
    *(uint32_t*)(x + 0x3040) = 0;

    FUN_010fc180(job, cmd, ctx);

    HkMemory* mem = (HkMemory*)g_hkMemory_s0109_c3b0;
    int used = mem->mUsed + mem->mPeakUsed;
    int capacity = mem->mCapacity;
    if (!(capacity > used && capacity - used != 0)) {
        mem->mOutOfMemory = 1;
        mem = (HkMemory*)g_hkMemory_s0109_c3b0;
    }
    if (mem->mOutOfMemory == 1)
        return;

    if (*(void**)x != x + 0x30) {
        AgentListOwner* owner = *(AgentListOwner**)(j + 0x10);
        owner->v05(*(void**)(j + 0x14), job, cmd, ctx);
    }

    if (*(float*)(x + 0x3034) < g_14a1f98) {
        ((CritSec*)((char*)sim + 0x180))->enter();
        ((SimThread*)sim)->FUN_010f0b00(ctx, job);
        *(int*)((char*)sim + 0x180 + 0x18) = -1;
        *(int*)((char*)sim + 0x180 + 0x1c) = -1;
        LeaveCriticalSection((char*)sim + 0x180);
    }
}

// @ 0x0109c7d0
void MtEntityEntityBroadPhaseListener::addCollisionPair(int* pair)
{
    char* s = (char*)this;
    int* listener = *(int**)(s + 8);
    char* e1 = (char*)(*pair + *(char*)(*pair + 5));
    char* e2 = (char*)(pair[1] + *(char*)(pair[1] + 5));
    char* a = e1 + *(int*)(e1 + 0x10);
    char* b = e2 + *(int*)(e2 + 0x10);
    if (((char*)listener)[0x54] && !a[0x99] && !b[0x99] && *(int*)(a + 0x5c) != *(int*)(b + 0x5c)) {
        if ((uint)*(int*)((char*)listener + 0x5c) == (*(uint*)((char*)listener + 0x60) & 0x3fffffff))
            FUN_0107f530((char*)listener + 0x58, 8);
        int idx = *(int*)((char*)listener + 0x5c);
        int* arr = *(int**)((char*)listener + 0x58);
        arr[idx * 2] = *pair;
        arr[idx * 2 + 1] = pair[1];
        *(int*)((char*)listener + 0x5c) = *(int*)((char*)listener + 0x5c) + 1;
        return;
    }
    // no collision pair to report: classify the agent pair in the simulation's pair table
    char* table = *(char**)(*(int*)((char*)listener + 0x2c) + 0x78);
    int   base = *(int*)table;
    int   i1 = *(unsigned short*)(e1 + 0x1a);
    int   i2 = *(unsigned short*)(e2 + 0x1a);
    char  cls = *(char*)(base + i2 + i1 * 8 + 0x19d4);
    if (cls) {
        table[0xc] = *(char*)(base + (int)cls * 0x3c + 0x1a24);
        FUN_010a3920(e1, e2, table);
    }
}

// @ 0x0109c890
void MtEntityEntityBroadPhaseListener::removeCollisionPair(int* pair)
{
    char* s = (char*)this;
    int* listener = *(int**)(s + 8);
    char* e1 = (char*)(*pair + *(char*)(*pair + 5));
    char* e2 = (char*)(pair[1] + *(char*)(pair[1] + 5));
    char* a = e1 + *(int*)(e1 + 0x10);
    char* b = e2 + *(int*)(e2 + 0x10);
    if (((char*)listener)[0x54] && !a[0x99] && !b[0x99] && *(int*)(a + 0x5c) != *(int*)(b + 0x5c)) {
        if ((uint)*(int*)((char*)listener + 0x8c) == (*(uint*)((char*)listener + 0x90) & 0x3fffffff))
            FUN_0107f530((char*)listener + 0x88, 8);
        int idx = *(int*)((char*)listener + 0x8c);
        int* arr = *(int**)((char*)listener + 0x88);
        arr[idx * 2] = *pair;
        arr[idx * 2 + 1] = pair[1];
        *(int*)((char*)listener + 0x8c) = *(int*)((char*)listener + 0x8c) + 1;
        return;
    }
    int e = (int)FUN_010fbb30(e1, e2);
    if (e) FUN_010a39f0((void*)e);
}
