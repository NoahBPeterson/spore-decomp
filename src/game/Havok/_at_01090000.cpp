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
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs); // kernel32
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

// ---- support for hkEntityFire* (0x0109e730/0x0109e790/0x0109e850) -------------------------------
template <typename T> class hkArray_s0109_e730 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
class hkEntity_s0109_e730;
class hkEntityListener_s0109_e730 {
public:
	virtual void entityListener00() {}
	virtual void entityRemovedCallback(hkEntity_s0109_e730* e) {}
	virtual void entityListener08() {}
	virtual void entityActivatedCallback(hkEntity_s0109_e730* e) {}
	virtual void entityDeactivatedCallback(hkEntity_s0109_e730* e) {}
};
struct hkCollisionListener_s0109_e850 {
	virtual void collisionAddedCallback(void* event) {}
	virtual void collisionRemovedCallback(void* event) {}
};
struct hkContactPointConfirmedEvent_s0109_e850 { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
class hkEntity_s0109_e730 {
public:
	uint8_t m_pad0[0x9c];
	hkArray_s0109_e730<hkCollisionListener_s0109_e850*> m_collisionListeners;  // +0x9c
	uint8_t m_padA8[0xb4 - 0xa8];
	hkArray_s0109_e730<hkEntityListener_s0109_e730*> m_entityListeners;        // +0xb4
};
// ---- end support for hkEntityFire* -----------------------------------------------------------

// ---- support for hkWorldOperationQueue::~hkWorldOperationQueue (0x0109b420) -------------------
struct hkWorldOperationQueue_s0109_b420 {
    void* m_ops;                 // +0x00
    int   m_numOps;              // +0x04
    int   m_opsCapacityFlags;    // +0x08
    void* m_ctx;                 // +0x0c
    void* m_delayedOps;          // +0x10
    int   m_numDelayedOps;       // +0x14
    int   m_delayCapacityFlags;  // +0x18
    uint8_t m_deferring;         // +0x1c
    uint8_t pad1d[3];
    char  m_criticalSection[0x20]; // +0x20
    ~hkWorldOperationQueue_s0109_b420();
};
// ---- end support for hkWorldOperationQueue dtor ----------------------------------------------

// ---- support for hkWorldOperationUtil::removeIsland (0x0109fd50) ------------------------------
template <class T> class hkArray_s0109_fd50 { public: T* m_data; int m_size; int m_capacityAndFlags; };
class hkSimulationIsland_s0109_fd50 {
public:
    uint8_t m_pad00[0x20];
    uint16_t m_storageIndex;          // +0x20
    uint16_t m_dirtyListIndex;        // +0x22
    uint8_t m_pad24[0x29 - 0x24];
    uint8_t m_active;                 // +0x29
};
class hkWorld_s0109_fd50 {
public:
    uint8_t m_pad0[0x38];
    hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*> m_activeSimulationIslands;    // +0x38
    hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*> m_inactiveSimulationIslands;  // +0x44
    hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*> m_dirtySimulationIslands;     // +0x50
};
// ---- end support for removeIsland -------------------------------------------------------------

// ---- support for FUN_01099be0 (0x01099be0) -----------------------------------------------------
struct hkPointerMapStub_s0109_9be0 {
    char mData[12];
    void Init();                        // 0x0107de00 (thiscall)
    void Destroy();                     // 0x0107de50 (thiscall)
    void Reserve(int size);             // 0x0107e5b0 (thiscall)
    void Insert(void* key, void* value);// 0x0107de70 (thiscall)
    int  Find(void* key);               // 0x0107def0 (thiscall)
};
struct hkProcessCollisionOutput_s0109_9be0 {
    void*   m_contactMgr;
    char    m_pad04[0x30 - 0x04];
    char    m_scratch[0x3034 - 0x30];
    uint32_t m_earlyOutDistanceOrMax;
    char    m_pad3038[0x3040 - 0x3038];
    int32_t m_contactPointCount;
};
typedef void (__fastcall *hkCollideFunc_s0109_9be0)(void* self, void* unusedEdx, void* pair, void* input, void* output);
struct hkMemory_s0109_9be0 {
    void* vtable;
    int32_t m_o04;
    int32_t m_o08;
    int32_t m_o0c;
};
extern hkMemory_s0109_9be0* g_hkMemory_s0109_9be0;   // 0x016e4178
// ---- end support for FUN_01099be0 -------------------------------------------------------------

// ---- support for hkWorldOperationUtil::removeConstraintImmediately / addEntitySI ----------------
template <class T> class hkArray_s0109_f870 { public: T* m_data; int m_size; int m_capacityAndFlags; };
struct hkConstraintInstance_s0109_f870 { void fixNullEntities(); };
struct hkReferencedObject_s0109_f870 { uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; virtual ~hkReferencedObject_s0109_f870() {} };
struct hkMemory_s0109_f870 {
    virtual void* allocate(unsigned, unsigned);
    virtual void* allocateChunk(int nbytes, int cl);
    static hkMemory_s0109_f870* s_instance;
    int m_outOfMemoryFlag;
};
extern hkMemory_s0109_f870* g_hkMemory_s0109_f870;   // 0x016e4178
class hkEntity_s0109_f870 {
public:
    char m_pad0[8];
    void* m_world;                    // +8
    char m_pad1[0x99 - 0xc];
    uint8_t m_isFixed;                // +0x99
};
class hkSimulationIsland_s0109_f870 {
public:
    char m_pad0[0x20];
    uint16_t m_storageIndex;          // +0x20
    uint16_t m_dirtyListIndex;        // +0x22
    char m_pad24[0x29 - 0x24];
    uint8_t m_activeMark;             // +0x28
    uint8_t m_active;                 // +0x29
    void internalAddEntity(hkEntity_s0109_f870* e);   // 0x010A2250
    void construct(void* world);                       // 0x010A2810
};
class hkWorld_s0109_f870 {
public:
    char m_pad0[0x30];
    hkSimulationIsland_s0109_f870* m_fixedIsland;      // +0x30
    char m_pad1[0x38 - 0x34];
    hkArray_s0109_f870<hkSimulationIsland_s0109_f870*> m_activeSimulationIslands;    // +0x38
    hkArray_s0109_f870<hkSimulationIsland_s0109_f870*> m_inactiveSimulationIslands;  // +0x44
    hkArray_s0109_f870<hkSimulationIsland_s0109_f870*> m_dirtySimulationIslands;     // +0x50
    char m_pad2[0x88 - 0x5c];
    int m_pendingOperationQueueCount;                   // +0x88
    int m_criticalOperationsLockCount;                  // +0x8c
    char m_pad3[0x94 - 0x90];
    uint8_t m_blockExecutingPendingOperations;          // +0x94
    char m_pad4[0xb4 - 0x95];
    uint8_t m_wantSimulationIslands;                    // +0xb4
    char m_pad5[0x100 - 0xb5];
    void* m_constraintListenersData;                    // +0x100
    void executePendingOperations();                    // 0x01082BF0
};
static inline void hkWorld_leaveCritical_s0109f870(hkWorld_s0109_f870* world)
{
    int n = world->m_criticalOperationsLockCount - 1;
    world->m_criticalOperationsLockCount = n;
    if (n == 0 && world->m_pendingOperationQueueCount != 0 && world->m_blockExecutingPendingOperations == 0)
        world->executePendingOperations();
}
struct hkWorldConstraintUtil_s0109_f870 { static void removeConstraint(hkConstraintInstance_s0109_f870* c); };
struct hkWorldCallbackUtil_s0109_f870 { static void fireConstraintRemoved(hkWorld_s0109_f870* w, hkConstraintInstance_s0109_f870* c); };
static inline void hkWorldOperationUtil_pushIsland_s0109f870(hkArray_s0109_f870<hkSimulationIsland_s0109_f870*>& a, hkSimulationIsland_s0109_f870* island)
{
    a.m_data[a.m_size] = island;
    a.m_size = a.m_size + 1;
}
// ---- end support for s0109f870 helpers --------------------------------------------------------

// ---- support for hkWorldOperationQueue::push (0x0109afe0) ---------------------------------------
template <class T> class hkArray_s0109_afe0 { public: T* m_data; int m_size; int m_capacityAndFlags; };
extern "C" void hkArrayUtil_reserveMore_s0109afe0(void* array, int sizeElem);   // 0x0107f530
extern "C" void* hkString_memCpy_s0109afe0(void* dst, const void* src, unsigned int n); // 0x0107f440
extern "C" void hkCriticalSection_enter_s0109afe0(void* cs);                    // 0x0107f820
extern "C" void hkCriticalSection_leave_s0109afe0(void* cs);                    // LeaveCriticalSection
struct hkRefBase_s0109_afe0 {
    virtual void* dtor(unsigned int flags);
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    void removeReference();
};
struct hkWorldObject_s0109_afe0 : public hkRefBase_s0109_afe0 {};
static inline void hkWorldObject_addRef_s0109afe0(hkWorldObject_s0109_afe0* o)
{
    if (o->m_memSizeAndFlags != 0) ++o->m_referenceCount;
}
struct hkWorldOperation_s0109_afe0 {
    uint8_t m_type; uint8_t pad01[3];
    void* m_p1; void* m_p2; void* m_p3; void* m_p4;
};
struct hkMemory_s0109_afe0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void* allocate(unsigned size, unsigned align);   // +0x10
    virtual void deallocate(void* p, unsigned size, unsigned align);
};
extern hkMemory_s0109_afe0* g_hkMemory_s0109_afe0;   // 0x016e4178
struct hkWorldOperationQueue_s0109_afe0 {
    hkWorldOperation_s0109_afe0* m_ops;    // +0
    int m_numOps;                          // +4
    int m_opsCapacityFlags;                // +8
    void* m_ctx;                           // +0xc
    hkWorldOperation_s0109_afe0* m_delayedOps; // +0x10
    int m_numDelayedOps;                   // +0x14
    int m_delayCapacityFlags;              // +0x18
    uint8_t m_deferring;                   // +0x1c
    uint8_t pad1d[3];
    char m_criticalSection[0x20];          // +0x20
    void push(const hkWorldOperation_s0109_afe0& op);
};
// ---- end support for push ---------------------------------------------------------------------

