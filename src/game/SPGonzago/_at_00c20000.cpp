// src/game/SPGonzago/_at_00c20000.cpp -- migrated from slice(s) s00c2b170, s00c2d220, s00c2b030, s00c299e0, s00c289b0, s00c278e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c20000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00ac8980();
extern "C" void FUN_00c29ab0();

#include "game/types.h"
#include "SP/cActionCircle.h"
#include "sse_helpers.h"
#include "SP/cCommunity.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cTribe.h"

// unnamed retail callees and globals (address in the comment)
extern char DAT_01654c04;                       // 0x01654c04
extern char DAT_01654c05;                       // 0x01654c05
extern "C" char DAT_01654c10;                       // 0x01654c10
#include <math.h>
#include <new>
#include <string.h>
#include <xmmintrin.h>
#include "SP/cAnimatingCreature.h"
#include "SP/cLocomotiveObject.h"
#include <float.h>
#include "SP/cBuilding.h"
#include "SP/cEgg.h"
#include "SP/cNest.h"
#include "SP/cOrnament.h"
#include "SP/cSpatialObject.h"
#include "EA/UTFWin/Transform.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/cBehaviorTreeData.h"
struct BoneSet;
struct cOrientation;
void CopyBoneSet(cOrientation const *, BoneSet *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
extern Vector3 g_0168dd78;                                                // 0x0168dd78
namespace rw { namespace math { namespace fpu { bool operator!=(const Vector3&, const Vector3&); } } }  // 0x0041dd30
struct Vec3f;
struct cSPCreatureBase_s00c0_b750 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00c0b750();  // 0x00c0b750
};
struct S96360 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(int, int, int, int);  // 0x00b96360
};
struct ContextInfo;
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct cFoodMatState_s00c9_0460 {  // defined in SPGonzago/SmallFunctions.cpp
    int IsEmpty();  // 0x00c90460
};
struct Loco_s00d2_0610 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetVelocity();  // 0x00d20610
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
struct SPShape {  // defined in SPGonzago/SweepQueries.cpp
    SPShape* InitDefault();  // 0x00af4da0
};
struct SimPanel {  // defined in SPGonzago/SPVehicle.cpp
    void Shutdown();  // 0x00cadb00
};
struct Stimulus;
struct StimulusTarget;
struct Vec3f;
namespace nSPCreatureAnim {
struct RetailDynamicsFoot {  // defined in SPCreatureAnim/gait_dynamics.cpp
    void SetClampedRestY(float);  // 0x009ce740
}; }
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
struct Vector003c {  // defined in SPGonzago/SPCreatureBase.cpp
    void reserve(unsigned int);  // 0x00c199e0
};
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeedPathPlan(void*, Vec3f*, float, float, bool);  // 0x00c1c310
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct cLocomotiveObject_s00d8_a2a0 {  // defined in SPGonzago/SPLocomotiveObject.cpp
    void UpdateSteeringForMovementStyle();  // 0x00c44610
};
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);  // 0x00436ce0
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
struct cRoadTail;
int* __fastcall FUN_00c423c0(cRoadTail*);  // 0x00c423c0
struct Vec3_s00c289b0;
struct Vec4_s00c289b0;
Vec4_s00c289b0* f_00c293f0(Vec4_s00c289b0*, void*, Vec3_s00c289b0 const*);  // 0x00c293f0
struct Body_s00c289b0;
struct cCreatureFactory;
struct Timing_s00c289b0;
void f_00c289b0(Timing_s00c289b0*, cCreatureFactory*, Body_s00c289b0*, char, float);  // 0x00c289b0
class cCreatureBase;
void FUN_00c28290(cCreatureBase*, void*, void*);  // 0x00c28290
struct SimPanel;
void SimPanelReset(SimPanel*);  // 0x00cadb50
void* GetTableValue(void*);  // 0x00b532b0
int FUN_00b3d550(float*);  // 0x00b3d550
using EA::UTFWin::Transform;
// 0x00c0c2f0, which the stand-in classes below name in their own ways
inline int SimulationLOD(void* creature) { return ((SP::cSPCreatureBase*)creature)->GetSimulationLOD(); }

