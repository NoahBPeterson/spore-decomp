// src/game/Havok/_at_01090000.cpp -- migrated from slice(s) s010938e0, s01092360, s01090a70, s0109f870, s0109e8e0, s0109c3b0, s01098e50, s01098200, s010960e0, s01095320, s01094510, s01092e10, s01091a60 by tools/migrate/rewrite.py
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include "hkWorldAgentUtil.h"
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
class hkConstraintQueryIn;
class hkConstraintQueryOut;
extern void hkBeginConstraints(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out, int n, int size);   // FUN_010aa080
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
extern "C" double __cdecl fabs(double);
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
extern "C" cGetHeapFn TlsGetValue_fn;           // 0x013cc2bc (function-pointer variable)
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
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
// ---- items of slice s01098e50 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // kernel32, IAT 0x013cc2dc
float g_14a1f98 = 3.40282e+38f;              // 0x014a1f98
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint size);
void* FUN_010fc180(void* a, void* b, void* c);        // 0x010fc180
struct CritSec {                                       // hkCriticalSection, __thiscall (this = the CS)
    void enter();                                      // 0x0107f820, no stack arguments, returns via ret
};
extern "C" void* hkPairTableFindPeer(void* a, void* b) throw(...);                  // 0x010fbb30
void* FUN_0107f530(void* arr, int sz);                 // 0x0107f530 hkArrayUtil::_reserveMore
extern void* g_hkMemory_s0109_c3b0;             // 0x016e4178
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
class hkContinuousSimulation {
public:
    void addToiEvent(hkProcessCollisionInput* input, hkAgentNnEntry* agent);   // 0x010f0b00, __thiscall (callee pops 8)
};
struct AgentListOwner {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05(void* a, void* b, void* c, void* d);
};
struct MtEntityEntityBroadPhaseListener { void addCollisionPair(int* pair); void removeCollisionPair(int* pair); };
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
	const hkReal maxForce = m_maxForce;
	out.m_minForce = maxForce;
	out.m_maxForce = -maxForce;
	const hkReal deltaTarget = in.m_deltaTarget;
	const hkReal error = in.m_positionError;
	out.m_tau = m_tau;
	out.m_damping = m_damping;

	// Proportional recovery: move at most m_proportionalRecoveryVelocity * error per frame.
	const hkReal correction = (error * m_proportionalRecoveryVelocity) * in.m_stepInfo->m_frameDeltaTime;
	const hkReal delta = error - correction;
	const hkReal maxCorrection = m_constantRecoveryVelocity * in.m_stepInfo->m_frameDeltaTime;

	hkReal target;
	if (fabsf(delta) > maxCorrection)
		target = correction + (delta > 0.0f ? maxCorrection : -maxCorrection);
	else
		target = error;

	// Clamp against the solver's own idea of where the body may go this step.
	const hkReal upper = fabsf(error) - in.m_lastResults.m_internalSolverData;
	const hkReal lower = -fabsf(error) - in.m_lastResults.m_internalSolverData;
	if (target < lower)
		target = lower;
	else if (target > upper)
		target = upper;

	out.m_targetVelocity = (target + deltaTarget) * in.m_stepInfo->m_frameInvDeltaTime;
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

	cGetHeapFn getHeap = TlsGetValue_fn;
	int mask = (int)0x80000000;
	int flags = this->m_arrays[3].m_capacityAndFlags;
	if (!(flags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[3].m_data,
		              (this->m_arrays[3].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[2].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[2].m_data,
		              (this->m_arrays[2].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[1].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[1].m_data,
		              (this->m_arrays[1].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[0].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(gAllocator);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[0].m_data,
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
	const int next = idx + 1;
	if (next < this->m_keyCount) {
		const hkReal frac = t - (hkReal)idx;
		const hkReal u = 1 - frac;
		const hkVector4_s0109_4510& b = this->m_keys[next];
		const hkVector4_s0109_4510& a = this->m_keys[idx];
		out.x = u * a.x + frac * b.x;
		out.y = u * a.y + frac * b.y;
		out.z = u * a.z + frac * b.z;
		out.w = u * a.w + frac * b.w;
	} else {
		const hkVector4_s0109_4510& last = this->m_keys[idx];
		out.x = last.x;
		out.y = last.y;
		out.z = last.z;
		out.w = last.w;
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

// marks the engine memory as exhausted when nothing is left below its limit
static __forceinline bool hkMemoryExhausted_0109c5e0()
{
    HkMemory* const mem = (HkMemory*)g_hkMemory_s0109_c3b0;
    const int used = mem->mUsed + mem->mPeakUsed;
    volatile int available;            // retail stores the amount left and never reads it back
    if (mem->mCapacity <= used || (available = mem->mCapacity - used) == 0)
        mem->mOutOfMemory = 1;
    return ((HkMemory*)g_hkMemory_s0109_c3b0)->mOutOfMemory == 1;
}

// @ 0x0109c5e0
void FUN_0109c5e0(void* job, void* cmd, void* ctx, void* sim)
{
    char* j = (char*)job;
    char* c = (char*)cmd;
    char* x = (char*)ctx;

    void* const bodyA = *(void**)(j + 0x14);
    void* const bodyB = *(void**)(j + 0x18);

    AgentClass* cls = &((AgentClass*)(*(char**)c + 0x1a14))[*(signed char*)(j + 8)];
    *(AgentClass**)(c + 0x28) = cls;
    *(uint8_t*)(c + 0x0c) = cls->mField10;

    *(char**)x = x + 0x30;
    *(uint32_t*)(x + 0x3034) = 0x7f7fffee;
    *(uint32_t*)(x + 0x3040) = 0;

    FUN_010fc180(job, cmd, ctx);

    if (hkMemoryExhausted_0109c5e0())
        return;

    if (*(void**)x != x + 0x30) {
        AgentListOwner* owner = *(AgentListOwner**)(j + 0x10);
        owner->v05(bodyA, bodyB, cmd, ctx);
    }

    if (*(float*)(x + 0x3034) < g_14a1f98) {
        CritSec* const lock = (CritSec*)((char*)sim + 0x180);
        lock->enter();
        ((hkContinuousSimulation*)sim)->addToiEvent((hkProcessCollisionInput*)ctx, (hkAgentNnEntry*)job);
        ((int*)lock)[6] = -1;
        ((int*)lock)[7] = -1;
        LeaveCriticalSection(lock);
    }
}

// the pair of broad phase handles and the array that delays them
struct hkHandlePair_0109c890
{
    int m_a;
    int m_b;
};
struct hkHandlePairArray_0109c890
{
    hkHandlePair_0109c890* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void pushBack(const hkHandlePair_0109c890& pair)
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            FUN_0107f530(this, 8);
        m_data[m_size] = pair;
        m_size++;
    }
};

// the dispatcher's agent tables
struct hkDispatcherTables_0109c7d0
{
    char pad0000[0x19d4];
    char m_quality[8][8];                  // +0x19d4  [layer of A][layer of B]
    char pad1a14[0x1a24 - 0x1a14];
    struct { char m_type; char pad[0x3b]; } m_agents[1];   // +0x1a24
};

// @ 0x0109c7d0
void MtEntityEntityBroadPhaseListener::addCollisionPair(int* pair)
{
    char* const handleA = (char*)(pair[0] + *(char*)(pair[0] + 5));
    char* const handleB = (char*)(pair[1] + *(char*)(pair[1] + 5));
    char* const bodyA = handleA + *(int*)(handleA + 0x10);
    char* const bodyB = handleB + *(int*)(handleB + 0x10);
    char* const world = *(char**)((char*)this + 8);
    if (world[0x54] && !bodyA[0x99] && !bodyB[0x99] && *(int*)(bodyA + 0x5c) != *(int*)(bodyB + 0x5c)) {
        hkHandlePairArray_0109c890& added = *(hkHandlePairArray_0109c890*)(world + 0x58);
        added.pushBack(*(const hkHandlePair_0109c890*)pair);
        return;
    }
    // no pair to delay: classify the two collidables by their layers and add an agent
    char* const input = *(char**)(*(char**)(world + 0x2c) + 0x78);
    const hkDispatcherTables_0109c7d0* const tables = *(const hkDispatcherTables_0109c7d0**)input;
    const char quality = tables->m_quality[*(unsigned short*)(handleA + 0x1a)][*(unsigned short*)(handleB + 0x1a)];
    if (quality) {
        input[0xc] = tables->m_agents[quality].m_type;
        hkWorldAgentUtil::addAgent((hkLinkedCollidable*)handleA, (hkLinkedCollidable*)handleB, *(const hkProcessCollisionInput*)input);
    }
}

// @ 0x0109c890
void MtEntityEntityBroadPhaseListener::removeCollisionPair(int* pair)
{
    char* const handleA = (char*)(pair[0] + *(char*)(pair[0] + 5));
    char* const handleB = (char*)(pair[1] + *(char*)(pair[1] + 5));
    char* const bodyA = handleA + *(int*)(handleA + 0x10);
    char* const bodyB = handleB + *(int*)(handleB + 0x10);
    char* const world = *(char**)((char*)this + 8);
    if (world[0x54] && !bodyA[0x99] && !bodyB[0x99] && *(int*)(bodyA + 0x5c) != *(int*)(bodyB + 0x5c)) {
        hkHandlePairArray_0109c890& delayed = *(hkHandlePairArray_0109c890*)(world + 0x88);
        delayed.pushBack(*(const hkHandlePair_0109c890*)pair);
        return;
    }
    hkAgentNnEntry* entry = (hkAgentNnEntry*)hkPairTableFindPeer(handleA, handleB);
    if (entry)
        hkWorldAgentUtil::removeAgent(entry);
}