// ---- support for hkWorldOperationQueue::executeAllPending (0x0109b490) --------------------------
enum { HK_MEMORY_CLASS_UNKNOWN4_s0109b490 = 4, HK_MEMORY_CLASS_AABB_s0109b490 = 0x24 };
typedef int hkBool_s0109_b490;
enum hkEntityActivation_s0109_b490 { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
template <typename T> class hkArray_s0109_b490 {
public:
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray_s0109_b490() {}
    hkArray_s0109_b490(T* d, int s, int c) : m_data(d), m_size(s), m_capacityAndFlags(c) {}
    void swap(hkArray_s0109_b490& o) { T* d=m_data; m_data=o.m_data; o.m_data=d; int s=m_size; m_size=o.m_size; o.m_size=s; int c=m_capacityAndFlags; m_capacityAndFlags=o.m_capacityAndFlags; o.m_capacityAndFlags=c; }
    void insertAt(int i, const hkArray_s0109_b490<T>& src);
};
template <typename T, int N> class hkInplaceArray_s0109_b490 : public hkArray_s0109_b490<T> { public: hkInplaceArray_s0109_b490() : hkArray_s0109_b490<T>(m_storage, 0, N) {} T m_storage[N]; };
struct hkReferencedObject_s0109_b490 { uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; void removeReference(); void addReference(); virtual ~hkReferencedObject_s0109_b490() {} };
struct hkVector4_s0109_b490 { float m_q[4]; };
struct hkQuaternion_s0109_b490;
struct hkAabb_s0109_b490;
class hkWorld_s0109_b490; class hkEntity_s0109_b490; class hkPhantom_s0109_b490; class hkRigidBody_s0109_b490; class hkAction_s0109_b490; class hkConstraintInstance_s0109_b490;
struct hkShape_s0109_b490 : public hkReferencedObject_s0109_b490 {};
struct Op_s0109_b490 {
    uint8_t m_type; uint8_t m_b1, m_b2;
    void* m_a;
    union { void* m_b; uint16_t m_count; struct { uint8_t m_x, m_y, m_z; } m_u; uint32_t m_w8; };
    uint32_t m_w0c; uint32_t m_w10;
    hkEntity_s0109_b490* entity() const { return (hkEntity_s0109_b490*)m_a; }
    hkEntity_s0109_b490* entityB() const { return (hkEntity_s0109_b490*)m_b; }
    hkRigidBody_s0109_b490* body() const { return (hkRigidBody_s0109_b490*)m_a; }
    hkPhantom_s0109_b490* phantom() const { return (hkPhantom_s0109_b490*)m_a; }
    hkAction_s0109_b490* action() const { return (hkAction_s0109_b490*)m_a; }
    hkConstraintInstance_s0109_b490* constraint() const { return (hkConstraintInstance_s0109_b490*)m_a; }
    hkShape_s0109_b490* shape() const { return (hkShape_s0109_b490*)m_b; }
    hkEntity_s0109_b490** entities() const { return (hkEntity_s0109_b490**)m_a; }
    hkPhantom_s0109_b490** phantoms() const { return (hkPhantom_s0109_b490**)m_a; }
};
enum OpType_s0109_b490 {
    OP_ADD_ENTITY=1, OP_REMOVE_ENTITY=2, OP_UPDATE_ENTITY_BP=3, OP_SET_RIGID_BODY_MOTION_TYPE=4, OP_SET_SHAPE=5,
    OP_ADD_ENTITY_BATCH=6, OP_REMOVE_ENTITY_BATCH=7, OP_ADD_CONSTRAINT=8, OP_REMOVE_CONSTRAINT=9,
    OP_ADD_ACTION=10, OP_REMOVE_ACTION=11, OP_MERGE_ISLANDS=12, OP_ADD_PHANTOM=13, OP_REMOVE_PHANTOM=14,
    OP_ADD_PHANTOM_BATCH=15, OP_REMOVE_PHANTOM_BATCH=16, OP_UPDATE_PHANTOM_AABB=17,
    OP_UPDATE_FILTER_ON_ENTITY=18, OP_UPDATE_FILTER_ON_PHANTOM=19, OP_UPDATE_FILTER_ON_WORLD=20,
    OP_UPDATE_MOVED_BODY_INFO=21, OP_RESET_COLLISION_INFO=22, OP_SET_POSITION_AND_ROTATION=23,
    OP_SET_LINEAR_VELOCITY=24, OP_SET_ANGULAR_VELOCITY=25, OP_APPLY_LINEAR_IMPULSE=26,
    OP_APPLY_POINT_IMPULSE=27, OP_APPLY_ANGULAR_IMPULSE=28, OP_ACTIVATE_REGION=31, OP_ACTIVATE_ENTITY=32,
    OP_DEACTIVATE_ENTITY=33, OP_SET_PHANTOM_SHAPE=34
};
class hkWorldObject_s0109_b490 : public hkReferencedObject_s0109_b490 { public: virtual void woSlot1(); virtual void setShape(hkShape_s0109_b490*); hkWorld_s0109_b490* m_world; };
class hkMotion_s0109_b490 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17();
    virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21();
    virtual void setLinearVelocity(const hkVector4_s0109_b490&);
    virtual void setAngularVelocity(const hkVector4_s0109_b490&);
    virtual void applyLinearImpulse(const hkVector4_s0109_b490&);
    virtual void applyPointImpulse(const hkVector4_s0109_b490&, const hkVector4_s0109_b490&);
    virtual void applyAngularImpulse(const hkVector4_s0109_b490&);
};
class hkEntity_s0109_b490 : public hkWorldObject_s0109_b490 {
public:
    char m_pad0c[0x58-0xc]; hkMotion_s0109_b490* m_motion; void* m_simulationIsland;
    char m_pad60[0x99-0x60]; uint8_t m_fixed;
    void activate(); void deactivate();
};
class hkPhantom_s0109_b490 : public hkWorldObject_s0109_b490 { public: void updateBroadPhase(const hkAabb_s0109_b490&); };
class hkRigidBody_s0109_b490 : public hkEntity_s0109_b490 { public:
    void setMotionType(int,int,int); void setPositionAndRotation(const hkVector4_s0109_b490&, const hkQuaternion_s0109_b490&);
    static void updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkEntity_s0109_b490*);
};
class hkAction_s0109_b490 : public hkReferencedObject_s0109_b490 { public: virtual void aSlot1(); virtual void aSlot2(); virtual void getEntities(hkArray_s0109_b490<hkEntity_s0109_b490*>&); hkWorld_s0109_b490* m_world; void* m_island; };
class hkConstraintInstance_s0109_b490 : public hkReferencedObject_s0109_b490 { public: void* m_owner; void* m_data; hkEntity_s0109_b490* m_entities[2]; };
class hkSimulation_s0109_b490 { public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void resetCollisionInformationForEntities(hkEntity_s0109_b490**, int, hkWorld_s0109_b490*);
};
class hkWorld_s0109_b490 : public hkReferencedObject_s0109_b490 {
public:
    hkSimulation_s0109_b490* m_simulation; char m_pad[0x9c-0x8]; int m_pendingOperationQueueCount;
    hkEntity_s0109_b490* addEntity(hkEntity_s0109_b490*, hkEntityActivation_s0109_b490); hkBool_s0109_b490 removeEntity(hkEntity_s0109_b490*);
    hkPhantom_s0109_b490* addPhantom(hkPhantom_s0109_b490*); void removePhantom(hkPhantom_s0109_b490*);
    void activateRegion(const hkAabb_s0109_b490&);
    void updateCollisionFilterOnEntity(hkEntity_s0109_b490*, int, int);
    void updateCollisionFilterOnPhantom(hkPhantom_s0109_b490*, int);
    void addEntityBatch(hkEntity_s0109_b490* const*, int, hkEntityActivation_s0109_b490);
    hkAction_s0109_b490* addAction(hkAction_s0109_b490*);
    void removeEntityBatch(hkEntity_s0109_b490* const*, int);
    void addPhantomBatch(hkPhantom_s0109_b490* const*, int);
    void removePhantomBatch(hkPhantom_s0109_b490* const*, int);
    hkConstraintInstance_s0109_b490* addConstraint(hkConstraintInstance_s0109_b490*);
    hkBool_s0109_b490 removeConstraint(hkConstraintInstance_s0109_b490*);
    void removeAction(hkAction_s0109_b490*);
    void updateCollisionFilterOnWorld(int,int);
};
struct hkWorldOperationUtil_s0109_b490 {
    static void updateEntityBP(hkWorld_s0109_b490*, hkEntity_s0109_b490*);
    static void mergeIslands(hkWorld_s0109_b490*, hkEntity_s0109_b490*, hkEntity_s0109_b490*);
};
hkBool_s0109_b490 opLess_s0109b490(const Op_s0109_b490&, const Op_s0109_b490&);
void quickSortRecursive_s0109b490(Op_s0109_b490*, int, int, hkBool_s0109_b490 (*)(const Op_s0109_b490&, const Op_s0109_b490&));
extern hkMemory_s0109_afe0* g_hkMemory_s0109_b490;   // 0x016e4178
static inline void freeBlock_s0109b490(void* p, int n, int cls) { g_hkMemory_s0109_b490->deallocate(p, n, cls); }
class hkWorldOperationQueue_s0109_b490 {
public:
    hkArray_s0109_b490<Op_s0109_b490> m_pending;   // +0
    hkWorld_s0109_b490* m_world;                   // +0xc
    hkArray_s0109_b490<Op_s0109_b490> m_criticalPending; // +0x10
    void executeAllPending();
};
// ---- end support for executeAllPending --------------------------------------------------------