// ---- items of slice s00c278e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            i32;
typedef float          f32;
#define nullptr 0
struct Vec3 { f32 x, y, z; };
class cVTable { public: void* mpSlots[0x100]; };
class cDispatchObject {
public:
    void* Call(i32 nSlot) {
        return ((void* (__thiscall*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    i32 CallInt(i32 nSlot) {
        return ((i32 (__thiscall*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    f32 CallFloat(i32 nSlot) {
        return ((f32 (__thiscall*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    void CallVoid(i32 nSlot) {
        ((void (__thiscall*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    void CallVoidArg(i32 nSlot, i32 nArg) {
        ((void (__thiscall*)(cDispatchObject*, i32))mpTable->mpSlots[nSlot >> 2])(this, nArg);
    }
    void* CallArg(i32 nSlot, void* pArg) {
        return ((void* (__thiscall*)(cDispatchObject*, void*))mpTable->mpSlots[nSlot >> 2])(this, pArg);
    }
    cVTable* mpTable;                           // +0x000
};
class cRefCounted {
public:
    virtual void AddRef();                      // slot 0x00
    virtual void Release();                     // slot 0x04
};
class cStarRecordVector {
public:
    void Destroy();                             // 0x00ae6970
    cStarRecordVector& CopyFrom(cStarRecordVector* pOther);   // 0x00c277f0

    void* mpBegin;                              // +0x000
    void* mpEnd;                                // +0x004
    void* mpCapacity;                           // +0x008
};
class cRefVector {
public:
    void Resize(i32 nCount, void* pSrc);        // 0x00b93c60
    void Erase(void* pBegin, void* pEnd);       // 0x00e25bd0

    void* mpBegin;                              // +0x000
    void* mpEnd;                                // +0x004
    void* mpCapacity;                           // +0x008
};
namespace SP { class cActionCircle_s00af_ab70 { public: ~cActionCircle_s00af_ab70(); }; }  // defined in SPGonzago/SPFormationUtilities.cpp
class cActionCircle {
public:
    cActionCircle* FUN_00afba10();              // 0x00afba10 (construct)
    void FUN_00afbad0() { ((SP::cActionCircle_s00af_ab70*)this)->~cActionCircle_s00af_ab70(); }   // 0x00afbad0
    cActionCircle* CopyFrom(cActionCircle* pSrc);   // 0x00c278e0

    f32 m00, m04, m08, m0c, m10, m14, m18, m1c, m20;   // +0x00
    i32 m24;                                    // +0x24
    u8  m28;                                    // +0x28
    u8  mPad29[3];                              // +0x29
    f32 m2c, m30, m34, m38;                     // +0x2c
    cRefVector mVec;                            // +0x3c
    void* m48;                                  // +0x48
    u8  mPad4c[4];                              // +0x4c
    cStarRecordVector mStars;                   // +0x50
    u8 mPad5c[0x08];                            // +0x5c
};
struct cMapIterator { void* mpNode; void* mpEnd; u32 mPad; };
struct cMapRecord { u32 mKey; cActionCircle mCircle; };
class cActionCircleMap {
public:
    void Find(cMapIterator* pOut, u32* pKey);               // 0x00ac9d30
    void Insert(cMapIterator* pIt, cMapRecord* pRec, unsigned existing);  // 0x00c27a80
    cActionCircle* FindOrAdd(i32* pKey);                    // 0x00c27d20

    u8    mPad00[4];                            // +0x00
    void** mpBuckets;                           // +0x04
    u32   mnCount;                              // +0x08
    u8    mPad0c[4];                            // +0x0c
    u8    mPad10[0x10];                         // +0x10
};
class cActionMapOwner {
public:
    i32 FindOrAddKey(i32 nKey);                 // 0x00c27db0

    u8 mPad000[0x394];                          // +0x000
    cActionCircleMap mMap;                      // +0x394
};
class cBodyObject {
public:
};
class cCreatureBase {
public:
    void funcC4h();                             // 0x00c27b70
    void MoveToPointAndFacingAtSpeed(i32 nMode, float* pPos, float* pDir, f32 s0, f32 s1); // 0x00c1c5c0

    u8   mPad000[0x10];                         // +0x000
    f32  m10;                                   // +0x010
    cDispatchObject* mpDispatch;              // +0x014
    u8   mPad018[0xa8];                         // +0x018
    cDispatchObject mLocomotion;                // +0xc0 (locomotive object sub-object)
    u8   mPad0c4[0x4c];                         // +0xc4
    u32  m110;                                  // +0x110
    u8   mPad114[0x23];                         // +0x114
    u8   m137;                                  // +0x137
    u8   mPad138[0x118];                        // +0x138
    Vec3 m250;                                  // +0x250
    u8   m25c;                                  // +0x25c
    u8   mPad25d[0xd3];                         // +0x25d
    u32  m330;                                  // +0x330
    u8   mPad334[0x818];                        // +0x334
    SP::cBehaviorTreeData* mpBehaviorTreeData;  // +0xb4c
    u8   mPadb50[0x4c0];                        // +0xb50
    cRefCounted* mpOwnerCity;                   // +0x1010
    cRefCounted* mpOwnerTribe;                  // +0x1014
    cRefVector   mVec1018;                      // +0x1018
    i32  mnSpecializedTool;                     // +0x1024
    cRefCounted* mpHitSphere;                   // +0x1028
    i32  mnToolEffectIndex;                     // +0x102c
    cRefCounted* mpNoun;                        // +0x1030
};
class cCreatureCitizen {
public:
    void SetSpecializedTool(i32 nTool);         // 0x00c279a0
    void* FUN_00c27dd0(void* pObj);             // 0x00c27dd0

    u8   mPad000[0xc0];                         // +0x000
    cDispatchObject mLocomotion;                // +0x0c0
    u8   mPad0c4[0xdc8];                        // +0x0c4
    i32  mnE8c;                                 // +0x0e8c
    i32  mnE90;                                 // +0x0e90
    f32  mfE94;                                 // +0x0e94
    void* mpE98;                                // +0x0e98
    void* mpE9c;                                // +0x0e9c
    u8   mPadEA0[0x170];                        // +0x0ea0
    cRefCounted* mpOwnerCity;                   // +0x1010
    cRefCounted* mpOwnerTribe;                  // +0x1014
    u8   mPad1018[0x14];                        // +0x1018
    i32  mnToolEffectIndex;                     // +0x102c
};
class cPlanetModel {
public:
    float GetScale();                                     // 0x00b7e490
    void  FUN_00b7e430(void* pOut, i32 nFlag);            // 0x00b7e430
    void* FUN_00b816f0(void* pOut, void* pIn);            // 0x00b816f0
    void  FUN_00b7f250(void* pOut, void* pPos, void* pDir); // 0x00b7f250
};
class cSPVector3_s00c8_ec60;
class cTribe {
public:
    void FUN_00c8f540(cSPVector3_s00c8_ec60* pPosition, float fRadius, int32_t nA, void* pB, float fC, void* pD);  // 0x00c8f540
};
class cCreatureList {
public:
    u8 mPad40[0x40];                            // +0x00
    cCreatureBase** mpBegin;                    // +0x40
    cCreatureBase** mpEnd;                      // +0x44
};
class cOtherMgr {
public:
};
void* GetTableValue(void* key);  // 0x00b532b0
class cGameData;
extern "C" void* FUN_00ac80d0_00ac80d0(class cGameData* obj, uint32_t noun) throw(...);   // 0x00ac80d0
void* __fastcall FUN_00c986d0(void* pContainer, void* pEdx, i32 nKey, i32* pOut, void* pSelf);  // 0x00c986d0 ReserveToolSlot (ret 12)
extern char DAT_01654c04;                       // 0x01654c04
extern char DAT_01654c05;                       // 0x01654c05
extern "C" char DAT_01654c10;                       // 0x01654c10
struct cRecord3c { u32 m[0xf]; };
// ---- items of slice s00c278e0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00c289b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00c289b0 { float x, y, z; };
struct Vec4_s00c289b0 { float x, y, z, w; };
typedef void* (__thiscall *VtFnP)(void*);
typedef float (__thiscall *VtFnF)(void*);
typedef void  (__thiscall *VtFnV)(void*);
static inline void* VtCall0(void* obj, int slot) { return ((VtFnP)(*(void***)obj)[slot / 4])(obj); }
static inline float VtCallF(void* obj, int slot) { return ((VtFnF)(*(void***)obj)[slot / 4])(obj); }
static inline void  VtCallV0(void* obj, int slot) { ((VtFnV)(*(void***)obj)[slot / 4])(obj); }
static inline Vec3_s00c289b0* BodyPos(void* bodyObj) { return (Vec3_s00c289b0*)VtCall0(bodyObj, 0x2c); }
static inline float           BodyFlt(void* bodyObj) { return VtCallF(bodyObj, 0x74); }
struct Timing_s00c289b0 { char _pad[0x10]; float step; };
struct Body_s00c289b0 {
	char           _pad000[0x14];
	Vec3_s00c289b0 pos;      // +0x14
	char           _pad020[0x50 - 0x20];
	Vec3_s00c289b0 vel;      // +0x50
	int            m5c;      // +0x5c
	char           _pad060[0x68 - 0x60];
	float          m68;      // +0x68
	float          m6c;      // +0x6c
};
struct Motion_s00c28b40 {
	Vec3_s00c289b0 v;        // +0x00
	char           _pad00c[0x10 - 0xc];
	float          step;     // +0x10
	void*          obj14;    // +0x14
};
struct PathRec_s00c290d0 { Vec3_s00c289b0 p; char _pad[0x3c - 12]; };
struct Path_s00c290d0 {
	PathRec_s00c290d0* begin;   // +0x00
	PathRec_s00c290d0* end;     // +0x04
	char               _pad008[0x14 - 8];
	Vec3_s00c289b0     base;    // +0x14
};
struct XformMsg_s00c289b0 {
	unsigned short m0;       // +0x00
	unsigned short mCount;   // +0x02
	Vec3_s00c289b0 pos;      // +0x04
	float          mScale;   // +0x10
	float          mRot[9];  // +0x14
	void Ctor();             // 0x00434040
};
struct Eff_s00c289b0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
	virtual void SetXform(XformMsg_s00c289b0* m);   // +0x18
	virtual void v1c();                             // +0x1c
	virtual void GetXform(XformMsg_s00c289b0* m);   // +0x20
};
struct cCreatureFactory {
	char     _pad000[0x110];
	unsigned m110;           // +0x110
	char     _pad114[0x137 - 0x114];
	char     m137;           // +0x137
	char     _pad138[0x2b0 - 0x138];
	int      m2b0;           // +0x2b0
	char     _pad2b4[0x330 - 0x2b4];
	unsigned m330;           // +0x330
	char     _pad334[0xb54 - 0x334];
	void*    mB54;           // +0xb54
	char     _padB58[0xb5e - 0xb58];
	char     mB5e;           // +0xb5e
	char     _padB5f[0xf90 - 0xb5f];
	char     mF90;           // +0xf90

	void* FUN_00c201a0(char, void*, void*);                                          // 0x00c201a0
	void  SetFlagPair(bool b, unsigned a, unsigned c) { FUN_00c201a0(b, (void*)a, (void*)c); }
	void* GetEffect(unsigned id);                                                    // 0x00c14e70
	int   FnC0C2F0() { return SimulationLOD(this); }   // 0x00c0c2f0
};
namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class QuaternionTemplate; } } }
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
	float FUN_ecc0(const Vec3*);       // 0x00b7ecc0
	void  FUN_ee70(Vec3*, Vec3*);      // 0x00b7ee70
	rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*, const Vec3*);  // 0x00b7f250
};
struct Pm_s00c289b0 {
	Vec3_s00c289b0* Transform(Vec3_s00c289b0* out, const Vec3_s00c289b0* in);       // 0x00b816f0
	Vec3_s00c289b0* TransformClamp(Vec3_s00c289b0* out, const Vec3_s00c289b0* in);  // 0x00b81630
	float GetRadius() { return ((cPlanetModel*)this)->GetScale(); }                  // 0x00b7e490
	void  BuildSurfaceOrientation(void* out, const void* pos, const void* dir)
	{ ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const Vec3*)pos, (const Vec3*)dir); }
	void  RotateTo(Vec3_s00c289b0* out, const Vec3_s00c289b0* in)
	{ ((cPlanetModel_s00b7_ea80*)this)->FUN_ee70((Vec3*)out, (Vec3*)in); }
	float HeightAt(const Vec3_s00c289b0* in) { return ((cPlanetModel_s00b7_ea80*)this)->FUN_ecc0((const Vec3*)in); }
};
struct Chunk_s00c296b0 { char _pad[0x100]; };   // 0x00af4da0
struct C_s00c296b0
{
	char m_storage[0x800];
	int  m_zero[8];           // +0x800 .. +0x81f
	C_s00c296b0* Init();
};
// ---- items of slice s00c289b0 end

// ---- items of slice s00c299e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_01485720;   // 1.0f                 0x01485720
extern float g_13eb1bc;   // -1.0f                0x013eb1bc
extern float g_1470f1c;   // 2.0f                 0x01470f1c
extern float g_1471064;   // 0.5f                 0x01471064
float g_1572420 = 3.14159274f;
float g_1572484 = 1.5f;   // 1.5f                 0x01572484
char g_1572480 = 1;   // global flag          0x01572480
extern "C" char  g_168de1c;   //                      0x0168de1c
float g_168de28 = 0.0f;   //                      0x0168de28
typedef unsigned int  uint;
typedef unsigned char uchar;
float* FUN_0059aed0(void* out, void* dat, void* in);                // 0x0059aed0
extern "C" float* Slerp_005b2500(void* out, void* a, void* b, float t) throw(...);          // 0x005b2500  Slerp
extern "C" void*  SlerpWrap(void* out, void* a, void* b, float t) throw(...);          // 0x005b26f0  SlerpWrap
struct cOrientSub {
    void* vtbl;   // +0x00
};
struct ShapeCopy { ShapeCopy& operator=(const ShapeCopy&); };   // defined in SPGonzago/SweepQueries.cpp
struct cOrientation {
    uchar      pad00[0xc0];
    cOrientSub m_sub;                  // +0x0c0
    uchar      pad_c4[0xf0 - 0xc4];
    float      m_f0, m_f4, m_f8, m_fc; // +0x0f0..+0x0fc
    uchar      pad_100[0x2ac - 0x100];
    float      m_2ac;                  // +0x2ac

    void*  CopyFrom(const cOrientation* src);                       // 0x00c29ab0
    int    GetSubCount() { return SimulationLOD(this); }   // 0x00c0c2f0
    void   CopyBase(const void* src) { *(ShapeCopy*)this = *(const ShapeCopy*)src; }   // 0x00af6250
};
struct cNodeSub {
    uchar m[0x100];
    void Destroy();            // 0x00c2e4e0  SetSerializer / destructor
};
struct cNodeModelSlot {
    uchar m[0x100];
    ~cNodeModelSlot() { ((cNodeSub*)this)->Destroy(); }
};
struct cNodeObject {
    virtual int AddRef() = 0;  // +0x00
    virtual int Release() = 0; // +0x04
};
struct cNodeObjectRef {
    cNodeObject* mpObject;     // +0x00
    ~cNodeObjectRef() { if (mpObject) mpObject->Release(); }
};
struct ConstraintNode {
    uint  key;                 // +0x000
    cNodeModelSlot models[8];  // +0x004 .. +0x804  (eight 0x100-byte sub-objects)
    cNodeObjectRef objects[8]; // +0x804 .. +0x824
    ConstraintNode* next;      // +0x824
};
struct ConstraintTable {
    uchar pad00[4];
    ConstraintNode** buckets;  // +0x04
    uint  size;                // +0x08
    int   count;               // +0x0c

    int remove(uint* key);                                          // 0x00c299e0
};
extern ConstraintTable g_1572460;                                   // 0x01572460
// ---- items of slice s00c299e0 end

// ---- items of slice s00c2b030 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __stdcall FUN_00406540(void* dst, const void* src, int stride, int count, void* fn);
struct Node;
struct TraceCache;
struct Hit
{
	char mBytes[0x100];          // cached trace entry; only its size matters to this slice
};
struct TraceCache
{
	Hit   hits[8];               // +0x000 .. +0x7ff
	void* objects[8];            // +0x800 .. +0x81f
};
struct Value                   // what the table stores: the key plus the mapped cache
{
	unsigned   mKey;             // +0x000
	TraceCache mValue;           // +0x004 .. +0x823
	__declspec(noinline) Value* CopyFrom(const unsigned* key, TraceCache* src);   // 0x00c2b030
};
struct Node : Value            // 0x828-byte bucket node; only the allocated nodes carry the link
{
	Node* mpNext;                // +0x824
};
struct Iter                    // eastl hash iterator (8 bytes)
{
	Node*  mpNode;               // +0x00
	Node** mpBucket;             // +0x04
};
struct InsertResult : Iter     // eastl insert() result, the iterator plus the "already present" flag
{
	bool mInserted;              // +0x08
};
struct Ht                      // global instance at 0x01572460
{
	void*    mField00;           // +0x00 (hash functor)
	Node**   mpBuckets;          // +0x04
	unsigned mBucketCount;       // +0x08
	unsigned mSize;              // +0x0c
	void*    mAllocator;         // +0x10
	void Find(Iter* out, const unsigned* key);                          // 0x00cb00d0
	// 0x00cb1110 only tests the low byte of `existing` (cmp byte [esp+0x10], 0).
	void Insert(InsertResult* out, const Value* value, unsigned existing);
	__declspec(noinline) TraceCache* FindOrInsert(const unsigned* key);  // 0x00c2b080
};
// ---- items of slice s00c2b030 end

// ---- items of slice s00c2d220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t g_169e381, g_169e37e, g_169e37f;
extern float g_169e384;
extern cSPVector3 gFlockDirection;  // 0x0169e388
inline bool TestBit(unsigned v, unsigned n) { return ((v >> n) & 1) != 0; }
#define LO ((Loco*)((char*)c + 0xc0))
#define F(T, p, off) (*(T*)((char*)(p) + (off)))
struct StEntry { uint32_t d[15]; };
struct St {
    StEntry* begin;            // +0x00
    StEntry* end;              // +0x04
    uint32_t pad0[3];
    Vector3 pos;               // +0x14
    float f20;                 // +0x20
    uint32_t pad1[10];
    uint8_t flags4c;           // +0x4c
    uint8_t pad2[3];
    Vector3 dir;               // +0x50
    int mode;                  // +0x5c
    float margin;              // +0x60
    float f64;                 // +0x64
    float f68;                 // +0x68
    float f6c;                 // +0x6c
    uint8_t flags70;           // +0x70
    void F47520(const StEntry* e);
};
struct Obj3 {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual void pad20();
    virtual void pad21();
    virtual void pad22();
    virtual void pad23();
    virtual void pad24();
    virtual void pad25();
    virtual void pad26();
    virtual void pad27();
    virtual void pad28();
    virtual float V74();   // slot 29
};
struct Obj2 {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual Vector3* GetPosition();   // slot 11
};
struct Obj1 {
    virtual void pad0();
    virtual void pad1();
    virtual Obj2* Get8();   // slot 2
};
struct CLocoObject { bool IsNearGoal(); };   // SPGonzago/SPLocomotiveObject.cpp
struct cRoad;
int* __fastcall GetApproachPoint(cRoad*);   // 0xc421f0
struct Loco {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual Vector3* GetPosition();                // slot 11 (+0x2c)
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual void pad20();
    virtual void pad21();
    virtual void pad22();
    virtual Vector3* GetHeading(Vector3* out);     // slot 23 (+0x5c)
    virtual void pad24();
    virtual void pad25();
    virtual void pad26();
    virtual void pad27();
    virtual void pad28();
    virtual float GetRadius();                     // slot 29 (+0x74)
    virtual void pad30();
    virtual void pad31();
    virtual void pad32();
    virtual void pad33();
    virtual void pad34();
    virtual void pad35();
    virtual void pad36();
    virtual void pad37();
    virtual void pad38();
    virtual void pad39();
    virtual void pad40();
    virtual void pad41();
    virtual void pad42();
    virtual void pad43();
    virtual void pad44();
    virtual void pad45();
    virtual void* Query(unsigned id);              // slot 46 (+0xb8)
    virtual void pad47();
    virtual void pad48();
    virtual void* V_c4(float f, int i);              // slot 49 (+0xc4)
    virtual float GetDesiredSpeed();                 // slot 50 (+0xc8)
    virtual void pad51();
    virtual void pad52();
    virtual void pad53();
    virtual void pad54();
    virtual void V_dc(void* p);                      // slot 55 (+0xdc)
    bool IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }   // 0xc42e20
    Vector3* GetVelocity() { return (Vector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }   // 0x00d20610
    St* Context() { return (St*)((Spatial*)this)->GetContext(); }
    bool Within(float a, float b);                   // 0xC41ED0
    float* F421f0() { return (float*)GetApproachPoint((cRoad*)this); }   // 0xc421f0
    void F44080(Vector3* out);   // 0xc44080
};
struct Sub15b8 {
};
struct Anim {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual void pad20();
    virtual void pad21();
    virtual void Q58(int* out, int a, int b, void** p);   // slot 22 (+0x58)
    virtual bool Q5c(void* p, float* den, float* num);    // slot 23 (+0x5c)
};
struct Creature {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual unsigned GetType();    // slot 8 (+0x20)
    int GetStyle() { return SimulationLOD(this); }   // 0x00c0c2f0
    Obj1* Target() { return (Obj1*)((SP::cSPCreatureBase*)this)->GetTargetObject(); }
};
struct Ctx {
    Vector3 out;     // +0x00
    uint32_t pad[1];
    float f10;       // +0x10
    Loco* obj;       // +0x14
};
struct Info2b110 { uint32_t pad[1]; int f4; float f8; };
struct Info532b0 { uint32_t pad[0x33]; int fcc; };
void operator delete[](void* p);   // 0x00f47380
struct ArrObj {
    void* p;
    uint32_t rest[0x1c];
    ArrObj();   // 0xac9850
    ~ArrObj() { if (p && ((int*)p)[-1] != 0) operator delete[](p); }
};
void F2a190(Ctx* ctx, Creature* c);   // 0xc2a190
struct TraceCache;
extern "C" TraceCache* __cdecl FUN_00c2b110(unsigned key) throw(...);   // 0x00c2b110
inline Info2b110* F2b110(Creature* c) { return (Info2b110*)FUN_00c2b110((unsigned)c); }
inline void normalized_safe(Vector3* out, const Vector3* in) { SP::normalized_safe(out, in); }   // 0x449c20
// ---- items of slice s00c2d220 end

// ---- items of slice s00c2b170 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kNestAvoidRadius = 50.0f;            // 0x01582e94 (50.0)
enum {
    kGameSpace           = 0x01654c05,
    kScenarioMode        = 0x01654c10,
    kGameBundle          = 0x018c431c,
    kCityWalls           = 0x018c7c97,
    kGamePlant           = 0x018c84a9,
    kOrnament            = 0x018c88e4,
    kTribeTool           = 0x018c8f0c,
    kCreatureAnimal      = 0x018eb45e,
    kCreatureCitizen     = 0x018eb4b7,
    kTribeHut            = 0x01e4daae,
    kEgg                 = 0x02a034cd,
    kRock                = 0x02a8fb3f,
    kFruit               = 0x02c9cc91,
    kHitSphere           = 0x02e72cae,
    kInteractiveOrnament = 0x03a2511e,
    kTotemPole           = 0x055cf865,
    kTribeFoodMat        = 0x0629bafe,
    kBuildingScenario    = 0x070703b3,
    kPlaceableSound      = 0x074e0069,
    kPlaceableEffect     = 0x07b38ba7,
    kNest                = 0x52aa6122,
    kGameDataType        = 0x017f243b,   // cGameData::TYPE
    kSpatialObjectType   = 0x01186577,   // cSpatialObject::TYPE
};
struct BoundingBox { Vector3 mMin; Vector3 mMax; };
class cSpatialObject {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetNounID();                                        // 0x20
virtual void v24();
virtual void v28();
    virtual const Vector3& GetPosition();                                // 0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual bool IsLocomotionEnabled();                                  // 0x48
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual bool IsMoving();                                             // 0x58
virtual void v5c();
virtual void v60();
virtual void v64();
    virtual const BoundingBox& GetBoundingBox();                         // 0x68
    virtual void v6c();
    virtual float GetScale();                                            // 0x70
    virtual float GetBoundingRadius();                                   // 0x74
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
    virtual uint32_t GetModelKeyInstance();                              // 0xac
    virtual uint32_t GetModelKeyGroup();                                 // 0xb0
    virtual void vb4();
    virtual class cGameData* CastGameData(uint32_t type);                // 0xb8
virtual void vbc();
virtual void vc0();
virtual void vc4();
    virtual float GetMaxSpeed();                                         // 0xc8

    void LocalToWorldTransform(Transform& dst);                          // 0x00c897e0

    uint32_t pad04[(0x50 - 0x04) / 4];
    uint32_t mFlags;              // +0x50 (0x190: hidden/destroyed/ghost)
    uint32_t pad54[(0x70 - 0x54) / 4];
    bool     mbCollidable;        // +0x70
    bool     mbIsStatic;          // +0x71
    uint8_t  pad72[3];
    bool     mbIsInWorld;         // +0x75
};
class cGameData {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetNounID();                                        // 0x20
};
struct V_00ac15f0;
int __fastcall FUN_00ac15f0(V_00ac15f0*);                    // SPGonzago/SmallFunctions3.cpp
struct cLocomotionGoal {
    struct Waypoint { Vector3 mPos; uint32_t pad[(0x3c - 0xc) / 4]; };
    Waypoint* mpWaypoints;        // +0x00
    uint32_t  pad04[(0x14 - 0x04) / 4];
    Vector3   mTarget;            // +0x14
    uint32_t  pad20[(0x5c - 0x20) / 4];
    int       mGoalType;          // +0x5c (0 = none)
    uint32_t  GetNumWaypoints() { return FUN_00ac15f0((V_00ac15f0*)this); }   // 0x00ac15f0
};
class cLocomotiveObject : public cSpatialObject {
public:
    bool IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }     // 0x00c42e20
    const Vector3& GetVelocity() { return *(const Vector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }   // 0x00d20610
};
class cRider {
public:
virtual void v00();
virtual void v04();
    virtual cSpatialObject* GetObject();                                 // 0x08
};
class cCreatureBase_s00c2_b170 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetNounID();                                        // 0x20

    int    GetAvoidanceLevel() { return SimulationLOD(this); }   // 0x00c0c2f0

    uint32_t pad04[(0xc0 - 0x04) / 4];
    cLocomotiveObject mLocomotion;                                       // +0x0c0
    uint32_t padc4[(0x110 - 0xc4) / 4];
    uint32_t mFlags110;                                                  // +0x110
    uint8_t  pad114[0x137 - 0x114];
    bool     mbCheckTerrain;                                             // +0x137
    uint8_t  pad138[0xb20 - 0x138];
    void*    mpTribe;                                                    // +0xb20
    uint8_t  padb24[0xb58 - 0xb24];
    uint8_t  mFlagsB58;                                                  // +0xb58 (0x20 = small)
    uint8_t  padb59[0xb5e - 0xb59];
    bool     mbB5E;                                                      // +0xb5e
    uint8_t  padb5f[0xf90 - 0xb5f];
    bool     mbAlwaysAvoid;                                              // +0xf90
};
struct cOwner {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cSpatialObject* Cast(uint32_t type);                         // 0x0c
};
struct cModel {
    uint32_t pad00;
    uint32_t mFlags;              // +0x04 (bit 14: collidable)
    uint32_t pad08[(0x64 - 0x08) / 4];
    cOwner*  mpOwner;             // +0x64
};
struct cCollisionMesh {
    uint32_t pad00[0x3c / 4];
    float    mRadius;             // +0x3c
    Vector3  mCenter;             // +0x40
    Vector3* mpTrisBegin;         // +0x4c (eastl::vector<Vector3>)
    Vector3* mpTrisEnd;           // +0x50
    uint32_t pad54[(0xc64 - 0x54) / 4];
    uint32_t GetNumVertices() const { return (uint32_t)(mpTrisEnd - mpTrisBegin); }
};
struct cCollisionMeshList {
    cCollisionMesh* mpBegin;
    cCollisionMesh* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cMeshManager { cCollisionMesh* GetCollisionMesh(uint32_t instance, uint32_t group); }; // 0x00b7c360
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float*); };  // 0x00b7e3e0, SPGonzago/SPPlanetModel.cpp
struct cPlanetModel_s00c2_b170 { bool IsUnderWater(const Vector3& pos) { return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)&pos); } };
struct cTerrainInfo { uint32_t pad[0x20 / 4]; int mWaterMode; };                               // +0x20
struct ModelResult { cModel* mpModel; void* mpData; };
struct ModelFilter { uint32_t a, b, c, d, e; bool f, g; };
struct ModelResultVector {
    ModelResult* mpBegin;
    ModelResult* mpEnd;
    ModelResult* mpCapacity;
    uint32_t     mAllocatorName;
    ModelResult* mpPoolBegin;
    uint32_t     mOverflow;
    ModelResult  mBuffer[16];

    ModelResultVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
    }
    ~ModelResultVector();
    ModelResult* erase(ModelResult* first, ModelResult* last);          // 0x00d018d0
    void clear() { erase(mpBegin, mpEnd); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    ModelResult& operator[](uint32_t i) { return mpBegin[i]; }
};
class cGonzagoModelWorld {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void GetModelsAlongCapsule(const Vector3& start, const Vector3& end,
                                       ModelResultVector& dst, ModelFilter& filter, float radius); // 0x30
};
struct cOrnament        { uint8_t pad[0x38]; int mType; uint8_t pad3c[0x228 - 0x3c]; int mKind; };
struct cEgg             { uint8_t pad[0x1f4]; struct cEggOwner* mpOwner; };
struct cEggOwner        { uint8_t pad[0xa4]; void* mpTribe; };
struct cSimulatorObject_s00c6_aa30 { int GetSpeciesProfile(); };          // SPGonzago/SmallFunctions.cpp
struct cNest            { void* GetTribe() { return (void*)((cSimulatorObject_s00c6_aa30*)this)->GetSpeciesProfile(); } };   // 0x00c6aa30
struct cInteractiveOrnament { uint8_t pad[0x108]; cCreatureBase_s00c2_b170* mpUser; };
struct cFoodMatState    { };                              // 0x00c90460
struct cTribeFoodMat    { uint8_t pad[0x34]; cSpatialObject mSpatial; uint8_t padx[0x10c - 0x34 - sizeof(cSpatialObject)]; cFoodMatState* mpState; };
void* __fastcall FUN_00bd6180(char*);                                    // SPGonzago/SPBuildings.cpp
struct cBuilding        { cCollisionMeshList* GetCollisionMeshes() { return (cCollisionMeshList*)FUN_00bd6180((char*)this); } };   // 0x00bd6180
struct cCreatureGroup   { void* pad; cCreatureBase_s00c2_b170* mpLeader; };
extern "C" void*           FUN_00ac80d0_00ac80d0(cGameData* obj, uint32_t noun) throw(...);             // 0x00ac80d0
extern "C" cCreatureBase_s00c2_b170*  FUN_00f19200(cGameData* obj) throw(...);                      // 0x00f19200
extern "C" cBuilding*      FUN_00c0c340(cGameData* obj) throw(...);                      // 0x00c0c340
inline Vector3 normalized_safe(const Vector3& v) { Vector3 r; SP::normalized_safe(&r, &v); return r; }  // 0x00449c20
struct Vec3_s00cb2770;                                                     // defined in SPBake/_at_00450000.cpp
float   Dot3_s00455cc0(const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);  // 0x00455cc0
inline float Dot3(const Vector3& a, const Vector3& b) { return Dot3_s00455cc0((const Vec3_s00cb2770*)&a, (const Vec3_s00cb2770*)&b); }
float   TimeOfClosestApproach(const Vector3* posA, const Vector3* velA,
                              const Vector3* posB, const Vector3* velB); // 0x00c297d0
float   DistanceAtTime(const Vector3* posA, const Vector3* velA,
                       const Vector3* posB, const Vector3* velB, float t); // 0x00c29880
struct cSweepResult {
    uint32_t mNounID;             // +0x00
    cGameData* mpObject;          // +0x04
    float    mSpeedFactor;        // +0x08
    int      mbHeadOn;            // +0x0c
    uint32_t pad10[4];
    uint32_t mHitKind;            // +0x20
    uint32_t pad24[4];
    Vector3  mVelocity;           // +0x34
};
struct cSweepContext {
    cCreatureBase_s00c2_b170* mpCreature;    // +0x00
    Vector3  mIgnoreZone[2];      // +0x04
    float    mRadius;             // +0x1c
    bool     mbIgnoreObjects;     // +0x20
};
bool SweepSphereVsMesh(cSweepResult* result, void* owner, const Vector3* pos, const Vector3* center,
                       Vector3* endPos, const Vector3* dir, float* dist, float scale,
                       Transform* xf, const Vector3* meshCenter, float meshRadius,
                       Vector3* tris, uint32_t numVerts, float radius, int flags,
                       cSweepResult* result2);                                    // 0x00af5400
bool SweepSphereVsSphere(cSweepResult* result, cGameData* obj, const Vector3* pos,
                         const Vector3* center, const Vector3* dir, float* dist, float scale,
                         float radius, bool bDynamic, cSweepResult* result2);     // 0x00af17f0
void SweepSphereVsTerrain(const Vector3* pos, const Vector3* dir, float radius, float scale,
                          int flags, int mode, cSweepResult* result, float* dist); // 0x00af7c60
void SweepSphereVsWater(const Vector3* pos, const Vector3* dir, float radius, float scale,
                        float maxSlope, float height, cSweepResult* result, float* dist,
                        bool bUnderWater);                                         // 0x00af3e50
void SweepSphereVsPlanet(const Vector3* pos, const Vector3* dir, float scale,
                         cSweepResult* result, float* dist);                       // 0x00af82e0
namespace __equiv_ann1 {
struct cBuilding {
    void GetCollisionMeshes();   // 0x00bd6180 (equiv t3)
};
}
namespace __equiv_ann1 {
struct cNest {
    void GetTribe();   // 0x00c6aa30 (equiv t3)
};
}
// ---- items of slice s00c2b170 end

// ---- items of slice s00c2c7b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Waypoint {
    Vector3  pos;        // 0x00
    float weight;     // 0x0c
    int   kind;       // 0x10
    Vector3  v14, v20, v2c;
    unsigned char flags;   // 0x38 (bit 0 = "tracked" waypoint)
    char  pad39[3];
    Waypoint(const Vector3& p) { pos.x = p.x; pos.y = p.y; pos.z = p.z; weight = 1.0f; kind = 0; flags = 0; }
    Waypoint(const Waypoint& o);                        // 0x00ac1ff0
};
Waypoint* __cdecl RemoveCopyIf(Waypoint* first, Waypoint* last, Waypoint* out,
                               bool (__cdecl* pred)(const Waypoint&));   // 0x00c28000
struct WaypointPath {                // creature path (eastl::vector<Waypoint> + extras)
    Waypoint* mpBegin;               // +0x00
    Waypoint* mpEnd;                 // +0x04
    Waypoint* mpCapacity;            // +0x08
    int       mAlloc;                // +0x0c
    int       pad10;
    Waypoint  cur;                   // +0x14 current waypoint
    char      pad50[0x20];
    unsigned  mode;                  // +0x70 (bit 1 = hold)
    Waypoint* erase(Waypoint* first, Waypoint* last);                    // 0x00ac4570
    void      EraseOne(Waypoint* where);                                  // 0x00b47520
};
struct T3c;
struct Vec3c { void DoInsertValue(T3c*, const T3c&); };  // 0x00ac45e0, SPGonzago/_at_00ac0000.cpp
struct LocalWaypoints {              // fixed_vector<Waypoint, 8>
    Waypoint* mpBegin;
    Waypoint* mpEnd;
    Waypoint* mpCapacity;
    int       pad0c;
    int       pad10;
    int       mAlloc;
    uint32_t  storage[8 * 15];
    void DoInsertValue(Waypoint* where, const Waypoint& v) { ((Vec3c*)this)->DoInsertValue((T3c*)where, *(const T3c*)&v); }
    void push_back(const Waypoint& v)
    {
        if (mpEnd < mpCapacity) {
            Waypoint* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                new (p) Waypoint(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
struct Hit_s00c2_c7b0 {
    char  p00[4];
    int   f04;                       // +0x04 (cache entry: "has limit")
    float f08;                       // +0x08 (cache entry: limit)
    int   f0c;                       // +0x0c (cache entry: kind)
    char  p10[0x20 - 0x10];
    unsigned id;                     // +0x20
    char  p24[4];
    Vector3  srcPos;                    // +0x28 (object position when the hit was cached)
    Vector3  normal;                    // +0x34
    bool  flag;                      // +0x40
    char  p41[3];
    float dist;                      // +0x44
    char  p48[0xf0 - 0x48];
    float w;                         // +0xf0
    Vector3  pos;                       // +0xf4

    Hit_s00c2_c7b0();                           // 0x00af4da0
    ~Hit_s00c2_c7b0();                          // 0x00c2e4e0 (just `ret`)
};
struct CreatureSweepCtx {            // context handed to CreatureObstacleSweep (s00c2b170)
    void* self;
    Vector3  pos;
    Vector3  goal;
    float radius;
    bool  ignoreObjects;             // +0x20
};
struct TraceCache;
extern "C" TraceCache* __cdecl FUN_00c2b110(unsigned key) throw(...);          // 0x00c2b110
float __cdecl CreatureObstacleSweep(CreatureSweepCtx* ctx, const Vector3* origin, const Vector3* dir, float t,
                                    Hit_s00c2_c7b0* out);   // 0x00c2b170
typedef float (__cdecl* CastFn)(CreatureSweepCtx*, const Vector3*, const Vector3*, float, Hit_s00c2_c7b0*);
int __cdecl TracePlanetPath(CreatureSweepCtx* ctx, const Vector3* initDir, float p3, CastFn cast,
                            const Vector3* start, const Vector3* end, Hit_s00c2_c7b0* out, int maxHits, unsigned* state,
                            float* outLen, const Hit_s00c2_c7b0* prev, int extra);                 // 0x00af6bf0
struct Creature_s00c2_c7b0;
struct TraceCache_s00c2_c7b0;
inline TraceCache_s00c2_c7b0* GetTraceCache(Creature_s00c2_c7b0* creature) { return (TraceCache_s00c2_c7b0*)FUN_00c2b110((unsigned)creature); }
inline float Dot3(const Vector3* a, const Vector3* b) { return Dot3(*a, *b); }
struct PlanetModelT { Vector3* Project(Vector3* out, const Vector3* in); };       // 0x00b816f0 (ret 8)
#define PAD(n) virtual void pad##n();
struct LocoPart {                    // SP::cLocomotiveObject, sub-object at creature + 0xc0
    PAD(0) PAD(1) PAD(2) PAD(3) PAD(4) PAD(5) PAD(6) PAD(7) PAD(8) PAD(9) PAD(10)
    virtual const Vector3* GetPosition();            // +0x2c
    PAD(12) PAD(13) PAD(14) PAD(15) PAD(16) PAD(17) PAD(18) PAD(19) PAD(20) PAD(21)
    virtual bool IsFlagSet();                     // +0x58
    PAD(23) PAD(24) PAD(25) PAD(26) PAD(27) PAD(28)
    virtual float GetRadius();                    // +0x74
    const Vector3& GetVelocity() { return *(const Vector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }   // 0x00d20610
};
struct Creature_s00c2_c7b0 {
    char pad0[0x330];
    unsigned flags;                               // +0x330
};
struct ICastable {
    PAD(0) PAD(1) PAD(2)
    virtual void* Cast(int id);                   // +0x0c (id cSpatialObject::TYPE, the position component)
};
struct IPosition {
    PAD(0) PAD(1) PAD(2) PAD(3) PAD(4) PAD(5) PAD(6) PAD(7) PAD(8) PAD(9) PAD(10)
    virtual const Vector3* GetPosition();            // +0x2c
};
struct TraceCache_s00c2_c7b0 {
    Hit_s00c2_c7b0        hits[8];                           // +0x000
    ICastable* objects[8];                        // +0x800
};
// ---- items of slice s00c2c7b0 end

// @ 0x00c27d20
cActionCircle* cActionCircleMap::FindOrAdd(i32* pKey)
{    union InsertSlot
    {
        cMapIterator it;
        u32          flags;
        bool         bExisting;
    } out;
    Find(&out.it, (u32*)pKey);

    if (out.it.mpNode == mpBuckets[mnCount]) {
        cActionCircle temp;
        cMapRecord rec;
        cActionCircle* p = temp.FUN_00afba10();
        rec.mKey = (u32)*pKey;
        rec.mCircle.CopyFrom(p);
        out.bExisting = false;
        Insert(&out.it, &rec, out.flags);
        rec.mCircle.FUN_00afbad0();
        temp.FUN_00afbad0();
    }

    return (cActionCircle*)((u8*)out.it.mpNode + 4);}

// @ 0x00c27db0
i32 cActionMapOwner::FindOrAddKey(i32 nKey)
{
    i32 k = nKey;
    return (i32)mMap.FindOrAdd(&k);
}

// @ 0x00c27dd0
void* cCreatureCitizen::FUN_00c27dd0(void* pObj)
{
    i32 nIndex = -1;
    float* pSrc = (float*)FUN_00c986d0(*(void**)((u8*)pObj + 0x10c), 0, 0xd, &nIndex, this);
    if (nIndex < 0)
        return (void*)nIndex;

    i32 nKey = 0xd;
    cActionCircle* pRec = ((cActionMapOwner*)(*(void**)((u8*)pObj + 0x10c)))->mMap.FindOrAdd(&nKey);

    float fScale = mLocomotion.CallFloat(0x74);
    f32 cx = *(f32*)((u8*)pRec + 0x14);
    f32 cy = *(f32*)((u8*)pRec + 0x18);
    f32 cz = *(f32*)((u8*)pRec + 0x1c);
    f32 dx = pSrc[0] - cx;
    f32 dy = pSrc[1] - cy;
    f32 dz = pSrc[2] - cz;
    f32 fInv = 1.0f / sqrtf(dx * dx + (dy * dy + dz * dz) + 1e-08f);

    f32 fRadius = (*(f32*)((u8*)pRec + 0xc) + fScale) + 0.4f;
    f32 px = (fInv * dx) * fRadius + cx;
    f32 py = (fInv * dy) * fRadius + cy;
    f32 pz = (fInv * dz) * fRadius + cz;

    if (((pz - cz) * (pz - cz) + (px - cx) * (px - cx)) + (py - cy) * (py - cy) <
        (dz * dz + dy * dy) + dx * dx) {
        px = pSrc[0];
        py = pSrc[1];
        pz = pSrc[2];
    }

    f32 fx = -(fInv * dx);
    f32 fy = -(fInv * dy);
    f32 fz = -(fInv * dz);

    ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&px), (Vec3f*)(&fx), 0.4f, 0.6f);
    return (void*)nIndex;
}

// @ 0x00c27ff0
extern "C" __declspec(noinline) u8 __cdecl FUN_00c27ff0(cActionCircle* pCircle) throw(...)
{
    return *(u8*)((u8*)pCircle + 0x38) & 1;
}

// @ 0x00c28000
u8* __cdecl FUN_00c28000(u8* pBegin, u8* pEnd, u8* pOut, bool (__cdecl* pPred)(u8*))
{
    while (pBegin != pEnd) {
        if (!pPred(pBegin)) {
            *(cRecord3c*)pOut = *(cRecord3c*)pBegin;
            pOut += 0x3c;
        }
        pBegin += 0x3c;
    }
    return pOut;
}

#include "cSPVector3.h"

inline cSPVector3 SubtractVector(const Vector3& a, const Vector3& b)
{
	cSPVector3 difference;
	difference.x = a.x - b.x;
	difference.y = a.y - b.y;
	difference.z = a.z - b.z;
	return difference;
}
inline Vector3 ScaleVector(const Vector3& v, float scale)
{
	Vector3 scaled;
	scaled.x = scale * v.x;
	scaled.y = scale * v.y;
	scaled.z = scale * v.z;
	return scaled;
}
inline float DotProduct(const Vector3& a, const Vector3& b)
{
	return a.x * b.x + a.y * b.y + a.z * b.z;
}
inline float VecLength(const Vector3& v)
{
	return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// @ 0x00c28050
void __cdecl FUN_00c28050(float* p1, float* p2, char bUseModel, char bUseDir, float* p5, float* p6, float* p7)
{
    const cSPVector3& origin = *(const cSPVector3*)p1;
    const cSPVector3& normal = *(const cSPVector3*)p2;
    cSPVector3& point = *(cSPVector3*)p5;
    Vector3& projected = *(Vector3*)p6;
    if (bUseModel != 0) {
        SP::PlanetModel()->GetWaterDepth(point, true);
        const Vector3 onPlane = SubtractVector(point, ScaleVector(normal, DotProduct(normal, SubtractVector(point, origin))));
        projected = onPlane;
        *p7 = VecLength(SubtractVector(onPlane, origin));
        return;
    }
    if (bUseDir != 0) {
        const Vector3 onPlane = SubtractVector(point, ScaleVector(normal, DotProduct(normal, SubtractVector(point, origin))));
        projected = onPlane;
        *p7 = VecLength(SubtractVector(onPlane, origin));
        return;
    }
    Vector3 local;
    projected = *(Vector3*)((cPlanetModel*)SP::PlanetModel())->FUN_00b816f0(&local, &point);
}

// @ 0x00c28290
void __cdecl FUN_00c28290(cCreatureBase* self, void* p2, void* p3)
{
    Vec3 pos;
    float* pPos = (float*)self->mLocomotion.Call(0x2c);
    pos.x = pPos[0];
    pos.y = pPos[1];
    pos.z = pPos[2];

    char b137 = (char)self->m137;
    bool bFlag = (self->m110 & 0x1000) == 0x1000;
    void* pElem = GetTableValue(&self->mLocomotion);
    bool bTest = (b137 != 0 && pElem != nullptr && *(i32*)((u8*)pElem + 0xcc) == 3);

    f32 fInv = 1.0f / sqrtf(pos.x * pos.x + (pos.y * pos.y + pos.z * pos.z) + 1e-08f);
    Vec3 dir;
    dir.x = fInv * pos.x;
    dir.y = fInv * pos.y;
    dir.z = fInv * pos.z;

    if (!bFlag) {
        if (b137 == 0)
            return;
        void* pMgr = SP::GonzagoPhysics();
        if (*(i32*)((u8*)pMgr + 0x20) != 0)
            return;
    }

    FUN_00c28050(&pos.x, &dir.x, bFlag, bTest, (float*)p2, (float*)p2, (float*)p3);
    if (self->m25c != 0)
        FUN_00c28050(&pos.x, &dir.x, bFlag, bTest, (float*)&self->m250, (float*)&self->m250,
                     (float*)p3);
}

// The object as a citizen, or null.
inline cCreatureBase* CitizenCast(cCreatureBase* creature)
{
    return ((cGameData*)creature)->GetNounID() == kCreatureCitizen ? creature : 0;
}

// @ 0x00c283d0
// For a creature with any of the flags 1, 2 and 8: resets pOut and sends stimulus 0x2000000 to the herd or tribe members
// around its position, or around its goal (flag 0x10). Returns 0 without such a flag or when the context's limit is exceeded.
extern "C" __declspec(noinline) u8 __cdecl FUN_00c283d0(Vector3* pOut, cCreatureBase* self) throw(...)
{
    u8 result = 0;
    bool scenario = SP::GetCurrentGameMode() == kScenarioMode;
    u32 flags = self->m330;
    if (flags & 0xb) {
        result = 1;
        Loco* loco = (Loco*)&self->mLocomotion;
        St* context = loco->Context();
        if ((flags & 2) && context->f6c > 2.0f && !scenario) {
            result = 0;
            self->m330 = flags & ~2;
        } else if (context->f6c > 30.0f && !scenario) {
            result = 0;
        } else {
            *pOut = g_0168dd78;
            switch (((cGameData*)self)->GetNounID()) {
            case kCreatureCitizen: {
                cCreatureBase* citizen = CitizenCast(self);
                cTribe* tribe = (cTribe*)((SP::cSPCreatureCitizen*)citizen)->GetTribe();
                if (flags & 0x10) {
                    float radius = ((Loco*)&citizen->mLocomotion)->GetRadius() + context->f20;
                    tribe->FUN_00c8f540((cSPVector3_s00c8_ec60*)FUN_00c423c0((cRoadTail*)context), radius, 0x2000000, 0,
                                        5.0f, citizen);
                } else {
                    Loco* citizenLoco = (Loco*)&citizen->mLocomotion;
                    float radius = citizenLoco->GetRadius() * 2.0f;
                    ((cTribe*)((SP::cSPCreatureCitizen*)citizen)->GetTribe())->FUN_00c8f540(
                        (cSPVector3_s00c8_ec60*)citizenLoco->GetPosition(), radius, 0x2000000, 0, 5.0f, citizen);
                }
                break;
            }
            case kCreatureAnimal: {
                if (((SP::cSPCreatureBase*)self)->GetSimulationLOD() == 2) {
                    cCreatureBase* animal = (cCreatureBase*)FUN_00ac80d0_00ac80d0((cGameData*)self, kCreatureAnimal);
                    cCreatureList* herd = (cCreatureList*)((COps_s00c0_4590*)animal)->FUN_00c04590();
                    Vector3 position;
                    float radius;
                    if (flags & 0x10) {
                        position = *(Vector3*)FUN_00c423c0((cRoadTail*)context);
                        radius = ((Loco*)&animal->mLocomotion)->GetRadius() + context->f20;
                    } else {
                        radius = loco->GetRadius() * 2.0f;
                        position = *loco->GetPosition();
                    }
                    for (u32 i = 0, count = herd->mpEnd - herd->mpBegin; i < count; ++i) {
                        cCreatureBase* other = herd->mpBegin[i];
                        if (animal != other) {
                            Loco* otherLoco = (Loco*)&other->mLocomotion;
                            cSPVector3 d = SubtractVector(position, *otherLoco->GetPosition());
                            float reach = otherLoco->GetRadius() + radius;
                            if (d.x * d.x + d.y * d.y + d.z * d.z < reach * reach)
                                ((Stimuli&)other->mpBehaviorTreeData->mStimuli).Add(0x2000000, 0, 5.0f, (StimulusTarget*)animal);
                        }
                    }
                }
                break;
            }
            }
        }
    }
    return result;
}

template <class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

template <class T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }

// @ 0x00c28700
extern "C" __declspec(noinline) void __cdecl FUN_00c28700(cCreatureBase* self, u32 nArg2, i32* pVec, u32 nArg4, f32 fA, f32 fB, f32* pOut) throw(...)
{
    if (*pVec != pVec[1])
        return;

    f32 fDiff = fA - fB;
    void* pMgr = SP::GonzagoPhysics();
    if (*(char*)((u8*)pMgr + 0x31) != 0) {
        f32 fT = fDiff / self->m10;
        if (*pOut > fT)
            *pOut = fT;
        return;
    }

    f32 fVal = self->mpDispatch->CallFloat(0xd4);
    f32 fBase = self->m10;
    f32 fCur = *pOut;
    f32 fNew = *pOut;
    if (fBase * fBase > fDiff / fVal * 2.0f)
        fNew = fDiff / fBase;
    else if (fNew * fNew > Max(fDiff - fNew * fBase, 0.0f) * fVal * 2.0f)
        fNew = sqrtf((fBase * fVal) * (fBase * fVal) + 2.0f * fVal * fDiff) - fBase * fVal;
    *pOut = Min(fCur, Max(fNew, 1.0f));
}

// @ 0x00c28870
extern "C" __declspec(noinline) u8 __cdecl FUN_00c28870(Vec3* pOut, cCreatureBase* self, float* pPos, i32* pVec) throw(...)
{
    St* target = (St*)pVec;
    if (target->begin == target->end) {
        bool skip = ((C_s00c0_bd70*)self)->Flag388() &&
            (SP::GetCurrentGameMode() == (SP::eGameMode)(unsigned)&DAT_01654c04 ||
             SP::GetCurrentGameMode() == (SP::eGameMode)(unsigned)&DAT_01654c05);
        float distance = target->f20 + target->margin + 100.0f;
        if (!skip && !(self->m330 & 4)) {
            float dx = target->pos.x - pPos[0];
            float dy = target->pos.y - pPos[1];
            float dz = target->pos.z - pPos[2];
            if ((dz * dz + dx * dx) + dy * dy > distance * distance) {
                float radius = target->f20;
                float margin = target->margin;
                i32 field = target->mode;
                pOut->x = 0.0f;
                pOut->y = 0.0f;
                pOut->z = 0.0f;
                ((cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeedPathPlan(
                    (void*)((::cSPCreatureBase_s00c0_b750*)self)->FUN_00c0b750(),
                    (Vec3f*)&target->pos, radius, margin, false);
                St* context = ((Loco*)&self->mLocomotion)->Context();
                context->mode = field;
                context->dir = target->dir;
                return 0;
            }
        }
    }
    return 1;
}

struct BodyObject_s00c289b0 {
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual void v14();
	virtual void v18();
	virtual void v1c();
	virtual void v20();
	virtual void v24();
	virtual void v28();
	virtual Vector3* GetPosition();   // +0x2c
	virtual void v30();
	virtual void v34();
	virtual void v38();
	virtual void v3c();
	virtual void v40();
	virtual void v44();
	virtual void v48();
	virtual void v4c();
	virtual void v50();
	virtual void v54();
	virtual void v58();
	virtual void v5c();
	virtual void v60();
	virtual void v64();
	virtual void v68();
	virtual void v6c();
	virtual void v70();
	virtual float GetPathScale();     // +0x74
};

inline cSPVector3 ScaleVector(const cSPVector3& v, float scale)
{
	cSPVector3 scaled;
	scaled.x = scale * v.x;
	scaled.y = scale * v.y;
	scaled.z = scale * v.z;
	return scaled;
}
inline cSPVector3 AddVector(const Vector3& a, const Vector3& b)
{
	cSPVector3 sum;
	sum.x = a.x + b.x;
	sum.y = a.y + b.y;
	sum.z = a.z + b.z;
	return sum;
}

// @ 0x00c289b0
void __cdecl f_00c289b0(Timing_s00c289b0* timing, cCreatureFactory* self, Body_s00c289b0* body, char flag, float thresh)
{
	const bool update = thresh >= body->m68 || (self->m330 & 0xb) != 0;
	if (update)
	{
		body->m6c += timing->step;
		if (body->m6c > 0.25f)
		{
			if ((self->m110 & 0x1000) == 0)
			{
				Vector3 projected;
				(Vector3&)body->pos = *((PlanetModelT*)SP::PlanetModel())->Project(&projected, (const Vector3*)&body->pos);
			}

			if (body->m6c > 2.0f)
			{
				if (flag != 0 && body->m5c == 3)
				{
					BodyObject_s00c289b0* const motion = (BodyObject_s00c289b0*)((char*)self + 0xc0);
					cSPVector3 ahead = AddVector((const Vector3&)body->pos, ScaleVector((const cSPVector3&)body->vel, motion->GetPathScale()));
					const Vector3 offset = SubtractVector(ahead, *motion->GetPosition());
					(cSPVector3&)body->vel = ((cSPVector3 (__cdecl*)(const cSPVector3&))SP::normalized_safe)(offset);
					self->m330 &= 0xfffffff4;
				}
				else
				{
					self->m330 |= 1;
				}
			}
		}
	}
	else
	{
		body->m6c = 0.0f;
	}
}

// @ 0x00c28b40
extern "C" __declspec(noinline) bool __cdecl f_00c28b40(Motion_s00c28b40* p1, cCreatureFactory* self, Vec3_s00c289b0* dir3, char param4) throw(...)
{
	bool bVar3 = false;
	Pm_s00c289b0* pm = (Pm_s00c289b0*)SP::PlanetModel();
	Vec3_s00c289b0* pfVar7 = BodyPos((char*)self + 0xc0);
	int iVar8 = self->FnC0C2F0();

	float* q = (float*)VtCall0(p1->obj14, 0x68);
	float fVar17 = q[0x14 / 4];
	float fVar1 = q[8 / 4];

	if (self->mB5e == 0 && (self->m110 & 0x1000) != 0)
	{
		bool c = ((C_s00c0_bd70*)self)->Flag388();
		self->m2b0 = c ? 0 : 3;
		*(char*)(*(int*)((char*)self->mB54 + 0x17c) + 0x168c) = self->m137;
		return true;
	}

	if (self->m137 != 0)
		self->m2b0 = 0;

	if ((self->m110 & 0x1000) == 0)
	{
		int st = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
		bool skip = (st == 1 || st == 2) || (iVar8 < 2 && self->mF90 == 0);
		if (skip)
		{
			if (param4 != 0)
				return !bVar3;
		}
		else
		{
			if (param4 != 0)
				return !bVar3;

			float len = sqrtf(pfVar7->x * pfVar7->x + pfVar7->y * pfVar7->y + pfVar7->z * pfVar7->z);
			float wh = ((SP::cPlanetModel*)pm)->GetWaterHeight();
			float dist2 = 0.0f;
			float diff = len - wh;

			if (((C_s00c0_bd70*)self)->Flag388())
			{
				void* t = ((SP::cSPCreatureBase*)self)->GetTargetObject();
				if (t)
				{
					void* a = VtCall0(t, 0x08);
					Vec3_s00c289b0* b = BodyPos(a);
					dist2 = sqrtf((b->y - pfVar7->y) * (b->y - pfVar7->y) +
					              ((b->z - pfVar7->z) * (b->z - pfVar7->z) +
					               (b->x - pfVar7->x) * (b->x - pfVar7->x)));
				}
			}

			void* g = SP::GonzagoPhysics();
			float f16 = (*(int*)((char*)g + 0x20) == 0) ? 1.0f : 10.0f;

			if (diff > f16 + dist2 + (fVar17 - fVar1))
			{
				float stp = p1->step;
				Vec3_s00c289b0 tmp;
				pm->RotateTo(&tmp, pfVar7);
				bool bVar2 = (dir3->y * tmp.y + dir3->z * tmp.z) + tmp.x * dir3->x > 0.3f;

				Vec3_s00c289b0 p;
				p.x = pfVar7->x + p1->v.x * stp;
				p.y = pfVar7->y + p1->v.y * stp;
				p.z = pfVar7->z + p1->v.z * stp;

				void* sph = *(void**)((char*)pm + 0x24);
				void* hit = VtCall0(sph, 0x0c);
				float lim = *(float*)((char*)hit + 0x4c);
				if (!(lim > 45.0f))
					lim = 45.0f;

				float fv = pm->HeightAt(&p);
				char* cls = (char*)VtCall0(self, 0x20);

				if (cls == (char*)kCreatureAnimal)
				{
					if (fv > lim + 13.0f)
					{
						bVar3 = true;
						if (SP::GetCurrentGameMode() != kScenarioMode)
							VtCallV0(p1->obj14, 0xec);
						p1->v.x = tmp.x * -30.0f;
						p1->v.y = tmp.y * -30.0f;
						p1->v.z = tmp.z * -30.0f;
					}
					else if (bVar2)
					{
						if (fv > lim + 10.0f)
						{
							bVar3 = true;
							if (SP::GetCurrentGameMode() != kScenarioMode)
								VtCallV0(p1->obj14, 0xec);
							p1->v.x = 0.0f;
							p1->v.y = 0.0f;
							p1->v.z = 0.0f;
						}
						else if (lim < fv)
						{
							float sc = 1.0f - (fv - lim) / lim;
							p1->v.x *= sc;
							p1->v.y *= sc;
							p1->v.z *= sc;
						}
					}
				}
				else if (bVar2)
				{
					float sc;
					if (fv > lim + 13.0f)      sc = 0.1f;
					else if (fv > lim + 10.0f) sc = 0.25f;
					else if (fv > lim)         sc = 0.5f;
					else                       sc = -1.0f;
					if (sc >= 0.0f)
					{
						p1->v.x *= sc;
						p1->v.y *= sc;
						p1->v.z *= sc;
					}
				}
			}
		}
	}
	else
	{
		if (param4 != 0)
			return !bVar3;
	}

	if (self->m137 != 0)
	{
		if (p1->v.x != g_0168dd78.x || p1->v.y != g_0168dd78.y || p1->v.z != g_0168dd78.z)
		{
			float stp = p1->step;
			Vec3_s00c289b0 d;
			d.x = pfVar7->x + p1->v.x * stp;
			d.y = pfVar7->y + p1->v.y * stp;
			d.z = pfVar7->z + p1->v.z * stp;

			Vec3_s00c289b0 rt;
			Vec3_s00c289b0* r = pm->Transform(&rt, &d);
			Vec3_s00c289b0 dv;
			dv.x = r->x - pfVar7->x;
			dv.y = r->y - pfVar7->y;
			dv.z = r->z - pfVar7->z;

			Vec3_s00c289b0 nn;
			SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&nn, (rw::math::fpu::Vector3Template<float, 0> const*)&dv);

			float L = sqrtf(p1->v.x * p1->v.x + (p1->v.y * p1->v.y + p1->v.z * p1->v.z));
			p1->v.x = nn.x * L;
			p1->v.y = nn.y * L;
			p1->v.z = nn.z * L;
		}
	}
	return !bVar3;
}

// Weight of a point on the path: rises over the first fifth of the range, falls over the last fifth, and has soft edges.
inline float PathWeight(float distance, float range)
{
	float weight = 0.0f;
	if (distance <= range)
	{
		const float rise = range * 0.2f;
		const float fall = range * 0.8f;
		float t;
		if (distance < rise)
			t = distance / rise;
		else if (distance > fall)
			t = (range - distance) / (range - fall);
		else
			t = 1.0f;
		weight = (3.0f - t * 2.0f) * t * t;
	}
	return weight;
}
inline void AddTo(Vector3& sum, const Vector3& v)
{
	sum.x += v.x;
	sum.y += v.y;
	sum.z += v.z;
}

// @ 0x00c290d0
// Direction from the creature to the weighted average of its path; the given direction when it has no path.
// Static: cl passes self in ecx and direction in eax, as the original does, because the caller is in this file.
static cSPVector3 PathAverage(cCreatureFactory* self, const Vector3& direction, const Path_s00c290d0* path)
{
	cSPVector3 result(direction);
	if (path->begin != path->end)
	{
		char* const model = *(char**)((char*)self->mB54 + 0x17c);
		const float range = *(float*)(*(char**)model + 0x370) * *(float*)(model + 0x70);
		const cSPVector3 position = *(const cSPVector3*)((BodyObject_s00c289b0*)((char*)self + 0xc0))->GetPosition();
		const cSPVector3* previous = &(const cSPVector3&)path->base;
		const cSPVector3 first = *previous;
		float distance = VecLength(SubtractVector(position, first));
		float weight = PathWeight(distance, range);
		cSPVector3 sum(0.0f, 0.0f, 0.0f);
		float total = weight;
		AddTo(sum, ScaleVector(*previous, weight));
		for (unsigned i = 0, count = path->end - path->begin; i < count; ++i)
		{
			const cSPVector3& point = (const cSPVector3&)path->begin[i].p;
			distance += VecLength(SubtractVector(point, *previous));
			if (distance > range)
				break;
			weight = PathWeight(distance, range);
			total += weight;
			AddTo(sum, ScaleVector(point, weight));
			previous = &point;
		}
		if (total > 1e-06f)
		{
			const float inverse = 1.0f / total;
			sum.x = sum.x * inverse - position.x;
			sum.y = sum.y * inverse - position.y;
			sum.z = sum.z * inverse - position.z;
			result.x = sum.x;
			result.y = sum.y;
			result.z = sum.z;
		}
	}
	return result;
}

struct SurfaceVector {
	float x, y, z;
	SurfaceVector(const SurfaceVector& o) : x(o.x), y(o.y), z(o.z) {}
	SurfaceVector(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
	SurfaceVector& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline float SurfaceVectorLength(const SurfaceVector& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }

// @ 0x00c293f0
Vec4_s00c289b0* __cdecl f_00c293f0(Vec4_s00c289b0* out, void* obj, const Vec3_s00c289b0* dir)
{
	if (dir->x * dir->x + dir->y * dir->y + dir->z * dir->z > 0.0f)
	{
		const Vec3_s00c289b0* p = (const Vec3_s00c289b0*)VtCall0(obj, 0x2c);
		SurfaceVector d(dir->x - p->x, dir->y - p->y, dir->z - p->z);
		SurfaceVector n = d;
		float len = SurfaceVectorLength(d);
		if (len > 1.52587890625e-05f)
		{
			n *= 1.0f / len;
			((Pm_s00c289b0*)SP::PlanetModel())->BuildSurfaceOrientation(out, p, &n);
			return out;
		}
	}
	Vec4_s00c289b0* src = (Vec4_s00c289b0*)VtCall0(obj, 0x30);
	out->x = src->x;
	out->y = src->y;
	out->z = src->z;
	out->w = src->w;
	return out;
}

#include "cSPVector3.h"

static __forceinline float Length(const cSPVector3& v)
{
	return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b)
{
	return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline cSPVector3 NormalizedSafe(const cSPVector3& v)
{
	float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f);
	return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}

// @ 0x00c29530
// Time until something at position with this velocity falls back to the planet's surface; 0 when it is not above it.
float __cdecl f_00c29530(const cSPVector3& position, const cSPVector3& velocity, float param3)
{
	float time = 0.0f;
	cSPVector3 surface;
	const cSPVector3& ground = *(const cSPVector3*)((Pm_s00c289b0*)SP::PlanetModel())->TransformClamp(
	    (Vec3_s00c289b0*)&surface, (const Vec3_s00c289b0*)&position);
	float height = Length(position) - Length(ground);
	if (height > 0.0f)
	{
		float gravity = -((Pm_s00c289b0*)SP::PlanetModel())->GetRadius();
		bool reduced = param3 > 0.0f;
		float speed = Dot(velocity, NormalizedSafe(position));
		if (speed > 0.0f)
		{
			// still rising: continue from the highest point
			height += speed / gravity * speed * 0.5f;
			speed = 0.0f;
		}
		float effective = reduced ? gravity - param3 : gravity;
		time = (speed + sqrtf(speed * speed + 2.0f * height * effective)) / effective;
	}
	return time;
}

// @ 0x00c296b0
C_s00c296b0* C_s00c296b0::Init()
{
	Chunk_s00c296b0* p = (Chunk_s00c296b0*)m_storage;
	for (int i = 7; i >= 0; i--)
	{
		((SPShape*)p)->InitDefault();
		p++;
	}
	m_zero[0] = 0;
	m_zero[1] = 0;
	m_zero[2] = 0;
	m_zero[3] = 0;
	m_zero[4] = 0;
	m_zero[5] = 0;
	m_zero[6] = 0;
	m_zero[7] = 0;
	return this;
}

static inline Vec3_s00c289b0 Vec3Scale(const Vec3_s00c289b0& a, float s)
{
	Vec3_s00c289b0 r = { a.x * s, a.y * s, a.z * s };
	return r;
}

static inline Vec3_s00c289b0 Vec3Add(const Vec3_s00c289b0& a, const Vec3_s00c289b0& b)
{
	Vec3_s00c289b0 r = { a.x + b.x, a.y + b.y, a.z + b.z };
	return r;
}

static inline Vec3_s00c289b0 Vec3Sub(const Vec3_s00c289b0& a, const Vec3_s00c289b0& b)
{
	Vec3_s00c289b0 r = { a.x - b.x, a.y - b.y, a.z - b.z };
	return r;
}

// @ 0x00c297d0
float __cdecl f_00c297d0(const Vec3_s00c289b0* a, const Vec3_s00c289b0* b, const Vec3_s00c289b0* c, const Vec3_s00c289b0* d)
{
	Vec3_s00c289b0 dv = Vec3Sub(*b, *d);
	float len2 = (dv.x * dv.x + dv.z * dv.z) + dv.y * dv.y;
	if (len2 < 1.52587890625e-05f)
		return 0.0f;
	Vec3_s00c289b0 dp = Vec3Sub(*a, *c);
	return ((dp.x * dv.x + dp.z * dv.z) + dp.y * dv.y) * (-1.0f / len2);
}

// @ 0x00c29880
extern "C" float __cdecl f_00c29880(const Vec3_s00c289b0* p1, const Vec3_s00c289b0* p2, const Vec3_s00c289b0* p3, const Vec3_s00c289b0* p4, float s) throw(...)
{
	Vec3_s00c289b0 q1 = Vec3Add(*p1, Vec3Scale(*p2, s));
	Vec3_s00c289b0 q2 = Vec3Add(*p3, Vec3Scale(*p4, s));
	Vec3_s00c289b0 d;
	d.x = q1.x - q2.x;
	d.y = q1.y - q2.y;
	d.z = q1.z - q2.z;
	return sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
}

// @ 0x00c29940
extern "C" __declspec(noinline) void __cdecl f_00c29940(cCreatureFactory* self) throw(...)
{
	bool b = (self->m110 & 0x1000) == 0x1000;
	self->SetFlagPair(b, 0x2775920e, 0x48021ef);
	if (b && self->mF90 != 0)
	{
		Eff_s00c289b0* e = (Eff_s00c289b0*)self->GetEffect(0x48021ef);
		if (e)
		{
			XformMsg_s00c289b0 x;
			x.Ctor();
			e->GetXform(&x);
			x.mScale = BodyFlt((char*)self + 0xc0);
			x.mCount++;
			e->SetXform(&x);
		}
	}
}

// @ 0x00c299e0
int ConstraintTable::remove(uint* keyPtr)
{
    const uint c = *keyPtr;
    const uint n = c % size;
    const int nElementCountSaved = count;
    ConstraintNode** pBucketArray = buckets + n;
    while (*pBucketArray && *keyPtr != (*pBucketArray)->key)
        pBucketArray = &(*pBucketArray)->next;
    while (*pBucketArray && *keyPtr == (*pBucketArray)->key) {
        ConstraintNode* const pNode = *pBucketArray;
        *pBucketArray = pNode->next;
        pNode->~ConstraintNode();
        operator delete(pNode);
        --count;
    }
    return nElementCountSaved - count;
}

// @ 0x00c29ab0
void* cOrientation::CopyFrom(const cOrientation* src)
{
    CopyBase(src);
    m_f0 = src->m_f0;
    m_f4 = src->m_f4;
    m_f8 = src->m_f8;
    m_fc = src->m_fc;
    return this;
}

// @ 0x00c29b00
int __cdecl FUN_00c29b00(uint key)
{
    return g_1572460.remove(&key);
}

struct TurnVector : Vec3_s00c289b0 {
    TurnVector() {}
    TurnVector(const Vec3_s00c289b0& v) { x = v.x; y = v.y; z = v.z; }
};
struct TurnRotation : Vec4_s00c289b0 {
    TurnRotation() {}
    explicit TurnRotation(const Vec4_s00c289b0& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
static __forceinline TurnVector Forward(const TurnRotation& q)
{
    Vec3_s00c289b0 result;
    return TurnVector(*(const Vec3_s00c289b0*)FUN_0059aed0(&result, &g_168de1c, (void*)&q));
}
static __forceinline TurnRotation Between(const cSPQuaternion& from, const TurnRotation& to, float t)
{
    Vec4_s00c289b0 result;
    return TurnRotation(*(const Vec4_s00c289b0*)Slerp_005b2500(&result, (void*)&from, (void*)&to, t));
}
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline const float& Greater(const float& a, const float& b) { return a < b ? b : a; }
static __forceinline float TurnDot(const TurnVector& a, const TurnVector& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline bool IsNotFinite(float f)
{
    const uint bits = *(const uint*)&f;
    return (bits & 0x7fffffff) != 0 && ((bits - 0x800000) & 0x7f800000) >= 0x7f000000;
}

// @ 0x00c29b10
// Turns the creature towards `target` by at most turnSpeed * elapsed (twice that for small angles or when `snap` is set) and
// returns its speed scaled by how far it already faces `heading`.  At a low level of detail it may turn at once.
extern "C" __declspec(noinline) float __cdecl FUN_00c29b10(cOrientation* obj, float* heading, int target, float turnSpeed, float speed, float elapsed, char snap) throw(...)
{
    TurnRotation rotation;
    f_00c293f0(&rotation, obj ? &obj->m_sub : 0, (const Vec3_s00c289b0*)target);

    SP::cSpatialObject& body = *(SP::cSpatialObject*)&obj->m_sub;
    if (!((bool (__thiscall*)(void*))(*(void***)&body)[18])(&body) && (uint)obj->GetSubCount() <= 1) {
        body.SetOrientation(*(const cSPQuaternion*)&rotation);
        return speed;
    }

    const TurnVector& direction = *(const TurnVector*)heading;
    const TurnVector forward(Forward(rotation));
    float dot = TurnDot(direction, forward);
    dot = Greater(-1.0f, Smaller(1.0f, dot));
    const float& ahead = Greater(0.0f, dot);
    const float forwardSpeed = speed * ahead;

    const float angle = (float)acos(dot);
    if (!IsNotFinite(angle) && !(0.0f >= angle)) {
        // Every arm clamps for itself: that is in the bytes.
        float t;
        if (g_1572480 && snap) {
            t = turnSpeed * elapsed * 2.0f;
            t = Smaller(1.0f, t);
        }
        else if (angle <= 0.5f) {
            t = turnSpeed * elapsed * 2.0f;
            t = Smaller(1.0f, t);
        }
        else {
            t = turnSpeed * elapsed;
            t /= angle;
            t = Smaller(1.0f, t);
        }
        const cSPQuaternion& from = body.GetOrientation();
        rotation = Between(from, rotation, t);
        if ((char)FUN_00b3d550(&rotation.x))
            body.SetOrientation(*(const cSPQuaternion*)&rotation);
    }
    return forwardSpeed;
}

static __forceinline TurnVector TurnCross(const TurnVector& a, const TurnVector& b)
{
    TurnVector result;
    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;
    return result;
}
struct SpunRotation : TurnRotation { SpunRotation(float fx, float fy, float fz, float fw) { x = fx; y = fy; z = fz; w = fw; } SpunRotation(const SpunRotation& q) { x = q.x; y = q.y; z = q.z; w = q.w; } };
static __forceinline void AssignRotation(TurnRotation& q, const TurnRotation& v) { q.x = v.x; q.y = v.y; q.z = v.z; q.w = v.w; }
static __forceinline void Negate(TurnRotation& q) { AssignRotation(q, SpunRotation(-q.x, -q.y, -q.z, -q.w)); }

static __forceinline void TurnBetween(TurnRotation& out, const TurnRotation& from, const TurnRotation& to, float t) { SlerpWrap(&out, (void*)&from, (void*)&to, t); }
static __forceinline float AxisDot(const TurnVector& u, const TurnVector& v) { const float* const a = &u.x; const float* const b = &v.x; return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
// @ 0x00c29d80
// Turns the creature towards `target` like a damped spring (its turning velocity is kept from one update to the next) and
// returns its speed, or 0 when it faces away from `heading`.
static __declspec(noinline) float __cdecl FUN_00c29d80(cOrientation* obj, const Vec3_s00c289b0* target, const TurnVector& heading, float elapsed, float speed, float turnSpeed)
{
    TurnRotation rotation;
    f_00c293f0(&rotation, obj ? &obj->m_sub : 0, target);

    if (!((bool (__thiscall*)(void*))(*(void***)&obj->m_sub)[18])(&obj->m_sub) && (uint)obj->GetSubCount() <= 1) {
        ((SP::cSpatialObject*)&obj->m_sub)->SetOrientation(*(const cSPQuaternion*)&rotation);
        return speed;
    }

    const TurnVector forward(Forward(rotation));
    float facing = AxisDot(heading, forward);
    facing = SseClamp(facing, -1.0f, 1.0f);
    const float forwardSpeed = facing > 0.0f ? speed : 0.0f;
    if (IsNotFinite(facing))
        return forwardSpeed;
    const float angle = (float)acos(facing);
    if (IsNotFinite(angle))
        return forwardSpeed;

    float turn = angle;
    if (AxisDot(*(const TurnVector*)&((SP::cSpatialObject*)&obj->m_sub)->GetPosition(), TurnCross(forward, heading)) < 0.0f)
        turn = -angle;
    if (fabsf(turn) < 1e-6f)
        return forwardSpeed;

    const float stiffness = g_1572484 * turnSpeed;
    const float velocity = obj->m_2ac;
    float goal = 0.0f;
    if (turnSpeed > 1e-6f) {
        if (velocity > (g_1572420 - turn) * stiffness) {        // quicker the long way round
            goal = g_168de28;
            Negate(rotation);
        } else if (velocity < (-turn - g_1572420) * stiffness) {
            goal = -g_168de28;
            Negate(rotation);
        }
    }

    const float change = turn - goal;
    if (fabsf(change) < 1e-6f)
        return forwardSpeed;
    float t;
    {
        const float step = (velocity + change * stiffness) * elapsed;
        const float decay = (float)exp(-(stiffness * elapsed));
        obj->m_2ac = (velocity - step * stiffness) * decay;
        t = (turn - ((step + change) * decay + goal)) / change;
    }
    TurnRotation result;
    TurnBetween(result, TurnRotation(*(const Vec4_s00c289b0*)&((SP::cSpatialObject*)&obj->m_sub)->GetOrientation()), rotation, t);
    if ((char)FUN_00b3d550(&result.x))
        ((SP::cSpatialObject*)&obj->m_sub)->SetOrientation(*(const cSPQuaternion*)&result);
    return forwardSpeed;
}

// @ 0x00c2b030
Value* Value::CopyFrom(const unsigned* key, TraceCache* src)
{
	mKey = *key;
	// the helper walks byte offsets: the eight hit records (stride 0x100), then the eight object slots
	char*       pDst = (char*)&mValue;
	const char* pSrc = (const char*)src;
	FUN_00406540(pDst, pSrc, 0x100, 8, (void*)FUN_00c29ab0);
	FUN_00406540(pDst + 0x800, pSrc + 0x800, 4, 8, (void*)FUN_00ac8980);
	return this;
}

// @ 0x00c2b080
TraceCache* Ht::FindOrInsert(const unsigned* key)
{
	// The "already present" flag is passed through the first slot of the insert result: the original
	// stores it as a byte and reloads it as a dword, so the two share the slot.
	union InsertSlot
	{
		InsertResult res;        // +0x00
		unsigned     flags;      // +0x00 (low byte: the flag)
		bool         bExisting;  // +0x00
	} out;
	TraceCache temp;
	Value      value;

	Find(&out.res, key);
	if (out.res.mpNode != mpBuckets[mBucketCount])
		return &out.res.mpNode->mValue;

	Value* pValue = value.CopyFrom(key, ((TraceCache*)((C_s00c296b0*)&temp)->Init()));
	out.bExisting = false;
	Insert(&out.res, pValue, out.flags);
	((SimPanel*)&value.mValue)->Shutdown();
	((SimPanel*)&temp)->Shutdown();
	return &out.res.mpNode->mValue;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00c2b110
extern "C" __declspec(noinline) TraceCache* __cdecl FUN_00c2b110(unsigned key) throw(...)
{
	Ht* ht = (Ht*)&g_1572460;
	Iter it;

	ht->Find(&it, &key);
	Node* node = it.mpNode;
	_ReadWriteBarrier();
	if (node == ht->mpBuckets[ht->mBucketCount])
	{
		TraceCache* cache = ht->FindOrInsert(&key);
		SimPanelReset((SimPanel*)cache);
		return cache;
	}
	return &node->mValue;
}

// @ 0x00c2b170
float CreatureObstacleSweep(cSweepContext* ctx, const Vector3* pos, const Vector3* dir, float dist, cSweepResult* result)
{
    cCreatureBase_s00c2_b170* creature = ctx->mpCreature;
    result->mHitKind = 0;
    if (dist < 1.5258789e-05f)
        return dist;

    if (SP::GetCurrentGameMode() != 0x1654c10)
    {
        int level = creature->GetAvoidanceLevel();
        if (level == 0 && !creature->mLocomotion.IsMoving())
            return dist;
        if (!creature->mbAlwaysAvoid && level < 2)
            return dist;
    }

    cCreatureBase_s00c2_b170* animal = 0;
    if (creature && creature->GetNounID() == kCreatureAnimal)
        animal = creature;
    if (creature)
        creature->GetNounID();          // unused cast

    cRider* rider = ((cRider*)((SP::cSPCreatureBase*)creature)->GetTargetObject());
    cSpatialObject* riderObject = rider ? rider->GetObject() : 0;

    cLocomotiveObject* loco = &creature->mLocomotion;
    loco->GetVelocity();

    float radius = ctx->mRadius;
    Vector3 endPos;
    endPos.x = dir->x * dist + pos->x;
    endPos.y = pos->y + dir->y * dist;
    endPos.z = pos->z + dir->z * dist;
    float distSq = dist * dist;
    bool bIgnoreObjects = ctx->mbIgnoreObjects;
    Vector3 hitPos = endPos;
    float curDist = dist;

    bool bPlayer = ((C_s00c0_bd70*)creature)->Flag388();
    void* tribe = creature->mpTribe;
    float maxSpeed = loco->GetMaxSpeed();
    Vector3 velocity;
    velocity.x = dir->x * maxSpeed;
    velocity.y = dir->y * maxSpeed;
    velocity.z = dir->z * maxSpeed;
    Vector3 ourVelocity = velocity;

    SP::PlanetModel();
    static ModelResultVector sModels;
    static uint32_t sNumModels;
    static Vector3 sNoVelocity;
    sModels.clear();

    ModelFilter filter;
    filter.a = 0; filter.b = 0; filter.c = 0; filter.d = 0; filter.e = 0;
    filter.f = false; filter.g = false;

    cGonzagoModelWorld* world = (cGonzagoModelWorld*)SP::GonzagoModelWorld();
    Vector3 segEnd;
    if (dist > 100.0f) {
        segEnd.x = dir->x * 100.0f + pos->x;
        segEnd.y = pos->y + dir->y * 100.0f;
        segEnd.z = pos->z + dir->z * 100.0f;
    } else {
        segEnd = endPos;
    }
    Vector3 queryEnd = segEnd;
    world->GetModelsAlongCapsule(*pos, queryEnd, sModels, filter, radius);

    sNumModels = sModels.size();
    for (uint32_t i = 0; i < sNumModels; i++)
    {
        cModel* model = sModels[i].mpModel;
        if (((model->mFlags >> 14) & 1) == 0)
            continue;
        if (model->mpOwner == 0)
            continue;
        cOwner* owner = model->mpOwner;
        if (!owner)
            continue;
        cSpatialObject* obj = owner->Cast(kSpatialObjectType);
        if (!obj || !obj->mbCollidable || !obj->mbIsInWorld || (obj->mFlags & 0x190))
            continue;

        bool bDynamic = !obj->mbIsStatic;
        bool bUseMesh = false;
        float radiusScale = 1.0f;
        const Vector3* objPos = &obj->GetPosition();
        Vector3 hitVelocity = sNoVelocity;
        cGameData* gameObj = obj->CastGameData(kGameDataType);
        uint32_t noun = gameObj->GetNounID();
        float overrideRadius = 0.0f;
        bool haveOverride = false;
        Vector3 predicted;

        switch (noun)
        {
        case kRock:
            if (!obj->mbIsStatic) {
                if (obj->GetBoundingRadius() <= 0.3f)
                    continue;
                radiusScale = 0.5f;
            }
            break;

        case kTribeTool:
            bUseMesh = true;
            break;

        case kGamePlant:
        case kGameBundle:
        case kCityWalls:
        case kFruit:
        case kHitSphere:
        case kPlaceableEffect:
        case kPlaceableSound:
            continue;

        case kOrnament:
        {
            cOrnament* ornament = (cOrnament*)FUN_00ac80d0_00ac80d0(gameObj, noun);
            if (ornament->mKind == 1) {
                if (ornament->mType == 0xb || ornament->mType == 0xf)
                    break;
                continue;
            }
            if (ornament->mKind != 0x5d97f762)
                continue;
            bUseMesh = true;
            break;
        }

        case kTribeHut:
        {
            float dx = endPos.x - objPos->x;
            float dy = endPos.y - objPos->y;
            float dz = endPos.z - objPos->z;
            if (1.5258789e-05f > dz * dz + dy * dy + dx * dx)
                continue;
            bUseMesh = true;
            break;
        }

        case kEgg:
        {
            if (bIgnoreObjects || bPlayer)
                continue;
            cEgg* egg = (cEgg*)FUN_00ac80d0_00ac80d0(gameObj, noun);
            if (egg->mpOwner && egg->mpOwner->mpTribe == tribe) {
                radiusScale = 2.0f;
                break;
            }
            overrideRadius = kNestAvoidRadius;
            haveOverride = true;
            break;
        }

        case kInteractiveOrnament:
        {
            if (bPlayer) {
                if (SP::GetCurrentGameMode() != 0x1654c10)
                    continue;
                float ourScale = creature->mLocomotion.GetScale();
                if (ourScale / obj->GetScale() <= 0.1f)
                    continue;
            }
            if (!obj->mbIsStatic)
                continue;
            cInteractiveOrnament* orn = (cInteractiveOrnament*)FUN_00ac80d0_00ac80d0(gameObj, kInteractiveOrnament);
            if (orn && orn->mpUser == creature)
                continue;
            bUseMesh = true;
            break;
        }

        case kTotemPole:
            bUseMesh = true;
            break;

        case kTribeFoodMat:
        {
            cTribeFoodMat* mat = (cTribeFoodMat*)FUN_00ac80d0_00ac80d0(gameObj, kTribeFoodMat);
            if (((cFoodMatState_s00c9_0460*)mat->mpState)->IsEmpty() != 0)
                break;
            cSpatialObject* matSpatial = &mat->mSpatial;
            float matRadius = matSpatial->GetBoundingRadius();
            const Vector3& matPos = matSpatial->GetPosition();
            float dx = endPos.x - matPos.x;
            float dy = endPos.y - matPos.y;
            float dz = endPos.z - matPos.z;
            if (matRadius * matRadius > dz * dz + dy * dy + dx * dx)
                continue;
            overrideRadius = matRadius;
            haveOverride = true;
            break;
        }

        case kNest:
        {
            if (bIgnoreObjects || bPlayer)
                continue;
            cNest* nest = (cNest*)FUN_00ac80d0_00ac80d0(gameObj, noun);
            if (nest->GetTribe() == tribe)
                continue;
            float dx = endPos.x - objPos->x;
            float dy = endPos.y - objPos->y;
            float dz = endPos.z - objPos->z;
            float r = kNestAvoidRadius + radius;
            if (r * r > dz * dz + dy * dy + dx * dx)
                continue;
            if (!animal)
                break;
            overrideRadius = kNestAvoidRadius;
            haveOverride = true;
            break;
        }

        case kBuildingScenario:
        {
            if (((C_s00c0_bd70*)creature)->Flag388()) {
                bUseMesh = true;
                break;
            }
            cBuilding* building = FUN_00c0c340(gameObj);
            if (!building)
                break;
            cCollisionMeshList* meshes = building->GetCollisionMeshes();
            int numMeshes = meshes->size();
            Transform xf;
            obj->LocalToWorldTransform(xf);
            for (int m = 0; m < numMeshes; m++)
            {
                cCollisionMesh* mesh = &meshes->mpBegin[m];
                if (SweepSphereVsMesh(result, mesh, pos, &mesh->mCenter, &hitPos, dir, &curDist, 1.0f,
                                      &xf, &mesh->mCenter, mesh->mRadius, mesh->mpTrisBegin,
                                      mesh->GetNumVertices(), radius, 0, result))
                {
                    result->mVelocity = hitVelocity;
                    result->mNounID = 0;
                    if (1.5258789e-05f > curDist) {
                        curDist = 0.0f;
                        distSq = 0.0f;
                        break;
                    }
                    distSq = curDist * curDist;
                    hitPos.x = pos->x + dir->x * curDist;
                    hitPos.y = pos->y + dir->y * curDist;
                    hitPos.z = pos->z + dir->z * curDist;
                }
            }
            if (1.5258789e-05f > curDist)
                break;
            continue;
        }

        case kCreatureAnimal:
        case kCreatureCitizen:
        {
            if (obj == &creature->mLocomotion || obj == riderObject)
                continue;
            cCreatureBase_s00c2_b170* other = FUN_00f19200(gameObj);
            if (bPlayer || other->mbB5E) {
                if (!((C_s00c0_bd70*)other)->Flag388())
                    continue;
            }
            if (ctx->mIgnoreZone[0] != *pos) {
                if (((cLocomotionGoal*)((Spatial*)&other->mLocomotion)->GetContext())->mGoalType != 0)
                    continue;
            }

            // only creatures ahead of us
            if (0.0f >= (objPos->x - pos->x) * dir->x + dir->z * (objPos->z - pos->z)
                        + dir->y * (objPos->y - pos->y))
                continue;

            float otherRadius = obj->GetBoundingRadius();
            radiusScale = 0.9f;
            if (creature->GetNounID() == kCreatureAnimal && noun == kCreatureAnimal)
                radiusScale = 0.5f;
            if (other->mFlagsB58 & 0x20)
                radiusScale = 0.5f;
            float ourScale = (creature->mFlagsB58 & 0x20) ? 0.5f : 1.0f;
            float combined = otherRadius * radiusScale + ourScale * radius;

            // ray vs. sphere over [0, dist]
            Vector3 v;
            v.x = dir->x * curDist;
            v.y = dir->y * curDist;
            v.z = dir->z * curDist;
            float rx = pos->x - objPos->x;
            float ry = pos->y - objPos->y;
            float rz = pos->z - objPos->z;
            float b = rz * v.z + ry * v.y + rx * v.x;
            float c = rz * rz + ry * ry + rx * rx - combined * combined;
            float disc = b * b - c * distSq;
            float t;
            if (!(0.0f > c))
            {
                if (0.0f > disc)
                    continue;
                float root = sqrtf(disc);
                if (0.0f > root - b)
                    continue;
                if (-b - root > distSq)
                    continue;
            }

            float slowTime = 0.0f;
            switch (other->GetAvoidanceLevel()) {
            case 0: slowTime = 4.0f; break;
            case 1: slowTime = 2.0f; break;
            case 2: slowTime = 1.0f; break;
            }

            cLocomotiveObject* otherLoco = &other->mLocomotion;
            Vector3 otherVel = otherLoco->GetVelocity();
            t = TimeOfClosestApproach(pos, &ourVelocity, objPos, &otherVel);
            if (1.5258789e-05f >= t)
                continue;
            if (t > 4.0f)
                continue;
            if (t > slowTime) {
                if (otherVel.z * otherVel.z + otherVel.y * otherVel.y + otherVel.x * otherVel.x > 1.5258789e-05f)
                    continue;
            }
            if (DistanceAtTime(pos, &ourVelocity, objPos, &otherVel, t) > combined)
                continue;
            if (((cCreatureGroup*)FUN_00c2b110((unsigned)other))->mpLeader == creature)
                continue;

            bool bOtherMoving =
                otherVel.z * otherVel.z + otherVel.y * otherVel.y + otherVel.x * otherVel.x > 1.5258789e-05f;
            bool bSameWay = false;
            bool trySlowDown = true;
            if (bOtherMoving && Dot3(normalized_safe(otherVel), *dir) > 0.7f) {
                bSameWay = true;
            }
            else
            {
                bSameWay = false;
                cLocomotionGoal* goal = ((cLocomotionGoal*)((Spatial*)otherLoco)->GetContext());
                if (goal->mGoalType == 0 || otherLoco->IsNearGoal())
                    trySlowDown = false;
                else
                {
                    // heading toward the first few waypoints
                    Vector3 objPosCopy = *objPos;
                    Vector3 heading;
                    heading.x = goal->mTarget.x - objPosCopy.x;
                    heading.y = goal->mTarget.y - objPosCopy.y;
                    heading.z = goal->mTarget.z - objPosCopy.z;
                    const uint32_t kMaxWaypoints = 3;
                    uint32_t numWaypoints = goal->GetNumWaypoints();
                    uint32_t n = (kMaxWaypoints < numWaypoints) ? kMaxWaypoints : numWaypoints;
                    const cLocomotionGoal::Waypoint* wp = goal->mpWaypoints;
                    for (; n != 0; n--, wp++) {
                        heading.x = wp->mPos.x - objPosCopy.x + heading.x;
                        heading.y = wp->mPos.y - objPosCopy.y + heading.y;
                        heading.z = wp->mPos.z - objPosCopy.z + heading.z;
                    }
                    heading = normalized_safe(heading);
                    if (!(heading.x * dir->x + heading.z * dir->z + heading.y * dir->y > 0.7f))
                        trySlowDown = false;
                    else if (!bOtherMoving) {
                        float otherSpeed = otherLoco->GetMaxSpeed();
                        otherVel.x = heading.x * otherSpeed;
                        otherVel.y = heading.y * otherSpeed;
                        otherVel.z = heading.z * otherSpeed;
                    }
                }
            }

            if (trySlowDown)
            {
                // would slowing down to 50% / 10% avoid the collision?
                bool avoided = false;
                float speedFactors[2];
                speedFactors[0] = 0.5f;
                speedFactors[1] = 0.1f;
                for (int k = 0; k < 2; k++)
                {
                    float f = speedFactors[k];
                    Vector3 slowVel;
                    slowVel.x = velocity.x * f;
                    slowVel.y = velocity.y * f;
                    slowVel.z = velocity.z * f;
                    float t2 = TimeOfClosestApproach(pos, &slowVel, objPos, &otherVel);
                    if (1.5258789e-05f >= t2 || t2 > 4.0f || t2 > slowTime
                        || DistanceAtTime(pos, &slowVel, objPos, &otherVel, t2) > combined)
                    {
                        result->mpObject = gameObj;
                        result->mSpeedFactor = f;
                        result->mbHeadOn = !bSameWay;
                        avoided = true;
                        break;
                    }
                }
                if (avoided)
                    continue;
            }

            {
                // treat the other creature as a sphere at its predicted position; the
                // radius override is the closest-approach time (as in the original)
                Vector3 n = normalized_safe(otherVel);
                predicted.x = objPos->x + n.x * t;
                predicted.y = objPos->y + n.y * t;
                predicted.z = objPos->z + n.z * t;
                hitVelocity = otherVel;
                objPos = &predicted;
                overrideRadius = t;
                haveOverride = true;
                break;
            }
        }

        default:
            break;
        }

        if (!haveOverride || overrideRadius == 0.0f)
            overrideRadius = obj->GetBoundingRadius();
        {
            float scaledRadius = overrideRadius * radiusScale;
            float sweepRadius = scaledRadius + radius;
            bool bHit;
            if (bUseMesh && obj->mbIsStatic)
            {
                Transform xf;
                obj->LocalToWorldTransform(xf);
                cCollisionMesh* mesh = ((cMeshManager*)SP::ObstacleManager())->GetCollisionMesh(obj->GetModelKeyInstance(),
                                                                       obj->GetModelKeyGroup());
                if (!mesh)
                    continue;
                if (mesh->GetNumVertices() < 3)
                    continue;
                bHit = SweepSphereVsMesh(result, gameObj, pos, objPos, &hitPos, dir, &curDist, 1.0f,
                                         &xf, &mesh->mCenter, scaledRadius, mesh->mpTrisBegin,
                                         mesh->GetNumVertices(), radius, 0, result);
            }
            else
            {
                bHit = SweepSphereVsSphere(result, gameObj, pos, objPos, dir, &curDist, 1.0f,
                                           sweepRadius, bDynamic, result);
            }
            if (!bHit)
                continue;
            result->mNounID = noun;
            result->mVelocity = hitVelocity;
            if (1.5258789e-05f > curDist) {
                curDist = 0.0f;
                break;
            }
            distSq = curDist * curDist;
            hitPos.x = pos->x + dir->x * curDist;
            hitPos.y = pos->y + dir->y * curDist;
            hitPos.z = pos->z + dir->z * curDist;
        }
    }

    // terrain
    int terrainFlags = 0;
    if (!loco->IsLocomotionEnabled())
        terrainFlags = 7;
    else if (bPlayer) {
        uint32_t mode = SP::GetCurrentGameMode();
        terrainFlags = (mode == 0x01654c04 || mode == kGameSpace) ? 7 : 1;
    }
    if (curDist > 0.25f)
        SweepSphereVsTerrain(pos, dir, radius, 1.0f, terrainFlags, 1, result, &curDist);

    // water
    if (creature->mbCheckTerrain && !(creature->mFlags110 & 0x1000))
    {
        const BoundingBox& box = loco->GetBoundingBox();
        float height = box.mMax.z - box.mMin.z;
        if (bPlayer && rider)
        {
            const Vector3& riderPos = rider->GetObject()->GetPosition();
            float dx = riderPos.x - pos->x;
            float dy = riderPos.y - pos->y;
            float dz = riderPos.z - pos->z;
            height += sqrtf(dz * dz + dy * dy + dx * dx);
        }
        float depthScale = (((cTerrainInfo*)SP::GonzagoPhysics())->mWaterMode == 0) ? 1.0f : 10.0f;
        bool bUnderWater = ((cPlanetModel_s00c2_b170*)SP::PlanetModel())->IsUnderWater(hitPos);
        if (curDist > 0.25f)
            SweepSphereVsWater(pos, dir, radius, 2.0f, 45.0f, depthScale + height, result, &curDist,
                               bUnderWater);
    }

    // planet surface (space stage)
    if (bIgnoreObjects && SP::GetCurrentGameMode() == SP::kSpaceMode && curDist > 0.25f)
        SweepSphereVsPlanet(pos, dir, 1.0f, result, &curDist);

    return curDist;
}

#include "cSPVector3.h"

static __forceinline float LengthSquared(const cSPVector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

static __forceinline cSPVector3 Difference(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline void CopyVector(Vector3& out, const Vector3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}

// Scales a copy: retail loads the three components before it multiplies.
static __forceinline cSPVector3 UnitVector(const cSPVector3& v)
{
    float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f);
    cSPVector3 unit(v);
    unit.x *= inverse;
    unit.y *= inverse;
    unit.z *= inverse;
    return unit;
}

// @ 0x00c2c7b0
extern "C" __declspec(noinline) bool __cdecl FUN_00c2c7b0(Creature_s00c2_c7b0* self, WaypointPath* path, const Vector3* fallbackDir, float* pLimit, int* pKind) throw(...)
{
    TraceCache_s00c2_c7b0* traceCache = GetTraceCache(self);

    if (traceCache->hits[0].f04 != 0)
        return true;

    // a cached hit whose object has moved invalidates the whole cache
    for (unsigned i = 0; i < 8 && traceCache->hits[i].id != 0; i++) {
        ICastable* object = traceCache->objects[i];
        if (object && traceCache->hits[i].flag) {
            const Vector3* objectPos = ((IPosition*)object->Cast(0x1186577))->GetPosition();
            if (LengthSquared(Difference(*objectPos, traceCache->hits[i].srcPos)) > 0.1f)
                return true;
        }
    }

    unsigned state = 0;
    float outLen = 0.0f;
    Hit_s00c2_c7b0 hits[8];

    LocoPart* loco = (LocoPart*)((char*)self + 0xc0);
    const Vector3* pos = loco->GetPosition();

    // trace direction: the velocity's, or the given one while the creature stands still
    const Vector3& velocity = loco->GetVelocity();
    Vector3 velDir;
    if (velocity.x != g_0168dd78.x || velocity.y != g_0168dd78.y || velocity.z != g_0168dd78.z) {
        CopyVector(velDir, UnitVector((const cSPVector3&)loco->GetVelocity()));
        fallbackDir = &velDir;
    }
    cSPVector3 initDir(*fallbackDir);

    const Vector3& goal = path->cur.pos;
    CreatureSweepCtx ctx;
    float radius = loco->GetRadius();
    bool ignoreObjects = loco->IsFlagSet();
    ctx.self = self;
    CopyVector(ctx.pos, *pos);
    CopyVector(ctx.goal, goal);
    ctx.radius = radius;
    ctx.ignoreObjects = ignoreObjects;

    int n = TracePlanetPath(&ctx, &initDir, 0.25f, CreatureObstacleSweep, pos, &path->cur.pos, hits, 1,
                            &state, &outLen, traceCache->hits, 1);

    bool clear = n != 1 || state != 3;
    if (!clear) {
        if (hits[0].f04 != 0 && *pLimit > hits[0].f08) {
            *pLimit = hits[0].f08;
            *pKind = hits[0].f0c;
        }
        self->flags &= 0xfffffff4;
    }
    return clear;
}

inline float VecLengthSquared(const Vector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}
// Unlike UnitVector, scales the components straight from v.
inline cSPVector3 Normalized(const Vector3& v)
{
    float inverse = 1.0f / sqrtf(VecLengthSquared(v) + 1e-08f);
    cSPVector3 unit;
    unit.x = v.x * inverse;
    unit.y = v.y * inverse;
    unit.z = v.z * inverse;
    return unit;
}
inline Waypoint* MoveWaypoints(Waypoint* first, Waypoint* last, Waypoint* result)
{
    while (first != last) {
        *result = *first;
        ++result;
        ++first;
    }
    return result;
}
// EASTL's vector::erase of one element, at the front.
inline void EraseFront(WaypointPath* path)
{
    Waypoint* const position = path->mpBegin;
    if (position + 1 < path->mpEnd)
        MoveWaypoints(position + 1, path->mpEnd, position);
    --path->mpEnd;
}

// @ 0x00c2cac0
extern "C" __declspec(noinline) unsigned __cdecl UpdatePathAhead(Creature_s00c2_c7b0* self, const Vector3* fallbackDir, WaypointPath* path, char* pBlocked, float* pDist, float* pScale, int* pKind) throw(...)
{
    unsigned state = 0;
    float outLen = 0.0f;
    Hit_s00c2_c7b0 hits[8];

    TraceCache_s00c2_c7b0* traceCache = GetTraceCache(self);
    Hit_s00c2_c7b0* cache = traceCache->hits;
    Waypoint cur(path->cur);
    LocoPart* loco = (LocoPart*)((char*)self + 0xc0);
    const Vector3* pos = loco->GetPosition();

    // drop flagged waypoints
    Waypoint* first = path->mpBegin;
    Waypoint* last = path->mpEnd;
    if (first != last) {
        Waypoint* it = first;
        while (it != last) {
            if (it->flags & 1) {
                if (it != last)
                    it = RemoveCopyIf(it + 1, last, it, (bool (__cdecl*)(const Waypoint&))FUN_00c27ff0);
                break;
            }
            it = it + 1;
        }
        if (it != path->mpEnd) {
            path->erase(it, path->mpEnd);
            cur = *path->mpBegin;
        } else if (cur.flags & 1) {
            cur = *path->mpBegin;
        }
    }

    // trace direction
    const Vector3* vel = &loco->GetVelocity();
    Vector3 velDir;
    if (vel->x != g_0168dd78.x || vel->y != g_0168dd78.y || vel->z != g_0168dd78.z) {
        CopyVector(velDir, Normalized(loco->GetVelocity()));
        fallbackDir = &velDir;
    }

    Vector3 initDir;
    CopyVector(initDir, *fallbackDir);

    CreatureSweepCtx ctx;
    float radius = loco->GetRadius();
    bool ign = loco->IsFlagSet();
    ctx.self = self;
    CopyVector(ctx.pos, *pos);
    CopyVector(ctx.goal, cur.pos);
    ctx.radius = radius;
    ctx.ignoreObjects = ign;

    int n = TracePlanetPath(&ctx, &initDir, 0.25f, CreatureObstacleSweep, pos, &cur.pos, hits, 8, &state,
                            &outLen, cache, 1);

    if (state == 4) {
        self->flags |= 0x20;
    } else {
        self->flags &= 0xffffffdf;
    }

    if (state >= 3) {
    *pScale = 1.0f;
    self->flags &= 0xffffffe4;
    if (state != 5 && hits[0].id != 0 &&
        (hits[0].normal.x != g_0168dd78.x || hits[0].normal.y != g_0168dd78.y ||
         hits[0].normal.z != g_0168dd78.z)) {
        bool lower = true;
        if (hits[0].id >= (unsigned)self)
            lower = Dot3(&hits[0].normal, (&loco->GetVelocity())) > 0.0f;
        if (lower && *pScale > 0.5f) {
            *pScale = 0.5f;
            *pKind = 2;
        }
    }

    CopyBoneSet((const cOrientation *)hits, (BoneSet *)cache);
    LocalWaypoints vec;
    vec.mpBegin = (Waypoint*)vec.storage;
    vec.mAlloc = 0;
    vec.mpEnd = vec.mpBegin;
    vec.mpCapacity = (Waypoint*)(vec.storage + 8 * 15);
    ((Vector003c*)&vec)->reserve(n);
    float limit = cache->f08;
    int kind = cache->f0c;
    if (cache->f04 != 0 && limit < *pScale) {
        *pScale = limit;
        *pKind = kind;
    }

    PlanetModelT* planet = (PlanetModelT*)SP::PlanetModel();
    uint32_t continent;
    for (int i = 0; i < n; i++) {
        cSPVector3 p(hits[i].pos);
        FUN_00c28290((cCreatureBase*)self, &p, &continent);
        if (VecLengthSquared(SubtractVector(p, cur.pos)) < 0.1f)
            break;
        Vector3 scratch;
        const Vector3* proj = planet->Project(&scratch, &p);
        Waypoint w(*proj);
        vec.push_back(w);
        vec.mpEnd[-1].flags |= 1;
        vec.mpEnd[-1].weight = 0.2f;
    }

    const bool skipAll = path->mpBegin == path->mpEnd && vec.mpBegin == vec.mpEnd && path->cur.pos.x == cur.pos.x && path->cur.pos.y == cur.pos.y &&
                         path->cur.pos.z == cur.pos.z;
    if (!skipAll) {
        if (path->mpBegin == path->mpEnd || vec.mpBegin == vec.mpEnd)
            vec.push_back(cur);
        ((::S96360*)path)->fn((int)(path->mpBegin), (int)(vec.mpBegin), (int)(vec.mpEnd), continent);
        Waypoint* front = path->mpBegin;
        path->cur = *front;
        EraseFront(path);
        *pDist = VecLength(SubtractVector(*pos, path->cur.pos));
        *pBlocked = 0;
        if (state == 5 && *pDist <= 0.45f) {
            Waypoint* b = path->mpBegin;
            if ((int)(path->mpEnd - b) == 1) {
                path->cur = *b;
                path->EraseOne(b);
                if (!(path->mode & 2))
                    self->flags |= 1;
            }
        }
    }
    if (vec.mpBegin && ((int*)vec.mpBegin)[-1] != 0)
        operator delete[](vec.mpBegin);
    } else if (path->mode & 2) {
        self->flags &= 0xffffffe4;
    } else {
        SimPanelReset((SimPanel*)(GetTraceCache(self)->hits));
        switch (state) {
        case 0:
            self->flags |= 8;
            break;
        case 1:
            self->flags = 0;
            break;
        case 2:
            if (hits[0].flag)
                self->flags |= 2;
            break;
        }
    }
    return state;
}


// @ 0x00c2d220
void __stdcall F00c2d220(Ctx* ctx)
{
    Creature* c = ctx->obj ? (Creature*)ctx->obj->Query(0xce9f6639) : 0;
    Creature* cc = c;
    if (!c || c->GetType() != 0x18eb45e)
        cc = 0;

    uint8_t flagA = F(uint8_t, c, 0x137);
    bool flagB = (F(unsigned, c, 0x110) & 0x1000) == 0x1000;
    St* st = ctx->obj->Context();
    bool isMode = SP::GetCurrentGameMode() == 0x1654c10;

    if (!flagA) {
        if (!flagB) {
            F2a190(ctx, c); // 0x00c2a190
            return;
        }
        if (TestBit(F(unsigned, c, 0xb58), 9) && st->mode == 0 && !g_169e381) {
            Vector3* v = LO->GetVelocity();
            ctx->out = *v;
            return;
        }
    }

    ctx->obj->GetVelocity();
    int style = c->GetStyle();
    Vector3* pp = ctx->obj->GetPosition();
    Vector3 pos;
    pos.x = pp->x; pos.y = pp->y; pos.z = pp->z;
    float inv = 1.0f / (float)sqrt(pos.x * pos.x + pos.z * pos.z + pos.y * pos.y + 1e-8f);
    Vector3 up;
    up.x = inv * pos.x; up.y = inv * pos.y; up.z = inv * pos.z;
    Vector3 heading;
    ctx->obj->GetHeading(&heading);
    float speed = ctx->obj->GetDesiredSpeed();
    float turn = F(float, ctx->obj, 0x1e8);
    float st20 = st->f20;
    bool isMode0 = st->mode == 0;
    float dist;
    if (isMode0) {
        dist = 0.0f;
    } else {
        float dx = pos.x - st->pos.x;
        float dy = pos.y - st->pos.y;
        float dz = pos.z - st->pos.z;
        dist = (float)sqrt(dx * dx + dz * dz + dy * dy);
    }
    bool arrived;
    bool near_;
    if (ctx->obj->IsNearGoal() && !(st->flags70 & 4)) near_ = true; else near_ = false;
    arrived = near_;
    bool f13;
    if (st->mode == 3 || F(uint8_t, c, 0xb5c)) f13 = false; else f13 = true;
    float scale = 1.0f;
    F(uint8_t, F(char*, F(Anim*, c, 0xb54), 0x17c), 0x168c) = 1;
    Info532b0* x532 = (Info532b0*)GetTableValue(LO);
    bool f7c;
    if (flagA && x532 && x532->fcc == 3) f7c = true; else f7c = false;
    if (!isMode0)
        FUN_00c28290((cCreatureBase*)c, &st->pos, &dist);
    ((nSPCreatureAnim::RetailDynamicsFoot*)(F(char*, F(Anim*, c, 0xb54), 0x17c) + 0x15b8))->SetClampedRestY(0.0f);
    if (F(unsigned, c, 0x330) & 4) {
        ctx->out.x = 0.0f; ctx->out.y = 0.0f; ctx->out.z = 0.0f;
        return;
    }
    bool skipApproach = false;
    if (arrived) {
        F(unsigned, c, 0x330) &= 0xfffffff4;
        skipApproach = true;
    } else if (st->mode == 0) {
        skipApproach = true;
    }

    if (!skipApproach) {
        bool f12 = F(float, ctx->obj, 0x1a0) != 0.0f;
        near_ = ctx->obj->Within(dist * dist, st20);
        if (f12) {
            SimPanelReset((SimPanel*)(F2b110(c)));
            F(unsigned, c, 0x330) &= 0xfffffff4;
            if (!FUN_00c28870((Vec3*)ctx, (cCreatureBase*)c, (float*)&pos, (i32*)st))
                return;
        }
        arrived = f12;
        if (!f12) {
            float lim;
            switch (style) {
            case 0: lim = 2.0f; break;
            case 1: lim = 1.0f; break;
            case 2: lim = 0.5f; break;
            default: lim = FLT_MAX; break;
            }
            float cur = F(float, ctx->obj, 0x1a0);
            if (cur > lim) {
                arrived = true;
                F(float, ctx->obj, 0x1a0) = cur - lim;
            }
        } else {
            if (style >= 0 && style <= 1)
                arrived = F(uint8_t, c, 0xf90) != 0;
        }
        f_00c289b0((Timing_s00c289b0*)ctx, (cCreatureFactory*)c, (Body_s00c289b0*)st, near_, dist);
        bool limitScale = true;
        do {
            if (near_) {
                StEntry* b = st->begin;
                if (b == st->end) {
                    arrived = false;
                    if (st->mode != 3 && st->mode != 2)
                        speed = 0.0f;
                    break;
                }
                if (st->flags4c & 1)
                    arrived = true;
                memcpy(&st->pos, b, sizeof(StEntry));
                st->F47520(b);
                FUN_00c28290((cCreatureBase*)c, &st->pos, &dist);
                near_ = false;
            }
            if (!arrived)
                break;
            if (TestBit(F(unsigned, c, 0xb58), 9)) {
                if (g_169e381 || g_169e37e || isMode) {
                    arrived = false;
                    break;
                }
            }
            if (f12)
                break;
            if (!(st->flags4c & 1))
                break;
            arrived = FUN_00c2c7b0((Creature_s00c2_c7b0*)c, (WaypointPath*)st, &heading, &scale, (int*)&style);
            limitScale = false;
        } while (0);
        if (limitScale) {
            Info2b110* r = F2b110(c);
            if (r->f4 != 0 && 1.0f > r->f8)
                scale = r->f8;
        }
        if (arrived)
            UpdatePathAhead((Creature_s00c2_c7b0*)c, &heading, (WaypointPath*)st, (char*)&near_, &dist, &scale, (int*)&style);
        if (FUN_00c283d0((Vector3*)ctx, (cCreatureBase*)c))
            return;
        if (!near_ && style > 0 && st->mode != 2 && !(st->flags70 & 1))
            FUN_00c28700((cCreatureBase*)ctx, (u32)c, (i32*)st, (u32)&heading, dist, st20, &speed);
        st->f68 = dist;
    }

    Vector3 dir;
    Vector3 goal;
    Vector3 tmp;
    float retSpeed;
    bool reached;
    ((cLocomotiveObject_s00d8_a2a0*)ctx->obj)->UpdateSteeringForMovementStyle();
    ctx->obj->F44080(&dir);
    {
        float len = (float)sqrt(dir.y * dir.y + dir.z * dir.z + dir.x * dir.x);
        if (len >= 1.5258789e-05f) {
            if (len > 1.0f || len < 1.0f) {
                float s = 1.0f / len;
                dir.x = s * dir.x;
                dir.y = s * dir.y;
                dir.z = s * dir.z;
            }
        } else {
            dir.x = heading.x; dir.y = heading.y; dir.z = heading.z;
        }
    }
    uint8_t bit9 = (uint8_t)TestBit(F(unsigned, c, 0xb58), 9);
    if (st->mode == 0) {
        speed = 0.0f;
    } else if (speed > 0.0f && (!near_ || !f13) && cc && F(uint8_t, cc, 0xf90)) {
        void* animPtr = 0;
        int animId;
        F(Anim*, cc, 0xb54)->Q58(&animId, 0, 0, &animPtr);
        if (((SP::cAnimatingCreature*)F(Anim*, cc, 0xb54))->IsOrientStartAnim(animId)) {
            float num = 0.0f;
            float den = 0.0f;
            if (!F(Anim*, cc, 0xb54)->Q5c(animPtr, &den, &num)) {
                turn = 0.0f;
                speed = 0.0f;
            } else {
                float t = num / den;
                t = (t > 0.0f) ? t : 0.0f;
                t = (t < 1.0f) ? t : 1.0f;
                speed = t * speed;
                turn = t * turn;
            }
        }
    }
    float maxDist;
    {
        float cap = 20.0f;
        float* p = LO->F421f0() + 3;
        const float* m = (cap > *p) ? &cap : p;
        maxDist = *m;
    }
    reached = false;
    if (st->mode == 4) {
        Vector3* p = LO->GetPosition();
        goal.x = p->x + st->dir.x;
        goal.y = p->y + st->dir.y;
        goal.z = p->z + st->dir.z;
    } else {
        bool followTarget = F(uint8_t, c, 0xb5c) && c->Target();
        if (followTarget && !isMode) {
            Obj2* o2 = c->Target()->Get8();
            Vector3* p2 = o2->GetPosition();
            Vector3* mp = LO->GetPosition();
            goal.x = mp->x - p2->x;
            goal.y = mp->y - p2->y;
            goal.z = mp->z - p2->z;
            Obj3* o3 = (Obj3*)c->Target()->Get8();
            float r1 = o3->V74();
            float r0 = LO->GetRadius();
            float d = maxDist - (r0 + r1);
            float t = (0.0f > d) ? 0.0f : d;
            if (t * t <= goal.x * goal.x + goal.z * goal.z + goal.y * goal.y)
                followTarget = false;
        }
        if (followTarget) {
            Vector3* gp = c->Target()->Get8()->GetPosition();
            goal = *gp;
            reached = true;
        } else if (near_) {
            float r = LO->GetRadius();
            goal.x = st->pos.x + dir.x * r;
            goal.y = st->pos.y + r * dir.y;
            goal.z = st->pos.z + r * dir.z;
        } else if (F(uint8_t, F(char*, F(Anim*, c, 0xb54), 0x17c), 0x2d5)) {
            const cSPVector3 r = PathAverage((cCreatureFactory*)c, dir, (const Path_s00c290d0*)st);
            goal.x = r.x + pos.x;
            goal.y = r.y + pos.y;
            goal.z = r.z + pos.z;
        } else {
            st20 = LO->GetRadius() + st20;
            if (st->begin != st->end && !(dist > st20)) {
                Vector3* b = (Vector3*)st->begin;
                tmp.x = b->x - st->pos.x;
                tmp.y = b->y - st->pos.y;
                tmp.z = b->z - st->pos.z;
                normalized_safe(&goal, &tmp);
                float t = dist / st20;
                float s = (t * t) * 3.0f - ((t * t) * t) * 2.0f;
                float s1 = 1.0f - s;
                goal.x = (s * dir.x + pos.x) + goal.x * s1;
                goal.y = (s * dir.y + pos.y) + goal.y * s1;
                goal.z = (s * dir.z + pos.z) + goal.z * s1;
            } else {
                goal.x = dir.x + pos.x;
                goal.y = dir.y + pos.y;
                goal.z = dir.z + pos.z;
            }
        }
    }

    if (!bit9) {
        if (!F(uint8_t, F(char*, F(Anim*, c, 0xb54), 0x17c), 0x2d5))
            retSpeed = FUN_00c29b10((cOrientation*)c, (float*)&heading, (int)&goal, ctx->f10, speed, turn, 0);
        else
            retSpeed = FUN_00c29d80((cOrientation*)c, (const Vec3_s00c289b0*)&goal, *(const TurnVector*)&heading, ctx->f10, speed, turn);
    } else {
        retSpeed = speed;
        if (cc) {
            bool ok = true;
            if (reached && !g_169e37e) {
                if (!cc->Target() || !F(uint8_t, cc, 0xb5c))
                    ok = false;
            }
            if (ok) {
                if (g_169e381 && g_169e37f && !reached) {
                    float dot = heading.x * gFlockDirection.x + heading.y * gFlockDirection.y + heading.z * gFlockDirection.z;
                    if (dot > 0.0f) {
                        goal.x = pos.x + gFlockDirection.x;
                        goal.y = gFlockDirection.y + pos.y;
                        goal.z = pos.z + gFlockDirection.z;
                    } else {
                        goal.x = pos.x - gFlockDirection.x;
                        goal.y = pos.y - gFlockDirection.y;
                        goal.z = pos.z - gFlockDirection.z;
                    }
                }
                retSpeed = FUN_00c29b10((cOrientation*)c, (float*)&heading, (int)&goal, ctx->f10, speed, turn, bit9);
            }
        }
    }

    if (retSpeed > 0.0f || (bit9 && g_169e384 > 0.0f)) {
        if (!bit9 || !g_169e381) {
            ctx->out.x = dir.x * speed;
            ctx->out.y = dir.y * speed;
            ctx->out.z = dir.z * speed;
        } else if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            const float* m = (speed > g_169e384) ? &g_169e384 : &speed;
            ctx->out.x = *m * dir.x;
            ctx->out.y = *m * dir.y;
            ctx->out.z = *m * dir.z;
        } else {
            ctx->out.x = gFlockDirection.x * g_169e384;
            ctx->out.y = gFlockDirection.y * g_169e384;
            ctx->out.z = gFlockDirection.z * g_169e384;
        }
    } else {
        ctx->out.y = 0.0f;
        ctx->out.z = 0.0f;
        ctx->out.x = 0.0f;
    }

    if (!f_00c28b40((Motion_s00c28b40*)ctx, (cCreatureFactory*)c, (Vec3_s00c289b0*)&dir, f7c))
        return;
    f_00c29940((cCreatureFactory*)c);
    if (near_) {
        bool doReset = f13;
        if (!doReset) {
            tmp.x = goal.x - st->pos.x;
            tmp.y = goal.y - st->pos.y;
            tmp.z = goal.z - st->pos.z;
            normalized_safe(&goal, &tmp);
            float dot = up.x * goal.x + goal.z * up.z + goal.y * up.y;
            tmp.x = goal.x - up.x * dot;
            tmp.y = goal.y - dot * up.y;
            tmp.z = goal.z - dot * up.z;
            if (tmp != g_0168dd78) {
                Vector3* r = (Vector3*)Vector3_Normalize((cSPVector3*)&heading, (cSPVector3 const*)&tmp);
                goal = *r;
            }
            Vector3 hd;
            Vector3* h = ctx->obj->GetHeading(&hd);
            float dot2 = h->y * goal.y + h->z * goal.z + h->x * goal.x;
            doReset = dot2 > st->f64;
            if (!doReset) {
                Vector3* sp = &ctx->obj->Context()->pos;
                sp->x = pos.x; sp->y = pos.y; sp->z = pos.z;
                if (F(int, ctx->obj, 0x1f0) == 0 && pos != g_0168dd78) {
                    float d3 = st->dir.z * up.z + st->dir.y * up.y + up.x * st->dir.x;
                    tmp.x = st->dir.x - up.x * d3;
                    tmp.y = st->dir.y - d3 * up.y;
                    tmp.z = st->dir.z - d3 * up.z;
                    if (tmp != g_0168dd78) {
                        Vector3* r = (Vector3*)Vector3_Normalize((cSPVector3*)&heading, (cSPVector3 const*)&tmp);
                        st->dir.x = r->x; st->dir.y = r->y; st->dir.z = r->z;
                    }
                }
            }
        }
        if (doReset) {
            Loco* o = ctx->obj;
            {
                ArrObj a;
                o->V_dc(&a);
            }
            ctx->obj->V_c4(0.0f, 1);
        }
        ctx->out.z = 0.0f;
        ctx->out.y = 0.0f;
        ctx->out.x = 0.0f;
    }
    if (1.0f > scale) {
        ctx->out.x = ctx->out.x * scale;
        ctx->out.y = scale * ctx->out.y;
        ctx->out.z = ctx->out.z * scale;
    }
}

// globals this file uses, with the values the game starts with
float g_13eb1bc = -1.0f;  // 0x013eb1bc
Vector3 g_0168dd78;  // 0x0168dd78
float g_169e384 = 0.0f;  // 0x0169e384
unsigned char g_169e37e = 0;  // 0x0169e37e
unsigned char g_169e37f = 0;  // 0x0169e37f
unsigned char g_169e381 = 0;  // 0x0169e381
extern "C" char g_168de1c = 0;  // 0x0168de1c

// Globals this file owns
ConstraintTable g_1572460;   // 0x01572460