// ---- support for hkDiscreteSimulation::stepCollide (0x0109a200) ---------------------------------
extern volatile unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern volatile unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern unsigned hk_rdtsc_s0109a200();
struct hkMonitorEnd_s0109a200 { const char* m_command; unsigned m_time0; unsigned m_time1; };
struct hkMonitorCommand_s0109a200 { const char* m_command; unsigned m_time0; unsigned m_time1; const char* m_sub; };
extern const char DAT_0143cd94[];
#define HK_TIMER_BEGIN2_S0109A200(cmd, sub) do { \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < TlsGetValue(g_hkMonitorStreamEndTls)) { \
        hkMonitorCommand_s0109a200* c_ = (hkMonitorCommand_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_command = cmd; c_->m_sub = sub; c_->m_time0 = hk_rdtsc_s0109a200(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, (char*)c_ + sizeof(hkMonitorCommand_s0109a200)); } } while (0)
#define HK_TIMER_BEGIN1_S0109A200(cmd) do { \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < TlsGetValue(g_hkMonitorStreamEndTls)) { \
        hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_command = cmd; c_->m_time0 = hk_rdtsc_s0109a200(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, (char*)c_ + sizeof(hkMonitorEnd_s0109a200)); } } while (0)
#define HK_TIMER_END1_S0109A200() do { \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < TlsGetValue(g_hkMonitorStreamEndTls)) { \
        hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_command = DAT_0143cd94; c_->m_time0 = hk_rdtsc_s0109a200(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, (char*)c_ + sizeof(hkMonitorEnd_s0109a200)); } } while (0)
struct hkStepInfo_s0109a200 { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
class hkWorld_s0109a200 {
public:
    char m_pad00[0x38]; void* m_islands; int m_numIslands;      // +0x38, +0x3c
    char m_pad40[0x78 - 0x40]; void* m_simPtr;                  // +0x78
    char m_pad7c[0x88 - 0x7c]; int m_field88; int m_field8c;    // +0x88, +0x8c
    char m_field94;                                             // +0x94
    void executePendingOperations();
};
struct hkDiscreteSimulation_s0109a200 {
    void stepCollide(hkWorld_s0109a200* world, const hkStepInfo_s0109a200& stepInfo);
    static void collideEntitiesBroadPhaseDiscrete(void** entities, int n, hkWorld_s0109a200* world);
};
extern "C" void FUN_010fc700(void* a, void* b);
extern "C" void FUN_0109f7e0(void* a, void* b, const void* c);
extern "C" void FUN_0109f6c0(void* a, const void* b);
// ---- end support for stepCollide ---------------------------------------------------------------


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
void quaternionError(const hkQuaternion_s0109_2e10& b, const hkQuaternion_s0109_2e10& a, hkVector4_s0109_2e10& out)
{
	const float nx = b.y * a.z - b.z * a.y;
	const float ny = b.z * a.x - b.x * a.z;
	const float nz = b.x * a.y - b.y * a.x;
	out.x = nx;
	out.y = ny;
	out.z = nz;
	out.w = 0.0f;
	const float aw = a.w;
	out.x += aw * b.x;
	out.y += aw * b.y;
	out.z += aw * b.z;
	out.w += aw * b.w;
	const float bw = b.w;
	out.x -= bw * a.x;
	out.y -= bw * a.y;
	out.z -= bw * a.z;
	out.w -= bw * a.w;
	out.x = out.x + out.x;
	out.y = out.y + out.y;
	out.z = out.z + out.z;
	out.w = out.w + out.w;
	const float dxyw = a.x * b.x + a.y * b.y + a.w * b.w;
	const float dot = dxyw + a.z * b.z;
	if (dot < kZero) {
		out.x = -out.x;
		out.y = -out.y;
		out.z = -out.z;
		out.w = -out.w;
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

// ---- support for hkBoxMotion::setMass (0x01098120) --------------------------------------------
class hkBoxMotion_s0109_8120 {
public:
    virtual void slot00() {}
    virtual void slot01() {}
    virtual void slot02() {}
    virtual void slot03() {}
    virtual void slot04() {}
    virtual void slot05() {}
    virtual void slot06() {}
    virtual void slot07() {}
    virtual void slot08() {}
    virtual void setMass(float m);       // slot 9
    virtual void setMassInv(float m);    // slot 10
    float m_massInv;                     // +0xc0 in the real class; unused here
};
// ---- end support for setMass ------------------------------------------------------------------

// @ 0x01098120
void hkBoxMotion_s0109_8120::setMass(float m)
{
    setMassInv(1.0f / m);
}

struct hkMatrix3_s0109_8190 { struct { float x, y, z, w; } m_col[3]; };
class hkBoxMotion_s0109_8190 {
public:
    char m_pad[0xf0];
    struct { float x, y, z, w; } m_inertiaAndMassInv;
    void getInertiaLocal(hkMatrix3_s0109_8190& out) const;
};

// @ 0x01098190
void hkBoxMotion_s0109_8190::getInertiaLocal(hkMatrix3_s0109_8190& out) const
{
    float ix = 1.0f / m_inertiaAndMassInv.x;
    float iy = 1.0f / m_inertiaAndMassInv.y;
    float iz = 1.0f / m_inertiaAndMassInv.z;
    out.m_col[0].x = 0.0f;
    out.m_col[0].y = 0.0f;
    out.m_col[0].z = 0.0f;
    out.m_col[0].w = 0.0f;
    out.m_col[1].x = 0.0f;
    out.m_col[1].y = 0.0f;
    out.m_col[1].z = 0.0f;
    out.m_col[1].w = 0.0f;
    out.m_col[2].x = 0.0f;
    out.m_col[2].y = 0.0f;
    out.m_col[2].z = 0.0f;
    out.m_col[2].w = 0.0f;
    out.m_col[0].x = ix;
    out.m_col[1].y = iy;
    out.m_col[2].z = iz;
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

// @ 0x0109e730
void hkEntityFireEntityRemoved(hkEntity_s0109_e730* entity)
{
    int i = entity->m_entityListeners.m_size - 1;
    while (i >= 0)
    {
        hkEntityListener_s0109_e730* listener = entity->m_entityListeners.m_data[i];
        if (listener)
            listener->entityRemovedCallback(entity);
        --i;
    }
}

// @ 0x0109e790
void hkEntityFireEntityDeactivated(hkEntity_s0109_e730* entity)
{
    int i = entity->m_entityListeners.m_size - 1;
    while (i >= 0)
    {
        hkEntityListener_s0109_e730* listener = entity->m_entityListeners.m_data[i];
        if (listener)
            listener->entityDeactivatedCallback(entity);
        --i;
    }
}

// @ 0x0109e850
void hkEntityFireCollisionConfirmed(hkEntity_s0109_e730* entity, void* event)
{
    ((hkContactPointConfirmedEvent_s0109_e850*)event)->m_callbackFiredFrom = entity;

    int i = entity->m_collisionListeners.m_size - 1;
    while (i >= 0)
    {
        hkCollisionListener_s0109_e850* listener = entity->m_collisionListeners.m_data[i];
        if (listener)
            listener->collisionRemovedCallback(event);
        --i;
    }

    for (int k = entity->m_collisionListeners.m_size - 1; k >= 0; --k)
    {
        if (entity->m_collisionListeners.m_data[k] == 0)
        {
            int newSize = entity->m_collisionListeners.m_size - 1;
            entity->m_collisionListeners.m_size = newSize;
            int j = k;
            if (j < entity->m_collisionListeners.m_size)
            {
                do
                {
                    entity->m_collisionListeners.m_data[j] = entity->m_collisionListeners.m_data[j + 1];
                    ++j;
                } while (j < entity->m_collisionListeners.m_size);
            }
        }
    }
}

// @ 0x0109b420
hkWorldOperationQueue_s0109_b420::~hkWorldOperationQueue_s0109_b420()
{
    DeleteCriticalSection(&m_criticalSection);
    if ((m_delayCapacityFlags & 0x80000000) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
        mem->deallocateChunk(m_delayedOps,
            ((m_delayCapacityFlags & 0x3fffffff) * 5) * 4, 0x14);
    }
    if ((m_opsCapacityFlags & 0x80000000) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
        mem->deallocateChunk(m_ops,
            ((m_opsCapacityFlags & 0x3fffffff) * 5) * 4, 0x14);
    }
}

static inline void removeIslandFromArray_s0109fd50(hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*>& arr, hkSimulationIsland_s0109_fd50* island)
{
    arr.m_data[island->m_storageIndex] = arr.m_data[arr.m_size - 1];
    arr.m_data[island->m_storageIndex]->m_storageIndex = island->m_storageIndex;
    arr.m_size--;
}

// @ 0x0109fd50
void hkWorldOperationUtil_removeIsland(hkWorld_s0109_fd50* world, hkSimulationIsland_s0109_fd50* island)
{
    if (!island->m_active)
        removeIslandFromArray_s0109fd50(world->m_inactiveSimulationIslands, island);
    else
        removeIslandFromArray_s0109fd50(world->m_activeSimulationIslands, island);
    if (island->m_dirtyListIndex != 0xffff)
    {
        world->m_dirtySimulationIslands.m_data[island->m_dirtyListIndex] = 0;
        island->m_dirtyListIndex = 0xffff;
    }
}

// @ 0x01099be0
void __fastcall FUN_01099be0(void* self, void* unusedEdx, void* entities, int numEntities, void* collideInput, hkCollideFunc_s0109_9be0 collideFunc)
{
    hkPointerMapStub_s0109_9be0 map;
    hkProcessCollisionOutput_s0109_9be0 output;

    map.Init();
    map.Reserve(numEntities);

    output.m_earlyOutDistanceOrMax = 0x7f7fffee;

    bool done = false;
    for (int i = 0; i < numEntities && !done; ++i) {
        char* entity = *(char**)((char*)entities + i * 4);
        entity += 0x1c;

        map.Insert(entity, 0);

        for (int k = 0; k < *(int*)(entity + 0x28); ++k) {
            char* pair = entity + k * 8;
            if (map.Find(*(void**)(pair + 4)) > 0) {
                collideFunc(self, 0, *(void**)pair, collideInput, output.m_scratch);
                if (g_hkMemory_s0109_9be0->m_o04 == 1) {
                    done = true;
                    break;
                }
            }
        }
    }
    map.Destroy();
}

// @ 0x0109fa10
void hkWorldOperationUtil_removeConstraintImmediately(hkWorld_s0109_f870* world, hkConstraintInstance_s0109_f870* constraint, int fireCallbacks)
{
    if (world->m_criticalOperationsLockCount == 0)
    {
        world->m_criticalOperationsLockCount = 1;
        if (fireCallbacks && world->m_constraintListenersData != 0)
            hkWorldCallbackUtil_s0109_f870::fireConstraintRemoved(world, constraint);
        hkWorldConstraintUtil_s0109_f870::removeConstraint(constraint);
        hkWorld_leaveCritical_s0109f870(world);
        return;
    }
    if (fireCallbacks && world->m_constraintListenersData != 0)
        hkWorldCallbackUtil_s0109_f870::fireConstraintRemoved(world, constraint);
    hkWorldConstraintUtil_s0109_f870::removeConstraint(constraint);
}

// @ 0x0109fb70
void hkWorldOperationUtil_addEntitySI(hkWorld_s0109_f870* world, hkEntity_s0109_f870* entity, int initialActivationState)
{
    entity->m_world = world;
    if (entity->m_isFixed)
    {
        world->m_fixedIsland->internalAddEntity(entity);
        return;
    }
    if (world->m_wantSimulationIslands)
    {
        void* mem = hkMemory_s0109_f870::s_instance->allocateChunk(0x74, 0x2f);
        ((hkReferencedObject_s0109_f870*)mem)->m_memSizeAndFlags = 0x74;
        hkSimulationIsland_s0109_f870* island = (hkSimulationIsland_s0109_f870*)mem;
        island->construct(world);
        if (initialActivationState == 1)
        {
            island->m_activeMark = 1;
            island->m_active = 1;
            island->m_storageIndex = (uint16_t)world->m_activeSimulationIslands.m_size;
            hkWorldOperationUtil_pushIsland_s0109f870(world->m_activeSimulationIslands, island);
        }
        else
        {
            island->m_activeMark = 0;
            island->m_active = 0;
            island->m_storageIndex = (uint16_t)world->m_inactiveSimulationIslands.m_size;
            hkWorldOperationUtil_pushIsland_s0109f870(world->m_inactiveSimulationIslands, island);
        }
        island->internalAddEntity(entity);
        return;
    }
    if (initialActivationState == 1)
        world->m_activeSimulationIslands.m_data[0]->internalAddEntity(entity);
}

// @ 0x0109afe0
void hkWorldOperationQueue_s0109_afe0::push(const hkWorldOperation_s0109_afe0& op)
{
    hkWorldOperationQueue_s0109_afe0* self = this;

    hkCriticalSection_enter_s0109afe0(&self->m_criticalSection);

    if (self->m_numOps == (self->m_opsCapacityFlags & 0x3fffffff))
        hkArrayUtil_reserveMore_s0109afe0(&self->m_ops, 0x14);

    int idx = self->m_numOps;
    hkWorldOperation_s0109_afe0* base = self->m_ops;
    self->m_numOps = idx + 1;
    ++*(int*)((char*)self->m_ctx + 0x88);

    hkWorldOperation_s0109_afe0* dst = base + idx;
    hkString_memCpy_s0109afe0(dst, &op, 0x14);

    switch (dst->m_type) {
    case 1: case 2: case 3: case 4:
    case 8: case 9: case 0xa: case 0xb:
    case 0xd: case 0xe:
    case 0x12: case 0x13:
    case 0x15:
    case 0x17: case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c:
    case 0x20: case 0x21: case 0x22:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        break;

    case 5:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p2);
        break;

    case 6:
    case 7:
    case 0xf:
    case 0x10:
    case 0x16: {
        uint16_t n = *(uint16_t*)((char*)dst + 8);
        void* buf = g_hkMemory_s0109_afe0->allocate((unsigned)n << 2, 4);
        dst->m_p1 = buf;
        hkString_memCpy_s0109afe0(buf, *(void**)((char*)&op + 4), (unsigned)n << 2);
        void** it = (void**)dst->m_p1;
        void** end = it + n;
        for (; it < end; ++it)
            hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)*it);
        break;
    }

    case 0xc:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p2);
        if (self->m_deferring != 0) {
            if (self->m_numDelayedOps == (self->m_delayCapacityFlags & 0x3fffffff))
                hkArrayUtil_reserveMore_s0109afe0(&self->m_delayedOps, 0x14);
            hkWorldOperation_s0109_afe0* d = self->m_delayedOps + self->m_numDelayedOps;
            *(unsigned*)((char*)d + 0)  = *(unsigned*)((char*)dst + 0);
            *(unsigned*)((char*)d + 4)  = *(unsigned*)((char*)dst + 4);
            *(unsigned*)((char*)d + 8)  = *(unsigned*)((char*)dst + 8);
            *(unsigned*)((char*)d + 0xc) = *(unsigned*)((char*)dst + 0xc);
            *(unsigned*)((char*)d + 0x10) = *(unsigned*)((char*)dst + 0x10);
            ++self->m_numDelayedOps;
            --self->m_numOps;
        }
        break;

    case 0x11:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        {
            void* p = g_hkMemory_s0109_afe0->allocate(0x20, 0x24);
            if (p == 0) {
                dst->m_p2 = 0;
            } else {
                const unsigned* s = *(const unsigned**)((char*)&op + 8);
                unsigned* d = (unsigned*)p;
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
                dst->m_p2 = p;
            }
        }
        break;

    case 0x1d:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        --self->m_numOps;
        --*(int*)((char*)self->m_ctx + 0x88);
        break;

    case 0x1e:
        ((hkRefBase_s0109_afe0*)dst->m_p1)->removeReference();
        --self->m_numOps;
        --*(int*)((char*)self->m_ctx + 0x88);
        break;

    default:
        break;
    }

    hkCriticalSection_leave_s0109afe0(&self->m_criticalSection);
}

// @ 0x0109b490
void hkWorldOperationQueue_s0109_b490::executeAllPending()
{
    if (m_criticalPending.m_size != 0)
    {
        if (m_criticalPending.m_size > 1)
            quickSortRecursive_s0109b490(m_criticalPending.m_data, 0, m_criticalPending.m_size - 1, opLess_s0109b490);
        m_pending.insertAt(0, m_criticalPending);
        m_criticalPending.m_size = 0;
    }

    hkInplaceArray_s0109_b490<Op_s0109_b490, 16> ops;
    ops.swap(m_pending);
    m_world->m_pendingOperationQueueCount++;

    for (int i = 0; i < ops.m_size; i++)
    {
        Op_s0109_b490* op = &ops.m_data[i];
        switch (op->m_type)
        {
        case OP_ADD_ENTITY:
            if (op->entity()->m_world == 0)
                m_world->addEntity(op->entity(), (hkEntityActivation_s0109_b490)op->m_w8);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_REMOVE_ENTITY:
            if (op->entity()->m_world == m_world)
                m_world->removeEntity(op->entity());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_RIGID_BODY_MOTION_TYPE:
            op->body()->setMotionType(op->m_u.m_x, op->m_u.m_y, op->m_u.m_z);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_SHAPE:
            op->entity()->setShape(op->shape());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            op->shape()->removeReference();
            break;
        case OP_ADD_ENTITY_BATCH:
            m_world->addEntityBatch(op->entities(), op->m_count, (hkEntityActivation_s0109_b490)op->m_u.m_z);
            {
                hkEntity_s0109_b490** it = op->entities();
                hkEntity_s0109_b490** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_REMOVE_ENTITY_BATCH:
            m_world->removeEntityBatch(op->entities(), op->m_count);
            {
                hkEntity_s0109_b490** it = op->entities();
                hkEntity_s0109_b490** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_ADD_CONSTRAINT:
            if (op->constraint()->m_owner == 0 && op->constraint()->m_entities[0]->m_world == m_world &&
                op->constraint()->m_entities[1]->m_world == m_world)
                m_world->addConstraint(op->constraint());
            op->constraint()->removeReference();
            break;
        case OP_REMOVE_CONSTRAINT:
            if (op->constraint()->m_owner != 0)
                m_world->removeConstraint(op->constraint());
            op->constraint()->removeReference();
            break;
        case OP_ADD_ACTION:
            if (op->action()->m_world == 0)
            {
                hkArray_s0109_b490<hkEntity_s0109_b490*> entities(0, 0, 0);
                op->action()->getEntities(entities);
                int j = 0;
                for (; j < entities.m_size; j++)
                    if (entities.m_data[j]->m_world != m_world)
                        break;
                if (j == entities.m_size)
                    m_world->addAction(op->action());
            }
            op->action()->removeReference();
            break;
        case OP_REMOVE_ACTION:
            if (op->action()->m_island != 0)
                m_world->removeAction(op->action());
            op->action()->removeReference();
            break;
        case OP_MERGE_ISLANDS:
            if (op->entity()->m_world == m_world && op->entityB()->m_world == m_world && !op->entity()->m_fixed &&
                !op->entityB()->m_fixed && op->entity()->m_simulationIsland != op->entityB()->m_simulationIsland)
                hkWorldOperationUtil_s0109_b490::mergeIslands(op->entity()->m_world, op->entity(), op->entityB());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            op->entityB()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_ADD_PHANTOM:
            if (op->phantom()->m_world == 0)
                m_world->addPhantom(op->phantom());
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_REMOVE_PHANTOM:
            if (op->phantom()->m_world == m_world)
                m_world->removePhantom(op->phantom());
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_ADD_PHANTOM_BATCH:
            m_world->addPhantomBatch(op->phantoms(), op->m_count);
            {
                hkPhantom_s0109_b490** it = op->phantoms();
                hkPhantom_s0109_b490** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_REMOVE_PHANTOM_BATCH:
            m_world->removePhantomBatch(op->phantoms(), op->m_count);
            {
                hkPhantom_s0109_b490** it = op->phantoms();
                hkPhantom_s0109_b490** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_UPDATE_ENTITY_BP:
            if (op->entity()->m_world == m_world)
                hkWorldOperationUtil_s0109_b490::updateEntityBP(m_world, op->entity());
            op->entity()->hkWorldObject_s0109_b490::removeReference();
            break;
        case OP_UPDATE_PHANTOM_AABB:
            if (op->phantom()->m_world == m_world)
                op->phantom()->updateBroadPhase(*(hkAabb_s0109_b490*)op->m_b);
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            freeBlock_s0109b490(op->m_b, 0x20, HK_MEMORY_CLASS_AABB_s0109b490);
            break;
        case OP_UPDATE_FILTER_ON_ENTITY:
            if (op->entity()->m_world == m_world)
                m_world->updateCollisionFilterOnEntity(op->entity(), op->m_u.m_x, op->m_u.m_y);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_UPDATE_FILTER_ON_PHANTOM:
            if (op->phantom()->m_world == m_world)
                m_world->updateCollisionFilterOnPhantom(op->phantom(), op->m_u.m_x);
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_UPDATE_FILTER_ON_WORLD:
            m_world->updateCollisionFilterOnWorld(op->m_b1, op->m_b2);
            break;
        case OP_UPDATE_MOVED_BODY_INFO:
            hkRigidBody_s0109_b490::updateBroadphaseAndResetCollisionInformationOfWarpedBody(op->entity());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_POSITION_AND_ROTATION:
            op->body()->setPositionAndRotation(*(hkVector4_s0109_b490*)op->m_b, *(hkQuaternion_s0109_b490*)((char*)op->m_b + 0x10));
            freeBlock_s0109b490(op->m_b, 0x20, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_LINEAR_VELOCITY:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->setLinearVelocity(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_SET_ANGULAR_VELOCITY:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->setAngularVelocity(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_APPLY_LINEAR_IMPULSE:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->applyLinearImpulse(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_APPLY_POINT_IMPULSE:
            op->entity()->activate();
            op->entity()->m_motion->applyPointImpulse(((hkVector4_s0109_b490*)op->m_b)[1], ((hkVector4_s0109_b490*)op->m_b)[0]);
            freeBlock_s0109b490(op->m_b, 0x20, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_APPLY_ANGULAR_IMPULSE:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->applyAngularImpulse(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_ACTIVATE_REGION:
            m_world->activateRegion(*(hkAabb_s0109_b490*)op->m_a);
            freeBlock_s0109b490(op->m_a, 0x20, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_ACTIVATE_ENTITY:
            op->entity()->activate();
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_DEACTIVATE_ENTITY:
            if (op->entity()->m_world == m_world)
                op->entity()->deactivate();
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_RESET_COLLISION_INFO:
            m_world->m_simulation->resetCollisionInformationForEntities(op->entities(), op->m_count, m_world);
            {
                hkEntity_s0109_b490** it = op->entities();
                hkEntity_s0109_b490** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_SET_PHANTOM_SHAPE:
            op->phantom()->setShape(op->shape());
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        default:
            break;
        }
        if (m_pending.m_size != 0)
            executeAllPending();
    }

    ops.swap(m_pending);
    m_pending.m_size = 0;
    m_world->m_pendingOperationQueueCount--;
}

// @ 0x0109a200
void hkDiscreteSimulation_stepCollide(hkDiscreteSimulation_s0109a200* self, hkWorld_s0109a200* world, const hkStepInfo_s0109a200& stepInfo)
{
    HK_TIMER_BEGIN2_S0109A200("LtSimulate", "Collide");

    *(hkStepInfo_s0109a200*)((char*)self + 0x170) = stepInfo;
    void* p = world->m_simPtr;
    *(hkStepInfo_s0109a200*)((char*)p + 0x10) = stepInfo;
    *(float*)((char*)self + 0x2a4) = *(float*)((char*)self + 0x2b0) * (float)stepInfo.m_deltaTime;
    *(float*)((char*)self + 0x2a8) = (float)*(int*)((char*)self + 0x2ac) * (float)stepInfo.m_invDeltaTime;
    ++world->m_field8c;

    for (int i = 0; i < world->m_numIslands; ++i) {
        void* island = *(void**)((char*)world->m_islands + i * 4);
        hkDiscreteSimulation_s0109a200::collideEntitiesBroadPhaseDiscrete(
            *(void***)((char*)island + 0x3c), *(int*)((char*)island + 0x40), world);
        if (*(int*)((char*)g_hkMemory + 4) == 1) {
            if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
                world->executePendingOperations();
            HK_TIMER_END1_S0109A200();
            return;
        }
    }

    if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
        world->executePendingOperations();

    ++world->m_field8c;
    for (int i = 0; i < world->m_numIslands; ++i) {
        void* island = *(void**)((char*)world->m_islands + i * 4);
        void* sim = world->m_simPtr;
        HK_TIMER_BEGIN1_S0109A200("TtNarrowPhase");
        *(int*)((char*)sim + 0x28) = *(int*)sim + 0x1a50;
        *((uint8_t*)sim + 0xc) = 0;
        FUN_010fc700((char*)island + 0x4c, sim);
        HK_TIMER_END1_S0109A200();
        if (*(int*)((char*)g_hkMemory + 4) == 1) {
            if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
                world->executePendingOperations();
            HK_TIMER_END1_S0109A200();
            return;
        }
        if (*(int*)((char*)self + 0x154) != 0) {
            HK_TIMER_BEGIN1_S0109A200("TtIslandPostCollideCb");
            FUN_0109f7e0(self, island, &stepInfo);
            HK_TIMER_END1_S0109A200();
        }
    }

    if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
        world->executePendingOperations();

    if (*(int*)((char*)self + 0x13c) != 0) {
        HK_TIMER_BEGIN1_S0109A200("StPostCollideCB");
        FUN_0109f6c0(self, &stepInfo);
        HK_TIMER_END1_S0109A200();
    }
    HK_TIMER_END1_S0109A200();
}
