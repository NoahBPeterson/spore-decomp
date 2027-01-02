class cPlanetModel;
#include <new>
// src/game/SPGonzago/_at_00b30000.cpp -- migrated from slice(s) s00b38e50, s00b3fe40, s00b3ef30, s00b3cf00, s00b3ac20, s00b3aaf0, s00b38190, s00b362c0, s00b35300 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b30000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "cSPVector3.h"
#include "cSPBoundingBox.h"
#include "eastl/memory.h"
#include "assign_vector_range.h"
#include "sse_helpers.h"
#include "EA/Text/AnalysisInfo.h"
#include "eastl/vector_map_search.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include <math.h>
#include <new.h>
#include <EASTL/map.h>
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cLocomotiveObject.h"
#include <float.h>
using SP::cSPEditorPhysicsWorld;
using EA::ArgScript::cCommandBase;
#include "EA/UTFWinTools/ISerAutoUpdate.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/SlotMessage.h"
struct Transform;
struct BoundsVec3;
struct IP_00bab900;
struct S_007c3cd0 {  // defined in SPEngine/SmallFunctions.cpp
    int get();  // 0x007c3cd0
};
struct TerrainMgr {  // defined in SPGonzago/_at_00b1d870.cpp
    int Fn1(int, bool);  // 0x00b1daf0
    int Fn2();  // 0x00b1de80
};
struct V_00bab900 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    // noalias: the call changes no local but the element it is given, so cl keeps the value in a register (codegen.md 20.6)
    __declspec(noalias) void f(IP_00bab900*, IP_00bab900 const&);  // 0x00bab900
};
struct BoundsBox {  // defined in SPBake/SPEditorBaker.cpp
    // noalias: the call only reads the point it is given (codegen.md 20.6)
    __declspec(noalias) void Extend(BoundsVec3 const&);  // 0x0041bd50
};
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
#include <EASTL/string.h>
#include "EA/Variant.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Stopwatch.h"
#include "SP/cSPTimer.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cGameNounManager.h"
#include "SPGonzago/LayoutTables.h"
#include "hkVector4.h"
#include "hkThreadMemory.h"
#include "cSPQuaternion.h"
#include "nSPCreatureAnim/animation_helpers.h"
#include "SP/cITerrainSphere.h"
#include "SP/cPlanetModel.h"
#include "SP/cIModelWorld.h"
#include "SP/cILayer.h"
#include "SP/cMWModel.h"
#include "SP/cMWPickData.h"
#include "SP/cMWPickInfo.h"
#include "SP/cSpatialObject.h"
#include "EA/Messaging/Server.h"
struct cSPVector3;
struct RBNode;
struct InsBE;
InsBE* InsBCopyBackward(InsBE* first, InsBE* last, InsBE* resultEnd);   // 0x0073fe50
struct cArithmeticaProgram { void LookupRun(void*); };
void* SP_CreateRaster(int, int, int, int, int);  // 0x00761420
void __cdecl RecordEvent2(unsigned int, unsigned int);
namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);  // 0x0041dd30
} } }
namespace EA { namespace Messaging { class Server; } namespace UTFWin { class IWindowMgr; } namespace Swarm { class cIEffectsManager; } }
namespace SP {
class cIApp; class cIConfigManager; class cICheatManager; class cIModelManager; class cILightingManager; class cTextureManager;
class cGameViewManager; class cGameCameraController; class cStarManager; class cBundleManager; class cGameNounManager;
class cGonzagoPhysics; class cGamePersistenceManager; class cPlanetModel; class cSPUIEventLog; class cTerraformingManager;
cIApp* App();
cIConfigManager* ConfigManager();
cICheatManager* CheatManager();
cIModelManager* ModelManager();
cILightingManager* LightingManager();
cTextureManager* TextureManager();
EA::Messaging::Server* MessageServer();
EA::UTFWin::IWindowMgr* WindowManager();
EA::Swarm::cIEffectsManager* EffectsManager();
cGameViewManager* GameViewManager();
cGameCameraController* ActiveGameCamera();
cStarManager* StarManager();
cBundleManager* BundleManager();
cGameNounManager* NounManager();
cGonzagoPhysics* GonzagoPhysics();
cGamePersistenceManager* GamePersistenceManager();
cPlanetModel* PlanetModel();
cSPUIEventLog* EventLog();
cTerraformingManager* TerraformingManager();
void* PlantSpeciesManager();
void* FruitManager();
void* CastingManager();
void* SpeciesRelationshipManager();
void* TribeRelationshipManager();
}
struct cGameObject;
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
struct Obj40_s00c4_1d50 {  // defined in SPGonzago/SmallFunctions.cpp
    float* GetBounding();  // 0x00c41d50
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct Loco_s00d2_0610 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetVelocity();  // 0x00d20610
};
struct Vec3;
struct PlanetWatcher {  // defined in SPGonzago/_at_00b50000.cpp
    void Update();  // 0x00b515e0
};
struct HavokSystem {  // defined in SPGonzago/_at_00b50000.cpp
    void FUN_00b5a2d0();  // 0x00b5a2d0
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    bool TraceTo(Vec3 const*, Vec3 const*, Vec3*);  // 0x00c0f2e0
};
#include "SP/cViewer.h"
void* GetTableValue(void*);  // 0x00b532b0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef EA::UTFWinTools::ISerAutoUpdate::IListener IListener;

// ---- items of slice s00b35300 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(_p, __COUNTER__)();
#define VP4 VP VP VP VP
#define VP16 VP4 VP4 VP4 VP4
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct RefObj {
    virtual int AddRef();
    virtual int Release();
};
struct Filter {
    u32 w0, w1, w2, w3;
    u32 e;
    u8  type;
    u8  z;
};
struct Prop {
    char pad[0x12];
    u16 type;
};
struct PropBase {
    int GetModificationCount();                          // 0x6237a0
};
struct PropList {
    VP4 VP4 VP
    virtual bool Get(u32 id, Prop** out);                // 0x24
    char pad[0x2c];
    PropBase* parent;                                    // 0x30
    int count;                                           // 0x34
    int GetIntProperty(u32 id);                          // 0x6a2660
};
struct Obj;
struct ObjMgr {
    VP16 VP16 VP16 VP16 VP16 VP4 VP4 VP4
    virtual void Destroy(Obj* o, int flag);              // 0x170
};
struct Comp : RefObj {
    VP
    virtual RefObj* Query(u32 id);                       // 0xc
    VP4 VP VP VP
    virtual bool Fn2c();                                 // 0x2c
};
struct Key {
    u32 a, b, c;
    bool operator==(const Key& o) const { return a == o.a && b == o.b && c == o.c; }
};
struct CompA : RefObj {
    VP16 VP16 VP4
    virtual Key* GetKey();                               // 0x98
};
struct Obj {
    ObjMgr* mgr;                                         // 0
    int f4;
    int f8;
    float x, y, z;                                       // 0xc
    char pad1[0x28];
    int rc;                                              // 0x40
    char pad2[0x20];
    Comp* comp;                                          // 0x64
    char pad3[0x24];
    float f8c;                                           // 0x8c
};
struct Handle { int a; Obj* b; };
struct Res { bool Fn(); };                               // 0xb33e10
Res* __stdcall GetRes(u32 key);                          // 0xb3d240
struct RefPtr { RefObj* p; RefPtr& operator=(RefObj* o); RefPtr& operator=(struct Counted_s0047_8930* o); };   // 0xb5f950
static inline RefObj* QueryComp(Comp* c, u32 id) { return c ? c->Query(id) : 0; }
static inline RefObj* QueryCompP(Comp** pc, u32 id) { Comp* c = *pc; return c ? c->Query(id) : 0; }
struct Thing2 { };   // 0xc0f2e0
struct Thing {
    VP16 VP16 VP4 VP4 VP VP VP
    virtual Handle* GetHandle();                         // 0xac
    VP VP
    virtual Thing2* GetComp(u32 id);                     // 0xb8
};
struct World : RefObj {
    VP4 VP VP VP
    virtual Obj* Pick(int a, int b, int c, Vec3* out, int d, Filter* f, int e, int g);   // 0x24
    VP4
    virtual bool Cast(Vec3* p, float t, void* list, Filter* f);                      // 0x38
    VP VP
    virtual bool Cast2(Vec3* a, Vec3* b, Handle* h, float* t, Filter* f);            // 0x44
    VP16 VP16 VP16 VP4 VP VP VP
    virtual void SetInt(int a, int b, int v);            // 0x124
    VP VP VP
    virtual void SetFlag(int v);                         // 0x134
    VP
    virtual RefObj* GetLayer();                          // 0x13c
    VP4 VP
    virtual void SetFloat(float v);                      // 0x154
};
struct Elem {
    Obj* p;
    float f;
    Elem(const Elem& o) : p(o.p) { if (p) ++p->rc; f = o.f; }
};
struct LNode {
    LNode*  a;                                           // 4
    LNode** b;                                           // 8
    virtual ~LNode();
};
struct Listed : RefObj {
    VP4 VP4 VP4
    virtual void Detach();                               // 0x38
    char pad[0x10];
    LNode* node;                                         // 0x14
};
struct SceneB {                                          // FUN_00b3d320 result
};
void* __cdecl operator_new(unsigned, const char*, int, int, int, int);
inline void* operator new(unsigned n, const char* name, int a, int b, int c, int d) {
    return operator_new(n, name, a, b, c, d);
}
struct NounInfo { char pad[0xc4]; Vec3 v; };
struct NounMgr { NounInfo* Get(); };                     // 0xb25f40
NounMgr*     __stdcall GetNounManager(u32 id);           // 0xb3d300
extern "C" Vec3 g_defVec;                                    // 0x1569494
extern PropList* g_Props;                                // 0x15fd918
struct Owner {
    char pad0[0x2c];
    Obj** vbeg;                                          // 0x2c
    Obj** vend;                                          // 0x30
    char pad1[0x88 - 0x34];
    Listed* sel;                                         // 0x88
    char pad2[0xe4 - 0x8c];
    World* w1;                                           // 0xe4
    World* w2;                                           // 0xe8
    cSPEditorPhysicsWorld* phys;                         // 0xec
    char pad3[0x104 - 0xf0];
    int modCount;                                        // 0x104
    RefObj* fx;                                          // 0x108

    void Setup();                                        // 0xb35300
    void Teardown();                                     // 0xb35860
    void OnRemove(Listed* e);                            // 0xb35af0
    bool FindNearest(Vec3* pos, float t, u32 p4, RefObj** out);   // 0xb35d30
    bool Pick(int a, int b, u32 d, RefPtr* r, Vec3* out, u8 e);   // 0xb35ec0
};
struct GameData { float GetValue(); };                  // 0xc887c0
__forceinline float SortKey(Obj* o) { return ((GameData*)o)->GetValue(); }
void SiftDown_b33ea0(Obj** arr, int first, int hole, u32 v1, u32 v2);   // 0xb33ea0
struct Iter { Elem* p; Iter(Elem* q) : p(q) {} };
// ---- items of slice s00b35300 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" Vec3 g_defVec;                                    // 0x1569494
extern PropList* g_Props;                                // 0x15fd918

// ---- items of slice s00b362c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d); // 0xf473a0
__forceinline void operator_delete(void* p) { operator delete[](p); }   // 0xf47380
extern "C" char g_13f09b4[];   // 0x13f09b4
extern const char kEastlAllocFile[];   // 0x13ebb38
#define g_simulatorName_13f09b4 g_13f09b4
extern float g_f1486110;   // 5.0f
extern float g_f1418ef4;   // -5.0f
extern RBNode* RBTreeIncrement(RBNode* node);         // 0x921580
extern void  RBTreeErase(void* node, void* header);  // 0x921880
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* header, int side) throw(...); // 0x9216a0
extern "C" void __cdecl FUN_00b363b0(void* a, void* b, void* c) throw(...);   // 0xb363b0
extern "C" void __cdecl FUN_00b363f0(void* a, void* b, void* c) throw(...);   // 0xb363f0
extern "C" void HeapPercolate(struct Obj** arr, int first, int len, int hole, unsigned int v1, unsigned int v2) throw(...); // 0xb36180
__forceinline float SortKey(void* self) { return ((GameData*)self)->GetValue(); }   // 0xc887c0
struct TerrainMgr_s00b3 {
};
extern "C" void* __cdecl FUN_00ad7360(void* a) throw(...);           // 0xad7360
struct SlotMessage_s00b3 {
};
extern void* __fastcall PlanetModel_Fn1(void* self);       // 0xaef2e0
extern "C" void* __cdecl FUN_00ad7360(void* a) throw(...);             // 0xad7360
extern void* g_167ecd0;   // 0x0167ecd0 planet placement manager
#define VS1(p)  virtual void p##_a();
#define VS2(p)  VS1(p##0) VS1(p##1)
#define VS4(p)  VS2(p##0) VS2(p##1)
#define VS8(p)  VS4(p##0) VS4(p##1)
#define VS16(p) VS8(p##0) VS8(p##1)
#define VS32(p) VS16(p##0) VS16(p##1)
#define VS64(p) VS32(p##0) VS32(p##1)
struct RefHandle;
struct RefOwner {
    VS64(v0) VS16(v1) VS8(v2) VS4(v3)
    virtual void Release(RefHandle* obj, bool sign);   // slot 92 (+0x170)
};
struct RefHandle {
    RefOwner* vtable;      // +0x00
    int field04;           // +0x04
    int pad[14];           // +0x08..0x40
    int refCount;          // +0x40

    // Decrement with release-to-pool when the last reference drops.
    void Decrement() {
        if (refCount > 1) {
            --refCount;
        } else {
            vtable->Release(this, (bool)((unsigned int)field04 >> 31));
        }
    }
};
struct RefPair {
    RefHandle* ptr;
    float value;
};
struct RbtreeOps {
    void* Find(void* resultOut, const void* key);   // 0xe39fb0 (thiscall)
    struct It { void* node; };
    It Find(const void* key);                       // 0xe39fb0 (thiscall, hidden return)
};
struct MapHolder {
    char pad0[0xc1];
    unsigned char alive;      // +0xc1
    char pad1[0xc8 - 0xc2];
    void* tree;               // +0xc8

    bool Lookup(int key);
};
struct MapErase {
    int   pad0;     // +0x00
    void* header;   // +0x04 (rbtree anchor)
    char  pad2[0x14 - 8];
    int   count;    // +0x14

    int Erase(void* key);
};
struct MapInsert {
    void* header;  // +0x00
    char  pad2[0x14 - 4];
    int   count;   // +0x14

    void** Insert(void** out, void* parent, const int* key, char flag);
};
typedef void* (__thiscall* Thiscall0)(void*);
typedef void* (__thiscall* Thiscall1)(void*, int);
typedef void* (__thiscall* Thiscall1p)(void*, void*);
struct GonzagoModelWorld {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18(void*, int);
};
class cGalaxyGameEntryImpl {
public:
    bool SetGameToEnter(unsigned int msg, unsigned int arg);
};
struct EffectsManager2 {
virtual bool v00();
virtual bool v04();
virtual bool v08();
virtual bool v0c();
virtual bool v10();
virtual bool v14();
virtual bool v18();
virtual bool v1c();
virtual bool v20();
virtual bool v24();
virtual bool v28();
    virtual bool Fn2c(int a, int b, void** out);   // +0x2c
};
struct HashOps {
    char pad0[4];
    void* buckets;   // +0x04
    int   mask;      // +0x08

    __declspec(noalias) void* Find(void* resultOut, const void* key);   // 0x5538f0 (thiscall)
};
struct HashHolder {
    char pad0[0x8c];
    char hashobj[0x10];   // +0x8c hash table object

    void Drive(unsigned int id);
};
// ---- items of slice s00b362c0 end

// ---- items of slice s00b38190 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned int* g_setBegin = 0;                            // 0x0167ea68
unsigned int* g_setEnd = 0;                              // 0x0167ea6c
unsigned char g_setFlag = 0;                             // 0x0167ea7c
struct RefHandle_s00b3_8190;
struct RefOwner_s00b3_8190 {
    VS64(v0) VS16(v1) VS8(v2) VS4(v3)
    virtual void Release(RefHandle_s00b3_8190* obj, bool sign);        // +0x170
};
struct RefHandle_s00b3_8190 {
    RefOwner_s00b3_8190* mpOwner;      // +0x00
    int       mFlags;       // +0x04
    int       mPad08[14];   // +0x08 .. +0x3f
    int       mRefCount;    // +0x40

    void Decrement() {
        if (mRefCount > 1) {
            --mRefCount;
        } else {
            mpOwner->Release(this, (bool)(((unsigned int)mFlags) >> 31));
        }
    }
};
struct RefPair_s00b3_8190 {
    RefHandle_s00b3_8190* mpHandle;    // +0x00
    float      mValue;      // +0x04

    void Assign(const RefPair_s00b3_8190& r) {
        RefHandle_s00b3_8190* nv = r.mpHandle;
        RefHandle_s00b3_8190* ov = mpHandle;
        if (nv != ov) {
            if (nv) ++nv->mRefCount;
            mpHandle = nv;
            if (ov) ov->Decrement();
        }
        mValue = r.mValue;
    }
};
struct SortCmp {
    int mState;             // +0x00 (unused by the comparison itself)
    bool FUN_00b385d0(RefPair_s00b3_8190* a, RefPair_s00b3_8190* b) const;        // 0x00b385d0
};
extern "C" void RefPair_Swap(struct RefPair* a, struct RefPair* b) throw(...);           // 0x00b36610 (swap)
extern RefPair_s00b3_8190* FUN_00b38b40(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, RefPair_s00b3_8190 pivot, SortCmp cmp);
extern "C" void FUN_00b38bf0(RefPair_s00b3_8190* base, int first, int hole, RefPair_s00b3_8190 value, SortCmp cmp) throw(...);
struct Vec8Pair {
    RefHandle_s00b3_8190* mpHandle;    // +0x00
    int32_t    mValueBits;  // +0x04
};
struct Vec8Ins {
    Vec8Pair* mpBegin;      // +0x00
    Vec8Pair* mpEnd;        // +0x04
    Vec8Pair* mpCapacity;   // +0x08
    void Insert(void* pos, const void* value);              // 0x0074bf10
    void FUN_00b38260(const Vec8Pair* p);
};
// EA::COM::interface_cast<SP::cSpatialObject>: null in, null out.
static __forceinline SP::cSpatialObject* AsSpatialObject(const EA::AutoRefCount<EA::COM::IUnknown32>& pObject)
{
    return pObject ? (SP::cSpatialObject*)pObject->AsInterface((EA::COM::InterfaceId)0x01186577) : 0;
}
struct SpatialObjectVector {
    typedef EA::AutoRefCount<SP::cSpatialObject> Ref;
    Ref* mpBegin;           // +0x00
    Ref* mpEnd;             // +0x04
    Ref* mpCapacity;        // +0x08

    void clear() { ((cSpatialVec*)this)->erase((cGameObject**)mpBegin, (cGameObject**)mpEnd); }
    void reserve(unsigned int n) { ((V_00d01790*)this)->f(n); }
    bool empty() const { return mpBegin == mpEnd; }
    __forceinline void push_back(const Ref& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Ref(value);
        else
            ((V_00bab900*)this)->f((IP_00bab900*)mpEnd, (const IP_00bab900&)value);
    }
};
struct PickDataVector : eastl::fixed_vector<SP::cMWPickData, 16, true> {
    PickDataVector() { mpPoolBegin = mBuffer; mpBegin = mpEnd = mBuffer; mpCapacity = mpBegin + 16; }
    ~PickDataVector() { if (mpBegin && mpBegin != mpPoolBegin) operator_delete(mpBegin); }
};
// A pick against every group, with no filter.  The level and the flags are stored after the filter in retail.
struct UnfilteredPickInfo : SP::cMWPickInfo {
    explicit UnfilteredPickInfo(tLevel level) : SP::cMWPickInfo(level, kFlagNone)
    {
        mFilter = 0;
        mLevel = level;
        mFlags = kFlagNone;
    }
};
struct FilterOwner {
    unsigned int mPad00[0x2c / 4];                          // +0x00 .. +0x2b
    eastl::fixed_vector<SP::cMWModel*, 16, true> mModels;   // +0x2c
    unsigned int mPad84[(0xe4 - 0x84) / 4];                 // +0x84 .. +0xe3
    SP::cIModelWorld* mpWorld;                              // +0xe4

    bool FUN_00b382a0(const cSPVector3& center, float radius, SpatialObjectVector& objects, SP::cMWPickInfo::tLevel level,
                      bool (*pFilter)(SP::cMWModel*, void*), void* pContext);
    bool FUN_00b38420(const cSPVector3& start, const cSPVector3& end, SpatialObjectVector& objects, SP::cMWPickInfo::tLevel level);
};
// ---- items of slice s00b38190 end

// ---- items of slice s00b3aaf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef NULL
#define NULL 0
#endif
struct Handle_s00b3_aaf0
{
	int*  ptr;      // +0
	float value;    // +4

	Handle_s00b3_aaf0() {}
	Handle_s00b3_aaf0(const Handle_s00b3_aaf0& o)
	{
		ptr = o.ptr;
		if (ptr != NULL)
			((int*)ptr)[0x10]++;
		value = o.value;
	}
};
struct VecStub
{
	void Insert(Handle_s00b3_aaf0* where, unsigned int count, const Handle_s00b3_aaf0* value);   // 0x00b38690
	void Destroy(Handle_s00b3_aaf0* first, Handle_s00b3_aaf0* last);                             // 0x00b36130
};
extern "C" struct RefPair* RefPair_CopyConstruct(struct RefPair* first, struct RefPair* last, struct RefPair* out) throw(...);
extern "C" void __cdecl FUN_00b39970(Handle_s00b3_aaf0* first, int holeIndex, int length,
                                     int topIndex, Handle_s00b3_aaf0 value, int ctx);
struct HandleVec
{
	Handle_s00b3_aaf0* mpBegin;     // +0
	Handle_s00b3_aaf0* mpEnd;       // +4
	Handle_s00b3_aaf0* mpCapacity;  // +8

	void Resize(unsigned int newSize);
};
// ---- items of slice s00b3aaf0 end

// ---- items of slice s00b3ac20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8_s00b3_ac20;
typedef unsigned short u16_s00b3_ac20;
typedef unsigned int   u32_s00b3_ac20;
struct Bits64 {
    u32_s00b3_ac20 w[2];
    Bits64() { w[0] = 0; w[1] = 0; }
    void set(u32_s00b3_ac20 i)   { if (i < 0x40) w[i >> 5] |= 1u << (i & 0x1f); }
    void reset(u32_s00b3_ac20 i) { if (i < 0x40) w[i >> 5] &= ~(1u << (i & 0x1f)); }
};
struct World_s00b3_ac20 : RefObj {
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
virtual void p56();
virtual void p57();
virtual void p58();
virtual void p59();
virtual void p60();
virtual void p61();
virtual void p62();
virtual void p63();
virtual void p64();
virtual void p65();
virtual void p66();
virtual void p67();
virtual void p68();
virtual void p69();
virtual void p70();
    virtual void SetMasks(Bits64* a, Bits64* b, int slot);      // 0x11c (71)
    virtual void ClearMasks(Bits64* a, Bits64* b, int slot);    // 0x120 (72)
virtual void p73();
virtual void p74();
virtual void p75();
virtual void p76();
virtual void p77();
virtual void p78();
virtual void p79();
    virtual void SetRenderer(RefObj* r, int slot, int enable);  // 0x140 (80)
};
struct ResManager {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
    virtual World_s00b3_ac20* Get(u32_s00b3_ac20 id, int a, int b);              // 0x14
    virtual void m6();
    virtual World_s00b3_ac20* Find(u32_s00b3_ac20 id);                           // 0x1c
virtual void m8();
virtual void m9();
    virtual u32_s00b3_ac20 GetIndex(u32_s00b3_ac20 id, const char* name);        // 0x28
};
struct Effect : RefObj {
    virtual void e2();
    virtual void SetQuality(int q);                        // 0xc
};
struct EffectsManager {
virtual void e0();
virtual void e1();
virtual void e2();
virtual void e3();
virtual void e4();
virtual void e5();
virtual void e6();
virtual void e7();
virtual void e8();
virtual void e9();
virtual void e10();
virtual void e11();
virtual void e12();
virtual void e13();
virtual void e14();
virtual void e15();
virtual void e16();
virtual void e17();
virtual void e18();
    virtual Effect* Get(u32_s00b3_ac20 id, int flags);                // 0x4c
};
struct LightingMgr {
virtual void l0();
virtual void l1();
virtual void l2();
virtual void l3();
virtual void l4();
    virtual void l5();
    virtual RefObj* Get(u32_s00b3_ac20 id, int a, int b);             // 0x18
};
struct Lighting : RefObj {
virtual void l2();
virtual void l3();
virtual void l4();
virtual void l5();
virtual void l6();
virtual void l7();
virtual void l8();
virtual void l9();
virtual void l10();
virtual void l11();
    virtual void Apply(u32_s00b3_ac20 id);                            // 0x30 (12)
};
extern "C" char g_1460594[];   // 0x01460594 cViewManagerCommand vtable
extern "C" char g_14607dc[];   // 0x014607dc cSuperHighLODCheat vtable
struct cViewManagerCommand : cCommandBase { int m0c; };    // 0x10 bytes
struct cSuperHighLODCheat  : cCommandBase { int m0c; };    // 0x10 bytes
struct CheatManager {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
    virtual void c5();
    virtual void AddCheat(const char* name, cCommandBase* cmd, int flags);  // 0x18
};
struct MessageServer {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual void AddListener(IListener* l, u32_s00b3_ac20 msg);       // 0x20
};
struct ViewerSetup2 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void Run();                                     // 0x1c
};
struct RasterInfo { u32_s00b3_ac20 handle; u32_s00b3_ac20 pad[2]; u16_s00b3_ac20 w; u16_s00b3_ac20 h; };
struct cSPEditorPhysicsWorld_s00b3_ac20 {
    char pad[0x174];
    cSPEditorPhysicsWorld_s00b3_ac20();                                // 0x007c3f70
};
struct InitArea {
    void Init(int);                                         // 0x00c77b60
};
struct V { u32_s00b3_ac20 a, b; };
struct ValueMap {
    char pad[0x34];
    V& operator[](const u32_s00b3_ac20& key);                          // 0x005526a0
};
extern "C" ViewerSetup2* __cdecl Renderer_0067dd50() throw(...);           // 0x67dd50
RefObj* g_Lighting = 0;                        // 0x167ea54
struct A0 { virtual void a0(); };
struct C0 : IListener { virtual void c0(); };
struct B {
    virtual void b0();
    char pad0[0x20];
    InitArea area;          // 0x24 ... (0x60 bytes)
    char pad1[0x5f];
    ValueMap m;             // 0x84
    u8_s00b3_ac20  f_b8, f_b9, f_ba;
    char pad2[0x21];
    RefObj* p_dc;
    RefObj* p_e0;
    char pad3[4];
    cSPEditorPhysicsWorld_s00b3_ac20* phys;   // 0xe8
    char pad4[4];
    int raster;                    // 0xf0

    void Setup();
};
struct Outer : A0, C0, B {
    void Prepare();                                         // 0x00b39b70
};
static inline void AssignRef(RefObj*& dst, RefObj* src) {
    RefObj* old = dst;
    if (src != old) {
        if (src) src->AddRef();
        dst = src;
        if (old) old->Release();
    }
}
// ---- items of slice s00b3ac20 end

// ---- items of slice s00b3cf00 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned char g_167ece0 = 0;      // 0x0167ece0
extern float DAT_0167ec2c, DAT_0167ec30, DAT_0167ec34; // 0x0167ec2c
#define g_167ec2c DAT_0167ec2c
#define g_167ec30 DAT_0167ec30
#define g_167ec34 DAT_0167ec34
Vector3 g_167eb8c;                              // 0x0167eb8c (zero vector)
float g_15695fc = 100.0f;              // 0x015695fc
#define G0  virtual void z00();
#define G1  G0  virtual void z01();
#define G2  G1  virtual void z02();
#define G3  G2  virtual void z03();
#define G4  G3  virtual void z04();
#define G5  G4  virtual void z05();
#define G6  G5  virtual void z06();
#define G7  G6  virtual void z07();
#define G8  G7  virtual void z08();
#define G9  G8  virtual void z09();
#define G10 G9  virtual void z10();
#define G11 G10 virtual void z11();
#define G12 G11 virtual void z12();
#define G13 G12 virtual void z13();
#define G14 G13 virtual void z14();
#define G15 G14 virtual void z15();
#define G16 G15 virtual void z16();
#define G17 G16 virtual void z17();
#define G18 G17 virtual void z18();
#define G19 G18 virtual void z19();
#define G20 G19 virtual void z20();
#define G21 G20 virtual void z21();
#define G22 G21 virtual void z22();
#define G23 G22 virtual void z23();
#define G24 G23 virtual void z24();
#define G25 G24 virtual void z25();
#define G26 G25 virtual void z26();
#define G27 G26 virtual void z27();
#define G28 G27 virtual void z28();
#define G29 G28 virtual void z29();
#define G30 G29 virtual void z30();
#define G31 G30 virtual void z31();
#define G32 G31 virtual void z32();
#define G33 G32 virtual void z33();
#define G34 G33 virtual void z34();
#define G35 G34 virtual void z35();
#define G36 G35 virtual void z36();
#define G37 G36 virtual void z37();
#define G38 G37 virtual void z38();
#define G39 G38 virtual void z39();
#define G40 G39 virtual void z40();
#define G41 G40 virtual void z41();
#define G42 G41 virtual void z42();
#define G43 G42 virtual void z43();
#define G44 G43 virtual void z44();
#define G45 G44 virtual void z45();
#define G46 G45 virtual void z46();
#define G47 G46 virtual void z47();
#define G48 G47 virtual void z48();
#define G49 G48 virtual void z49();
#define G50 G49 virtual void z50();
#define G51 G50 virtual void z51();
#define G52 G51 virtual void z52();
#define G53 G52 virtual void z53();
struct V20 { G7  virtual void      f20(void* a, unsigned id); };
void* __cdecl SP_PropertyManager();           // 0x0067de30
void* __cdecl SP_MessageServer();             // 0x0067dcc0
void RegisterHavokResourceFactory();  // 0x00b50ff0
// Not a cSpatialProxy: the object M_cf40 fills with twelve float properties from group 0x39393837 (its +0x14/+0x1c/+0x24/+0x2c
// floats are the per-game-mode values M_cf00 returns), plus the two zeroed ints of M_d8c0.  The proxy's own methods live on
// cSpatialProxy; SPGonzagoAccessor.cpp still carries the older merged C101 for M_d5f0, M_d630 and M_d6a0.
struct C101 {
    char  pad0[0x14];
    float f14;                       // +0x14
    char  pad18[4];
    float f1c;                       // +0x1c
    char  pad20[4];
    float f24;                       // +0x24
    char  pad28[4];
    float f2c;                       // +0x2c
    char  pad30[0x68 - 0x30];
    int   n68, n6c;                  // +0x68

    float M_cf00();
    void  M_cf40();
    bool  M_d5f0();
    float M_d630();
    void* M_d6a0();
    void  M_d7a0();
    void* M_d8c0();
};
struct Neigh { bool IsValid(void* e); };          // 0x00c02600
struct Neigh2 { bool IsValid(void* e); };         // 0x00c03520
struct FB57  { };   // thiscall on C101
struct PropObj { char pad[0x12]; short mType; };  // has GetFloat()
struct PropObjF : PropObj { }; // 0x0041ea70

struct PropGroup { G8  virtual bool GetProp(unsigned id, PropObjF** out); }; // slot 0x24
struct PropMgr   { G11 virtual bool GetGroup(unsigned id, PropGroup** out); }; // slot 0x30
static void ReadFloatProp(PropGroup* pg, unsigned id, float* dst)
{
    PropObjF* p = 0;
    if (pg->GetProp(id, &p)) {
        if (p && p->mType == 0xd)
            *dst = *((EA::Variant*)p)->GetFloat();
    }
}
struct S16 { unsigned short lo, hi; };
// ---- items of slice s00b3cf00 end

// ---- items of slice s00b3ef30 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* DAT_0167eb70 = 0;
uint8_t  DAT_0167ec08 = 0;
float    DAT_0167ec2c = 0.0f;
float DAT_0167ec30 = 0.0f;
float DAT_0167ec34 = 0.0f;
float DAT_0167ec38 = 0.0f;
float DAT_0167ec3c = 0.0f;
float DAT_0167ec40 = 0.0f;
float DAT_0167ec44 = 0.0f;
float DAT_0167ec48 = 0.0f;
float DAT_0167ec4c = 0.0f;
extern float    DAT_0167eb8c;
float DAT_0167eb90 = 0.0f;
float DAT_0167eb94 = 0.0f;
float kEmptyBoundsMin = 3.402823466e+38f;   // FLT_MAX: start value of an empty bounding box
float DAT_01461154 = 1.5258789e-05f;   // 1.5258789e-05f
float DAT_013f51ac = -3.402823466e+38f;   // -FLT_MAX
extern float g_1485720;
#define DAT_01485720 g_1485720
struct Matrix33
{
    float m[9];
    void FromMatrix(const void* src);       // 0x0040ce80
};
struct cSPBoundingBox_s00b3_ef30
{
    Vector3 mMin;                           // +0x00
    Vector3 mMax;                           // +0x0c
};
struct cSPTransform_s00b3_ef30
{
    uint16_t mFlags;                        // +0x00
    uint16_t mModCount;                     // +0x02
    Vector3  mPos;                          // +0x04
    float    mScale;                        // +0x10
    Matrix33 mRot;                          // +0x14
    cSPTransform_s00b3_ef30() {}                       // default ctor
    cSPTransform_s00b3_ef30(const cSPTransform_s00b3_ef30& src);  // 0x0040ce80 (out of line)
};
struct cSPTransformOps
{
    cSPTransformOps* Assign(const void* p); // 0x00537dc0
};
// A spatial object as a cSpatialProxy in state 2 sees it (a bare object with an oriented extent, no physics body).
struct SpatialObjS_s00b308f0 { void LocalToWorldTransform(Transform* t); };  // 0x00c897e0
void* __fastcall GetTransform(int);                  // 0x00b73e70
struct cSpatialObject
{
    char     mReserved0[0x34];
    uint8_t  mFlags;                                   // +0x34 (bit 2: unit scale)
    char     mReserved35[3];
    Vector3  mPosition;                                // +0x38
    float    mRadius;                                  // +0x44 extent along the first two axes
    char     mReserved48[4];
    float    mHalfLength;                              // +0x4c extent along the third axis
    __forceinline cSPTransform_s00b3_ef30* GetTransform() { return (cSPTransform_s00b3_ef30*)::GetTransform((int)this); }   // 0x00b73e70
    __forceinline void LocalToWorldTransform(cSPTransform_s00b3_ef30* out) { ((SpatialObjS_s00b308f0*)this)->LocalToWorldTransform((Transform*)out); }  // 0x00c897e0
};
struct cSpatialProxy;
struct cSpatialDB
{
    cSpatialProxy* Find(int id);            // 0x00b721d0
};
// The physics body a cSpatialProxy wraps in states 0 and 1.  Its virtual slots are those the proxy calls.
struct Obj40 {
    VP4 VP4 VP4                                        // slots 0..11
    virtual Quaternion* GetQuaternion();               // slot 12 (+0x30)
    VP4 VP                                             // slots 13..17
    virtual bool IsInactive();                         // slot 18 (+0x48)
    VP4 VP VP VP                                       // slots 19..25
    virtual Vector3* GetBoundingBox();                 // slot 26 (+0x68): the box's min and max corners
    virtual float* GetScaledBoundingBox(float* out);   // slot 27 (+0x6c): fills out[6] (min, max) and returns it
    VP16 VP VP                                         // slots 28..45
    virtual void* FindComponent(unsigned id);          // slot 46 (+0xb8)
    VP4 VP VP VP                                       // slots 47..53
    virtual float GetMass();                           // slot 54 (+0xd8)
    char pad4[0x70 - 4];
    bool mIsActive;                  // +0x70
    bool mIsFixed;                   // +0x71 (infinite mass)
    char pad72[0x75 - 0x72];
    bool mCollisionEnabled;          // +0x75
    char pad76[0x1f0 - 0x76];
    int  mBodyType;                  // +0x1f0

};
struct cSpatialProxy
{
    char     mReserved0[4];
    int      mState;                       // +0x04: 0 and 1 wrap a physics body, 2 a bare spatial object
    char     mReserved8[4];
    int      mControllerKind;              // +0x0c: name inferred from use (value 2 reads the anchors)
    char     mReserved10[4];
    float    mBoundsScale;                 // +0x14: name inferred from use (feeds ScaleBox)
    char     mReserved18[4];
    Vector3  mVelocity;                    // +0x1c
    Vector3  mAngularVelocity;             // +0x28
    bool     mMovableBodyType;             // +0x34
    bool     mAlwaysActive;                // +0x35
    uint8_t  mVelocityChanged;             // +0x36
    bool     mRefreshPending;              // +0x37
    char     mReserved38[8];
    union
    {
        Obj40*          mpBody;            // +0x40 (states 0 and 1)
        cSpatialObject* mpSpatialObject;   // +0x40 (state 2)
    };
    Vector3  mForce;                       // +0x44
    Vector3  mTorque;                      // +0x50
    char     mReserved5c[0xa4 - 0x5c];
    float    mInvInertia[3][3];            // +0xa4
    char     mReservedc8[0xe0 - 0xc8];
    Vector3  mContactForce;                // +0xe0
    Vector3  mContactTorque;               // +0xec
    Vector3  mAnchors[2];                  // +0xf8

    Quaternion* GetQuaternion(Quaternion* out);          // 0x00b3f300
    Matrix33*   GetMatrix(Matrix33* out);                // 0x00b3f3a0
    void        GetBoundingBox(cSPBoundingBox_s00b3_ef30* out);     // 0x00b3f420
    void        GetTransform(cSPTransform_s00b3_ef30* out);         // 0x00b3f6c0
    cSPBoundingBox_s00b3_ef30* GetScaledBoundingBox(cSPBoundingBox_s00b3_ef30* out); // 0x00b3f730
    void        Integrate();                             // 0x00b3f940
    void        IntegrateCollide(float* p2, float* p3);  // 0x00b3faa0
    bool        FUN_00b3ef30(void* obj, int count, void* vec, int idx,
                             void* b, int* outCount);    // 0x00b3ef30
    char        FUN_00b3eb90(void* buf, int idx, void* b, int* outCount,
                             float* v, float f);         // 0x00b3eb90
    float       GetInverseMass();                        // 0x00b3dcd0
    void        GetPosition(float* out);                 // 0x00b3d9c0
    bool        IsValid();                               // 0x00b3d5f0
    void        GetDirectionTo(float* out, int idx, cSpatialProxy* other);  // 0x00b3da90
    void        Refresh();                               // 0x00b3dbb0
    bool        IsAvailable();                           // 0x00b3dd40
    bool        WrapsBody()
    {
        switch (mState) {
        case 0:
        case 1:
            return true;
        }
        return false;
    }
    bool        IsFixed()
    {
        switch (mState) {
        case 0:
            return mpBody->mIsFixed;
        case 1:
            return mpBody->mIsFixed;
        }
        return true;
    }
    void        ApplyImpulse(float* pa, float* pb);      // 0x00b3dda0
    void        ApplyLinearImpulse(float* v);            // 0x00b3dec0
};
Matrix33&   Matrix3FromQuaternion(Matrix33& out, const Quaternion& q);        // 0x0059c190
Quaternion& QuaternionFromMatrix33(Quaternion& out, const Matrix33& m, float w); // 0x00472b80
void        FUN_00b3d8d0(cSPVector3* out, const cSPVector3& a, const cSPVector3& b, cSPVector3 c);
static inline bool IsFinite_00b3faa0(float f)
{
    union { float f; uint32_t i; } u;
    u.f = f;
    return (u.i & 0x7fffffff) == 0 || ((u.i - 0x800000) & 0x7f800000) < 0x7f000000;
}
// 0x0059ab70: every component is finite. Its body is here because the registers it leaves alone decide those of its caller.
__declspec(noinline) inline bool FUN_0059ab70(const float* v)
{
    return IsFinite_00b3faa0(v[0]) && IsFinite_00b3faa0(v[1]) && IsFinite_00b3faa0(v[2]);
}
void        eastl_vector_insert(void* vec, void* pos, int size);              // 0x011e0744
static void ScaleBox(cSPBoundingBox_s00b3_ef30* out, float s)
{
    float cx = (out->mMin.x + out->mMax.x) * 0.5f;
    float cy = (out->mMin.y + out->mMax.y) * 0.5f;
    float cz = (out->mMin.z + out->mMax.z) * 0.5f;
    out->mMin.x = (out->mMin.x - cx) * s + cx;
    out->mMin.y = (out->mMin.y - cy) * s + cy;
    out->mMin.z = (out->mMin.z - cz) * s + cz;
    out->mMax.x = (out->mMax.x - cx) * s + cx;
    out->mMax.y = (out->mMax.y - cy) * s + cy;
    out->mMax.z = (out->mMax.z - cz) * s + cz;
}
struct Elem3c
{
    float   f0, f1, f2, f3;                             // +0x00
    void*   p;                                          // +0x10
    float   f4, f5, f6, f7, f8, f9, f10, f11, f12;      // +0x14
    uint8_t b;                                          // +0x38
    uint8_t pad[3];
};
// ---- items of slice s00b3ef30 end

// ---- items of slice s00b3fe40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s00b3_fe40 {
    float x, y, z;
    Vector3_s00b3_fe40() {}
    Vector3_s00b3_fe40(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline Vector3_s00b3_fe40 operator+(const Vector3_s00b3_fe40& b) const { return Vector3_s00b3_fe40(x + b.x, y + b.y, z + b.z); }
    __forceinline Vector3_s00b3_fe40 operator-(const Vector3_s00b3_fe40& b) const { return Vector3_s00b3_fe40(x - b.x, y - b.y, z - b.z); }
    __forceinline Vector3_s00b3_fe40 operator*(float s) const { return Vector3_s00b3_fe40(x * s, y * s, z * s); }
    __forceinline Vector3_s00b3_fe40 operator-() const { return Vector3_s00b3_fe40(-x, -y, -z); }
    __forceinline Vector3_s00b3_fe40& operator*=(float s) { x = s * x; y = s * y; z = s * z; return *this; }
};
__forceinline Vector3_s00b3_fe40 operator*(float s, const Vector3_s00b3_fe40& v) { return Vector3_s00b3_fe40(s * v.x, s * v.y, s * v.z); }
__forceinline float Dot(const Vector3_s00b3_fe40& a, const Vector3_s00b3_fe40& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Matrix3 { float m[3][3]; };
__forceinline Vector3_s00b3_fe40 operator*(const Matrix3& m, const Vector3_s00b3_fe40& v)
{
    return Vector3_s00b3_fe40(m.m[0][0] * v.x + m.m[0][1] * v.y + m.m[0][2] * v.z,
                   m.m[1][0] * v.x + m.m[1][1] * v.y + m.m[1][2] * v.z,
                   m.m[2][0] * v.x + m.m[2][1] * v.y + m.m[2][2] * v.z);
}
__forceinline Vector3_s00b3_fe40 operator*(const Vector3_s00b3_fe40& v, const Matrix3& m)
{
    return Vector3_s00b3_fe40(v.x * m.m[0][0] + v.y * m.m[1][0] + v.z * m.m[2][0],
                   v.x * m.m[0][1] + v.y * m.m[1][1] + v.z * m.m[2][1],
                   v.x * m.m[0][2] + v.y * m.m[1][2] + v.z * m.m[2][2]);
}
struct BoundingBox {
    Vector3_s00b3_fe40 lower, upper;
    __forceinline bool Contains(const Vector3_s00b3_fe40& p) const
    {
        return p.x >= lower.x && p.x <= upper.x && p.y >= lower.y && p.y <= upper.y &&
               p.z >= lower.z && p.z <= upper.z;
    }
    void TransformBy(Transform const&);  // 0x00409dd0
};
struct cSPTransform_s00b3_fe40 {
    enum { kTransformFlagScale = 1, kTransformFlagRotation = 2, kTransformFlagOffset = 4 };
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00b3_fe40 mTranslation;   // +0x04
    float mScale;           // +0x10
    Matrix3 mRotation;      // +0x14
};
struct Plane {
    Vector3_s00b3_fe40 n;
    float d;
    Plane() {}
    __forceinline Plane(const Vector3_s00b3_fe40& normal, const Vector3_s00b3_fe40& point) : n(normal), d(-Dot(normal, point)) {}
    __forceinline float Distance(const Vector3_s00b3_fe40& p) const { return Dot(n, p) + d; }
};
struct ContactManifold {
    Vector3_s00b3_fe40 mPoints[16];        // +0x000
    Vector3_s00b3_fe40 mPointsB[16];       // +0x0c0
    int mCount;                 // +0x180
    Vector3_s00b3_fe40 mNormal;            // +0x184
    float mf190;                // +0x190
    Vector3_s00b3_fe40 mPenetration;       // +0x194
};
float gIdentityQuaternion[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
extern const Vector3_s00b3_fe40 kBoxAxes[3];   // @ 0x167ec2c: X, Y, Z axes (runtime-initialized)
template <class T> __forceinline T Clamp(T v, T lo, T hi) { return (v < lo) ? lo : ((v > hi) ? hi : v); }
__forceinline unsigned int EaxBits(float v) { union { float f; unsigned int u; } t; t.f = v; return t.u; }
// ---- items of slice s00b3fe40 end

// ---- items of slice s00b38e50_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResManager_s00b3_8e50__g7 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void Release(void* object, char threaded);  // +0x170
};
struct Res_s00b3_8e50__g7 {
    ResManager_s00b3_8e50__g7* mpManager;   // +0x00
    u32 mFlags;              // +0x04
    u8 pad08[0x40 - 0x08];
    int mRefCount;           // +0x40

    void AddRef() { ++mRefCount; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
        {
            bool threaded = (mFlags >> 31) & 1;
            mpManager->Release(this, (char)threaded);
        }
    }
};
struct SmartPtr {
    Res_s00b3_8e50__g7* mpRes;                                        // +0x00

    SmartPtr() {}
    SmartPtr(const SmartPtr& o) : mpRes(o.mpRes) { if (mpRes) mpRes->AddRef(); }
    ~SmartPtr() { if (mpRes) mpRes->Release(); }

    SmartPtr& operator=(Res_s00b3_8e50__g7* p);                       // 0x00478db0 (not inlined)

    __forceinline SmartPtr& operator=(const SmartPtr& o)
    {
        Res_s00b3_8e50__g7* p = o.mpRes;
        if (p != mpRes)
        {
            Res_s00b3_8e50__g7* old = mpRes;
            if (p)
                p->AddRef();
            mpRes = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct Elem_s00b3_8e50__g7 {
    SmartPtr mObj;   // +0x00
    float mVal;      // +0x04

    Elem_s00b3_8e50__g7() {}
    Elem_s00b3_8e50__g7(const Elem_s00b3_8e50__g7& o) : mObj(o.mObj), mVal(o.mVal) {}
    ~Elem_s00b3_8e50__g7() {}

    __forceinline Elem_s00b3_8e50__g7& operator=(const Elem_s00b3_8e50__g7& o)
    {
        mObj = o.mObj;
        mVal = o.mVal;
        return *this;
    }
};
struct Cmp {
    bool Less(const Elem_s00b3_8e50__g7& a, const Elem_s00b3_8e50__g7& b);           // 0x00b385d0
};
void PushHeap(Elem_s00b3_8e50__g7* first, int topIndex, int holeIndex, Elem_s00b3_8e50__g7 value, Cmp comp);  // 0x00b38bf0
// ---- items of slice s00b38e50_g7 end

// ---- items of slices s00b2f870 / s00b308f0 (cGameTerrainCursor) begin
#include "SP/cVarListSerializer.h"
typedef void* (__thiscall *TCP0)(void*);
typedef void* (__thiscall *TCP1)(void*, int);
typedef int   (__thiscall *TCI0)(void*);
typedef void  (__thiscall *TCV0)(void*);
typedef void  (__thiscall *TCV1)(void*, int);
typedef void  (__thiscall *TCV2)(void*, int, int);
typedef void  (__thiscall *TCV3)(void*, int, int, int);
typedef int   (__thiscall *TCIp)(void*, void*);
typedef bool  (__thiscall *TCB)(void*);
#define VTO(o) (*(void***)(o))
struct Vector3_s00b2f870 { float x, y, z; };
struct CursorStreamHolder_s00b2f870 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void* GetStream();
};
struct CursorObjectDatabaseStream_s00b2f870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual CursorStreamHolder_s00b2f870* GetStreamHolder();
};
extern SP::cDataSerializerGeneric gGameTerrainCursorSerializer;  // 0x01568e18
struct CursorRefObject_s00b2f870 { virtual void AddRef(); virtual void Release(); };
struct CursorAutoRef_s00b2f870 {
    CursorRefObject_s00b2f870* mpObject;
    void Assign(CursorRefObject_s00b2f870* object) {
        if (object != mpObject) {
            CursorRefObject_s00b2f870* previous = mpObject;
            if (object) object->AddRef();
            mpObject = object;
            if (previous) previous->Release();
        }
    }
};
CursorAutoRef_s00b2f870 gCurrentGameTerrainCursor;  // 0x0167e7a4
extern "C" char g_167e898_s00b2f870[];                     // 0x0167e898 (message handler)
void* __cdecl FUN_0067ddc0();                              // 0x0067ddc0 ActiveCamera
void* __cdecl FUN_0067d10();                               // 0x0067d10 App
void* __cdecl FUN_00b3d350();                              // 0x00b3d350 PlanetModel
void* __stdcall FUN_00b3d300(void*);                       // 0x00b3d300 NounManager
void __cdecl FUN_0093aa70(void*, void*, int, int);         // 0x0093aa70 WriteUint32
bool __cdecl GetCursorPosition(int*, int*);                     // 0x008d2f30 GetCursorPosition
struct S_s00b2f870 {
    void  FUN_00b22650();                                  // 0x00b22650
    bool  FUN_00b18590(void*);                             // 0x00b18590 cGameData::Write
    bool  FUN_00b18600(void*);                             // 0x00b18600 cGameData::Read
    bool  FUN_00c88a90(void*);                             // 0x00c88a90 cSpatialObject::Write
    bool  FUN_00c88b00(void*);                             // 0x00c88b00
    void  FUN_00b0f240(void*, void*, void*);               // 0x00b0f240 InputHost::GetAnglesB
    void  FUN_00b18660();                                  // 0x00b18660 cGameData::cGameData
    void  FUN_00c89630();                                  // 0x00c89630 cSpatialObject::cSpatialObject
    char  FUN_00b30010(void*);
    char  FUN_00b300c0(void*);
    void* FUN_00b30240();
    void  FUN_00b30360();
    void  FUN_00b303e0();
    void  FUN_00b30550();
    void  FUN_00b307e0(void*, char);
};
struct Timer_s00b2f870 { char mStorage[0x20]; };   // an SP::cSPTimer
extern "C" { Timer_s00b2f870 gCursorTimer; }   // 0x0167e7c0
struct CursorTravel_s00b2f870 {
    int mCursorY, mCursorX;
    float mTravel;
    Vector3_s00b2f870 mDir;
};
extern "C" { CursorTravel_s00b2f870 gCursorTravel; }   // 0x0167e768
extern "C" { Vector3_s00b2f870 gCursorAnchor; }         // 0x0167e7b4
#define DAT_0167e7a4 (*(int**)&gCurrentGameTerrainCursor)
#define DAT_0167e898 (*(int**)g_167e898_s00b2f870)
#define V_0167e774 (gCursorTravel.mDir)
#define F_0167e770 (gCursorTravel.mTravel)
#define I_0167e76c (gCursorTravel.mCursorX)
#define I_0167e768 (gCursorTravel.mCursorY)
#define F_0167e7b4 (gCursorAnchor.x)
#define F_0167e7b8 (gCursorAnchor.y)
#define F_0167e7bc (gCursorAnchor.z)
struct VarMap_s00b2f870 {
    void SetVar(const char* name, float value);            // 0x007f25c0
    float GetVar(const char* name);                        // 0x007f2590
};
extern "C" VarMap_s00b2f870 g_0167e7e0;           // 0x0167e7e0
#define g_VarMap (&g_0167e7e0)
typedef void (__thiscall *TF1)(void*, float);
typedef void (__thiscall *TFV3)(void*, Vector3_s00b2f870*, int, Vector3_s00b2f870);
// ---- items of slice s00b308f0 (selection / cursor helpers) begin
struct cPtrVec { void PushBack(void** ppValue); };   // 0x00afc470
struct PtrVec_s00b308f0 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    __forceinline void PushBack(void** pp) { ((cPtrVec*)this)->PushBack(pp); }   // 0x00afc470
    void Destroy();                                     // 0x00ad92d0
};
struct BasisS_s00b308f0 { void Build(float* m); };      // 0x006b9440
// SpatialObjS_s00b308f0 (0x00c897e0) is declared above
char gCursorBasis[0x24];                          // 0x0167e874
char gCursorHoverMessage[4];                             // 0x0167e89c

extern void* g_167e898_s00b308f0;                       // 0x0167e898
extern void* g_167e7a4_s00b308f0;                       // 0x0167e7a4

struct VT08_s00b308f0 { G1  virtual void  f08(); };
struct VT0C_s00b308f0 { G2  virtual void  f0C(); };
struct VT0Cp_s00b308f0{ G2  virtual void* f0C(void*); };
struct VT00_s00b308f0 { virtual void f00(); };
struct VT01_s00b308f0 { G0  virtual void f01(); };
struct VT14_s00b308f0 { G4  virtual void f14(unsigned, int, int); };
struct VT18_s00b308f0 { G5  virtual void* f18(); };
struct VT20_s00b308f0 { G7  virtual void* f20(); };
struct VT20A_s00b308f0{ G7  virtual void f20A(unsigned, unsigned); };
struct VT2C_s00b308f0 { G10 virtual Vector3_s00b2f870* f2C(); };
struct VT34_s00b308f0 { G12 virtual void f34(void*, void*); };
struct VT50_s00b308f0 { G19 virtual bool f50(); };
struct VT54_s00b308f0 { G20 virtual void f54(bool); };
struct ViewerS_s00b308f0 {
    void FUN_007c4180(void* out, void* in);                                    // 0x007c4180
};
struct VT58_s00b308f0 { G21 virtual ViewerS_s00b308f0* f58(); };
struct VT64_s00b308f0 { G24 virtual void f64(); };
struct VT68_s00b308f0 { G25 virtual float* f68(); };
struct VT70_s00b308f0 { G27 virtual int  f70(); };
struct VT74_s00b308f0 { G28 virtual void f74(); };
struct VT78_s00b308f0 { G29 virtual void f78(); };
struct VT7C_s00b308f0 { G30 virtual void f7C(bool, int); };
struct VT80_s00b308f0 { G31 virtual void f80(void*, unsigned); };
struct VT84_s00b308f0 { G32 virtual void f84(Vector3_s00b2f870*); };
struct VT88_s00b308f0 { G33 virtual Vector3_s00b2f870* f88(); };
struct VTB8_s00b308f0 { G45 virtual void* fB8(void* key); };
struct CursorEffect_s00b308f0 {
    bool FUN_00bfc5d0();                                // 0x00bfc5d0
    void SetIsHighlighting(int v);                           // 0x00bfc5e0
};
struct VTB8E_s00b308f0 { G45 virtual CursorEffect_s00b308f0* fB8E(void* key); };
struct VT2CA_s00b308f0 { G10 virtual void* f2CA(void* msg); };
struct VT60_s00b308f0 { G23 virtual void f60(unsigned id, void* arg); };
struct VTB8V_s00b308f0 { G45 virtual void fB8V(bool); };
struct VTBC_s00b308f0 { G46 virtual void fBC(); };
struct VTC8_s00b308f0 { G49 virtual void fC8(); };
struct VTCC_s00b308f0 { G50 virtual void fCC(int); };

void* __cdecl FUN_0067cab0();                           // 0x0067cab0
void* __cdecl FUN_00b20c60(void* self);                 // 0x00b20c60
void  __cdecl FUN_00b7c8e0(void* obj, float* a, float* b); // 0x00b7c8e0
struct WindowAreaVec4* __cdecl SPUIHelpers_GetMainWindowArea(struct WindowAreaVec4* out);                  // 0x00805ea0
void  __cdecl FUN_007f2240(int id, int arg, void* prog); // 0x007f2240
void  __cdecl RecordEvent2(unsigned id, unsigned arg);  // 0x00435ed0
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }  // 0x00a206f0
void* __cdecl FUN_00f473a0(unsigned sz, const char* name, int a, int b, int c, int d);
void  __cdecl FUN_00d01790_(void* owner, int n);
struct cDirectPropertyList_s00b308f0 {
    float GetFloatProperty(unsigned id);                // 0x006a2710
};
extern cDirectPropertyList_s00b308f0* _sAppProperties_s00b308f0;  // 0x015fd918
struct Coll_s00b308f0 {
    __forceinline void Resize(int n) { ((V_00d01790*)this)->f(n); }   // 0x00d01790
    __forceinline void PushBack(void* pos, void** it) { ((V_00bab900*)this)->f((IP_00bab900*)pos, *(IP_00bab900 const*)it); }   // 0x00bab900
};
struct ENameVec { ENameVec& assign(const ENameVec&); };     // 0x007f1fe0
struct FloatVec { FloatVec& operator=(const FloatVec&); };  // 0x0050d4e0
struct VA3_s00b308f0 { void go(void*); };   // 0x007f19e0
struct PairVec { PairVec& assign(const PairVec&); };        // 0x007f1ac0
struct cGameTerrainCursor_s00b308f0 {
    void*    vftable;
    char     pad_004[0x108 - 4];
    Vector3_s00b2f870  mPosition;
    Vector3_s00b2f870  mAnchorPosition;
    Vector3_s00b2f870  mDiagonalPosition1;
    Vector3_s00b2f870  mDiagonalPosition2;
    float    mOrientation[4];
    float    mRadius;
    float    mAlpha;
    bool     mRectangleSelect;
    char     pad_151[3];
    int      mSelectionMode;
    bool     mAutoDeselect;
    bool     mIsVisible;
    bool     mIsFactoryObject;
    char     pad_15b[1];
    int      mSelectedObjectCount;
    bool     mAnchorValid;
    char     pad_161[3];
    PtrVec_s00b308f0* mpSelectableObjectVector;
    void*    mpAttachedObject;
    void  func60h_(int coll, void* obj);
    void  func5Ch_(int coll);
    int   func7Ch_(bool b, bool c);
    void  funcA0h_(bool b, void* obj);
    cGameTerrainCursor_s00b308f0* Assign(cGameTerrainCursor_s00b308f0* src);
    void  SetFour(float a, float b, float c, float d);
};
// ---- items of slice s00b308f0 (selection / cursor helpers) end

// ---- items of slice s00b318d0 (cGameTimeManager / settime / token translator) begin
namespace ns00b318d0 {
#define VT(p) (*(void***)(p))
#define VFN(p, off, T) ((T)(VT(p)[(off) / 4]))
extern "C" void __cdecl FUN_0093aa70(...);                // 0x0093aa70 (variadic, lift form)
void __cdecl RegisterSetTimeCommand();                    // 0x00b31bc0
extern "C" char g_1569130[];                              // 0x01569130
extern "C" char g_146042c[];                              // 0x0146042c
extern "C" char g_1460420[];                              // 0x01460420
extern "C" char g_1460414[];                              // 0x01460414
extern "C" char g_1460404[];                              // 0x01460404
struct il2c_vc0  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc1  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc2  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc3  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc4  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc5  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc6  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc7  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc8  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc9  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc11 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc12 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc13 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc14 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc15 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_vc16 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc17 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
__forceinline void operator_delete__(void* p) { operator delete[](p); }   // 00f47380
void* __cdecl operator_new_ea(unsigned n, const char* tag, int a, unsigned b, const char* c, int d); // 00f473a0
extern "C" int __cdecl WriteUint32(void* stream, u32* p, unsigned n, int endian); // 0093aa70
struct cVarListSerializer_s00b318d0 {
    u32 mData[0xa14 / 4];
    cVarListSerializer_s00b318d0(void* obj, const void* desc, unsigned flags);  // 00692f90
    __forceinline void Serialize(void* stream) { ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseOStream*)stream); }   // 00692900
};
struct Stopwatch_s00b318d0 {
    unsigned __int64 mnStartTime;
    unsigned __int64 mnTotalElapsedTime;
    int   mnUnits;
    float mfCoeff;
    __forceinline __int64 GetElapsedTimeFloat() { return ((EA::Stopwatch*)this)->GetElapsedTimeCycles(); }   // 0093a3a0
    void Stop();                                           // 0093a2e0
    __forceinline void StartIfStopped()
    {
        if (mnStartTime == 0) {
            if (mnUnits == 1) {
                unsigned __int64 t = __rdtsc();
                ((u32*)&mnStartTime)[1] = (u32)(t >> 32);
                ((u32*)&mnStartTime)[0] = (u32)t;
            } else {
                __int64 t;
                QueryPerformanceCounter(&t);
                mnStartTime = t;
            }
        }
    }
    __forceinline void RestartIfRunning()
    {
        if (mnStartTime != 0) {
            if (mnUnits == 1) {
                mnStartTime = __rdtsc();
                mnTotalElapsedTime = 0;
                return;
            }
            __int64 counter;
            QueryPerformanceCounter(&counter);
            mnStartTime = (unsigned __int64)counter;
            mnTotalElapsedTime = 0;
            return;
        }
        mnStartTime = 0;
        mnTotalElapsedTime = 0;
    }
    __forceinline void Restart()
    {
        if (mnUnits == 1) {
            unsigned __int64 t = __rdtsc();
            ((u32*)&mnStartTime)[1] = (u32)(t >> 32);
            ((u32*)&mnStartTime)[0] = (u32)t;
        } else {
            __int64 t;
            QueryPerformanceCounter(&t);
            mnStartTime = t;
        }
        mnTotalElapsedTime = 0;
    }
};
} // namespace ns00b318d0
struct cTimeOfDay { void FUN_00bc2f00(float v, void* a); void FUN_00bc28c0(float len); };
namespace ns00b318d0 {
extern Stopwatch_s00b318d0 sBaseTimer;                    // 0167e908
struct cGonzagoSubsystemBase_s00b318d0 {
    virtual int  AddRef();                  // 0x00c6a960
    virtual int  Release();                 // 0x007b86e0
    virtual void s02();                     // 0x00b31bc0
    virtual void s03();                     // 0x00c2e4e0
    virtual void s04();                     // 0x00b31f30
    virtual void s05();                     // 0x00b5b930
    virtual void s06();                     // 0x00b5b900
    virtual void s07();                     // 0x00fc7e50
    virtual void s08();                     // 0x007f54d0
    virtual void s09();                     // 0x00b5b840
    virtual void s10();                     // 0x00b31ae0
    virtual void s11();                     // 0x00b31740
    virtual void s12();                     // 0x010829f0
    virtual void s13();                     // 0x00b31f40
    virtual void s14();                     // 0x00b267f0
    virtual void s15();                     // 0x00b267f0
    virtual void s16();                     // 0x00b5b880
    virtual void s17();                     // 0x00b5b8a0
    virtual void s18();                     // 0x00b5b8c0
    virtual void s19();                     // 0x00b5b8e0
};
struct cRefCountBase_s00b318d0 { virtual ~cRefCountBase_s00b318d0(); int mnRefCount; };
struct cGonzagoSubsystem_s00b318d0 : cGonzagoSubsystemBase_s00b318d0, cRefCountBase_s00b318d0 {
    int mPre, mPost, mCurTrans, mPhase;
    cGonzagoSubsystem_s00b318d0();           // 00b5b960
    ~cGonzagoSubsystem_s00b318d0();          // 00b5b9a0
};
struct MessageServer_s00b318d0 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
                                  virtual void Post(unsigned msgId, int data, int flag); };
struct AppSystemObj_s00b318d0;
AppSystemObj_s00b318d0* __cdecl SP_AppSystem();           // 0067dd00
struct MapNode_s00b318d0 { MapNode_s00b318d0* right; MapNode_s00b318d0* left; MapNode_s00b318d0* parent; char color; unsigned key; unsigned val; };
struct MapIter_s00b318d0 { MapNode_s00b318d0* mpNode; MapIter_s00b318d0(const MapIter_s00b318d0& o) : mpNode(o.mpNode) {} };
struct MapAnchor_s00b318d0 { MapNode_s00b318d0* mRight; MapNode_s00b318d0* mLeft; MapNode_s00b318d0* mParent; char mColor; };
struct PauseMap_s00b318d0 {
    int       mpad4c;
    MapAnchor_s00b318d0 mAnchor;   // +0x04
    int       mnSize;
    int       mpad64;
    PauseMap_s00b318d0() : mAnchor()
    {
        reset();
    }
    void reset()
    {
        mAnchor.mRight = (MapNode_s00b318d0*)&mAnchor;
        mAnchor.mLeft = (MapNode_s00b318d0*)&mAnchor;
        mAnchor.mParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~PauseMap_s00b318d0() { DoNuke(mAnchor.mParent); }
    MapIter_s00b318d0   find(const unsigned& key);        // 00e5c780
    unsigned& operator[](const unsigned& key);            // 00643a40
    void      DoNuke(MapNode_s00b318d0* n);               // 009a9600
    MapNode_s00b318d0*  anchor() { return (MapNode_s00b318d0*)&mAnchor; }
};
struct tPauseGate_s00b318d0 { int count; unsigned bits; };
struct PauseGateVec_s00b318d0 {
    tPauseGate_s00b318d0* mpBegin; tPauseGate_s00b318d0* mpEnd; tPauseGate_s00b318d0* mpCap;
    PauseGateVec_s00b318d0() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~PauseGateVec_s00b318d0() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    unsigned size() const { return mpEnd - mpBegin; }
    tPauseGate_s00b318d0& operator[](unsigned n) { return mpBegin[n]; }
    void Realloc(tPauseGate_s00b318d0* at, const unsigned* v);  // 00b534c0
    void push_back_zero()
    {
        if (mpEnd < mpCap) {
            tPauseGate_s00b318d0* p = mpEnd++;
            if (p) p->bits = 0;
        } else {
            unsigned z = 0;
            Realloc(mpEnd, &z);
        }
    }
};
struct tPauseBits { unsigned v; };
struct cGameTimeManager_s00b318d0 : cGonzagoSubsystem_s00b318d0 {
    float             mTimeFlowRates[4];
    unsigned __int64  mBaseTimeElapsed;
    unsigned __int64  mTimeAtStartOfFrame;
    float             mTimeFlowRate;
    int               mTimeFlowSetting;
    unsigned          mCachedPauseState;
    PauseMap_s00b318d0 mPauseGateIndexMap;
    PauseGateVec_s00b318d0 mPauseGates;
    cGameTimeManager_s00b318d0();
    virtual ~cGameTimeManager_s00b318d0() {}
    void   UpdateTimeAtStartOfFrame();
    void   Serialize(void* stream);
    unsigned CeilScaledTime(unsigned v);
    void   UpdatePauseState();
    int    GetPauseGateCount(unsigned id);
    void   ClearPauseGates();
    void   RegisterPauseGate(unsigned id, tPauseBits bits, const char* name);
    int    IncPauseGate(unsigned id);
    int    DecPauseGate(unsigned id);
    bool   TogglePauseGate(unsigned id);
    void   SetTimeFlowRate(float rate);
    void   RegisterDefaultPauseGates();
    void   SetTimeFlowSetting(int idx);
};
struct IOutSub_s00b318d0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
                           virtual void a5(); virtual void* GetStream(); };
struct IOutObj_s00b318d0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
                           virtual void b5(); virtual void b6(); virtual void b7(); virtual IOutSub_s00b318d0* GetSub(); };
struct cArguments_s00b318d0 {
    const char** OptionArguments_00838330(const char* name, int n);  // 00838330
};
struct cCommandBase_s00b318d0 {
    void* mpOwner;
    int   m8, mc;
    cCommandBase_s00b318d0();                             // 0083c800
    virtual void c0();
    virtual void ParseLine(cArguments_s00b318d0* args);
};
struct cSetTimeCommand_s00b318d0 : cCommandBase_s00b318d0 {
    virtual void c0();
    virtual void ParseLine(cArguments_s00b318d0* args);
};
struct CheatManager_s00b318d0 { virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4();
                                virtual void k5(); virtual void AddCommand(const char* name, cCommandBase_s00b318d0* cmd, int flag); };
struct cTimeOfDay_s00b318d0 {
    char  pad[0x24];
    float mfDayLength;
    __forceinline void SetTime(float f, float* pos) { ((::cTimeOfDay*)this)->FUN_00bc2f00(f, pos); }   // 00bc2f00
    __forceinline void SetSpeed(float f) { ((::cTimeOfDay*)this)->FUN_00bc28c0(f); }                  // 00bc28c0
};
cTimeOfDay_s00b318d0* __cdecl TimeOfDay_Instance();       // 00bc30b0
__forceinline void* SP_NounManager() { return SP::NounManager(); }   // 00b3d300
struct GameNounManager_s00b318d0 { __forceinline void* GetAvatar() { return ((SP::cGameNounManager*)this)->GetAvatar(); } };  // 00b1fdb0
} namespace SP { void* GetActivePlanet(); } namespace ns00b318d0 {
__forceinline void* GetActivePlanet() { return SP::GetActivePlanet(); }   // 01021260
struct Matrix3_s00b318d0 { float m[9]; };  // Assign @ 0x0041cb40
float g_167e8b0, g_167e8b4, g_167e8b8;
char  gDefaultViewRotation[0x24];
struct Xform_s00b318d0 {
    unsigned short flags0, flags1;
    float pos[3];
    float scale;
    Matrix3_s00b318d0 rot;
    Xform_s00b318d0()
    {
        pos[0] = g_167e8b0; pos[1] = g_167e8b4; flags0 = 0; pos[2] = g_167e8b8; flags1 = 0; scale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&rot)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)gDefaultViewRotation);
    }
};
struct Obj7c40f0_s00b318d0 { void Apply(Xform_s00b318d0* out); };  // 007c40f0
struct IRef_s00b318d0 { virtual void r0(); virtual void Release(); };
struct cTranslatorBase_s00b318d0 {
    int mBase4;
    cTranslatorBase_s00b318d0();
    ~cTranslatorBase_s00b318d0() throw();                 // 005725a0
    virtual void t0();
};
struct WStr_s00b318d0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap;
    WStr_s00b318d0(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCap(0) { RangeInit(s); }
    ~WStr_s00b318d0() { if (((unsigned)((char*)mpCap - (char*)mpBegin) & ~1u) > 2 && mpBegin) operator_delete__(mpBegin); }
    void RangeInit(const wchar_t* s);                     // 00579a90
    void append(const wchar_t* s);                        // 005c3d90
    void assign(const wchar_t* b, const wchar_t* e);      // 00423650
    unsigned size() const { return mpEnd - mpBegin; }
};
struct WStrEmpty_s00b318d0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap;
    WStrEmpty_s00b318d0() : mpBegin((wchar_t*)0x1667bac), mpEnd((wchar_t*)0x1667bac), mpCap((wchar_t*)0x1667bae) {}
    ~WStrEmpty_s00b318d0() { if (((unsigned)((char*)mpCap - (char*)mpBegin) & ~1u) > 2 && mpBegin) operator_delete__(mpBegin); }
};
bool __cdecl WStrEquals(const WStrEmpty_s00b318d0* s, const wchar_t* lit);  // 006ab760
void* __cdecl SP_StringDetokenizer();                      // 0067de50
void* __cdecl SP_PropertyManager();                        // 0067de30
bool __cdecl GetFloatProperty(void* plist, unsigned id, float* out);  // 0040cf10
bool __cdecl TryGetUIntProperty(void* plist, unsigned id, unsigned* out); // 00410370
void __cdecl SetNumberStringD(double v, wchar_t* buf, unsigned cap, int flags);  // 00881ea0
void __cdecl SetNumberStringI(__int64 v, wchar_t* buf, unsigned cap);            // 00881ae0
extern void* vtbl_01460460;                                // 0x01460460
struct cTokenTranslator_s00b318d0 : cTranslatorBase_s00b318d0 {
    IRef_s00b318d0* mpPropList;
    virtual ~cTokenTranslator_s00b318d0();
    virtual bool Lookup(const wchar_t* tok, void* outStr);
    bool Translate(const wchar_t* tok, WStr_s00b318d0* out);
    void* FUN_00b324b0(unsigned int flags);
};
// ---- items of slice s00b318d0 (cGameTimeManager / settime / token translator) end
} // namespace ns00b318d0

// ---- items of slice s00b328e0 (game-mode enter/leave) begin
struct cPlanetModel_s00b8_d190 { void FUN_00b8d2f0(); };   // 0x00b8d2f0
struct S { void FUN_00b8ff60(); };                          // 0x00b8ff60
struct W { void Run_00ba3310(); };                          // 0x00ba3310
namespace n00bb6a30 { struct StarSystem { void ActivateAllPlanets(); }; }   // 0x00bb7620
struct SimSelf_s00bb_f630 { void FUN_00bbfe80(); };         // 0x00bbfe80
struct WE;
void __fastcall FUN_00bc8040(WE** ppEvents);                // 0x00bc8040
void FUN_00ba51f0();
void FUN_00e3c760();
void DestroyVarList();                                      // 0x00bcb700
void FUN_01021960(int mode);
struct BioElemSort_010219b0;
void FUN_010219b0(int a, BioElemSort_010219b0* b);

namespace ns00b328e0 {
typedef unsigned int u32_s00b328e0;
typedef unsigned char u8_s00b328e0;
struct Obj_s00b328e0 {
    void  FUN_00b7dec0();                 // 0x00b7dec0
    void  FUN_00ac7080();                 // 0x00ac7080
    void  FUN_00ac4f50();                 // 0x00ac4f50
    void  FUN_00ac1500();                 // 0x00ac1500
    void  FUN_00acd210();                 // 0x00acd210
    void  FUN_00ad0bd0();                 // 0x00ad0bd0
    void  FUN_00ad2560(u32_s00b328e0);    // 0x00ad2560
    void  FUN_00ae7de0();                 // 0x00ae7de0
    void  FUN_00af0f30();                 // 0x00af0f30
    void  FUN_00af1020();                 // 0x00af1020
    void  FUN_00ae7df0(u32_s00b328e0);    // 0x00ae7df0
    void  FUN_00aeb680(u32_s00b328e0);    // 0x00aeb680
    void  FUN_00aeb700();                 // 0x00aeb700
    void  FUN_00b0c190(u32_s00b328e0);    // 0x00b0c190
    void  FUN_00b0c520(u32_s00b328e0);    // 0x00b0c520
    void  FUN_00b26320();                 // 0x00b26320
    void  FUN_00b26600();                 // 0x00b26600
    void  FUN_00b267c0(u32_s00b328e0);    // 0x00b267c0
    void  FUN_00b2f680(u32_s00b328e0);    // 0x00b2f680
    void  FUN_00b2f710();                 // 0x00b2f710
    void  FUN_00b33d00();                 // 0x00b33d00
    void  FUN_00b33d40(u32_s00b328e0);    // 0x00b33d40
    void  FUN_00b33dd0();                 // 0x00b33dd0
    void  FUN_00b4b7b0();                 // 0x00b4b7b0
    void  FUN_00b3d7a0();                 // 0x00b3d7a0
    void  FUN_00b79a50();                 // 0x00b79a50
    void  FUN_00b79aa0();                 // 0x00b79aa0
    void  FUN_00b7f390(u32_s00b328e0);    // 0x00b7f390
    __forceinline void FUN_00b8d2f0() { ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8d2f0(); }
    __forceinline void FUN_00b8ff60() { ((::S*)this)->FUN_00b8ff60(); }
    void  FUN_00b90480();                 // 0x00b90480
    __forceinline void FUN_00ba3310() { ((::W*)this)->Run_00ba3310(); }
    void  FUN_00ba70b0();                 // 0x00ba70b0
    void  FUN_00ba8160(u32_s00b328e0);    // 0x00ba8160
    void  FUN_00bad810();                 // 0x00bad810
    __forceinline void FUN_00bb7620() { ((::n00bb6a30::StarSystem*)this)->ActivateAllPlanets(); }
    void  FUN_00bb8b20();                 // 0x00bb8b20
    __forceinline void FUN_00bbfe80() { ((::SimSelf_s00bb_f630*)this)->FUN_00bbfe80(); }
    void  FUN_00bc20e0(u32_s00b328e0);    // 0x00bc20e0
    __forceinline void FUN_00bc8040() { ::FUN_00bc8040((::WE**)this); }
    void  FUN_00bc8200();                 // 0x00bc8200
    void  FUN_00bc83f0();                 // 0x00bc83f0
    void  FUN_00c2e4e0();                 // 0x00c2e4e0
    void  FUN_00cd56e0();                 // 0x00cd56e0
    void  FUN_00cf8fd0();                 // 0x00cf8fd0
    void  FUN_00d392f0();                 // 0x00d392f0
    __forceinline void FUN_00dd6d70() { ((::SP::cSPUIEventLog*)this)->clear_events(); }
    void  FUN_00dd8da0(u32_s00b328e0);    // 0x00dd8da0
    void  FUN_00e15a10(u32_s00b328e0);    // 0x00e15a10
    void  FUN_00e180d0();                 // 0x00e180d0
    void  FUN_00e18340();                 // 0x00e18340
    void  FUN_00fdbee0();                 // 0x00fdbee0
    void  FUN_00fdc710();                 // 0x00fdc710
    void  FUN_00fe0160();                 // 0x00fe0160
    void  FUN_00fe0570();                 // 0x00fe0570
    void  TransitionFromLoadToSolar();                 // 0x00fe19a0
    Obj_s00b328e0* FUN_00ac79d0();        // 0x00ac79d0
    void  FUN_00ac7a40(u32_s00b328e0);    // 0x00ac7a40
};
Obj_s00b328e0* FUN_00b3d260();
Obj_s00b328e0* FUN_00b3d290();
Obj_s00b328e0* FUN_00b3d360();
Obj_s00b328e0* FUN_00b3d370();
Obj_s00b328e0* FUN_00b3d3b0();
Obj_s00b328e0* FUN_00b3d3c0();
Obj_s00b328e0* FUN_00b3d400();
Obj_s00b328e0* FUN_00b3d410();
Obj_s00b328e0* FUN_00b3d490();
Obj_s00b328e0* FUN_00b3d4a0();

Obj_s00b328e0* FUN_00bc8000();
Obj_s00b328e0* FUN_00fd9c60();
Obj_s00b328e0* FUN_00d37cb0();
Obj_s00b328e0* FUN_00d38840();
Obj_s00b328e0* FUN_00cd3440();
Obj_s00b328e0* FUN_00cd40b0();
Obj_s00b328e0* FUN_00d004b0();
Obj_s00b328e0* FUN_00cf74c0();
__forceinline void FUN_00ba51f0() { ::FUN_00ba51f0(); }
__forceinline void FUN_00e3c760() { ::FUN_00e3c760(); }
void FUN_00e4bc70();
void FUN_00bcb6c0();
__forceinline void FUN_00bcb700() { ::DestroyVarList(); }
void FUN_01022580();
void FUN_01022460();
__forceinline void FUN_01021960(int mode) { ::FUN_01021960(mode); }
__forceinline void FUN_010219b0(int a, int b) { ::FUN_010219b0(a, (::BioElemSort_010219b0*)b); }
int  FUN_01021080();
struct PropList_s00b328e0 {
    bool GetDescription(u32_s00b328e0 id);               // 0x006a25a0
    void SetBoolProperty(u32_s00b328e0 id, bool value);   // 0x006a17e0
};
extern PropList_s00b328e0* gAppPropertyList_s00b328e0;   // 0x015fd918
extern Obj_s00b328e0* gLayoutMgr_s00b328e0;              // 0x015e4ef0
struct Window_s00b328e0 { u8_s00b328e0 pad00[0x28d]; u8_s00b328e0 mWindowClosed; };
struct WindowManager_s00b328e0 { virtual void* FUN_00(void); virtual char* FUN_04(void); };
struct AppMode_s00b328e0 { u8_s00b328e0 pad00[0x88]; u8_s00b328e0 mSpacePending; };
struct VObj_s00b328e0 { };
static inline void* vcall0_s328(void* p, int slot)
{
    typedef void* (VObj_s00b328e0::*PMF)();
    PMF f; *(void**)&f = ((void**)*(void***)p)[slot / 4];
    return (((VObj_s00b328e0*)p)->*f)();
}
static inline void vcall1_s328(void* p, int slot, u32_s00b328e0 a)
{
    typedef void (VObj_s00b328e0::*PMF)(u32_s00b328e0);
    PMF f; *(void**)&f = ((void**)*(void***)p)[slot / 4];
    (((VObj_s00b328e0*)p)->*f)(a);
}
static inline void vcall3_s328(void* p, int slot, u32_s00b328e0 a, u32_s00b328e0 b, u32_s00b328e0 c)
{
    typedef void (VObj_s00b328e0::*PMF)(u32_s00b328e0, u32_s00b328e0, u32_s00b328e0);
    PMF f; *(void**)&f = ((void**)*(void***)p)[slot / 4];
    (((VObj_s00b328e0*)p)->*f)(a, b, c);
}
enum {
    kMode00 = 0x1654c00, kMode01 = 0x1654c01, kMode02 = 0x1654c02,
    kMode03 = 0x1654c03, kMode04 = 0x1654c04, kMode05 = 0x1654c05,
    kMode10 = 0x1654c10, kNoMode = 0xdbdba1
};
void FUN_00b328e0(int mode);
void FUN_00b32970(u32_s00b328e0 fromMode, int mode);
void FUN_00b32a10(u32_s00b328e0 prevMode, u32_s00b328e0 nextMode);
void FUN_00b32aa0();
void FUN_00b32b20();
void FUN_00b32c60(int mode);
void FUN_00b32ce0();
void FUN_00b32dd0(u32_s00b328e0 mode);
void FUN_00b32e80(int mode);
void FUN_00b32f60(int mode);
void FUN_00b33030(int mode);
void FUN_00b330e0(u32_s00b328e0 mode);
void FUN_00b33130(int mode);
void FUN_00b33350(int mode);
void FUN_00b334e0();
void FUN_00b33540();
} // namespace ns00b328e0
// ---- items of slice s00b328e0 (game-mode enter/leave) end

// @ 0x00b30010  ISimulatorSerializable::Write
char S_s00b2f870::FUN_00b30010(void* stream) {
  CursorStreamHolder_s00b2f870* __restrict holder = static_cast<CursorObjectDatabaseStream_s00b2f870*>(stream)->GetStreamHolder();
  unsigned int tag = 0x14a4edc;
  void* out = holder->GetStream();
  FUN_0093aa70(out, &tag, 1, 0);
  char baseOk = FUN_00b18590(stream);
  char spatialOk = ((S_s00b2f870*)((char*)this + 0x34))->FUN_00c88a90(stream);
  bool ok = !(spatialOk == 0 || baseOk == 0);
  SP::cVarListSerializer serializer(this, &gGameTerrainCursorSerializer, SP::cVarListSerializer::kSignature);
  char serialized = serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
  if (serialized != 0 && ok) return 1;
  return 0;
}

// @ 0x00b300c0  ISimulatorSerializable::Read
char S_s00b2f870::FUN_00b300c0(void* stream) {
  CursorStreamHolder_s00b2f870* holder = static_cast<CursorObjectDatabaseStream_s00b2f870*>(stream)->GetStreamHolder();
  int tag;
  void* in = holder->GetStream();
  EA::IO::ReadInt32((EA::IO::IStream*)in, (int*)(&tag), 1, 0);
  char ok = FUN_00b18600(stream);
  char spatialOk = ((S_s00b2f870*)((char*)this + 0x34))->FUN_00c88b00(stream);
  if (spatialOk == 0 || ok == 0) ok = 0; else ok = 1;
  SP::cVarListSerializer serializer(this, &gGameTerrainCursorSerializer, SP::cVarListSerializer::kSignature);
  char serialized = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream));
  if (serialized == 0 || ok == 0) ok = 0; else ok = 1;
  gCurrentGameTerrainCursor.Assign(reinterpret_cast<CursorRefObject_s00b2f870*>(this));
  return ok;
}

// @ 0x00b301c0
char __stdcall FUN_00b301c0(int param_1, void* param_2) {
  if (param_1 == 0x1a0219e && *(int*)((char*)param_2 + 8) == 0) {
    void* nm = FUN_00b3d300((void*)0x18c40bc);
    ((S_s00b2f870*)nm)->FUN_00b22650();
    int* p = DAT_0167e7a4;
    if (p != 0) {
      DAT_0167e7a4 = 0;
      ((TCV0)(VTO(p))[0x04 / 4])(p);
    }
  }
  return 0;
}
namespace SP { class cPlanetModel; }
namespace SP { SP::cPlanetModel * PlanetModel(); }

extern "C" unsigned char g_0145ff18[];
extern "C" unsigned char g_0145ffdc[];
extern "C" unsigned char g_0145fff0[];
struct C_00b18660_s00b30240 { void FUN_00b18660(); };
struct C_00c89630_s00b30240 { void FUN_00c89630(); };
struct il2c_m1_00b30240 {
    __forceinline float f_s00b30240(int t1003) {
        float t1013;
        ((C_00c89630_s00b30240*)((int)this))->FUN_00c89630();
        t1013 = (float)((float)0);
        *(int*)((char*)(t1003)) = (int)((int)g_0145fff0);
        *(int*)((char*)(t1003) + 4) = (int)((int)g_0145ffdc);
        *(int*)((char*)((int)this)) = (int)((int)g_0145ff18);
        return t1013;
    }
};
// @ 0x00b30240  Simulator::cGameTerrainCursor::cGameTerrainCursor
void* S_s00b2f870::FUN_00b30240() {
    int t1003 = (int)this;
    ((C_00b18660_s00b30240*)this)->FUN_00b18660();
    float t1013 = ((il2c_m1_00b30240*)((int)(t1003 + 52)))->f_s00b30240(t1003);
    *(float*)((char*)t1003 + 264) = (float)t1013;
    *(float*)((char*)t1003 + 268) = (float)t1013;
    *(float*)((char*)t1003 + 272) = (float)t1013;
    *(float*)((char*)t1003 + 276) = (float)t1013;
    *(float*)((char*)t1003 + 280) = (float)t1013;
    *(float*)((char*)t1003 + 284) = (float)t1013;
    *(float*)((char*)t1003 + 288) = (float)t1013;
    *(float*)((char*)t1003 + 292) = (float)t1013;
    *(float*)((char*)t1003 + 296) = (float)t1013;
    *(float*)((char*)t1003 + 300) = (float)t1013;
    *(float*)((char*)t1003 + 304) = (float)t1013;
    *(float*)((char*)t1003 + 308) = (float)t1013;
    *(float*)((char*)t1003 + 312) = (float)t1013;
    char* op1 = (char*)t1003 + 316;
    *(float*)op1 = (float)t1013;
    *(float*)(op1 + 4) = (float)t1013;
    float t1014 = (float)(1.0f);
    *(float*)(op1 + 8) = (float)t1014;
    unsigned char t1016 = 1;
    *(int*)((char*)t1003 + 340) = 0;
    *(unsigned char*)((char*)t1003 + 344) = (unsigned char)(0);
    *(unsigned char*)((char*)t1003 + 345) = (unsigned char)(0);
    *(int*)((char*)t1003 + 348) = 0;
    *(unsigned char*)((char*)t1003 + 352) = (unsigned char)(0);
    *(int*)((char*)t1003 + 356) = 0;
    *(float*)((char*)t1003 + 328) = (float)t1014;
    *(float*)((char*)t1003 + 332) = (float)t1014;
    *(unsigned char*)((char*)t1003 + 336) = (unsigned char)t1016;
    *(unsigned char*)((char*)t1003 + 346) = (unsigned char)t1016;
    char* op2 = (char*)t1003 + 360;
    *(int*)op2 = 0;
    return (void*)t1003;
}

// @ 0x00b30360  ResetAnchors
void S_s00b2f870::FUN_00b30360() {
  if (*(char*)((char*)this + 0x150) != 0)
    ((TCV2)(VTO(this))[0x7c / 4])(this, 1, 0);
  Vector3_s00b2f870 zero = { 0.0f, 0.0f, 0.0f };
  *(Vector3_s00b2f870*)((char*)this + 0x12c) = zero;
  *(Vector3_s00b2f870*)((char*)this + 0x120) = zero;
  *(Vector3_s00b2f870*)((char*)this + 0x114) = zero;
  *(char*)((char*)this + 0x160) = 0;
}

struct il2c_vc0_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc2_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vc4_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int);
};
struct il2c_gm5_s00b303e0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm5_s00b303e0::*il2c_gp5_s00b303e0)(unsigned int, unsigned int);
struct il2c_vc6_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
};
struct il2c_vc7_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50();
};
struct il2c_vc8_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9_s00b303e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
};
extern "C" unsigned char g_0167e89c[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00b3d240(...);
// @ 0x00b303e0  UpdateSelectedObjects
void S_s00b2f870::FUN_00b303e0() {
    float v_f12[3];
    int t1002 = (int)this;
    unsigned char v_l21 = 0;
    if (*(int*)((char*)t1002 + 356) != 0) {
        float t1005 = *(float*)((char*)t1002 + 328) + 0.2f;
        float v_l20 = t1005 * t1005;
        int t1010 = (int)((il2c_vc0_s00b303e0*)((t1002 + 52)))->s11();
        for (int v_i12 = 0; v_i12 < 3; v_i12++) {
            v_f12[v_i12] = ((const float*)((char*)t1010 + 0))[v_i12];
        }
        int t1016 = *(int*)((char*)t1002 + 356);
        int t1017 = *(int*)t1016;
        if (t1017 != *(int*)((char*)t1016 + 4)) {
            do {
                if ((unsigned char)((int)((il2c_vc1_s00b303e0*)(((int)(*(int*)t1017))))->s20()) == (unsigned char)0) {
                    int t1029 = (int)((il2c_vc2_s00b303e0*)(((int)(*(int*)t1017))))->s11();
                    float t1037 = *(float*)t1029 - v_f12[0];
                    float t1035 = *(float*)((char*)t1029 + 4) - v_f12[1];
                    float t1033 = *(float*)((char*)t1029 + 8) - v_f12[2];
                    if (v_l20 > t1033 * t1033 + t1035 * t1035 + t1037 * t1037) {
                        ((il2c_vc3_s00b303e0*)(((int)(*(int*)t1017))))->s21(1);
                        int t1053 = *(int*)t1017;
                        v_l21 = 1;
                        int t1057 = ((int)FUN_00b3d240());
                        int t1062 = ((int)(*(int*)t1057)) + 96;
                        int t1063 = (int)((il2c_vc4_s00b303e0*)t1053)->s11((int)g_0167e89c);
                        (((il2c_gm5_s00b303e0*)t1057)->*(*(il2c_gp5_s00b303e0*)&(*(int*)t1062)))((unsigned int)((-1875630145)), t1063);
                        t1002 = t1002;
                    }
                }
                t1017 = t1017 + 4;
            } while (t1017 != *(int*)((char*)(((int)(*(int*)((char*)t1002 + 356)))) + 4));
            if (v_l21 != 0) {
                ((il2c_vc6_s00b303e0*)t1002)->s29();
                ((il2c_vc7_s00b303e0*)t1002)->s50();
                ((il2c_vc8_s00b303e0*)FUN_0067dcc0())->s5(86971716, 0, 0);
            }
        }
    }
    ((il2c_vc9_s00b303e0*)t1002)->s28();
}

struct ObjectList_s00b307e0 {                    // eastl::vector
  void** mpBegin;
  void** mpEnd;
  void** begin() { return mpBegin; }
  void** end() { return mpEnd; }
};
template <class I, class T>
__forceinline I FindT(I first, I last, const T& value) {
  while (first != last && !(*first == value))
    ++first;
  return first;
}
struct ViewManager_s00b307e0 {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual void Slot7();
  virtual void Slot8();
  virtual void Slot9();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void SetEffectPosition(unsigned id, const cSPVector3& position, const void* direction);
};
// @ 0x00b30550  funcC8h_
typedef void (__thiscall *CursorRayFn_b30550)(void*, cSPVector3*, int, cSPVector3);
void S_s00b2f870::FUN_00b30550() {
  void* obj = SP::GameViewManager();
  cSPVector3 pos;
  ((CursorRayFn_b30550)(VTO(obj))[0x38 / 4])(obj, &pos, 0, *(const cSPVector3*)&V_0167e774);
  float d2 = pos.y * pos.y;
  d2 += pos.z * pos.z;
  d2 += pos.x * pos.x;
  if (d2 > 0.0f) {
    float count = (float)((TCI0)(VTO(this))[0x70 / 4])(this);
    float dx = pos.x - F_0167e7b4;
    float dy = pos.y - F_0167e7b8;
    float dz = pos.z - F_0167e7bc;
    gCursorAnchor = *(Vector3_s00b2f870*)&pos;
    F_0167e770 += sqrtf(dx * dx + dy * dy + dz * dz);
    float seconds = (float)((SP::cSPTimer*)&gCursorTimer)->GetElapsedTime() * 0.001f;
    int cx, cy;
    GetCursorPosition(&cx, &cy);
    cx -= I_0167e76c;
    cy -= I_0167e768;
    float distSq = (float)(cx * cx) + (float)(cy * cy);
    g_VarMap->SetVar("num_selected_creatures", count);
    g_VarMap->SetVar("total_cursor_travel_distance", F_0167e770);
    g_VarMap->SetVar("total_selection_time", seconds);
    g_VarMap->SetVar("cursor_distance_from_start", sqrtf(distSq));
    ((cArithmeticaProgram*)g_VarMap)->LookupRun((void*)"tune_selection_cursor");
    void* cam = SP::ActiveGameCamera();
    if (cam != 0) {
      float a0, a1, a2;
      ((S_s00b2f870*)cam)->FUN_00b0f240(&a0, &a1, &a2);
      g_VarMap->SetVar("camera_zoom_distance", a2);
      float radius = g_VarMap->GetVar("cursor_radius");
      if (radius < 1.0f)
        radius = 1.0f;
      float alpha = g_VarMap->GetVar("alpha");
      ((TF1)(VTO(this))[0xac / 4])(this, radius);
      ((TF1)(VTO(this))[0xb0 / 4])(this, alpha);
    }
  }
}

// @ 0x00b307e0  func80h_
void S_s00b2f870::FUN_00b307e0(void* param_2, char param_3) {
  ObjectList_s00b307e0& objects = *(ObjectList_s00b307e0*)param_2;
  bool touched = false;
  struct SelectionRange { void** it; void** end; } range = { objects.begin(), objects.end() };
  for (; range.it != range.end; ++range.it) {
    SP::cSpatialObject* object = (SP::cSpatialObject*)*range.it;
    ObjectList_s00b307e0* known = *(ObjectList_s00b307e0**)((char*)this + 0x164);
    if (FindT(known->begin(), known->end(), *range.it) != known->end()) {
      if (param_3) {
        touched = true;
        object->SetIsSelected(!object->GetIsSelected());
      } else {
        touched = touched || !object->GetIsSelected();
        object->SetIsSelected(true);
      }
      ((ViewManager_s00b307e0*)SP::GameViewManager())->SetEffectPosition(0x903427bf, object->GetPosition(), gCursorHoverMessage);
    }
  }
  ((TCV0)(VTO(this))[0x74 / 4])(this);
  if (touched)
    SP::MessageServer()->MessageSend(0x52f1544, 0, 0);
}

struct CursorTransform_s00b308f0 : cSPTransform_s00b3_ef30 {      // the transform the cursor starts with
    CursorTransform_s00b308f0()
    {
        mFlags = 0;
        mModCount = 0;
        mPos.x = gCursorTravel.mDir.x;
        mPos.y = gCursorTravel.mDir.y;
        mPos.z = gCursorTravel.mDir.z;
        mScale = DAT_01485720;
        ((rw::math::fpu::Matrix33Template<float, 0>&)mRot).Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)gCursorBasis);
    }
    void ToMatrix(float* m) { ((BasisS_s00b308f0*)this)->Build(m); }
};
struct Matrix4_s00b308f0 { rw::math::fpu::Vector4Template<float, 0> xAxis, yAxis, zAxis, wAxis; };
struct Bounds_s00b308f0 { cSPVector3 mMin, mMax; };
static inline cSPVector3 Add_00b308f0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Sub_00b308f0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 Mul_00b308f0(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
template <class T> static inline const T& Max_00b308f0(const T& a, const T& b) { return a < b ? b : a; }

// @ 0x00b308f0  IsCursorPointInRect
bool __cdecl FUN_00b308f0(void* obj, float f2, float f3, float f4, float f5)
{
    if (!((SP::cDirectPropertyList*)_sAppProperties_s00b308f0)->BoolProp(0x424be05u)) {
        float x, y;
        FUN_00b7c8e0(obj, &x, &y);
        return x >= f2 && x <= f4 && y >= f3 && y <= f5;
    }
    float area[4];
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area);
    bool found = false;
    const float scale = Max_00b308f0(0.1f, _sAppProperties_s00b308f0->GetFloatProperty(0x424be14u));
    Bounds_s00b308f0 box = *(const Bounds_s00b308f0*)((VT68_s00b308f0*)obj)->f68();
    const cSPVector3 center = Mul_00b308f0(Add_00b308f0(box.mMin, box.mMax), 0.5f);
    const cSPVector3 lo = Add_00b308f0(Mul_00b308f0(Sub_00b308f0(box.mMin, center), scale), center);
    const cSPVector3 hi = Add_00b308f0(Mul_00b308f0(Sub_00b308f0(box.mMax, center), scale), center);
    cSPVector3 corner[8];
    corner[0].x = lo.x; corner[0].y = lo.y; corner[0].z = lo.z;
    corner[1].x = hi.x; corner[1].y = lo.y; corner[1].z = lo.z;
    corner[2].x = lo.x; corner[2].y = hi.y; corner[2].z = lo.z;
    corner[3].x = hi.x; corner[3].y = hi.y; corner[3].z = lo.z;
    corner[4].x = lo.x; corner[4].y = lo.y; corner[4].z = hi.z;
    corner[5].x = hi.x; corner[5].y = lo.y; corner[5].z = hi.z;
    corner[6].x = lo.x; corner[6].y = hi.y; corner[6].z = hi.z;
    corner[7].x = hi.x; corner[7].y = hi.y; corner[7].z = hi.z;
    CursorTransform_s00b308f0 transform;
    ((SpatialObjS_s00b308f0*)obj)->LocalToWorldTransform((Transform*)&transform);
    Matrix4_s00b308f0 m;
    transform.ToMatrix(&m.xAxis.x);
    ViewerS_s00b308f0* viewer = ((VT58_s00b308f0*)SP::App())->f58();
    for (int i = 0; i < 8; ++i) {
        cSPVector3 r;
        r.x = corner[i].x * m.xAxis.x + corner[i].y * m.yAxis.x + corner[i].z * m.zAxis.x + m.wAxis.x;
        r.y = corner[i].x * m.xAxis.y + corner[i].y * m.yAxis.y + corner[i].z * m.zAxis.y + m.wAxis.y;
        r.z = corner[i].x * m.xAxis.z + corner[i].y * m.yAxis.z + corner[i].z * m.zAxis.z + m.wAxis.z;
        corner[i].z = r.z;
        corner[i].x = r.x;
        corner[i].y = r.y;
        cSPVector3 screen;
        viewer->FUN_007c4180(&screen, &corner[i]);
        const float sx = (screen.x + 1.0f) * area[2] * 0.5f;
        const float sy = (1.0f - screen.y) * area[3] * 0.5f;
        if (sx >= f2 && sx <= f4 && sy >= f3 && sy <= f5) {
            found = true;
            break;
        }
    }
    return found;
}

// @ 0x00b30f10  cGameTerrainCursor::func60h_
void cGameTerrainCursor_s00b308f0::func60h_(int coll, void* obj)
{
    PtrVec_s00b308f0* v = mpSelectableObjectVector;
    if (v == 0) return;
    int n = (int)((char*)v->mpEnd - (char*)v->mpBegin) >> 2;
    ((Coll_s00b308f0*)coll)->Resize(n);
    void** it  = (void**)mpSelectableObjectVector->mpBegin;
    void** end = (void**)mpSelectableObjectVector->mpEnd;
    PtrVec_s00b308f0* out = (PtrVec_s00b308f0*)coll;
    for (; it != end; ++it) {
        if (((VT50_s00b308f0*)*it)->f50()) {
            if (((VTB8_s00b308f0*)*it)->fB8(obj)) {
                if (out->mpEnd < out->mpCapacity) {
                    void** slot = (void**)out->mpEnd;
                    out->mpEnd = (char*)slot + 4;
                    if (slot) {
                        *slot = *it;
                        if (*slot) ((VTBC_s00b308f0*)*slot)->fBC();
                    }
                } else {
                    ((Coll_s00b308f0*)coll)->PushBack(out->mpEnd, it);
                }
            }
        }
    }
}

// @ 0x00b30fb0  cGameTerrainCursor::func5Ch_
void cGameTerrainCursor_s00b308f0::func5Ch_(int coll)
{
    PtrVec_s00b308f0* v = mpSelectableObjectVector;
    if (v == 0) return;
    int n = (int)((char*)v->mpEnd - (char*)v->mpBegin) >> 2;
    ((Coll_s00b308f0*)coll)->Resize(n);
    void** it  = (void**)mpSelectableObjectVector->mpBegin;
    void** end = (void**)mpSelectableObjectVector->mpEnd;
    PtrVec_s00b308f0* out = (PtrVec_s00b308f0*)coll;
    for (; it != end; ++it) {
        if (((VT50_s00b308f0*)*it)->f50()) {
            if (out->mpEnd < out->mpCapacity) {
                void** slot = (void**)out->mpEnd;
                out->mpEnd = (char*)slot + 4;
                if (slot) {
                    *slot = *it;
                    if (*slot) ((VTBC_s00b308f0*)*slot)->fBC();
                }
            } else {
                ((Coll_s00b308f0*)coll)->PushBack(out->mpEnd, it);
            }
        }
    }
}

struct ObjVec_s00ad_92d0 { void Destroy(); };                       // 0x00ad92d0
struct S_s00bf_c5e0 { void SetIsHighlighting(bool highlight); };        // 0x00bfc5e0
namespace s00b31030 {
template <typename T> __forceinline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }
template <typename T> __forceinline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }
struct Vector {
    float x, y, z;
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector(const Vector& v) : x(v.x), y(v.y), z(v.z) {}
    Vector operator-(const Vector& v) const { return Vector(x - v.x, y - v.y, z - v.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct Selectable {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); 
    virtual const Vector& GetPosition();                          // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); 
    virtual void* Cast(uint32_t type);                            // +0xb8
};
struct SelectableVector {
    Selectable** mpBegin;
    Selectable** mpEnd;
    Selectable** mpCapacity;
    uint32_t     mAllocator[2];
    SelectableVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SelectableVector() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
    void push_back(Selectable* const& object) { ((cPtrVec*)this)->PushBack((void**)&object); }
};
struct CursorManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); 
    virtual void GetPosition(int* x, int* y);                     // +0x34
};
struct Application {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); 
    virtual SP::cViewer* MainViewer();                            // +0x58
};
struct ViewManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); 
    virtual void SetEffectPosition(uint32_t id, const Vector& position, const void* key);   // +0x60
};
struct AudioSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); 
    virtual unsigned GetHandle();                                 // +0x20
};
struct Cursor {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); 
    virtual void ClearSelection();                                // +0x64
    virtual void v68(); virtual void v6c();
    virtual int  GetSelectedCount();                              // +0x70
    virtual void OnSelectionChanged();                            // +0x74
    virtual void v78(); virtual void v7c();
    virtual void Select(SelectableVector& objects, bool toggle);  // +0x80
    virtual void v84();
    virtual const Vector& GetAnchor();                            // +0x88
};
}

static __forceinline bool IsInRectangle(void* object, float left, float top, float right, float bottom) { return FUN_00b308f0(object, left, top, right, bottom); }
// Finds the objects inside the rectangle between the anchor and the mouse: highlights them, or selects them.
// @ 0x00b31030
int cGameTerrainCursor_s00b308f0::func7Ch_(bool select, bool highlight)
{
    using namespace s00b31030;
    if (mpSelectableObjectVector && mAnchorValid) {
        bool found = false;
        const Vector anchor = ((Cursor*)this)->GetAnchor();
        int x, y;
        ((CursorManager*)FUN_0067cab0())->GetPosition(&x, &y);
        Vector camera;
        ((Application*)SP::App())->MainViewer()->GetCameraLocationInfo((cSPVector3*)&camera, 0, 0, 0);
        const float left = Smaller(anchor.x, (float)x);
        const float right = Larger(anchor.x, (float)x);
        const float top = Smaller(anchor.y, (float)y);
        const float bottom = Larger(anchor.y, (float)y);

        SelectableVector selected;
        SelectableVector& objects = *(SelectableVector*)mpSelectableObjectVector;
        for (Selectable **it = objects.mpBegin, **end = objects.mpEnd; it != end; ++it) {
            bool inside = false;
            if ((camera - (*it)->GetPosition()).LengthSquared() < 700000.0f && IsInRectangle(*it, left, top, right, bottom)) {
                if (select) {
                    selected.push_back(*it);
                    found = true;
                    Selectable* const object = *it;
                    ((ViewManager*)SP::GameViewManager())->SetEffectPosition(0x903427bf, object->GetPosition(), gCursorHoverMessage);
                } else if (highlight) {
                    inside = true;
                }
            }
            if (*it) {
                void* const combatant = (*it)->Cast(0x13f94d4);
                if (combatant) {
                    if (inside && !((SP::cCombatant*)combatant)->GetIsHighlighting()) {
                        AudioSystem* const audio = (AudioSystem*)EA::Audio::GetSystemAT();
                        RecordEvent2(0x6a153fbf, audio ? audio->GetHandle() : 0);
                    }
                    ((S_s00bf_c5e0*)combatant)->SetIsHighlighting(inside);
                }
            }
        }
        if (found) {
            if (mSelectionMode == 0)
                ((Cursor*)this)->ClearSelection();
            ((Cursor*)this)->Select(selected, mSelectionMode == 2);
            ((Cursor*)this)->OnSelectionChanged();
        }
        return ((Cursor*)this)->GetSelectedCount();
    }
    return 0;
}

// @ 0x00b31330  cGameTerrainCursor::Assign
cGameTerrainCursor_s00b308f0* cGameTerrainCursor_s00b308f0::Assign(cGameTerrainCursor_s00b308f0* src)
{
    *(int*)((char*)this + 8)  = *(int*)((char*)src + 8);
    *(int*)((char*)this + 0xc) = *(int*)((char*)src + 0xc);
    *(int*)((char*)this + 0x10) = *(int*)((char*)src + 0x10);
    *(int*)((char*)this + 0x14) = *(int*)((char*)src + 0x14);
    ((ENameVec*)((char*)this + 0x18))->assign(*(const ENameVec*)((char*)src + 0x18));
    *(FloatVec*)((char*)this + 0x2c) = *(const FloatVec*)((char*)src + 0x2c);
    ((VA3_s00b308f0*)((char*)this + 0x40))->go((char*)src + 0x40);
    *(int*)((char*)this + 0x54) = *(int*)((char*)src + 0x54);
    PtrVec_s00b308f0* s = (PtrVec_s00b308f0*)((char*)src + 0x58);
    PtrVec_s00b308f0* d = (PtrVec_s00b308f0*)((char*)this + 0x58);
    *(FloatVec*)d = *(const FloatVec*)s;
    *(FloatVec*)((char*)d + 0x14) = *(const FloatVec*)((char*)s + 0x14);
    ((PairVec*)((char*)this + 0x80))->assign(*(const PairVec*)((char*)src + 0x80));
    return this;
}

extern "C" char g_13ebcdc[];   // 0x013ebcdc  EA::ResourceMan::cResourceBase vtable
extern "C" char g_14782b4[];   // 0x014782b4  cArithmeticaProgram vtable
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct cProgramHead_s00b308f0 {
    void* mpVtable;                                     // +0x00
    long  mnRefCount;                                   // +0x04
    int   mKey[3];                                      // +0x08
    int   mpOwner;                                      // +0x14
    cProgramHead_s00b308f0() : mpVtable(g_13ebcdc) { _InterlockedExchange(&mnRefCount, 0); mKey[0] = 0; mKey[1] = 0; mKey[2] = 0; mpOwner = 0; }
};
struct ArithProgramDestroy_s00b308f0 { void Destroy(); };   // 0x007f1d90
struct cProgramVector_s00b308f0 {
    int* mpBegin; int* mpEnd; int* mpCapacity; int mAllocator[2];
    cProgramVector_s00b308f0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cProgramResource_s00b308f0 : cProgramHead_s00b308f0 {
    cProgramResource_s00b308f0() { mpVtable = g_14782b4; }
};
// An empty arithmetica program, 0x94 bytes.
struct cEmptyProgram_s00b308f0 : cProgramResource_s00b308f0 {
    cProgramVector_s00b308f0 m18, m2c, m40;             // +0x18
    int                      m54;                       // +0x54
    cProgramVector_s00b308f0 m58, m6c, m80;             // +0x58
    ~cEmptyProgram_s00b308f0() { ((ArithProgramDestroy_s00b308f0*)this)->Destroy(); }
};
struct VT60Three_s00b308f0 { G23 virtual void f60(unsigned id, void* position, void* direction); };
struct VT2CPlain_s00b308f0 { G10 virtual void* f2C(); };
static __forceinline unsigned CountOf(const PtrVec_s00b308f0* objects) { return (unsigned)((void**)objects->mpEnd - (void**)objects->mpBegin); }

// @ 0x00b313b0  cGameTerrainCursor::funcA0h_
// A click on an object, or on none: select or deselect it, tell the message server, and start a new selection from here.
void cGameTerrainCursor_s00b308f0::funcA0h_(bool b, void* obj)
{
    if (b) ((VT64_s00b308f0*)this)->f64();
    if (!mRectangleSelect) {
        ((VTB8V_s00b308f0*)this)->fB8V(true);
        if (obj) {
            if (!((VT50_s00b308f0*)obj)->f50()) {
                if (mpSelectableObjectVector) {
                    for (unsigned i = 0; i < CountOf(mpSelectableObjectVector); ++i) {
                        if (obj == ((void**)mpSelectableObjectVector->mpBegin)[i]) {
                            ((VT54_s00b308f0*)obj)->f54(true);
                            ((VT60Three_s00b308f0*)SP::GameViewManager())->f60(0x903427bfu, ((VT2CPlain_s00b308f0*)obj)->f2C(), gCursorHoverMessage);
                            break;
                        }
                    }
                }
            } else {
                ((VT54_s00b308f0*)obj)->f54(false);
            }
            ((VT74_s00b308f0*)this)->f74();
            ((VT14_s00b308f0*)SP::MessageServer())->f14(0x052f1544, 0, 0);
        }
    } else {
        int wx, wy;
        ((VT34_s00b308f0*)FUN_0067cab0())->f34(&wx, &wy);
        Vector3_s00b2f870 a;
        a.x = (float)wx;
        a.y = (float)wy;
        a.z = 0.0f;
        ((VT84_s00b308f0*)this)->f84(&a);
        if (obj) {
            if (!((VT50_s00b308f0*)obj)->f50() || mSelectionMode == 2) {
                if (mpSelectableObjectVector) {
                    for (unsigned i = 0; i < CountOf(mpSelectableObjectVector); ++i) {
                        if (obj == ((void**)mpSelectableObjectVector->mpBegin)[i]) {
                            ((VT54_s00b308f0*)obj)->f54(!((VT50_s00b308f0*)obj)->f50());
                            ((VT60Three_s00b308f0*)SP::GameViewManager())->f60(0x903427bfu, ((VT2CPlain_s00b308f0*)obj)->f2C(), gCursorHoverMessage);
                            break;
                        }
                    }
                }
            }
            ((VT74_s00b308f0*)this)->f74();
            ((VT14_s00b308f0*)SP::MessageServer())->f14(0x052f1544, 0, 0);
        }
    }
    gCursorTravel.mTravel = 0.0f;
    GetCursorPosition((int*)&gCursorTravel.mCursorX, (int*)&gCursorTravel.mCursorY);
    gCursorAnchor = mPosition;
    ((cGameTerrainCursor_s00b308f0*)&g_0167e7e0)->Assign((cGameTerrainCursor_s00b308f0*)&cEmptyProgram_s00b308f0());
    FUN_007f2240(0x46fe7995, 0, &g_0167e7e0);
    ((VTC8_s00b308f0*)this)->fC8();
    ((SP::cSPTimer*)&gCursorTimer)->Restart();
}

// @ 0x00b316d0  SetFour
void cGameTerrainCursor_s00b308f0::SetFour(float a, float b, float c, float d)
{
    *(float*)((char*)this + 0x1c) = a;
    *(float*)((char*)this + 0x20) = b;
    *(float*)((char*)this + 0x24) = c;
    *(float*)((char*)this + 0x28) = d;
}

// @ 0x00b31780  loop of ReadInt32 over a 9-element int array
int* __cdecl FUN_00b31780(void* reader, int* dst)
{
    void* s0 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s0, (int*)(dst + 0), 1, 0);
    void* s1 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s1, (int*)(dst + 1), 1, 0);
    void* s2 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s2, (int*)(dst + 2), 1, 0);
    void* s3 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s3, (int*)(dst + 3), 1, 0);
    void* s4 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s4, (int*)(dst + 4), 1, 0);
    void* s5 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s5, (int*)(dst + 5), 1, 0);
    void* s6 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s6, (int*)(dst + 6), 1, 0);
    void* s7 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s7, (int*)(dst + 7), 1, 0);
    void* s8 = ((VT18_s00b308f0*)((VT20_s00b308f0*)reader)->f20())->f18();
    EA::IO::ReadInt32((EA::IO::IStream*)s8, (int*)(dst + 8), 1, 0);
    return (int*)reader;
}

namespace ns00b318d0 {
// @ 0x00b318d0  WriteNineUint32 (lifted from retail)
extern "C" int __cdecl FUN_00b318d0(int a4, int a8)
{
    int x4;
    int t1001;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1014;
    int t1017;
    int t1023;
    int t1024;
    int t1027;
    int t1029;
    int t1031;
    int t1034;
    int t1040;
    int t1041;
    int t1044;
    int t1046;
    int t1048;
    int t1051;
    int t1057;
    int t1058;
    int t1061;
    int t1063;
    int t1065;
    int t1068;
    int t1074;
    int t1075;
    int t1078;
    int t1080;
    int t1082;
    int t1085;
    int t1091;
    int t1092;
    int t1095;
    int t1097;
    int t1099;
    int t1102;
    int t1108;
    int t1109;
    int t1112;
    int t1114;
    int t1116;
    int t1119;
    int t1125;
    int t1126;
    int t1129;
    int t1131;
    int t1133;
    int t1136;
    int t1142;
    int t1143;
    int t1146;
    int t1148;
    int t1150;
    int t1153;
    int t1158;
    t1001 = (int)((int)(a4));
    t1005 = (int)(t1001);
    t1006 = (int)((il2c_vc0*)(t1005))->s8();
    t1009 = (int)((int)(a8));
    t1010 = (int)(*(int*)((char*)(t1009)));
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1006);
    *(int*)&(x4) = (int)(t1010);
    t1012 = (int)(t1006);
    t1014 = (int)rq1->s6();
    t1017 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1014), (unsigned int)(t1017), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(t1001);
    t1024 = (int)((il2c_vc2*)(t1023))->s8();
    t1027 = (int)(*(int*)((char*)(t1009) + 4));
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1024);
    *(int*)&(x4) = (int)(t1027);
    t1029 = (int)(t1024);
    t1031 = (int)rq2->s6();
    t1034 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1031), (unsigned int)(t1034), (unsigned int)((int)1), (unsigned int)((int)0));
    t1040 = (int)(t1001);
    t1041 = (int)((il2c_vc4*)(t1040))->s8();
    t1044 = (int)(*(int*)((char*)(t1009) + 8));
    il2c_vc5* __restrict rq3 = (il2c_vc5*)(t1041);
    *(int*)&(x4) = (int)(t1044);
    t1046 = (int)(t1041);
    t1048 = (int)rq3->s6();
    t1051 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1048), (unsigned int)(t1051), (unsigned int)((int)1), (unsigned int)((int)0));
    t1057 = (int)(t1001);
    t1058 = (int)((il2c_vc6*)(t1057))->s8();
    t1061 = (int)(*(int*)((char*)(t1009) + 12));
    il2c_vc7* __restrict rq4 = (il2c_vc7*)(t1058);
    *(int*)&(x4) = (int)(t1061);
    t1063 = (int)(t1058);
    t1065 = (int)rq4->s6();
    t1068 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1065), (unsigned int)(t1068), (unsigned int)((int)1), (unsigned int)((int)0));
    t1074 = (int)(t1001);
    t1075 = (int)((il2c_vc8*)(t1074))->s8();
    t1078 = (int)(*(int*)((char*)(t1009) + 16));
    il2c_vc9* __restrict rq5 = (il2c_vc9*)(t1075);
    *(int*)&(x4) = (int)(t1078);
    t1080 = (int)(t1075);
    t1082 = (int)rq5->s6();
    t1085 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1082), (unsigned int)(t1085), (unsigned int)((int)1), (unsigned int)((int)0));
    t1091 = (int)(t1001);
    t1092 = (int)((il2c_vc10*)(t1091))->s8();
    t1095 = (int)(*(int*)((char*)(t1009) + 20));
    il2c_vc11* __restrict rq6 = (il2c_vc11*)(t1092);
    *(int*)&(x4) = (int)(t1095);
    t1097 = (int)(t1092);
    t1099 = (int)rq6->s6();
    t1102 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1099), (unsigned int)(t1102), (unsigned int)((int)1), (unsigned int)((int)0));
    t1108 = (int)(t1001);
    t1109 = (int)((il2c_vc12*)(t1108))->s8();
    t1112 = (int)(*(int*)((char*)(t1009) + 24));
    il2c_vc13* __restrict rq7 = (il2c_vc13*)(t1109);
    *(int*)&(x4) = (int)(t1112);
    t1114 = (int)(t1109);
    t1116 = (int)rq7->s6();
    t1119 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1116), (unsigned int)(t1119), (unsigned int)((int)1), (unsigned int)((int)0));
    t1125 = (int)(t1001);
    t1126 = (int)((il2c_vc14*)(t1125))->s8();
    t1129 = (int)(*(int*)((char*)(t1009) + 28));
    il2c_vc15* __restrict rq8 = (il2c_vc15*)(t1126);
    *(int*)&(x4) = (int)(t1129);
    t1131 = (int)(t1126);
    t1133 = (int)rq8->s6();
    t1136 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1133), (unsigned int)(t1136), (unsigned int)((int)1), (unsigned int)((int)0));
    t1142 = (int)(t1001);
    t1143 = (int)((il2c_vc16*)(t1142))->s8();
    t1146 = (int)(*(int*)((char*)(t1009) + 32));
    il2c_vc17* __restrict rq9 = (il2c_vc17*)(t1143);
    *(int*)&(x4) = (int)(t1146);
    t1148 = (int)(t1143);
    t1150 = (int)rq9->s6();
    t1153 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1150), (unsigned int)(t1153), (unsigned int)((int)1), (unsigned int)((int)0));
    t1158 = (int)(t1001);
    return (int)(t1158);
}
} // namespace ns00b318d0

// @ 0x00b31a90
void ns00b318d0::cGameTimeManager_s00b318d0::UpdateTimeAtStartOfFrame()
{
    __declspec(align(8)) __int64 d = sBaseTimer.GetElapsedTimeFloat();
    float f = (float)d * sBaseTimer.mfCoeff * mTimeFlowRate;
    d = X87RoundToInt64(f);
    mTimeAtStartOfFrame = mBaseTimeElapsed + d;
}

// @ 0x00b31ae0
void ns00b318d0::cGameTimeManager_s00b318d0::Serialize(void* stream)
{
    {
        __declspec(align(8)) __int64 cycles = sBaseTimer.GetElapsedTimeFloat();
        float elapsed = (float)cycles * sBaseTimer.mfCoeff * mTimeFlowRate;
        mBaseTimeElapsed += X87RoundToInt64(elapsed);
    }
    sBaseTimer.RestartIfRunning();
    cVarListSerializer_s00b318d0 ser(this, (const void*)g_1569130, 0x01a80d26);
    ser.Serialize(stream);
}

// @ 0x00b31bc0
void __cdecl ns00b318d0::RegisterSetTimeCommand()
{
    cSetTimeCommand_s00b318d0* cmd = new ("Debug", 0, 0, 0, 0) cSetTimeCommand_s00b318d0;
    ((CheatManager_s00b318d0*)SP::CheatManager())->AddCommand("settime", cmd, 0);
    ((EA::Stopwatch*)&sBaseTimer)->SetUnits(4);
    sBaseTimer.StartIfStopped();
}

// @ 0x00b31cc0
void ns00b318d0::cSetTimeCommand_s00b318d0::ParseLine(cArguments_s00b318d0* args)
{
    struct Vec2 {
        float x, y;
        Vec2() {}
        Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    };
    struct Vec3 { float x, y, z; };
    int n;
    const char* const* main = ((EA::ArgScript::cArguments*)args)->MainArguments(&n, 0, 1);
    TimeOfDay_Instance();
    if (n > 0) {
        float t;
        {
            Vec2 result;
            const Vec2 time(*VFN(mpOwner, 0xa4, const Vec2*(__thiscall*)(void*, Vec2*, const char*))(mpOwner, &result, *main));
            t = time.x * 0.041666668f + time.y * 0.00069444446f;
        }
        t = SseClamp(t, 0.0f, 1.0f);
        Vec3 pos;
        void* avatar = ((GameNounManager_s00b318d0*)SP_NounManager())->GetAvatar();
        if (avatar) {
            void* sub = (char*)avatar + 0xc0;
            pos = *VFN(sub, 0x2c, const Vec3*(__thiscall*)(void*))(sub);
        } else {
            struct Transform {
                unsigned short mFlags, mModCount;
                float x, y, z, mScale;
                float mRot[9];
                __forceinline Transform()
                {
                    mFlags = 0; mModCount = 0;
                    x = g_167e8b0; y = g_167e8b4; z = g_167e8b8;
                    mScale = 1.0f;
                    ((rw::math::fpu::Matrix33Template<float, 0>*)mRot)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)gDefaultViewRotation);
                }
            } xf;
            void* app = SP::App();
            VFN(app, 0x58, Obj7c40f0_s00b318d0*(__thiscall*)(void*))(app)->Apply((Xform_s00b318d0*)&xf);
            pos = *(const Vec3*)&xf.x;
        }
        if (!GetActivePlanet())
            return;
        const float dayLength = TimeOfDay_Instance()->mfDayLength;
        ((::cTimeOfDay*)TimeOfDay_Instance())->FUN_00bc2f00(t * dayLength, &pos);
    }
    const char** opt = args->OptionArguments_00838330("speed", 1);
    if (opt) {
        static const float kMinSpeed = 1.52587890625e-05f;
        float v = VFN(mpOwner, 0x98, float(__thiscall*)(void*, const char*))(mpOwner, *opt);
        ((::cTimeOfDay*)TimeOfDay_Instance())->FUN_00bc28c0(*(v > kMinSpeed ? &v : &kMinSpeed));
    }
}

// @ 0x00b31ea0
ns00b318d0::cGameTimeManager_s00b318d0::cGameTimeManager_s00b318d0()
    : mBaseTimeElapsed(0), mTimeAtStartOfFrame(0), mTimeFlowRate(1.0f), mTimeFlowSetting(0), mCachedPauseState(0)
{
    mTimeFlowRates[0] = 1.0f;
    mTimeFlowRates[1] = 2.0f;
    mTimeFlowRates[2] = 4.0f;
    mTimeFlowRates[3] = 8.0f;
}

// @ 0x00b32970
void ns00b328e0::FUN_00b32970(u32_s00b328e0 fromMode, int mode)
{
    vcall0_s328(SP::TextureManager(), 0x18);
    if (SP::EventLog() != 0) {
        ((ns00b328e0::Obj_s00b328e0*)SP::EventLog())->FUN_00dd8da0(1);
        if (fromMode != kNoMode) ((ns00b328e0::Obj_s00b328e0*)SP::EventLog())->FUN_00dd6d70();
    }
    u32_s00b328e0 event;
    switch (mode) {
    case kMode01: event = 0x26b05664; break;
    case kMode02: event = 0x24947c07; break;
    case kMode04: event = 0x2ab05c28; break;
    case kMode05: event = 0x2887b6de; break;
    default: return;
    }
    vcall3_s328(SP::MessageServer(), 0x14, 0x6579712, event, 0);
}

// @ 0x00b32b20
void ns00b328e0::FUN_00b32b20()
{
    char* p = ((WindowManager_s00b328e0*)SP::WindowManager())->FUN_04();
    Window_s00b328e0* win = p ? (Window_s00b328e0*)(p - 4) : 0;
    win->mWindowClosed = 0;
    FUN_00ba51f0();
    FUN_00e3c760();
    ((ns00b328e0::Obj_s00b328e0*)SP::TerraformingManager())->FUN_00bbfe80();
    ((ns00b328e0::Obj_s00b328e0*)SP::CastingManager())->FUN_00acd210();
    ((ns00b328e0::Obj_s00b328e0*)SP::CastingManager())->FUN_00ad0bd0();
    vcall0_s328(SP::BundleManager(), 0x64);
    ((ns00b328e0::Obj_s00b328e0*)SP::PlantSpeciesManager())->FUN_00b8ff60();
    ((ns00b328e0::Obj_s00b328e0*)SP::GameViewManager())->FUN_00b33dd0();
    ((ns00b328e0::Obj_s00b328e0*)SP::EventLog())->FUN_00dd6d70();
    ((ns00b328e0::Obj_s00b328e0*)SP::NounManager())->FUN_00b26600();
    vcall0_s328(SP::GonzagoPhysics(), 0x10);
    ((ns00b328e0::Obj_s00b328e0*)SP::SpeciesRelationshipManager())->FUN_00ba3310();
    ((ns00b328e0::Obj_s00b328e0*)SP::FruitManager())->FUN_00b0c190(1);
    ((ns00b328e0::Obj_s00b328e0*)SP::PlanetModel())->FUN_00b8d2f0();
    FUN_01022460();
    FUN_01021960(-1);
    FUN_010219b0(0, 0);
    ((ns00b328e0::Obj_s00b328e0*)SP::StarManager())->FUN_00ba70b0();
    FUN_00bc8000()->FUN_00bc8040();
    CreateLayoutManager()->ClearBucketChains();
    ((ns00b328e0::Obj_s00b328e0*)SP::StarManager())->FUN_00bad810();
    ((ns00b328e0::Obj_s00b328e0*)SP::StarManager())->FUN_00bb8b20();
    ((ns00b328e0::Obj_s00b328e0*)SP::StarManager())->FUN_00bb7620();
    FUN_00bcb700();
    ((ns00b328e0::Obj_s00b328e0*)SP::GamePersistenceManager())->FUN_00b267c0(0);
}

// @ 0x00b33c60
const char* __stdcall FUN_00b33c60(int) { return "ViewManager [dump] [views <on/off/old_school/standard>]"; }

// @ 0x00b33c30
extern "C" void __cdecl SetMoneyString_008822e0(double value, int buf, int size, int format, int symbol);  // 0x008822e0
extern void* g_1569488;                                                                                  // 0x01569488
extern "C" char g_1460564[];                                                                             // 0x01460564
void __cdecl FUN_00b33c30(double value, int buf, int size)
{
    SetMoneyString_008822e0(value, buf, size, (int)g_1569488, (int)g_1460564);
}

// Forwards to virtual slot 4 of the object 8 bytes before p.
// @ 0x00b33c70
void __fastcall FUN_00b33c70(char* p)
{
    typedef void (__thiscall* Fn)(void*);
    Fn fn = *(Fn*)(*(char**)(p - 8) + 0x10);
    _ReadWriteBarrier();
    fn(p - 8);
}

// Virtual slot 23 (+0x5c) of the front-end state class of _at_00b335d0.cpp.
struct StateObj_s00b33ca0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int, int, int, int, int, float);  // +0x5c

    void FUN_00b33ca0(int a, int b, int c);
};

// @ 0x00b33ca0
void StateObj_s00b33ca0::FUN_00b33ca0(int a, int b, int c)
{
    s23(a, b, c, -1, -1, 1.0f);
}

// ---- items of slice s00b34610 begin (stand-ins; cViewer renamed to avoid the header class)
extern "C" double sqrt(double);
extern "C" int    strcmp(const char*, const char*);
#pragma intrinsic(strcmp)

struct Float3 { float x, y, z; };

Float3             g_kvec;          // 0x0167e9a4 (invalid hit vector)
extern const float g_combatLen;     // 0x0143ee00
extern const char* g_levelNames[4]; // 0x015695dc

struct IUnk {
    virtual void *v00(), *v04(), *v08(), *v0C(), *v10(), *v14(), *v18(), *v1C(),
                 *v20(), *v24(), *v28(), *v2C(), *v30(), *v34(), *v38(), *v3C(),
                 *v40(), *v44(), *v48(), *v4C(), *v50();
};
struct ICfg {
    virtual void d00(), d04(), d08(), d0C(), d10(), d14(), d18(), d1C(),
                 d20(), d24(), d28();
    virtual void v2C(u32, u32);
    virtual u32  v30(u32);
    virtual u32  v34(u32);
    virtual void d38();
    virtual void v3C();
};
struct IObjRef { virtual void v00(); virtual void v04(); };
struct IObj3C {
    virtual void d00(), d04(), d08(), d0C(), d10(), d14(), d18(), d1C(),
                 d20(), d24(), d28(), d2C(), d30(), d34(), d38();
    virtual void* v3C(void*, int);
};
struct cViewer_s00b34610 {
};
// Lifted from retail's machine code (lift2il / il2c_lift): keep the temporaries and statement order.
struct Obj_s00b34280 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* in);      // 0x00436ce0
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* in);  // 0x00449c20
}

// @ 0x00b34280
extern "C" float __cdecl FUN_00b34280(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1013;
    int t1019;
    float t9;
    float v_l16;
    float t1023;
    float t1024;
    float t1025;
    int t1027;
    int v_l12[3];
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int il2c_f1;
    t1002 = (int)SP::PlanetModel();
    t1005 = (int)(t1002);
    if (t1005 != (int)0) {
        t1006 = (int)(*(int*)((char*)(t1005) + 36));
        if (t1006 != (int)0) {
            t1010 = (int)((Obj_s00b34280*)(t1006))->s3();
            t1013 = (int)(t1010);
            if ((unsigned char)(a24) != (unsigned char)0) {
                return (float)((((float)*(float*)((char*)(t1013) + 60) * (float)*(float*)((char*)(t1013) + 56)) + (float)*(float*)((char*)(t1013) + 52)));
            }
            t1019 = (int)(t1013);
            t9 = (float)((const SP::cTerrainMapSet*)(t1019))->GetHeightAt(*(const cSPVector3*)(a12));
            v_l16 = (float)(t9);
            do {
                il2c_f1 = 0;
                if ((unsigned char)(a20) != (unsigned char)0) {
                    t1023 = (float)(*(float*)((char*)(t1013) + 60));
                    t1024 = (float)(t1023 * (float)*(float*)((char*)(t1013) + 56));
                    t1025 = (float)(t1024 + (float)*(float*)((char*)(t1013) + 52));
                    if (t1025 >= v_l16) {
                        v_l16 = (float)(t1025);
                        if ((int)(a16) == (int)0) {
                            break;
                        }
                        t1027 = (int)((int)&v_l12);
                        t1028 = (int)Vector3_Normalize((cSPVector3*)(t1027), (const cSPVector3*)(a12));
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    if ((int)(a16) == (int)0) {
                        break;
                    }
                    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 240) != (unsigned char)0) {
                        t1031 = (int)((int)&v_l12);
                        t1032 = (int)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)(t1031), (const rw::math::fpu::Vector3Template<float, 0>*)(a12));
                        t1035 = (int)(*(int*)((char*)(t1032)));
                        *(int*)((char*)((int)(a16))) = (int)(t1035);
                        t1036 = (int)(*(int*)((char*)(t1032) + 4));
                        *(int*)((char*)((int)(a16)) + 4) = (int)(t1036);
                        t1037 = (int)(*(int*)((char*)(t1032) + 8));
                        int* hs_p1 = (int*)((char*)((int)(a16)) + 8);
                        *hs_p1 = (int)(t1037);
                        return (float)(v_l16);
                    }
                    t1042 = (int)((int)&v_l12);
                    t1043 = (int)(t1013);
                    t1028 = (int)new ((void*)(t1042)) cSPVector3(((const SP::cTerrainMapSet*)(t1043))->GetNormalAt(*(const cSPVector3*)(a12)));
                }
                t1046 = (int)(*(int*)((char*)(t1028)));
                *(int*)((char*)((int)(a16))) = (int)(t1046);
                t1047 = (int)(*(int*)((char*)(t1028) + 4));
                *(int*)((char*)((int)(a16)) + 4) = (int)(t1047);
                t1048 = (int)(*(int*)((char*)(t1028) + 8));
                _ReadWriteBarrier();
                *(int*)((char*)((int)(a16)) + 8) = (int)(t1048);
            } while (0);
            _ReadWriteBarrier();
            return (float)(v_l16);
        }
    }
    return (float)((float)0);
}

class cPlanetModel {
public:
    Vec3* GetNormalAt(Vec3* out, const Vec3* position);   // 0x00b7e3b0
    void   ProjectRay(Float3* out, Float3* pos, Float3* dir, u32);              // 0x00b82470
    void   FUN_00b82060(Float3* out, const Float3* pos, const Float3* dir);     // 0x00b82060
    Float3* SnapB(Float3* out, const Float3* in, u32);                          // 0x00b82970
    float  FUN_00b7e4d0();                                                     // 0x00b7e4d0
    float  GetWaterHeight();                                                   // 0x00b7e390
};
struct CCmd { u8 pad00[4]; void* mStream; };

extern void* __stdcall SP_ModelManager();   // 0x0067dd80
extern void* __stdcall SP_LightingManager();// 0x0067dd90
namespace SP { Vector3* TangentToSphere(Vector3* out, const Vector3& center, float radius, const Vector3& point, const Vector3& direction); }  // 0x00699800
char    __cdecl IntersectRaySphere(const Float3* origin, const Float3* dir,
                                   const Float3* center, float radius, float* outT); // 0x005a9c40
int     __cdecl CombatLineTest(const Float3* pos, const Float3* dir, float len,
                               void** hit, Float3* out, int param, int flag); // 0x00cb69e0
void    __cdecl ArgOutput(void* stream, const char* fmt, ...);          // 0x00841000

// @ 0x00b34610
Float3* __stdcall FUN_00b34610(Float3* out, int flag)
{    void* app = SP::App();
     void* mgr = ((IUnk*)app)->v50();
     cViewer_s00b34610* viewer = (cViewer_s00b34610*)((IUnk*)mgr)->v1C();
     Float3 pos, dir;
     ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)&pos, (cSPVector3*)&dir, 0, 0);
     cPlanetModel* pm = (cPlanetModel*)SP::PlanetModel();
     pm->ProjectRay(out, &pos, &dir, 0);
     if (flag == 1 && out->x == g_kvec.x && out->y == g_kvec.y && out->z == g_kvec.z) {
         double d2 = ((double)pos.x * (double)pos.x + (double)pos.y * (double)pos.y) +
                     (double)pos.z * (double)pos.z;
         float dist = (float)sqrt(d2) * 0.99f;
         float w = ((cPlanetModel*)SP::PlanetModel())->FUN_00b7e4d0() * 0.8f;
         const float& m = (dist < w) ? dist : w;
         float mv = m;
         Float3 tmp;
         *out = *(Float3*)SP::TangentToSphere((Vector3*)&tmp, *(const Vector3*)&g_kvec, mv, *(const Vector3*)&pos, *(const Vector3*)&dir);
         if (out->x != g_kvec.x || out->y != g_kvec.y || out->z != g_kvec.z) {
             *out = *pm->SnapB(&tmp, out, 0);
         }
     }
     return out;
}

struct F3R { float x, y, z; F3R(const Float3& s) : x(s.x), y(s.y), z(s.z) {} };

// @ 0x00b34790
F3R __stdcall FUN_00b34790(int flag, Float3 delta)
{
     void* app = SP::App();
     void* mgr = ((IUnk*)app)->v50();
     cViewer_s00b34610* viewer = (cViewer_s00b34610*)((IUnk*)mgr)->v1C();
     Float3 pos, dir;
     if (((SP::cViewer*)viewer)->GetWorldRayFromCursor((cSPVector3*)&pos, (cSPVector3*)&dir)) {
         pos.x = pos.x + delta.x;
         pos.y = delta.y + pos.y;
         pos.z = delta.z + pos.z;
         cPlanetModel* pm = (cPlanetModel*)SP::PlanetModel();
         Float3 tmp;
         pm->FUN_00b82060(&tmp, &pos, &dir);
         if (flag == 1 && tmp.x == g_kvec.x && tmp.y == g_kvec.y && tmp.z == g_kvec.z) {
             double d2 = (double)pos.x * (double)pos.x +
                         ((double)pos.y * (double)pos.y + (double)pos.z * (double)pos.z);
             float dist = (float)sqrt(d2) * 0.99f;
             float w = ((cPlanetModel*)SP::PlanetModel())->FUN_00b7e4d0() * 0.8f;
             const float& m = (dist < w) ? dist : w;
             float mv = m;
             Float3 hit;
             tmp = *(Float3*)SP::TangentToSphere((Vector3*)&hit, *(const Vector3*)&g_kvec, mv, *(const Vector3*)&pos, *(const Vector3*)&dir);
             if (tmp.x != g_kvec.x || tmp.y != g_kvec.y || tmp.z != g_kvec.z) {
                 tmp = *pm->SnapB(&hit, &tmp, 0);
             }
         }
         return F3R(tmp);
     } else {
         return F3R(g_kvec);
     }
}

// @ 0x00b349b0
F3R __stdcall FUN_00b349b0(int flag)
{
     struct Vec {
         float x, y, z;
         __forceinline Vec(float a, float b, float c) : x(a), y(b), z(c) {}
         __forceinline Vec(const Vec& v) : x(v.x), y(v.y), z(v.z) {}
         __forceinline Vec& operator=(const Vec& v) { x = v.x; y = v.y; z = v.z; return *this; }
         __forceinline Vec operator-(const Vec& v) const { return Vec(x - v.x, y - v.y, z - v.z); }
         __forceinline Vec operator+(const Vec& v) const { return Vec(x + v.x, y + v.y, z + v.z); }
         __forceinline Vec operator*(float s) const { return Vec(x * s, y * s, z * s); }
         __forceinline bool operator==(const Vec& v) const { return x == v.x && y == v.y && z == v.z; }
         static __forceinline float DistanceSquared(const Vec& a, const Vec& b)
         {
             float dx = a.x - b.x;
             float dy = a.y - b.y;
             float dz = a.z - b.z;
             return dx * dx + dy * dy + dz * dz;
         }
     };
     Float3 pos, dir;
     if (SP::App() != 0) {
         SP::cViewer* viewer = (SP::cViewer*)((IUnk*)((IUnk*)SP::App())->v50())->v1C();
         if (viewer->GetWorldRayFromCursor((cSPVector3*)&pos, (cSPVector3*)&dir)) {
             cPlanetModel* pm = (cPlanetModel*)SP::PlanetModel();
             Float3 tmp;
             pm->FUN_00b82060(&tmp, &pos, &dir);
             if (flag == 1 && tmp.x == g_kvec.x && tmp.y == g_kvec.y && tmp.z == g_kvec.z) {
                 float dist = (float)sqrt((double)pos.x * pos.x + ((double)pos.z * pos.z + (double)pos.y * pos.y)) * 0.99f;
                 float w = ((cPlanetModel*)SP::PlanetModel())->FUN_00b7e4d0() * 0.8f;
                 const float& m = (dist < w) ? dist : w;
                 float mv = m;
                 Float3 hit;
                 tmp = *(Float3*)SP::TangentToSphere((Vector3*)&hit, *(const Vector3*)&g_kvec, mv, *(const Vector3*)&pos, *(const Vector3*)&dir);
                 if (rw::math::fpu::operator!=(*(const Vector3*)&tmp, *(const Vector3*)&g_kvec))
                     tmp = *pm->SnapB(&hit, &tmp, 0);
             }
             {
                 float t;
                 if (IntersectRaySphere(&pos, &dir, &g_kvec, pm->GetWaterHeight(), &t)) {
                     if ((const Vec&)tmp == (const Vec&)g_kvec || t * t < Vec::DistanceSquared((const Vec&)tmp, (const Vec&)pos)) {
                         (Vec&)tmp = (const Vec&)dir * t + (const Vec&)pos;
                     }
                 }
             }
             return F3R(tmp);
         }
     }
     return F3R(g_kvec);
}

// @ 0x00b34c60
Float3* __fastcall FUN_00b34c60(void* ecx_this, void* edx_dummy, Float3* out, int param,
                                int arg)
{
     out->x = g_kvec.x;
     out->y = g_kvec.y;
     out->z = g_kvec.z;
     void* app = SP::App();
     void* mgr = ((IUnk*)app)->v50();
     cViewer_s00b34610* viewer = (cViewer_s00b34610*)((IUnk*)mgr)->v1C();
     if (viewer != 0) {
         Float3 pos, dir;
         if (((SP::cViewer*)viewer)->GetWorldRayFromCursor((cSPVector3*)&pos, (cSPVector3*)&dir)) {
             void* hit = 0;
             if (CombatLineTest(&pos, &dir, g_combatLen, &hit, out, arg, 4) == 3) {
                 if (param == 0) {
                     *out = g_kvec;
                 } else {
                     Float3 t;
                     *out = *(Float3*)((IObj3C*)ecx_this)->v3C(&t, param);
                 }
             }
             if (hit != 0) {
                 ((IObjRef*)hit)->v04();
             }
         }
     }
     return out;
}

// @ 0x00b34d60
const char* __stdcall FUN_00b34d60(int arg)
{
     return arg ? "no arguments       display the current level\n"
                  "<off/low/medium/high>  set the high res texture level\n"
                : "set or display the high res texture level";
}

// @ 0x00b34d80
void __fastcall FUN_00b34d80(CCmd* ecx_this, void* edx, void* args)
{
     const char* const* argv = ((EA::ArgScript::cArguments*)args)->MainArguments((int*)&args, 0, 1);
     u32 level;
     if ((int)args == 0) {
         level = ((ICfg*)SP::ConfigManager())->v30(0x8488f95);
         if (level >= 4) level = 0;
         if (((ICfg*)SP::ConfigManager())->v30(0x461709f) < 3) level = 0;
         ArgOutput(ecx_this->mStream,
                   "Current high resolution texture level: %s\n", g_levelNames[level]);
         return;
     }
     if ((int)args != 1) return;
     {
         const char* s = argv[0];
         if (strcmp(s, "off") == 0) {
             level = 0;
         } else if (strcmp(s, "low") == 0) {
             level = 1;
         } else if (strcmp(s, "medium") == 0) {
             level = 2;
         } else if (strcmp(s, "high") == 0) {
             level = 3;
         } else {
             ArgOutput(ecx_this->mStream,
                       "Unsupported high resolution texture level: %s\n", s);
             return;
         }
         if (level != 0) {
             if (((ICfg*)SP::ConfigManager())->v30(0x461709f) < 3) {
                 ((ICfg*)SP::ConfigManager())->v2C(0x461709f, 3);
             }
             ((ICfg*)SP::ConfigManager())->v2C(0x8488f95, level);
             ((ICfg*)SP::ConfigManager())->v3C();
             ArgOutput(ecx_this->mStream,
                       "Current high resolution texture level: %s\n", g_levelNames[level]);
         } else {
             if (((ICfg*)SP::ConfigManager())->v30(0x461709f) == 3) {
                 u32 v = ((ICfg*)SP::ConfigManager())->v34(0x461709f);
                 ((ICfg*)SP::ConfigManager())->v2C(0x461709f, v);
             }
             ArgOutput(ecx_this->mStream,
                       "Current high resolution texture level: %s\n", g_levelNames[level]);
         }
     }
}
#pragma function(strcmp)
// ---- items of slice s00b34610 end

struct cEditorLayer {
    Vec3 GetNounOffset(u32 id);           // 0x00b35b80
    void AddObject(void* arg);            // 0x00b37b70
    void SpawnEffect(unsigned int key, const void* positionPtr, const void* directionPtr, int nounId, int money, float scale); // 0x00b37c60
    virtual void v00(); virtual void v04();
    virtual void gv08(unsigned int id, bool on);  // +0x08
};

// @ 0x00b35b80
Vec3 cEditorLayer::GetNounOffset(u32 id)
{
    NounInfo* n = GetNounManager(id)->Get();
    if (n)
        return n->v;
    return g_defVec;
}

// @ 0x00b35bf0
bool __stdcall PickSegment(Thing* obj, Vec3* a, Vec3* b, Vec3* out)
{
    if (obj) {
        Thing2* c = obj->GetComp(0xce9f6639);
        if (c)
            return ((Simulator_cCreatureBase*)c)->TraceTo(a, b, out);
    }
    World* w = (World*)SP::GonzagoModelWorld();
    if (w)
        w->AddRef();
    Handle* h = obj->GetHandle();
    if (w) {
        if (h) {
            Filter f;
            float t;
            f.w0 = 0; f.w1 = 0; f.w2 = 0; f.w3 = 0; f.e = 0; f.z = 0;
            f.type = 4;
            if (w->Cast2(a, b, h, &t, &f)) {
                Vec3 B(*b);
                Vec3 A(*a);
                B.x = (B.x - A.x) * t;
                B.y = (B.y - A.y) * t;
                B.z = (B.z - A.z) * t;
                out->x = A.x + B.x;
                out->y = A.y + B.y;
                out->z = A.z + B.z;
                w->Release();
                return true;
            }
        }
        w->Release();
    }
    return false;
}

static inline RefObj* QueryComp_00b35d30(Comp* const& c, u32 id) { return c ? c->Query(id) : 0; }

// @ 0x00b35d30
bool Owner::FindNearest(Vec3* pos, float r, u32 p4, RefObj** out)
{
    EA::AutoRefCount<RefObj>& nearest = *(EA::AutoRefCount<RefObj>*)out;
    Filter f;
    f.w0 = 0; f.w1 = 0; f.w2 = 0; f.w3 = 0;
    f.e = p4;
    f.type = 3;
    f.z = 0;
    nearest.Reset();

    EA::AutoRefCount<World> w((World*)SP::GonzagoModelWorld());
    bool found = false;
    if (w)
        found = w->Cast(pos, r, &vbeg, &f);
    if (!found)
        found = w1->Cast(pos, r, &vbeg, &f);
    if (found) {
        float best = 3.4028234e+38f;
        for (Obj **it = vbeg, **end = vend; it != end; ++it) {
            Obj* o = *it;
            if (o->comp) {
                float dx = o->x - pos->x;
                float dy = o->y - pos->y;
                float dz = o->z - pos->z;
                float d = sqrtf(dx * dx + dy * dy + dz * dz);
                if (d <= best) {
                    best = d;
                    nearest = QueryComp_00b35d30(o->comp, 0x17f243b);
                }
            }
        }
    }
    return nearest != 0;
}

// @ 0x00b35ec0
bool Owner::Pick(int a, int b, u32 d, RefPtr* r, Vec3* out, u8 e)
{
    Vec3 loc;
    Filter f;
    f.w0 = 0; f.w1 = 0; f.w2 = 0; f.w3 = 0;
    f.type = e;
    f.z = 0;
    f.e = d;
    Obj* o = ((World*)SP::GonzagoModelWorld())->Pick(a, b, 0, &loc, 0, &f, 0, 0);
    if (!o) {
        o = w1->Pick(a, b, 0, &loc, 0, &f, 0, 0);
        if (!o)
            return false;
    }
    if (o->comp) {
        _ReadWriteBarrier();
        RefObj* q = QueryComp(o->comp, 0x17f243b);
        if (q) {
            *r = q;
            *out = loc;
            return true;
        }
    }
    return false;
}

// @ 0x00b35fa0
float GetEditorFloat()
{
    float f = 0.0f;
    Prop* p;
    if (g_Props && g_Props->Get(0x26b7d69, &p) && p->type == 0xd)
        f = *((EA::Variant*)p)->GetFloat();
    PropList* t = ((PropList*)((::TerrainMgr*)SP::GameModeManager())->Fn2());
    if (t && t->Get(0x26b7d69, &p) && p->type == 0xd)
        f = *((EA::Variant*)p)->GetFloat();
    return f;
}

// @ 0x00b36030
bool CanSelect(Obj* o)
{
    if (o->f8c > 0.0f)
        return false;
    CompA* a = (CompA*)QueryComp(o->comp, 0x1186577);
    Comp* b = (Comp*)QueryComp(o->comp, 0x17f243b);
    if (!a || !b)
        return false;
    return !b->Fn2c() && GetRes(a->GetKey()->b)->Fn();
}

// @ 0x00b360d0
Elem* FindByKey(Elem* first, Elem* last, Key key)
{
    while (first != last) {
        Comp** pc = &first->p->comp;
        CompA* a = (CompA*)(*pc ? (*pc)->Query(0x1186577) : 0);
        if (*a->GetKey() == key)
            break;
        ++first;
    }
    return first;
}

// @ 0x00b36130
void __stdcall ReleaseRange(Elem* first, Elem* last)
{
    for (; first < last; ++first) {
        RefHandle* o = (RefHandle*)first->p;
        if (o)
            o->Decrement();
    }
}

// @ 0x00b36180
extern "C" void HeapPercolate(Obj** arr, int first, int len, int hole, u32 v1, u32 v2) throw(...)
{
    int child = hole * 2 + 2;
    while (child < len) {
        Obj* right = arr[child];
        Obj* left = arr[child - 1];
        float r = SortKey(right);
        if (SortKey(left) > r)
            --child;
        arr[hole] = arr[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == len) {
        arr[hole] = arr[child - 1];
        hole = child - 1;
    }
    SiftDown_b33ea0(arr, first, hole, v1, v2);
}

// @ 0x00b36200
Iter CopyRange(Iter first, Iter last, Iter dest)
{    Iter currentDest(dest);
    for (; first.p != last.p; ++first.p, ++currentDest.p) {
        if (currentDest.p) {
            Elem* src = first.p;
            new (currentDest.p) Elem(*src);
        }
    }
    return currentDest;}

// @ 0x00b36250
void FillN(Elem* dest, unsigned n, const Elem* src)
{
    Elem* d = dest;
    for (; n > 0; --n, ++d)
        new (d) Elem(*src);
}

// @ 0x00b36280
Elem* CopyTo(Elem* first, Elem* last, Elem* dest)
{    Elem* d = dest;
    for (; first != last; ++first, ++d)
        new (d) Elem(*first);
    return d;
}

// @ 0x00b362c0
RefPair* RefPair_DestroyRange(RefPair* first, RefPair* last, RefPair* out)
{
    while (first != last) {
        RefHandle* p = first->ptr;
        if (p) p->Decrement();
        first += 1;
        out += 1;
    }
    return out;
}

// @ 0x00b36320
bool MapHolder::Lookup(int key)
{
    if (!alive) return false;
    void* dummy;
    void* node = ((RbtreeOps*)((char*)this + 0xc8))->Find(&dummy, &key);
    return *(void**)node == (char*)this + 0xcc;
}

// @ 0x00b36360
int MapErase::Erase(void* key)
{
    RbtreeOps::It it = ((RbtreeOps*)this)->Find(key);
    if (it.node != &header) {
        void* node = it.node;
        --count;
        RBTreeIncrement((RBNode*)node);
        RBTreeErase(node, &header);
        operator_delete(node);
        return 1;
    }
    return 0;
}

// @ 0x00b36440
void** MapInsert::Insert(void** out, void* parent, const int* key, char flag)
{
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    char* __restrict rp_this = (char*)this;
    char* __restrict rp_a4 = (char*)(out);
    char* __restrict rp_a8 = (char*)(parent);
    char* __restrict rp_a12 = (char*)(key);
    t1006 = (int)this;
    do {
        if ((unsigned char)(flag) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(parent) != t1007) {
                t1009 = (int)(*(int*)(rp_a12));
                if (t1009 >= (int)*(int*)(rp_a8 + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)EAAllocate(20, g_simulatorName_13f09b4, 0, 0, (int)kEastlAllocFile, 209);
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1017 = (int)(*(int*)(rp_a12));
        *(int*)((char*)(t1015)) = (int)(t1017);
    }
    t1018 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((void*)t1014, (void*)parent, (void*)t1018, t1010);
    *(int*)(rp_this + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1014);
    return out;
}

// @ 0x00b364c0
void RefPair_CopyAssign(RefPair* dst, RefPair* last, const RefPair* src)
{
    for (; dst != last; dst += 1) {
        RefHandle* nv = src->ptr;
        RefHandle* ov = dst->ptr;
        if (nv != ov) {
            if (nv) ++nv->refCount;
            dst->ptr = nv;
            if (ov) ov->Decrement();
        }
        dst->value = src->value;
    }
}

// @ 0x00b36530
extern "C" RefPair* RefPair_CopyConstruct(RefPair* first, RefPair* last, RefPair* out) throw(...)
{
    while (first != last) {
        RefHandle* nv = first->ptr;
        RefHandle* ov = out->ptr;
        if (nv != ov) {
            if (nv) ++nv->refCount;
            out->ptr = nv;
            if (ov) ov->Decrement();
        }
        out->value = first->value;
        first += 1;
        out += 1;
    }
    return out;
}

// @ 0x00b365a0
RefPair* RefPair_CopyConstructBackward(RefPair* first, RefPair* last, RefPair* out)
{
    while (last != first) {
        --last;
        --out;
        RefHandle* nv = last->ptr;
        RefHandle* ov = out->ptr;
        if (nv != ov) {
            if (nv) ++nv->refCount;
            out->ptr = nv;
            if (ov) ov->Decrement();
        }
        out->value = last->value;
    }
    return out;
}

// @ 0x00b36610
extern "C" void RefPair_Swap(RefPair* a, RefPair* b) throw(...)
{
    RefHandle* pa = a->ptr;
    if (pa) ++pa->refCount;
    RefPair tmp;
    tmp.ptr = pa;
    tmp.value = a->value;
    *(RefPtr*)&a->ptr = (Counted_s0047_8930*)b->ptr;
    a->value = b->value;
    *(RefPtr*)&b->ptr = (Counted_s0047_8930*)tmp.ptr;
    b->value = tmp.value;
    if (pa) pa->Decrement();
}

struct il2c_vc0_s00b36690 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00b36690 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2_s00b36690 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vc3_s00b36690 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(int);
};
struct il2c_vc4_s00b36690 {
    virtual void s0();
};
struct il2c_vc5_s00b36690 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc6_s00b36690 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7_s00b36690 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37(int);
};
extern "C" void __cdecl FUN_01186577(...);
// @ 0x00b36690
bool cGalaxyGameEntryImpl::SetGameToEnter(unsigned int msg, unsigned int arg)
{
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1024;
    int t1031;
    int t1035;
    bool t1041;
    int t1044;
    bool t1059;
    int t1062;
    int t1063;
    int t1066;
    int t1069;
    int t1077;
    int t1082;
    int t1088;
    bool t1094;
    int t1097;
    bool t1109;
    t1005 = (int)this;
    switch ((unsigned int)((int)(msg))) {
        int v_l64[16];
      case 51122631:
        if ((int)(arg) == (int)0) {
            break;
        }
        t1007 = (int)((int)(arg) + (int)16);
        t1008 = (int)FUN_00ad7360((void*)t1007);
        if (t1008 == (int)0) {
            break;
        }
        t1011 = (int)((int)&v_l64);
        ((SlotMessage*)t1011)->Construct(0);
        t1015 = (int)(*(int*)((char*)(t1007)));
        (*(int*)&v_l64[12]) = (int)((int)810011444);
        t1018 = (int)((il2c_vc0_s00b36690*)(t1015))->s3((int)((int)&FUN_01186577));
        t1021 = (int)(*(int*)((char*)((int)(arg)) + 24));
        t1022 = (int)(*(int*)((char*)((int)(arg)) + 28));
        (*(int*)&v_l64[2]) = (int)(t1018);
        (*(int*)&v_l64[4]) = (int)(((int)(*(int*)((char*)((int)(arg)) + 32))));
        (*(int*)&v_l64[6]) = (int)(t1021);
        (*(int*)&v_l64[8]) = (int)(t1022);
        t1024 = (int)SP::MessageServer();
        t1031 = (int)(t1024);
        ((il2c_vc1_s00b36690*)(t1031))->s5((int)(((int)((*(int*)&v_l64[12])))), (int)(((int)((int)&v_l64))), (int)((int)0));
        t1035 = (int)((int)&v_l64);
        ((SlotMessage*)t1035)->Destruct();
        t1041 = false;
        return (bool)(t1041);
      case 27271582:
        t1044 = (int)(*(int*)((char*)((int)(arg)) + 16));
        if (t1044 == (int)0) {
            break;
        }
        if ((int)*(int*)((char*)((int)(arg)) + 8) == (int)3) {
            ((il2c_vc2_s00b36690*)((t1005 + (int)(-4))))->s21((int)(t1044));
        }
        if ((int)*(int*)((char*)((int)(arg)) + 8) != (int)4) {
            break;
        }
        ((il2c_vc3_s00b36690*)((t1005 + (int)(-4))))->s22((int)(t1044));
        t1059 = false;
        return (bool)(t1059);
      case 79108564:
        t1062 = (int)(*(int*)((char*)((int)(arg)) + 8));
        t1063 = (int)SP::GonzagoModelWorld();
        t1066 = (int)(t1063);
        if (t1066 == (int)0) {
            break;
        }
        t1069 = (int)(t1066);
        ((il2c_vc4_s00b36690*)(t1069))->s0();
        t1077 = (int)((::TerrainMgr*)((int)SP::GameModeManager()))->Fn1(t1062, false);
        t1082 = (int)(t1066);
        ((il2c_vc5_s00b36690*)(t1082))->s6((int)(t1077), (int)((int)0));
        t1088 = (int)(t1066);
        ((il2c_vc6_s00b36690*)(t1088))->s1();
        t1094 = false;
        return (bool)(t1094);
      case 810011444:
        t1097 = (int)(*(int*)((char*)((int)(arg)) + 8));
        if (t1097 != (int)0) {
            int v_l76[3];
            (*(int*)&v_l76[2]) = (int)(((int)(*(int*)((char*)((int)(arg)) + 16))));
            (*(int*)&v_l76[0]) = (int)(((int)(*(int*)((char*)((int)(arg)) + 24))));
            (*(int*)&v_l76[1]) = (int)(((int)(*(int*)((char*)((int)(arg)) + 32))));
            ((il2c_vc7_s00b36690*)(t1097))->s37((int)(((int)((int)&v_l76))));
        }
    }
    t1109 = false;
    return (bool)(t1109);
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
inline hkThreadMemory& hkThreadMemory::getInstance() { return *(hkThreadMemory*)TlsGetValue(s_threadMemoryTls); }

struct __declspec(align(16)) RadialRay {
    hkVector4 m_pos;
    float m_h0, m_h1;
};

struct __declspec(align(16)) RayHitResult {
    RayHitResult(hkVector4* normal) : m_distOut(0), m_userData(0), m_entity(0) { m_normalOut = normal; }
    int m_status;
    __declspec(align(16)) hkVector4 m_pos;
    hkVector4* m_normalOut;
    float* m_distOut;
    void* m_userData;
    void* m_entity;
};

struct C103;
struct RayObj;
struct RayObjList;
class hkWorld_s00b6_5b10;

void __cdecl FUN_00b66aa0(u32 ray, u32 planet, u32 world, u32 list, bool useWorld, C103* out) throw();
void __cdecl FUN_00b668c0(RadialRay* ray, cPlanetModel* planet, hkWorld_s00b6_5b10* world, RayObj* obj, bool useWorld, RayHitResult* out, bool adjust);
extern "C" void __cdecl FUN_00b669b0(RadialRay* ray, cPlanetModel* planet, hkWorld_s00b6_5b10* world, RayObjList* list, bool useWorld, RayHitResult* out, bool adjust) throw(...);

namespace {

// Havok's array of the objects a ray query may hit, empty here.
struct EmptyRayObjList {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline EmptyRayObjList()
    {
        m_data = hkThreadMemory::getInstance().allocateChunk(0, 0x14);
        m_size = 0;
        m_capacityAndFlags = 0;
    }
    __forceinline ~EmptyRayObjList()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            Free(m_capacityAndFlags & 0x3fffffff);
    }
    __forceinline void Free(int count)
    {
        hkThreadMemory::getInstance().deallocateChunk(m_data, count * sizeof(void*), 0x14);
    }
};

struct PlacementOwner {
    char pad[0x3f4];
    bool mbUsesWorld;         // +0x3f4
};

struct PlacementBody {
    PlacementOwner* mpOwner;  // +0x00
    char pad04[0x14];
    cSPVector3 mPosition;     // +0x18
    char pad24[0x18];
    cSPQuaternion mOrientation; // +0x3c
};

struct PlacementRef {
    char pad[0x64];
    void* mpTarget;           // +0x64
};

struct PlacementModel {
    char pad[0x17c];
    PlacementBody* mpBody;    // +0x17c
    PlacementRef* mpRef;      // +0x180
};

struct PlacementTarget {
    char pad[0x77];
    bool mbSurfaceOnly;       // +0x77
};

struct PlacementShape {
    char pad[0x98];
    float mRadius;            // +0x98
};

struct PlacementDef {
    char pad[0x58];
    PlacementShape* mpShape;  // +0x58
};

struct PlacementHost {
    char pad[0x11c];
    int mObjects;             // +0x11c
};

__forceinline float GetX(const cSPVector3& v) { return v.x; }
__forceinline float GetY(const cSPVector3& v) { return v.y; }
__forceinline float GetZ(const cSPVector3& v) { return v.z; }

// Distance of origin + offset from the planet's centre. Read through value getters, the y and z sums stay in memory as in retail.
__forceinline float DistanceOf(const cSPVector3& origin, const cSPVector3& offset)
{
    const cSPVector3 p(origin.x + offset.x, origin.y + offset.y, origin.z + offset.z);
    return sqrtf(GetX(p) * GetX(p) + GetY(p) * GetY(p) + GetZ(p) * GetZ(p));
}

__forceinline void Flatten(cSPVector3& out, const cSPVector3& local) { out.x = local.x; out.y = local.y; out.z = 0.0f; }

// Distance of the surface that was hit from the planet's centre; passes on its normal when the caller wants it.
__forceinline float HitDistance(const RayHitResult& hit, cSPVector3* normalOut)
{
    if (normalOut)
        *normalOut = *(cSPVector3*)hit.m_normalOut;
    const hkVector4& p = hit.m_pos;
    return sqrtf(p.x * p.x + (p.y * p.y + p.z * p.z));
}

}

// @ 0x00b36820
float Planet_PlaceDistance(void* entry, PlacementModel* model, const float* pos, cSPVector3* normalOut, int a5, bool waterOnly)
{
    SP::cPlanetModel* planet = SP::PlanetModel();
    if (!planet || !g_167ecd0) return 0.0f;

    if (waterOnly) {
        SP::cITerrainSphere* sphere = planet->mpISphere;
        if (!sphere) return 0.0f;
        SP::cTerrainMapSet* maps = sphere->GetMapSet();
        return maps->mWaterHeight * maps->mMaxHeight + maps->mRadius;
    }

    float hi = 5.0f;
    float lo = -5.0f;
    PlacementHost* host = 0;
    bool surfaceOnly = false;
    if (model && model->mpRef) {
        PlacementRef* ref = model->mpRef;
        PlacementTarget* target = ref->mpTarget ? (PlacementTarget*)FUN_00ad7360(&ref->mpTarget) : 0;
        if (target) {
            host = (PlacementHost*)GetTableValue(target);
            if (host && PlanetModel_Fn1(host)) {
                hi = ((PlacementDef*)PlanetModel_Fn1(host))->mpShape->mRadius;
                lo = -hi;
                surfaceOnly = target->mbSurfaceOnly;
            }
        }
    }

    __declspec(align(16)) hkVector4 normal;
    RadialRay ray;
    ray.m_pos.set(pos[0], pos[1], pos[2], pos[3]);
    ray.m_h0 = hi;
    ray.m_h1 = lo;
    RayHitResult hit(&normal);
    bool useWorld = model == 0;

    PlacementBody* placed;
    PlacementOwner* owner;
    if (model && (placed = model->mpBody) != 0 && (owner = placed->mpOwner) != 0 && owner->mbUsesWorld && surfaceOnly) {
        if (host) {
            FUN_00b66aa0((u32)&ray, (u32)planet, (u32)g_167ecd0, (u32)&host->mObjects, useWorld, (C103*)&hit);
        } else {
            EmptyRayObjList list;
            FUN_00b66aa0((u32)&ray, (u32)planet, (u32)g_167ecd0, (u32)&list, useWorld, (C103*)&hit);
        }
        if (hit.m_status == 0) {
            PlacementBody* body = model->mpBody;
            cSPVector3 v;
            v.x = ray.m_pos.x - body->mPosition.x;
            v.y = ray.m_pos.y - body->mPosition.y;
            v.z = ray.m_pos.z - body->mPosition.z;
            Flatten(v, nSPCreatureAnim::QuatRotateInverse(body->mOrientation, v));
            body = model->mpBody;
            return DistanceOf(body->mPosition, nSPCreatureAnim::QuatRotate(body->mOrientation, v));
        }
        return HitDistance(hit, normalOut);
    }
    if (host) {
        FUN_00b669b0(&ray, (cPlanetModel*)planet, (hkWorld_s00b6_5b10*)g_167ecd0, (RayObjList*)&host->mObjects, useWorld, &hit, !surfaceOnly);
    } else {
        FUN_00b668c0(&ray, (cPlanetModel*)planet, (hkWorld_s00b6_5b10*)g_167ecd0, 0, useWorld, &hit, false);
    }
    return HitDistance(hit, normalOut);
}

// @ 0x00b36bb0
void HashHolder::Drive(unsigned int id)
{
    struct Iterator { void* item; void* bucket; } it;
    HashOps* h = (HashOps*)((char*)this + 0x8c);
    h->Find(&it, &id);
    void* node = it.item;
    if (node == ((void**)h->buckets)[h->mask]) return;

    void*& obj = *(void**)&id;
    obj = 0;
    EffectsManager2* mgr = (EffectsManager2*)SP::EffectsManager();
    if (obj) {
        void* old = obj;
        obj = 0;
        ((Thiscall0)((void**)*(void**)old)[1])(old);
    }
    bool ok = mgr->Fn2c(*(int*)((char*)node + 8), *(int*)((char*)node + 0xc), &obj);
    if (ok) ((Thiscall1)((void**)*(void**)obj)[8/4])(obj, 0);
    if (obj) ((Thiscall0)((void**)*(void**)obj)[4/4])(obj);
}

#include "SPGonzago/StandInCallees.h"
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* FindOrthoVector(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& v);   // 0x006985b0
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up);   // 0x0069b440
}
struct tPos_00b36f30 { float x, y, z; };
struct tVec_00b36f30 {
    float x, y, z;
    tVec_00b36f30() {}
    tVec_00b36f30(const tVec_00b36f30& v) : x(v.x), y(v.y), z(v.z) {}
};
struct tMat_00b36f30 {
    float m[9];
    tMat_00b36f30() {}
    tMat_00b36f30(const tMat_00b36f30& x) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign((const rw::math::fpu::Matrix33Template<float, 0>&)x); }
};
extern const tVec_00b36f30 g_ZeroOffset_167e9f8;     // 0x0167e9f8
extern const tMat_00b36f30 g_Identity_167ea08;       // 0x0167ea08
struct tTransform_00b36f30 {                          // SP::cSPTransform
    uint16_t      mFlags, mCount;
    tVec_00b36f30 mOffset;
    float         mScale;
    tMat_00b36f30 mRotation;
    tTransform_00b36f30() : mFlags(0), mCount(0), mOffset(g_ZeroOffset_167e9f8), mScale(1.0f), mRotation(g_Identity_167ea08) {}
    __forceinline void SetOffset(const tPos_00b36f30& p) { (tPos_00b36f30&)mOffset = p; mFlags |= 4; ++mCount; }
    __forceinline void SetRotation(const tMat_00b36f30& r) { mRotation = r; mFlags |= 2; ++mCount; }
};
struct tEffect_00b36f30 {
    virtual int AddRef();
    virtual int Release();
    virtual void Start(int);                          // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetTransform(const tTransform_00b36f30& transform);   // +0x18
};
struct tEffects_00b36f30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool Create(uint32_t instance, uint32_t group, tEffect_00b36f30** effect);   // +0x2c
};
struct tNode_00b36f30 { uint32_t mKey, mPad04, mInstance, mGroup; };
struct tIterator_00b36f30 { tNode_00b36f30* mpNode; tNode_00b36f30** mpBucket; };
struct tTable_00b36f30 {
    uint32_t mPad00;
    tNode_00b36f30** mpBuckets;
    uint32_t mnBucketCount;
    __forceinline tNode_00b36f30* find(const uint32_t& key) { tIterator_00b36f30 it; ((HashOps*)this)->Find(&it, &key); return it.mpNode; }
    __forceinline tNode_00b36f30* end() const { return mpBuckets[mnBucketCount]; }
};
typedef tVec_00b36f30 (__cdecl* UnitFn_00b36f30)(const tPos_00b36f30& v);
struct tPlanet_00b36f30 {
    __forceinline bool IsAtSea(const tPos_00b36f30& p) { return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)&p); }
    typedef tVec_00b36f30 (tPlanet_00b36f30::*NormalFn)(const tPos_00b36f30& p);
    __forceinline NormalFn NormalAt() const { return (NormalFn)(Vec3* (cPlanetModel::*)(Vec3*, const Vec3*))&cPlanetModel::GetNormalAt; }
};
struct tEffectOwner_00b36f30 {
    char mPad00[0x8c];
    tTable_00b36f30 mEffects;                         // +0x8c
    void PlaceEffect(uint32_t id, const tPos_00b36f30& position);   // 0x00b36f30
    void PlaceEffectFacing(uint32_t id, const tPos_00b36f30& position, const tPos_00b36f30& target);   // 0x00b36c40
};

// @ 0x00b36f30
// Starts the effect kept for an id at a place on the planet, upright there.
void tEffectOwner_00b36f30::PlaceEffect(uint32_t id, const tPos_00b36f30& position)
{
    tNode_00b36f30* const node = mEffects.find(id);
    if (node == mEffects.end())
        return;
    {
        EA::AutoRefCount<tEffect_00b36f30> effect;
        if (((tEffects_00b36f30*)SP::EffectsManager())->Create(node->mInstance, node->mGroup, effect.AsPPTypeParam())) {
            tPlanet_00b36f30* const planet = (tPlanet_00b36f30*)SP::PlanetModel();
            tTransform_00b36f30 transform;
            transform.SetOffset(position);
            const tVec_00b36f30 up = planet->IsAtSea(position)
                ? ((UnitFn_00b36f30)(rw::math::fpu::Vector3Template<float, 0>* (*)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*))SP::normalized_safe)(position)
                : (planet->*planet->NormalAt())(position);
            tVec_00b36f30 facing;
            SP::FindOrthoVector((rw::math::fpu::Vector3Template<float, 0>*)&facing, (const rw::math::fpu::Vector3Template<float, 0>&)up);
            tMat_00b36f30 rotation;
            SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, (const rw::math::fpu::Vector3Template<float, 0>&)facing, (const rw::math::fpu::Vector3Template<float, 0>&)up);
            transform.SetRotation(rotation);
            effect->SetTransform(transform);
            effect->Start(0);
        }
    }
}

struct SortKeyArg_s00b370f0 { int x; };
// @ 0x00b370f0
extern "C" void __cdecl RefPair_Sort(int base, int mid, int end, SortKeyArg_s00b370f0 key)
{
    int t1010;
    int t1012;
    int t1013;
    float t6;
    float t20;
    int t1017;
    float t8;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    ((void (__cdecl*)(...))&FUN_00b363b0)((unsigned int)base, (unsigned int)mid, (unsigned int)key.x);
    t1010 = mid;
    if ((unsigned int)((int)(mid)) < (unsigned int)((int)(end))) {
        do {
            t1012 = (int)(*(int*)((char*)(t1010)));
            t1013 = (int)(*(int*)((char*)((int)(base))));
            t6 = (float)((GameData*)t1012)->GetValue();
            t20 = t6;
            t1017 = (int)(t1013);
            t8 = (float)((GameData*)t1017)->GetValue();
            if (t8 > t20) {
                t1021 = (int)(*(int*)((char*)(t1010)));
                t1023 = (int)(*(int*)((char*)((int)(base))));
                t1024 = (int)((int)(mid));
                t1025 = (int)(t1024 - (int)(base));
                t1026 = (int)(t1025 >> (int)2);
                *(int*)((char*)(t1010)) = (int)(t1023);
                ((void (__cdecl*)(...))&HeapPercolate)((unsigned int)base, (unsigned int)0, t1026, (unsigned int)0, t1021, (unsigned int)key.x);
            }
            t1010 = (int)(t1010 + (int)4);
        } while ((unsigned int)(t1010) < (unsigned int)((int)(end)));
    }
    ((void (__cdecl*)(...))&FUN_00b363f0)((unsigned int)base, (unsigned int)mid, (unsigned int)key.x);
    return;
}

// ---- items of slice s00b37210 begin (editor console / cEditorRes / cEditorLayer)
#include "EA/ArgScript/cArguments.h"

typedef unsigned int uint_s00b37210;
typedef unsigned int uint;
extern wchar_t gEmptyString16[];                         // 0x01667bac
void* __cdecl operator new[](size_t, const char*, int, unsigned int, const char*, int);
__forceinline void opdel(void* p) { operator delete[](p); }   // 0x00f47380
// noalias: assign does not keep the string's address
struct BasicString { __declspec(noalias) BasicString* assign(const char* first, const char* last); };  // 0x00454cb0

// eastl's basic_string<char>, as far as this command uses it
struct eString_s00b37210 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;

    __forceinline eString_s00b37210(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + strlen(p)); }
    __forceinline ~eString_s00b37210()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline eString_s00b37210& operator=(const char* p)
    {
        ((BasicString*)this)->assign(p, p + strlen(p));
        return *this;
    }

private:
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpCapacity = mpBegin + 1;
        }
    }
    static __forceinline char* UninitializedCopy(const char* pBegin, const char* pEnd, char* pDest)
    {
        memcpy(pDest, pBegin, (size_t)(pEnd - pBegin));
        return pDest + (pEnd - pBegin);
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        AllocateSelf((unsigned)(pEnd - pBegin + 1));
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
// The body is here, as in EASTL's header (0x00555020 is compiled in UTFSpore_Win32/INetFileCache.cpp): cl then knows
// that a comparison only reads the string.  This copy is not verified against retail.
__declspec(noinline) inline bool __cdecl operator==(const eString_s00b37210& a, const char* p)   // 0x00555020
{
    const unsigned nLength = (unsigned)strlen(p);
    return nLength == (unsigned)(a.mpEnd - a.mpBegin) && memcmp(a.mpBegin, p, nLength) == 0;
}

struct cEditorGame_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void SetView(int view, bool on);                // +0x1c
    virtual void v20();
    virtual void SetUpdates(bool enabled);                  // +0x24
    virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void Dump();                                    // +0x78
};
namespace port_00b214e0 { int __cdecl FindIndex(const char* name); }  // 0x00b214e0

// @ 0x00b37210
void __stdcall EditorConsoleCommand(EA::ArgScript::cArguments* args)
{
    const int count = args->NumArguments();
    if (count > 1) {
        eString_s00b37210 command((*args)[1]);
        if (command == "dump")
            ((cEditorGame_s00b37210*)SP::GameViewManager())->Dump();

        if (command == "views" && count > 2) {
            command = (*args)[2];
            int view = -1;
            if (command == "off") {
                if (count > 3)
                    view = port_00b214e0::FindIndex((*args)[3]);
                ((cEditorGame_s00b37210*)SP::GameViewManager())->SetView(view, false);
            }
            if (command == "on") {
                if (count > 3)
                    view = port_00b214e0::FindIndex((*args)[3]);
                ((cEditorGame_s00b37210*)SP::GameViewManager())->SetView(view, true);
            }
        }

        if (command == "updates" && count > 2) {
            command = (*args)[2];
            bool enabled = true;
            if (command == "off")
                enabled = false;
            ((cEditorGame_s00b37210*)SP::GameViewManager())->SetUpdates(enabled);
        }
    }
}

// byte-exact helpers for 0x00b37440
struct RefObj_s00b37210 {
    virtual void v00();
    virtual void Release();           // +0x04
    virtual void v08();               // +0x08
};
struct EaVector_s00b37210 {
    void* mpBegin;                    // +0x00
    void* mpEnd;                      // +0x04
    char  pad08[8];                   // +0x08
    void* mpCap;                      // +0x10
    void destroy(void* begin, void* end);            // 0x00b36130
};
struct EaHashtable_s00b37210 {
    void*  mSelf;                     // +0x00
    void** mpBuckets;                 // +0x04
    unsigned int mBucketCount;        // +0x08
    unsigned int mCount;              // +0x0c
    void freeNodes(void* a, unsigned b);              // 0x004e3590
    void find(void** out, const unsigned int* key);    // 0x005538f0
    void* end() { return mpBuckets + mBucketCount; }
};
struct IntrusiveList_s00b37210 {
    void* mpNext;
    void* mpPrev;
    ~IntrusiveList_s00b37210();        // 0x00620230
};
struct cGonzagoSubsystem_s00b37210 {
    void ctor();                      // 0x00b5b960
    void dtor();                      // 0x00b5b9a0
    char data[0x100];
};
struct TreeOps_s00b37210 {
    void erase(void* key);            // 0x00b36360
    void insert(void* key, void* value, int flag);   // 0x00b37180
    void nuke(void* node);            // 0x009a9600
};
struct cEditorRes {
    void  dtor();                     // 0x00b37440
};
extern void* vt_editor_0[];
extern void* vt_editor_4[];
extern void* vt_sub_0[];
extern void* vt_sub_4[];
extern void* vt_final_4[];
extern void* vt_final_0[];
extern float g_1485720;               // 0x01485720
#define gOne_s00b37210 g_1485720
extern const float g_1470f1c;         // 0x01470f1c
#define gTwo_s00b37210 g_1470f1c
extern char g_154df28[];              // 0x0154df28
extern char g_013f1ab0[];             // VT_CTOR_0  0x013f1ab0
extern char g_013eb384[];             // VT_CTOR_4  0x013eb384

// @ 0x00b37440
void __thiscall cEditorRes::dtor()
{
    struct LocalTree {
        void* d[3];
        void* mpRoot;
        ~LocalTree() { ((TreeOps_s00b37210*)this)->nuke(mpRoot); }
    };

    char* self = (char*)this;

    *(void**)self         = vt_editor_0;
    *(void**)(self + 4)   = vt_editor_4;
    *(void**)(self + 8)   = vt_sub_0;
    *(void**)(self + 0xc) = vt_sub_4;

    EaVector_s00b37210* vec = (EaVector_s00b37210*)(self + 0x110);
    vec->destroy(vec->mpBegin, vec->mpEnd);
    if (vec->mpBegin && vec->mpBegin != vec->mpCap)
        opdel(vec->mpBegin);

    if (*(RefObj_s00b37210**)(self + 0x108))
        (*(RefObj_s00b37210**)(self + 0x108))->Release();
    if (*(RefObj_s00b37210**)(self + 0xe8))
        (*(RefObj_s00b37210**)(self + 0xe8))->Release();
    if (*(RefObj_s00b37210**)(self + 0xe4))
        (*(RefObj_s00b37210**)(self + 0xe4))->Release();

    ((LocalTree*)(self + 0xc8))->~LocalTree();

    if (*(RefObj_s00b37210**)(self + 0xc4))
        (*(RefObj_s00b37210**)(self + 0xc4))->v08();

    void* p = *(void**)(self + 0xac);
    if (p && *(int*)((char*)p - 4) != 0)
        opdel(p);

    EaHashtable_s00b37210* ht = (EaHashtable_s00b37210*)(self + 0x8c);
    ht->freeNodes(ht->mpBuckets, ht->mBucketCount);
    ht->mCount = 0;
    if (ht->mBucketCount > 1)
        opdel(ht->mpBuckets);

    if (*(RefObj_s00b37210**)(self + 0x88))
        (*(RefObj_s00b37210**)(self + 0x88))->Release();

    p = *(void**)(self + 0x2c);
    if (p && p != *(void**)(self + 0x3c))
        opdel(p);

    ((IntrusiveList_s00b37210*)(self + 0x24))->~IntrusiveList_s00b37210();
    ((cGonzagoSubsystem_s00b37210*)(self + 8))->dtor();

    *(void**)(self + 4) = vt_final_4;
    *(void**)self       = vt_final_0;
}

// cGameViewManager (the game allocates it as "Simulator/SubSystem/GameViewManager", 0x1a8 bytes) with its members' own
// constructors. mHoveredObject, mPickPriorities, mpSecondaryWorld and the callbacks are named as in GetHoveredObject below.
struct ViewLayer_s00b379f0 {            // SP::cILayer
    void* vt0;
    ViewLayer_s00b379f0() { vt0 = (void*)g_013f1ab0; }
};
struct ViewMessageHandler_s00b379f0 {   // EA::Messaging::IHandler
    void* vt4;
    ViewMessageHandler_s00b379f0() { vt4 = (void*)g_013eb384; }
};
struct ViewSubsystem_s00b379f0 {        // SP::cGonzagoSubsystem
    void* vt0;
    void* vt4;
    char  pad[0x14];
    ViewSubsystem_s00b379f0() { ((cGonzagoSubsystem_s00b37210*)this)->ctor(); }
};
struct GameViewManagerBase_s00b379f0 : ViewLayer_s00b379f0, ViewMessageHandler_s00b379f0, ViewSubsystem_s00b379f0 {
    GameViewManagerBase_s00b379f0()
    {
        ViewLayer_s00b379f0::vt0 = vt_editor_0;
        ViewMessageHandler_s00b379f0::vt4 = vt_editor_4;
        ViewSubsystem_s00b379f0::vt0 = vt_sub_0;
        ViewSubsystem_s00b379f0::vt4 = vt_sub_4;
    }
};
struct ListAnchor_s00b379f0 {
    ListAnchor_s00b379f0* mpNext;
    ListAnchor_s00b379f0* mpPrev;
    ListAnchor_s00b379f0() { mpNext = mpPrev = this; }
};
template <int kSize> struct FixedVector_s00b379f0 {   // eastl::fixed_vector
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    uint32_t mAllocator;
    char*    mpPoolBegin;
    uint32_t pad;
    char     mBuffer[kSize];
    FixedVector_s00b379f0() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + kSize;
    }
};
struct RefPtr_s00b379f0 {
    void* mpObject;
    RefPtr_s00b379f0() : mpObject(0) {}
};
struct RehashPolicy_s00b379f0 {        // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    RehashPolicy_s00b379f0(float fMaxLoadFactor = 1.0f)
        : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct HashMap_s00b379f0 {             // eastl::hash_map
    uint32_t               pad;
    void*                  mpBucketArray;
    uint32_t               mnBucketCount;
    uint32_t               mnElementCount;
    RehashPolicy_s00b379f0 mRehashPolicy;
    uint32_t               mAllocator;
    HashMap_s00b379f0(uint32_t nBucketCount = 0)
        : mnBucketCount(0), mnElementCount(0), mRehashPolicy()
    {
        if (nBucketCount < 2)
            reset();
        else
            mpBucketArray = DoAllocateBuckets(nBucketCount);
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (void*)g_154df28;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void* DoAllocateBuckets(uint32_t n);
};
struct Vector_s00b379f0 {              // eastl::vector
    void*    mpBegin;
    void*    mpEnd;
    void*    mpCapacity;
    uint32_t mAllocator[2];
    Vector_s00b379f0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct TreeNode_s00b379f0 {
    TreeNode_s00b379f0* mpNodeRight;
    TreeNode_s00b379f0* mpNodeLeft;
    TreeNode_s00b379f0* mpNodeParent;
    int                 mColor;
};
struct Tree_s00b379f0 {                // eastl::rbtree
    char               mCompare;
    TreeNode_s00b379f0 mAnchor;
    uint32_t           mnSize;
    uint32_t           mAllocator;
    Tree_s00b379f0() : mAnchor(), mnSize(0) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        *(char*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct cGameViewManager_s00b379f0 : GameViewManagerBase_s00b379f0 {
    ListAnchor_s00b379f0        mList24;      // +0x24
    FixedVector_s00b379f0<0x40> mVector2c;    // +0x2c
    int                         m84;          // +0x84
    RefPtr_s00b379f0            mHoveredObject;  // +0x88
    HashMap_s00b379f0           mMap8c;       // +0x8c
    Vector_s00b379f0            mPickPriorities; // +0xac
    bool                        mFlagC0;      // +0xc0
    void*                       mpObjectC4;   // +0xc4
    Tree_s00b379f0              mTreeC8;      // +0xc8
    void*                       mpSecondaryWorld;             // +0xe4
    void*                       mpObjectE8;   // +0xe8
    int                         mEc;          // +0xec
    uint32_t                    padF0[3];     // +0xf0
    void*                       mpObjectRolledOverCallback;   // +0xfc
    void*                       mpFilterPickedObjectCallback; // +0x100
    int                         m104;         // +0x104
    void*                       mpObject108;  // +0x108
    bool                        mb10c;        // +0x10c
    bool                        mb10d;        // +0x10d
    bool                        mb10e;        // +0x10e
    bool                        mb10f;        // +0x10f
    FixedVector_s00b379f0<0x80> mVector110;   // +0x110
    cGameViewManager_s00b379f0();                    // 0x00b379f0
};

// @ 0x00b379f0
cGameViewManager_s00b379f0::cGameViewManager_s00b379f0()
    : m84(-1), mFlagC0(false), mpObjectC4(0), mpSecondaryWorld(0), mpObjectE8(0), mEc(0),
      mpObjectRolledOverCallback(0), mpFilterPickedObjectCallback(0), m104(0), mpObject108(0),
      mb10c(false), mb10d(false), mb10e(false), mb10f(false)
{
}

// ---- editor layer (0x00b378d0 / 0x00b37b70 / 0x00b37c60)
struct Link_s00b37210 {
    Link_s00b37210* mpNext;
    Link_s00b37210* mpPrev;
};
struct LayerObject_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Match(uint id);         // +0x0c
    virtual void v10(); virtual void v14();
    virtual void Notify(bool on);         // +0x18
    Link_s00b37210 mLink;                 // +0x04
};
struct LayerArg_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Match(uint id);         // +0x0c
    virtual void v10(); virtual void v14();
    virtual void Notify(int flag);        // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34();
    virtual unsigned Key();               // +0x38
    char  mPad04[0x10];                   // +0x04 .. +0x13
    void* mpResult;                       // +0x14
};
struct LayerNode_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual LayerObject_s00b37210* GetObject();  // +0x0c
    virtual void v10(); virtual void v14();
    virtual void Notify(bool on);         // +0x18
    Link_s00b37210 mLink;                 // +0x04
};
static LayerNode_s00b37210* NodeFromLink_s00b37210(Link_s00b37210* l)
{
    return l ? (LayerNode_s00b37210*)((char*)l - 4) : 0;
}
namespace Simulator {
struct cView;
// eastl::vector_map<uint32_t, cView*>-like ordered map; operator[] = 0x00f41aa0
struct cViewPrototypeMap {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    unsigned char mCompare;
    cView*& operator[](const uint32_t& key);
};
cViewPrototypeMap gViewPrototypes;   // 0x0167ea3c
}
#define g_167ea3c Simulator::gViewPrototypes.mpBegin
#define g_167ea40 Simulator::gViewPrototypes.mpEnd
#define g_167ea50 Simulator::gViewPrototypes.mCompare
// This vector_map passes its comparator as the fourth cdecl argument.
extern "C" void* __cdecl Fd01260(void* first, void* last, unsigned int* key, unsigned char compare);
struct RBNode* __cdecl RBTreeIncrement(struct RBNode* node);    // 0x00921580

struct LayerTree_s00b37210 {
    void* mpUnk0;      // +0x00
    void* mpHeaderA;   // +0x04
    void* mpHeaderB;   // +0x08
    void* mpRoot;      // +0x0c
    unsigned char mColor; // +0x10
    int   mSize;       // +0x14
    bool erase(uint* key);                       // 0x00b36360
    void insert(void* out, uint* key, int hint); // 0x00b37180
};
struct LayerTreeNuker_s00b37210 { void f(void* node); };  // 0x009a9600
struct LayerTreeOut_s00b37210 { bool mCreated; void* mpNode; };

struct LayerList_s00b37210 {
    char mPad00[0x24];
    Link_s00b37210 mLayers;               // +0x24
};
// @ 0x00b378d0
void __thiscall cEditorLayer::gv08(uint id, bool on)
{
    LayerTree_s00b37210* tree = (LayerTree_s00b37210*)((char*)this + 0xc8);
    if (on)
        tree->erase(&id);
    else {
        LayerTreeOut_s00b37210 result;
        result.mCreated = false;
        tree->insert(&result, &id, *(int*)&result);
    }

    LayerList_s00b37210* self = (LayerList_s00b37210*)this;
    LayerNode_s00b37210* node = NodeFromLink_s00b37210(self->mLayers.mpNext);
    LayerNode_s00b37210* end  = NodeFromLink_s00b37210(&self->mLayers);
    uint layerId = id;
    _ReadWriteBarrier();
    if (layerId != (uint)-1) {
        while (node != end) {
            if (node->GetObject()->Match(layerId))
                node->Notify(on);
            node = NodeFromLink_s00b37210(node->mLink.mpNext);
        }
    } else {
        if (on) {
            ((LayerTreeNuker_s00b37210*)tree)->f(tree->mpRoot);
            void* self = (char*)tree + 4;
            tree->mpHeaderA = self;
            tree->mpHeaderB = self;
            tree->mpRoot    = 0;
            tree->mColor    = 0;
            tree->mSize     = 0;
        }
        *(unsigned char*)((char*)this + 0xc1) = on;
        while (node != end) {
            node->Notify(on);
            node = NodeFromLink_s00b37210(node->mLink.mpNext);
        }
    }
}

struct MapItem_s00b37210 {
    virtual void v00();
    virtual void v04();
    virtual LayerObject_s00b37210* Create(LayerArg_s00b37210* arg);  // +0x08
};

struct LayerPrototypeEntry {
    uint mKey;
    MapItem_s00b37210* mpPrototype;
};

// @ 0x00b37b70
void cEditorLayer::AddObject(void* argp)
{
    LayerArg_s00b37210* arg = (LayerArg_s00b37210*)argp;
    char* base = (char*)this;
    bool ok = *(bool*)(base + 0xc1);

    if (ok) {
        void* sentinel = base + 0xcc;
        void* node = *(void**)(base + 0xd0);
        while (node != sentinel) {
            if (arg->Match(*(uint*)((char*)node + 0x10))) {
                ok = false;
                break;
            }
            node = RBTreeIncrement((RBNode*)node);
        }
    }

    arg->Key();
    LayerPrototypeEntry* it;
    {
        const uint key = arg->Key();
        uint searchKey = key;
        void* end = g_167ea40;
        it = static_cast<LayerPrototypeEntry*>(
            Fd01260(g_167ea3c, end, &searchKey, g_167ea50));
        LayerPrototypeEntry* last = it;
        if (it != end && key >= it->mKey)
            ++last;
        if (it == last)
            return;
    }

    LayerObject_s00b37210* obj = it->mpPrototype->Create(arg);
    if (!obj)
        return;

    Link_s00b37210* head = &((LayerList_s00b37210*)this)->mLayers;
    obj->mLink.mpPrev = head->mpPrev;
    Link_s00b37210* link = &obj->mLink;
    link->mpNext = head;
    head->mpPrev = link;
    obj->mLink.mpPrev->mpNext = link;
    arg->mpResult = obj;
    obj->Notify(ok);
}

// ---- SpawnEffect helpers (0x00b37c60)
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cPlanetModel.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#define STANDIN_ONLY
#define STANDIN_PLANET_ORIENT
#include "SPGonzago/StandInCallees.h"
typedef rw::math::fpu::Vector3Template<float, 0> EffectVector;
typedef rw::math::fpu::Matrix33Template<float, 0> EffectMatrix;
typedef rw::math::fpu::QuaternionTemplate<float, 0> EffectQuaternion;
#include "SP/MathUtilities.h"

// The map from an id to the resource key of its effect. Its find() is folded with the pollinator's author table.
typedef eastl::hash_node<eastl::pair<const uint32_t, uint64_t> > AuthorNode;
namespace SP { namespace Pollen {
struct AuthorMapTable {
    HashIter<AuthorNode> Find(const uint32_t& key);   // 0x005538f0
};
} }
struct EffectKeyNode {
    uint mId;                             // +0x00
    uint mPadding;                        // +0x04
    uint mInstance;                       // +0x08
    uint mGroup;                          // +0x0c
};
struct EffectKeyConstIterator {
    const EffectKeyNode* mpNode;
    AuthorNode** mpBucket;
    EffectKeyConstIterator(const SP::Pollen::HashIter<AuthorNode>& o) : mpNode((const EffectKeyNode*)o.mpNode), mpBucket(o.mpBucket) {}
    const EffectKeyNode* operator->() const { return mpNode; }
};
struct EffectKeyMap {
    void* mFunctors;                      // +0x00
    EffectKeyNode** mpBuckets;            // +0x04
    uint mBucketCount;                    // +0x08
    __forceinline EffectKeyConstIterator find(const uint& key)
    {
        SP::Pollen::HashIter<AuthorNode> it = ((SP::Pollen::AuthorMapTable*)this)->Find(key);
        return it;
    }
    EffectKeyNode* endNode() const { return mpBuckets[mBucketCount]; }
};
// An effect's transform; its constructor also stands out of line at 0x00434040.
extern "C" Vec3 g_167e9f8;                                           // the default position
extern "C" EffectMatrix g_167ea08;                                   // the identity matrix
struct XformMsg {
    unsigned short flags;
    unsigned short count;
    Vec3 pos;
    float scale;
    EffectMatrix rot;
    XformMsg() : flags(0), count(0), pos(g_167e9f8), scale(1.0f) { rot.Assign(g_167ea08); }
    void SetPos(const Vec3& v) { pos = v; flags |= 4; ++count; }
    void SetRot(const EffectMatrix& m) { rot = m; flags |= 2; ++count; }
    void SetScale(float s) { scale = s; ++count; }
};
struct CheatObject2 {                     // a reference counted string
    virtual int AddRef();
    virtual int Release();
    int mRefs[2];                         // +0x04
    eastl::basic_string<wchar_t> mText;   // +0x0c
    CheatObject2();                       // 0x0057a6d0
};
static __forceinline bool operator!=(const Vec3& a, const Vec3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
static __forceinline EffectVector Sum(const EffectVector& a, const EffectVector& b)
{
    EffectVector r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline cSPVector3 Difference(const Vec3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float LengthSquared(const cSPVector3& v) { return v.x * v.x + v.z * v.z + v.y * v.y; }
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Normalized(const cSPVector3& v) { return Scaled(v, 1.0f / sqrtf(LengthSquared(v))); }
static __forceinline void CopyVector(EffectVector& to, const EffectVector& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline void ReleaseEffect(EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect)
{
    EA::Swarm::cIVisualEffect* const old = effect.mpObject;
    effect.mpObject = 0;
    if (old)
        old->Release();
}

// @ 0x00b37c60
void cEditorLayer::SpawnEffect(uint key, const void* positionPtr, const void* directionPtr, int nounId, int money, float scale)
{
    typedef EA::Swarm::cIVisualEffect cIVisualEffect;
    const Vec3& position = *(const Vec3*)positionPtr;
    const Vec3& direction = *(const Vec3*)directionPtr;
    EffectKeyMap& effects = *(EffectKeyMap*)((char*)this + 0x8c);

    const EffectKeyConstIterator& it = effects.find(key);
    if (it.mpNode != effects.endNode()) {
        EA::AutoRefCount<cIVisualEffect> effect;
        if (SP::EffectsManager()->CreateVisualEffect(it->mInstance, it->mGroup, effect.AsPPTypeParam())) {
            XformMsg transform;
            transform.SetPos(position);
            {
                EffectQuaternion upright, facing;
                EffectMatrix rotation;
                SP::Matrix3FromQuaternion(&rotation, *(direction != (const Vec3&)g_kvec
                    ? ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(&facing, &position, &direction)
                    : ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&upright, &position)));
                transform.SetRot(rotation);
            }
            transform.SetScale(scale);
            effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);

            if (nounId != -1) {
                const Vec3 color = GetNounOffset(nounId);
                effect->SetFloatParams(cIVisualEffect::kParamColor, &color.x, 3);
            }

            const uint id = key;
            _ReadWriteBarrier();
            if (id == 0x1b55d9a) {
                const float intensity = 1.0f;
                const cSPVector3 attractor = Sum((const EffectVector&)position, (const EffectVector&)direction);
                effect->SetVectorParams(cIVisualEffect::kParamAttractorLocation, &attractor, 1);
                effect->SetFloatParams(cIVisualEffect::kParamAttractorIntensity, &intensity, 1);
            }
            effect->Start(cIVisualEffect::kSoftTransition);

            if (money != -1) {
                wchar_t amount[40];
                amount[0] = 0;
                SetMoneyString_008822e0((double)money, (int)amount, 40, (int)g_1569488, (int)g_1460564);
                amount[39] = 0;
                EA::AutoRefCount<CheatObject2> text(new ("Simulator", 0, 0, 0, 0) CheatObject2);
                text->mText.sprintf(L"%lc%ls", L'+', amount);
                effect->SetUnknownParam(cIVisualEffect::kParamUnknownUser4, (EA::COM::IUnknown32*)text.get());
            }

            if (id == 0x147e293) {
                cSPVector3 surface = SP::PlanetModel()->DirectionToSurfacePosition((const cSPVector3&)position);
                CopyVector(surface, Sum(Normalized(surface), surface));
                if (LengthSquared(Difference(position, surface)) < 16.0f) {
                    ReleaseEffect(effect);
                    if (SP::EffectsManager()->CreateVisualEffect(0xf740edd5, 0, effect.AsPPTypeParam())) {
                        XformMsg burst;
                        burst.SetPos((const Vec3&)surface);
                        {
                            EffectQuaternion upright;
                            EffectMatrix rotation;
                            SP::Matrix3FromQuaternion(&rotation, *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&upright, (const Vec3*)&surface));
                            burst.SetRot(rotation);
                        }
                        effect->SetSourceTransform((const EA::Swarm::cTransform&)burst);
                        effect->Start(cIVisualEffect::kSoftTransition);
                    }
                }
            }
        }
    }
}

// ---- 0x00b37720: eastl::fixed_vector<Element>::InsertRange
namespace port_00b37720 {
__forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return ::operator new[](size, name, flags, debugFlags, file, line); }
__forceinline void Deallocate(void* p) { ::operator delete[](p); }
#define kAllocatorName g_13f09b4
#define kAllocatorFile ::kEastlAllocFile
struct Element { int mFirst, mSecond; };
struct ElementIterator { Element* mIterator; ElementIterator() : mIterator(0) {} };
struct FalseType {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, FalseType);
Element* UninitializedCopyPtr(Element* first, Element* last, Element* dest);
Element* Copy(const Element* first, const Element* last, Element* dest);
static __forceinline Element* UninitializedCopy(const Element* first, const Element* last, Element* dest)
{
    FalseType tag;
    const ElementIterator i(UninitializedCopyImpl(first, last, dest, tag));
    return i.mIterator;
}
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocatorName;
    Element* mpPoolBegin;   // +0x10
    void InsertRange(Element* position, const Element* first, const Element* last, FalseType);
};

// @ 0x00b37720
void ElementVector::InsertRange(Element* position, const Element* first, const Element* last, FalseType)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            Element* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsBCopyBackward((InsBE*)(position), (InsBE*)(pEnd - n), (InsBE*)(pEnd));
                Copy(first, last, position);
            } else {
                const Element* const iTemp = first + nExtra;
                UninitializedCopy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                InsBCopyBackward((InsBE*)(first), (InsBE*)(iTemp), (InsBE*)(position + nExtra));
            }
        } else {
            const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
            const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
            Element* const pNewData = nNewSize ? (Element*)Allocate(nNewSize * sizeof(Element), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
            Element* pNewEnd = UninitializedCopyPtr(mpBegin, position, pNewData);
            pNewEnd = UninitializedCopy(first, last, pNewEnd);
            pNewEnd = UninitializedCopyPtr(position, mpEnd, pNewEnd);
            if (mpBegin && mpBegin != mpPoolBegin)
                Deallocate(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}
}  // namespace port_00b37720

// ---- items of slice s00b37210 end

// @ 0x00b375f0  eastl vector<AnalysisInfo>::operator=
// EA::Text::AnalysisInfo (generated header) is the 0xc-byte element the OSS copy helpers use.
using EA::Text::AnalysisInfo;

struct AnalysisVector {
    AnalysisInfo* mpBegin;
    AnalysisInfo* mpEnd;
    AnalysisInfo* mpCapacity;

    AnalysisInfo* AllocateAndCopy(unsigned n, AnalysisInfo* first, AnalysisInfo* last);  // 0x00b84c20
    __declspec(noinline) AnalysisVector& assign(const AnalysisVector& src);
};

AnalysisInfo* vecCopy(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);  // 0x00b84c80
VectorCopy::CopyIterator<AnalysisInfo> vecUninitCopy(VectorCopy::CopyIterator<AnalysisInfo> first, VectorCopy::CopyIterator<AnalysisInfo> last, VectorCopy::CopyIterator<AnalysisInfo> dest, VectorCopy::Tag);  // 0x00898b80
void __cdecl opdel(void* p);                                                          // 0x00f47380

AnalysisVector& AnalysisVector::assign(const AnalysisVector& src)
{
    return VectorCopy::assign(*this, src, &AnalysisVector::AllocateAndCopy,
                              vecCopy, vecUninitCopy, opdel);
}

// ---- items of slice s00b38190 begin (intrusive-list walks into an eastl::map)
// src/game/include/eastl/map.h is a layout-only stub with no lower_bound/insert/operator[]/begin.
// A minimal stand-in exposing the members these two walkers call keeps their source faithful;
// they are byte-exact only in the slice, which builds against the real EASTL map header.
struct KVPair_s00b38190 {
    unsigned int first, second;
    KVPair_s00b38190() : first(0), second(0) {}
    KVPair_s00b38190(unsigned int a, unsigned int b) : first(a), second(b) {}
};
struct KeyCountMap_s00b38190 {
    struct iterator {
        KVPair_s00b38190* p;
        KVPair_s00b38190& operator*() const { return *p; }
        KVPair_s00b38190* operator->() const { return p; }
        bool operator==(const iterator& o) const { return p == o.p; }
        bool operator!=(const iterator& o) const { return p != o.p; }
        iterator& operator++() { ++p; return *this; }
    };
    typedef KVPair_s00b38190 value_type;
    KVPair_s00b38190 mItems[256];
    unsigned int mCount;
    KeyCountMap_s00b38190() : mCount(0) {}
    iterator begin() { iterator it; it.p = mItems; return it; }
    iterator end() { iterator it; it.p = mItems + mCount; return it; }
    iterator lower_bound(unsigned int key) {
        iterator it; it.p = mItems;
        while (it.p != mItems + mCount && it.p->first < key) ++it.p;
        return it;
    }
    iterator insert(const value_type& v) {
        mItems[mCount] = v; iterator it; it.p = mItems + mCount; ++mCount; return it;
    }
    unsigned int& operator[](unsigned int key) {
        iterator it = lower_bound(key);
        if (it == end() || it->first != key) it = insert(value_type(key, 0));
        return it->second;
    }
};
typedef KeyCountMap_s00b38190 KeyCountMap;

struct SpatialKeyObject {
    VS8(k0)                                                 // +0x00 .. +0x1c
    virtual unsigned int GetKey();                          // +0x20
};
struct SpatialNodeLink { SpatialNodeLink* mpNext; };
struct SpatialNode {
    virtual void n00(); virtual void n04(); virtual void n08();
    virtual SpatialKeyObject* GetKeyObject();               // +0x0c
    SpatialNodeLink mNextLink;                              // +0x04 (after the vptr)
};
inline SpatialNode* NodeFromLink(SpatialNodeLink* pLink)
{
    return pLink ? (SpatialNode*)((char*)pLink - sizeof(void*)) : 0;
}
struct SpatialObjectSet {
    unsigned int mPad00[0x20 / 4];
    SpatialNodeLink mHead;
    SpatialNodeLink mFirst;
    void FUN_00b38190(KeyCountMap& map);
    void FUN_00b38d00();
};

// @ 0x00b38190
void SpatialObjectSet::FUN_00b38190(KeyCountMap& map)
{
    SpatialNode* node = NodeFromLink(mFirst.mpNext);
    SpatialNode* end = NodeFromLink(&mFirst);
    while (node != end) {
        unsigned int key = node->GetKeyObject()->GetKey();
        KeyCountMap::iterator it = map.lower_bound(key);
        bool fresh = (it == map.end()) || (key < it->first);
        if (fresh)
            map.insert(KeyCountMap::value_type(key, 1u));
        else
            ++it->second;
        node = NodeFromLink(node->mNextLink.mpNext);
    }
}

struct SpatialKeyObject38 {
    VS8(j0) VS4(j1) VS2(j2)                                 // +0x00 .. +0x34
    virtual unsigned int GetKey();                          // +0x38
};
struct SpatialNode38 {
    virtual void n00(); virtual void n04(); virtual void n08();
    virtual SpatialKeyObject38* GetKeyObject();             // +0x0c
    SpatialNodeLink mNextLink;
};
inline SpatialNode38* Node38FromLink(SpatialNodeLink* pLink)
{
    return pLink ? (SpatialNode38*)((char*)pLink - sizeof(void*)) : 0;
}

// @ 0x00b38d00
void SpatialObjectSet::FUN_00b38d00()
{
    KeyCountMap map;

    SpatialNode38* node = Node38FromLink(mFirst.mpNext);
    while (node != Node38FromLink(&mFirst)) {
        unsigned int key = node->GetKeyObject()->GetKey();
        KeyCountMap::iterator it = map.lower_bound(key);
        if ((it == map.end()) || (key < it->first))
            map[node->GetKeyObject()->GetKey()] = 1;
        else
            ++it->second;
        node = Node38FromLink(node->mNextLink.mpNext);
    }
    for (KeyCountMap::iterator it = map.begin(); it != map.end(); ++it) {
    }
}
// ---- items of slice s00b38190 end

// @ 0x00b38260
void Vec8Ins::FUN_00b38260(const Vec8Pair* p)
{
    Vec8Pair* e = mpEnd;
    if (e < mpCapacity) {
        mpEnd = e + 1;
        if (e != 0) {
            e->mpHandle = p->mpHandle;
            e->mValueBits = p->mValueBits;
            return;
        }
    } else {
        Insert(mpEnd, p);
    }
}

// @ 0x00b382a0
bool FilterOwner::FUN_00b382a0(const cSPVector3& center, float radius, SpatialObjectVector& objects, SP::cMWPickInfo::tLevel level,
                               bool (*pFilter)(SP::cMWModel*, void*), void* pContext)
{
    objects.clear();
    objects.reserve(0x80);

    UnfilteredPickInfo info(level);

    EA::AutoRefCount<SP::cIModelWorld> world(SP::GonzagoModelWorld());
    bool found = false;
    if (world)
        found = world->FindModelsInSphere(center, radius, &mModels, info);
    if (!found)
        found = mpWorld->FindModelsInSphere(center, radius, &mModels, info);
    if (found) {
        for (SP::cMWModel **it = mModels.mpBegin, **end = mModels.mpEnd; it != end; ++it) {
            SP::cMWModel* model = *it;
            if (model->mAttachment) {
                SP::cSpatialObject* object = AsSpatialObject(model->mAttachment);
                if (object && (!pFilter || pFilter(model, pContext)))
                    objects.push_back(object);
            }
        }
    }
    return !objects.empty();
}

// @ 0x00b38420
bool FilterOwner::FUN_00b38420(const cSPVector3& start, const cSPVector3& end, SpatialObjectVector& objects, SP::cMWPickInfo::tLevel level)
{
    objects.clear();
    objects.reserve(0x80);

    PickDataVector hits;
    UnfilteredPickInfo info(level);

    EA::AutoRefCount<SP::cIModelWorld> world(SP::GonzagoModelWorld());
    bool found = false;
    if (world)
        found = world->FindModelsAlongLine(start, end, &hits, info, 0.0f);
    if (!found)
        found = mpWorld->FindModelsAlongLine(start, end, &hits, info, 0.0f);
    if (found) {
        for (SP::cMWPickData *it = hits.mpBegin, *last = hits.mpEnd; it != last; ++it) {
            SP::cMWModel* model = it->mModel;
            if (model->mAttachment) {
                SP::cSpatialObject* object = AsSpatialObject(model->mAttachment);
                if (object)
                    objects.push_back(object);
            }
        }
    }
    return !objects.empty();
}

// ---- item of slice s00b38e50: cGameViewManager::GetHoveredObject (0x00b38e50)
// Nonmatching: complete behaviour; only stack-slot scheduling differs from retail.
extern "C" unsigned char FUN_00dd1230();                     // 0x00DD1230
extern "C" unsigned char FUN_00e09540();                     // 0x00E09540
extern "C" unsigned FUN_00efe5a0() throw(...);               // 0x00EFE5A0
bool ScenarioTutorials_HasObjectByKey(void* o);              // 0x00EFE610
int GetUniverseContext();                                    // 0x01021080
namespace s00f3cf10 { struct cSec3 { void* FUN_00f3d880(); }; }   // 0x00F3D880

namespace port_00b38e50 {

enum { kGameCreature = 0x1654C01, kGameTribe = 0x1654C02, kScenarioMode = 0x1654C10 };
enum { kTypeGameData = 0x17F243B, kTypeSpatialObject = 0x1186577,
       kType189e11f = 0x189E11F, kTypeHitSphere = 0x2E71A5A, kPickGroupId = 0x7AA969B };

// COM-style object: AddRef/Release at slots 0/1, Cast(TYPE) at slot 3.
struct Object {
    virtual int AddRef();
    virtual int Release();
    VP
    virtual void* Cast(u32 type);   // 0xc
};
struct cGameData : Object {
    VP4 VP VP VP
    virtual bool IsDestroyed();      // 0x2c
    VP VP
    virtual int GetPickGroup();      // 0x38
};
struct cSpatialObject : Object {
    VP4 VP
    virtual bool IsRolloverSuppressed();                 // 0x24
    VP
    virtual void* GetRolloverLight(float scale, int b);  // 0x2c
    char pad[0x6f - 4];
    bool mbPickable;                                     // 0x6f
};
struct Model {
    char pad[0x44];
    u32 mGroupBits[2];   // 0x44
    char pad4c[0x18];
    Object* mpOwner;     // 0x64
};
struct cHitSphere_s00b38e50 {
    char pad[0x24c];
    Object* mpOwner;   // 0x24c
};
static __forceinline bool TestBit(const u32* words, u32 n)
{
    if (n < 64)
        return (words[n >> 5] & (1u << (n & 31))) != 0;
    return false;
}
struct PickHit_s00b38e50 { Model* model; float t; };
struct PickInfo { Model* model; float t; Vec3 start; Vec3 end; bool flag; };
__forceinline void operator_delete_array(void* p) { ::operator delete[](p); }   // 0x00F47380
struct InsertTag {};
struct PickHitVector {
    PickHit_s00b38e50* mpBegin;
    PickHit_s00b38e50* mpEnd;
    PickHit_s00b38e50* mpCapacity;
    u32 mOverflowAllocator;
    PickHit_s00b38e50* mpPoolBegin;
    u32 mPad14;
    PickHit_s00b38e50 mBuffer[16];

    PickHitVector() { mpPoolBegin = mBuffer; mpBegin = mpEnd = mBuffer; mpCapacity = mBuffer + 16; }
    ~PickHitVector() { if (mpBegin && mpBegin != mpPoolBegin) operator_delete_array(mpBegin); }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    PickHit_s00b38e50* begin() { return mpBegin; }
    PickHit_s00b38e50* end() { return mpEnd; }
    void push_back(const PickHit_s00b38e50& v);                                              // 0x00B38260
    void DoInsertFromIterator(PickHit_s00b38e50* pos, PickHit_s00b38e50* first, PickHit_s00b38e50* last, InsertTag);   // 0x00B37720
    void insert(PickHit_s00b38e50* pos, PickHit_s00b38e50* first, PickHit_s00b38e50* last) { DoInsertFromIterator(pos, first, last, InsertTag()); }
};
struct cIModelWorld_s00b38e50 {
    virtual int AddRef();
    virtual int Release();
    VP4 VP4 VP VP
    virtual void Raycast(const Vec3& start, const Vec3& end, PickHitVector& hits, Filter& filter, float radius);   // 0x30
};
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p)
    {
        if (p != mpObject) { T* const t = mpObject; if (p) p->AddRef(); mpObject = p; if (t) t->Release(); }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct cCamera;
struct cCameraOwner { VP4 VP VP VP virtual cCamera* GetCamera(); };  // 0x1c
struct cApp { VP16 VP4 virtual cCameraOwner* GetCameraManager(); };  // 0x50
struct cModelManager_s00b38e50 { VP4 VP4 VP VP virtual u32 GetGroupIndex(u32 id, int b); };  // 0x28
struct cLightingManager_s00b38e50 { VP16 VP16 VP16 VP VP virtual void SetRolloverLight(void* light); };  // 0xc8
struct cEditorThing { VP16 VP16 VP4 VP4 VP VP VP virtual Model* GetModel(); };  // 0xac
struct cScenarioPlayTarget { __forceinline Object* GetEditTarget() { return (Object*)((::s00f3cf10::cSec3*)this)->FUN_00f3d880(); } };  // 0x00F3D880
struct cScenarioModeData {
    char pad[0x74];
    cScenarioPlayTarget* mp74;   // 0x74
    char pad78[0xcc - 0x78];
    int mMode;                   // 0xcc
};
extern cScenarioModeData* g_pScenarioMode;   // 0x016C7AA4
struct cSomeGameState { bool IsBusy(); };    // 0x00AC80F0

__forceinline int GetUniverseContext() { return ::GetUniverseContext(); }   // 0x01021080
int __cdecl IsPickBlocker(Object* o);            // 0x00B18E20
__forceinline cGameData* GetTutorialObject() { return (cGameData*)FUN_00efe5a0(); }   // 0x00EFE5A0
__forceinline bool ScenarioTutorials_HasObjectByKey(cGameData* o) { return ::ScenarioTutorials_HasObjectByKey((void*)o); }  // 0x00EFE610
__forceinline bool IsUIModal() { return FUN_00dd1230() != 0; }   // 0x00DD1230
__forceinline bool IsUIBusy() { return FUN_00e09540() != 0; }    // 0x00E09540
#define kInvalidPosition (*(const Vec3*)&::g_kvec)   // 0x0167E9A4
cLightingManager_s00b38e50* LightingManager();             // 0x0067DE00
struct PickPriority { u32 mType; int mKind; int mPriority; };
typedef void (__cdecl* RolloverCallback)(cSpatialObject* object, bool rolledOver);
typedef bool (__cdecl* PickFilterCallback)(PickInfo* info);

struct cGameViewManager {
    VP4 VP4 VP4
    virtual Object* GetHoveredObject();                 // 0x30
    VP
    virtual Vec3 GetWorldPosition(int a, Vec3 fallback);   // 0x38
    char pad4[0x88 - 4];
    AutoRefCount<Object> mHoveredObject;                // 0x88
    char pad8c[0xac - 0x8c];
    PickPriority* mPickPrioritiesBegin;                 // 0xac
    PickPriority* mPickPrioritiesEnd;                   // 0xb0
    char padb4[0xe4 - 0xb4];
    cIModelWorld_s00b38e50* mpSecondaryWorld;                     // 0xe4
    char pade8[0xfc - 0xe8];
    RolloverCallback mpObjectRolledOverCallback;        // 0xfc
    PickFilterCallback mpFilterPickedObjectCallback;    // 0x100
};

// @ 0x00b38e50
Object* cGameViewManager::GetHoveredObject()
{
    struct V3 {
        float x, y, z;
        __forceinline V3() {}
        __forceinline V3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
        __forceinline V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
        __forceinline V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
        __forceinline V3 operator-(const V3& o) const { V3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
        __forceinline float Length() const { return sqrtf(z * z + y * y + x * x); }
    };
    struct Q {
        static __forceinline bool HasOwner(const Model* m)
        {
            Object* const* const field = &m->mpOwner;
            return *field != 0;
        }
        static __forceinline void* Cast(Object* p, u32 type) { return p ? p->Cast(type) : 0; }
    };
    if (!SP::App()) { mHoveredObject = 0; return 0; }

    unsigned mode = SP::GetCurrentGameMode();
    struct Mode {
        static __forceinline bool IsCreatureOrTribe(unsigned m, bool& scenarioPlay)
        {
            if (m == kScenarioMode && g_pScenarioMode->mMode == 1) {
                scenarioPlay = true;
            } else {
                scenarioPlay = false;
                if (m == kGameCreature || m == kGameTribe)
                    return true;
            }
            return false;
        }
    };
    bool isScenarioPlay;
    const bool isCreatureOrTribe = Mode::IsCreatureOrTribe(mode, isScenarioPlay);

    bool isContext1 = false;
    float maxRayLength = FLT_MAX;
    int context = GetUniverseContext();
    switch (context) {
    case 0: maxRayLength = isScenarioPlay ? 5000.0f : 1000.0f; break;
    case 1: maxRayLength = 3000.0f; isContext1 = true; break;
    case 2: maxRayLength = 50.0f; break;
    }

    Object* best = 0;
    cGameData* bestGameData = 0;
    cHitSphere_s00b38e50* bestHitSphere = 0;

    Vec3 start, end;
    cCamera* camera = ((cApp*)SP::App())->GetCameraManager()->GetCamera();
    ((SP::cViewer*)camera)->GetWorldLineFromCursor((cSPVector3*)&start, (cSPVector3*)&end);
    const V3 dir = *(V3*)&end - *(V3*)&start;
    float rayLength = dir.Length();
    if (rayLength > maxRayLength) {
        const V3 clamped = dir * (maxRayLength / rayLength) + *(V3*)&start;
        end.x = clamped.x;
        end.y = clamped.y;
        end.z = clamped.z;
        rayLength = maxRayLength;
    }

    float maxPickDistance = FLT_MAX;
    if (context == 0) {
        Vec3 p = GetWorldPosition(0, kInvalidPosition);
        if (p.x != kInvalidPosition.x || p.y != kInvalidPosition.y || p.z != kInvalidPosition.z) {
            const float dx = p.x - start.x;
            const float dy = p.y - start.y;
            const float dz = p.z - start.z;
            maxPickDistance = sqrtf(dz * dz + dy * dy + dx * dx) + 1.0f;
        }
    }

    float bestDistance = maxPickDistance;
    int bestPriority = 10000;
    PickHitVector hits;
    AutoRefCount<cIModelWorld_s00b38e50> world((cIModelWorld_s00b38e50*)SP::GonzagoModelWorld());
    const u32 groupBit = ((cModelManager_s00b38e50*)SP::ModelManager())->GetGroupIndex(kPickGroupId, 0);
    bool done = false;

    if (isScenarioPlay) {
        if (!world)
            done = true;
        if (!done) {
            Object* target = g_pScenarioMode->mp74->GetEditTarget();
            if (target) {
                PickHit_s00b38e50 hit;
                hit.t = 1e-4f;
                hit.model = ((cEditorThing*)target->Cast(kTypeSpatialObject))->GetModel();
                hits.push_back(hit);
            } else {
                Filter filter;
                filter.w0 = 0; filter.w1 = 0; filter.w2 = 0; filter.w3 = 0;
                filter.e = 0; filter.type = 3; filter.z = 1;
                world->Raycast(start, end, hits, filter, 0.0f);
            }

            PickInfo info;
            info.start = start;
            info.end = end;
            info.flag = false;
            for (u32 i = 0, count = hits.size(); i < count; i++) {
                Model* model = hits.mpBegin[i].model;
                const float t = hits.mpBegin[i].t;
                if (model && Q::HasOwner(model)) {
                    cGameData* gameData = (cGameData*)Q::Cast(model->mpOwner, kTypeGameData);
                    if (!gameData)
                        continue;
                    cSpatialObject* spatial = (cSpatialObject*)gameData->Cast(kTypeSpatialObject);
                    if (gameData->IsDestroyed() || !spatial->mbPickable)
                        continue;
                    info.model = model;
                    info.t = t;
                    if (!mpFilterPickedObjectCallback || !mpFilterPickedObjectCallback(&info))
                        continue;

                    const bool inGroup = TestBit(model->mGroupBits, groupBit);
                    int priority = inGroup ? 100 : 1000;
                    if (gameData == GetTutorialObject() || ScenarioTutorials_HasObjectByKey(gameData))
                        priority = 100;
                    const float distance = t * rayLength;
                    if ((inGroup || distance < maxPickDistance) &&
                        (priority < bestPriority || (priority == bestPriority && distance < bestDistance))) {
                        bestDistance = distance;
                        bestPriority = priority;
                        best = model->mpOwner;
                }
                }
            }
        }
    } else {
        if (world) {
            Filter filter;
            filter.w0 = 0; filter.w1 = 0; filter.w2 = 0; filter.w3 = 0;
            filter.e = 0; filter.type = 3; filter.z = 1;
            world->Raycast(start, end, hits, filter, 0.0f);
        }
        if (context == 1 || context == 2) {
            PickHitVector secondaryHits;
            Filter filter;
            filter.w0 = 0; filter.w1 = 0; filter.w2 = 0; filter.w3 = 0;
            filter.e = 0; filter.type = 0; filter.z = 1;
            mpSecondaryWorld->Raycast(start, end, secondaryHits, filter, 0.0f);
            InsertTag tag;
            hits.DoInsertFromIterator(hits.end(), secondaryHits.begin(), secondaryHits.end(), tag);
        }

        const u32 count = hits.size();
        if (count > 0) {
            PickInfo info;
            info.start = start;
            info.end = end;
            info.flag = false;
            for (u32 i = 0; i < count; i++) {
                Model* model = hits.mpBegin[i].model;
                const float t = hits.mpBegin[i].t;
                if (!model)
                    continue;
                Object* owner = model->mpOwner;
                if (!owner)
                    continue;

                bool fromHitSphere = false;
                cGameData* gameData = (cGameData*)owner->Cast(kTypeGameData);
                cSpatialObject* spatial = (cSpatialObject*)owner->Cast(kTypeSpatialObject);
                void* other = owner->Cast(kType189e11f);
                cHitSphere_s00b38e50* hitSphere = (cHitSphere_s00b38e50*)owner->Cast(kTypeHitSphere);
                if (hitSphere && hitSphere->mpOwner) {
                    owner = hitSphere->mpOwner;
                    fromHitSphere = true;
                }
                if (spatial && !spatial->mbPickable && !other)
                    continue;
                if (gameData && gameData->IsDestroyed())
                    continue;
                if (IsPickBlocker(owner)) {
                    best = owner;
                    break;
                }

                int priority = 10000;
                for (PickPriority* p = mPickPrioritiesBegin; p != mPickPrioritiesEnd; ++p) {
                    if (p->mKind == 1 && fromHitSphere)
                        continue;
                    if (p->mKind == 2 && !fromHitSphere)
                        continue;
                    if (owner->Cast(p->mType)) {
                        priority = p->mPriority;
                        break;
                    }
                }
                if (isCreatureOrTribe && priority == 10000)
                    continue;
                if (priority > bestPriority)
                    continue;
                if (mpFilterPickedObjectCallback) {
                    info.model = model;
                    info.t = t;
                    if (!mpFilterPickedObjectCallback(&info))
                        continue;
                }

                const float distance = t * rayLength;
                bool forcedBetter = false;
                if (isContext1 && best && gameData && bestGameData &&
                    gameData->GetPickGroup() == bestGameData->GetPickGroup()) {
                    if (hitSphere) {
                        if (!bestHitSphere)
                            continue;
                    } else if (bestHitSphere) {
                        forcedBetter = true;
                    }
                }
                const bool better = forcedBetter || priority < bestPriority || !best;
                const bool closer = distance < bestDistance;
                if (!TestBit(model->mGroupBits, groupBit) && !(distance < maxPickDistance))
                    continue;
                if ((isCreatureOrTribe && better) || (!isCreatureOrTribe && (better || (priority == bestPriority && closer)))) {
                    bestDistance = distance;
                    bestPriority = priority;
                    best = owner;
                    bestGameData = gameData;
                    bestHitSphere = hitSphere;
                }
            }
        }
    }

    {
        cSpatialObject* spatial = (cSpatialObject*)Q::Cast(best, kTypeSpatialObject);
        if (spatial && best != mHoveredObject.get()) {
            if (context == 1) {
                cLightingManager_s00b38e50& lighting = *LightingManager();
                const float intensity = 0.75f;
                lighting.SetRolloverLight(spatial->GetRolloverLight(intensity, 1));
            }
            int gm = (int)SP::GetCurrentGameMode();
            bool inCreatureOrTribeMode = (gm >= (int)kGameCreature) && (gm <= (int)kGameTribe);
            if (!inCreatureOrTribeMode) {
                if (IsUIModal() || IsUIBusy() || ((cSomeGameState*)SP::TribeRelationshipManager())->IsBusy())
                    done = true;
            }
            if (!done && mpObjectRolledOverCallback) {
                mpObjectRolledOverCallback(spatial, true);
                if (isScenarioPlay && !spatial->IsRolloverSuppressed())
                    best = mHoveredObject.get();
            }
        }
    }

    if (mHoveredObject.get()) {
        cSpatialObject* old = (cSpatialObject*)mHoveredObject.get()->Cast(kTypeSpatialObject);
        if (old && best != mHoveredObject.get() && mpObjectRolledOverCallback)
            mpObjectRolledOverCallback(old, false);
    }
    mHoveredObject = best;
    return best;
}

}  // namespace port_00b38e50

static inline bool InSet(const unsigned int& key)
{
    return eastl::find_sorted(g_setBegin, g_setEnd, key, (const eastl::less<unsigned int>&)g_setFlag) != g_setEnd;
}
// @ 0x00b385d0
bool SortCmp::FUN_00b385d0(RefPair_s00b3_8190* a, RefPair_s00b3_8190* b) const
{
    unsigned int keyA = *(const unsigned int*)&a->mpHandle;
    bool inA = InSet(keyA);
    unsigned int keyB = *(const unsigned int*)&b->mpHandle;
    bool inB = InSet(keyB);
    if (inA != inB)
        return inA;
    return a->mValue > b->mValue;
}

// ---- items of slice s00b38190 for 0x00b38690 (reallocating eastl vector insert)
struct RefPairVec {
    RefPair_s00b3_8190* mpBegin;       // +0x00
    RefPair_s00b3_8190* mpEnd;         // +0x04
    RefPair_s00b3_8190* mpCapacity;    // +0x08
    unsigned int mPad0c;               // +0x0c
    RefPair_s00b3_8190* mpBuffer;      // +0x10 (inline buffer, freed only when mpBegin differs)
    void FUN_00b38690(RefPair_s00b3_8190* pos, unsigned int n, const RefPair_s00b3_8190* value);
};

extern "C" RefPair_s00b3_8190* UninitCopyImpl(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, RefPair_s00b3_8190* dest);        // 0xb36280
extern "C" void UninitCopyOut(RefPair_s00b3_8190** out, RefPair_s00b3_8190* first, RefPair_s00b3_8190* last,
                              RefPair_s00b3_8190* dest, unsigned int extra);                                                        // 0xb36200
extern "C" void UninitFillN(RefPair_s00b3_8190* first, unsigned int n, const RefPair_s00b3_8190* value,
                            unsigned int extra);                                                                                    // 0xb36250
extern "C" RefPair_s00b3_8190* DestroyRange(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, RefPair_s00b3_8190* dest);          // 0xb362c0
extern "C" void FillAssign(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, const RefPair_s00b3_8190* value);                   // 0xb364c0
extern "C" RefPair_s00b3_8190* CopyBackward(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, RefPair_s00b3_8190* dest);          // 0xb365a0
void* __cdecl operator new[](size_t, const char*, int, unsigned int, const char*, int);
__forceinline void* EAAllocateWithFile(unsigned int size, const char* name, int a, int b, const char* file, int line) { return operator new[](size, name, a, b, file, line); }  // 0xf473a0

static __forceinline void ReleaseHandle(RefHandle_s00b3_8190* h)
{
    if (h->mRefCount > 1)
        --h->mRefCount;
    else
        h->mpOwner->Release(h, (bool)(((unsigned int)h->mFlags) >> 31));
}

// eastl::vector::insert(position, n, value) and the algorithms it uses
namespace PairInsert {
// The element as eastl copies it: a counted handle and a value.
struct HandlePtr {
    RefHandle_s00b3_8190* mpHandle;
    HandlePtr(const HandlePtr& x) : mpHandle(x.mpHandle) { if (mpHandle) ++mpHandle->mRefCount; }
    HandlePtr& operator=(const HandlePtr& x)
    {
        RefHandle_s00b3_8190* const handle = x.mpHandle;
        RefHandle_s00b3_8190* const old = mpHandle;
        if (handle != old) {
            if (handle)
                ++handle->mRefCount;
            mpHandle = handle;
            if (old)
                old->Decrement();
        }
        return *this;
    }
    ~HandlePtr() { if (mpHandle) mpHandle->Decrement(); }
};
struct Pair {
    HandlePtr mHandle;    // +0x00
    float     mValue;     // +0x04
};
// eastl::fixed_vector<Pair>
struct PairVector {
    Pair* mpBegin;       // +0x00
    Pair* mpEnd;         // +0x04
    Pair* mpCapacity;    // +0x08
    int   mAllocator;    // +0x0c
    Pair* mpBuffer;      // +0x10
};
struct ElementIterator {
    Pair* mpCurrent;
    explicit ElementIterator(Pair* position) : mpCurrent(position) {}
};
struct NotTrivial {};
__declspec(noinline) ElementIterator UninitializedCopyImpl(const Pair* first, const Pair* last, Pair* dest, NotTrivial)  // 0x00b36200
{
    ElementIterator current(dest);
    for (; first != last; ++first, ++current.mpCurrent)
        ::new ((void*)current.mpCurrent) Pair(*first);
    return current;
}
__declspec(noinline) Pair* MoveBackward(Pair* first, Pair* last, Pair* destEnd)  // 0x00b365a0
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}
__declspec(noinline) void Fill(Pair* first, Pair* last, const Pair* value)  // 0x00b364c0
{
    for (; first != last; ++first)
        *first = *value;
}
__declspec(noinline) void UninitializedFillNImpl(Pair* dest, unsigned n, const Pair* value, NotTrivial)  // 0x00b36250
{
    for (; n > 0; --n, ++dest)
        ::new ((void*)dest) Pair(*value);
}
static __forceinline void UninitializedFillN(Pair* dest, unsigned n, const Pair* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Pair* UninitializedCopy(Pair* first, Pair* last, Pair* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
Pair* MoveStart(Pair* first, Pair* last, Pair* dest);  // 0x00b36280
void MoveCommit(Pair* first, Pair* last, Pair* dest);  // 0x00b362c0
static __forceinline Pair* Relocate(Pair* first, Pair* last, Pair* dest)
{
    Pair* const pResult = MoveStart(first, last, dest);
    MoveCommit(first, last, dest);
    return pResult;
}
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                MoveBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)EAAllocateWithFile(nNewSize * sizeof(T), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = Relocate(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = Relocate(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpBuffer)
            operator_delete(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace PairInsert

// @ 0x00b38690
void RefPairVec::FUN_00b38690(RefPair_s00b3_8190* position, unsigned int n, const RefPair_s00b3_8190* value)
{
    PairInsert::DoInsertValues((PairInsert::PairVector*)this, (PairInsert::Pair*)position, n, *(const PairInsert::Pair*)value);
}

struct RefPtr_00b388a0 {
    RefHandle_s00b3_8190* mpObject;
    RefPtr_00b388a0(const RefPtr_00b388a0& x) : mpObject(x.mpObject) { if (mpObject) ++mpObject->mRefCount; }
    ~RefPtr_00b388a0() { if (mpObject) mpObject->Decrement(); }
    RefPtr_00b388a0& operator=(const RefPtr_00b388a0& x) { return operator=(x.mpObject); }
    RefPtr_00b388a0& operator=(RefHandle_s00b3_8190* p) {
        if (p != mpObject) {
            RefHandle_s00b3_8190* const pTemp = mpObject;
            if (p) ++p->mRefCount;
            mpObject = p;
            if (pTemp) pTemp->Decrement();
        }
        return *this;
    }
};
struct SortEntry_00b388a0 {
    RefPtr_00b388a0 mpHandle;
    float mValue;
};
// @ 0x00b388a0
void FUN_00b388a0(RefPair_s00b3_8190* first_, RefPair_s00b3_8190* last_, SortCmp compare)
{
    typedef SortEntry_00b388a0 T;
    T* first = (T*)first_;
    T* last = (T*)last_;
    if (first == last) return;
    T* current;
    for (current = first + 1; current != last; ++current)
    {
        const T value(*current);
        T* insertSortee;
        for (insertSortee = current; insertSortee != first && compare.FUN_00b385d0((RefPair_s00b3_8190*)&value, (RefPair_s00b3_8190*)(insertSortee - 1)); --insertSortee)
            *insertSortee = *(insertSortee - 1);
        *insertSortee = value;
    }
}

// @ 0x00b389f0
void FUN_00b389f0(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, SortCmp cmp)
{
    typedef SortEntry_00b388a0 T;
    T* begin = (T*)first;
    T* stop = (T*)last;
    for (T* current = begin; current != stop; ++current) {
        T* end = current;
        T* prev = current;
        RefPair_s00b3_8190 value;
        value.mpHandle = current->mpHandle.mpObject;
        if (value.mpHandle) ++value.mpHandle->mRefCount;
        value.mValue = current->mValue;
        for (--prev; cmp.FUN_00b385d0(&value, (RefPair_s00b3_8190*)prev); --end, --prev)
            *end = *prev;
        *end = *(const T*)&value;
        if (value.mpHandle) value.mpHandle->Decrement();
    }
}

// @ 0x00b38b40
RefPair_s00b3_8190* FUN_00b38b40(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, RefPair_s00b3_8190 pivot, SortCmp cmp)
{    for (;;) {
        if (cmp.FUN_00b385d0(first, &pivot)) {
            ++first;
            continue;
        }
        --last;
        while (cmp.FUN_00b385d0(&pivot, last))
            --last;
        if (first >= last) break;
        RefPair_Swap((RefPair*)first, (RefPair*)last);
        ++first;
    }
    if (pivot.mpHandle) pivot.mpHandle->Decrement();
    return first;}

struct il2c_vc0_s00b38bf0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc1_s00b38bf0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc2_s00b38bf0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
// @ 0x00b38bf0
extern "C" void FUN_00b38bf0(RefPair_s00b3_8190* base, int first, int hole, RefPair_s00b3_8190 value, SortCmp cmp) throw(...)
{
    int t27;
    int t1006;
    int t1007;
    int t1008;
    int t2;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    unsigned char t1022;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1037;
    unsigned char t1038;
    float t1044;
    int t1045;
    int t1048;
    int t1051;
    int t1052;
    int t1054;
    unsigned char t1055;
    t27 = (int)((int)(hole));
    t1006 = (int)(t27 + (int)(-1));
    t1007 = (int)(t1006 >> (int)1);
    if (t27 > (int)(first)) {
        for (;;) {
            t1008 = (int)((int)&value);
            t2 = (int)(t1007 * (int)8);
            t1009 = (int)((int)(base) + t2);
            t1010 = (int)((int)&cmp);
            t1011 = (int)((SortCmp*)t1010)->FUN_00b385d0((RefPair_s00b3_8190*)t1009, (RefPair_s00b3_8190*)t1008);
            if ((unsigned char)(t1011) != (unsigned char)0) {
                t1014 = (int)(*(int*)((char*)(t1009)));
                t1015 = (int)(*(int*)((char*)((int)(base)) + (t27)*8));
                if (t1014 != t1015) {
                    if (t1014 != (int)0) {
                        *(int*)((char*)(t1014) + 64) += (int)1;
                    }
                    *(int*)((char*)((int)(base)) + (t27)*8) = (int)(t1014);
                    if (t1015 != (int)0) {
                        t1016 = (int)(*(int*)((char*)(t1015) + 64));
                        if (t1016 > (int)1) {
                            t1017 = (int)(t1016 - (int)1);
                            *(int*)((char*)(t1015) + 64) = (int)(t1017);
                        } else {
                            t1018 = (int)(*(int*)((char*)(t1015) + 4));
                            t1019 = (int)(*(int*)((char*)(t1015)));
                            t1021 = (int)((unsigned int)(t1018) >> (int)31);
                            t1022 = (unsigned char)((unsigned char)(t1021) & (unsigned char)1);
                            ((il2c_vc0_s00b38bf0*)(t1019))->s92((int)(t1015), (unsigned char)(t1022));
                        }
                    }
                }
                *(float*)((char*)((int)(base)) + (t27)*8 + 4) = (float)(*(float*)((char*)((int)(base)) + (t1007)*8 + 4));
                t27 = (int)(t1007);
                t1028 = (int)(t1007 - (int)1);
                t1007 = (int)(t1028 >> (int)1);
                if (t27 > (int)(first)) {
                    continue;
                }
            }
            break;
        }
    }
    t1029 = (int)((int)(value.mpHandle));
    t1030 = (int)(*(int*)((char*)((int)(base)) + (t27)*8));
    t1031 = (int)(t1029);
    if (t1029 != t1030) {
        if (t1029 != (int)0) {
            *(int*)((char*)(t1029) + 64) += (int)1;
            t1029 = (int)((int)(value.mpHandle));
        }
        *(int*)((char*)((int)(base)) + (t27)*8) = (int)(t1031);
        if (t1030 != (int)0) {
            t1032 = (int)(*(int*)((char*)(t1030) + 64));
            if (t1032 > (int)1) {
                t1033 = (int)(t1032 - (int)1);
                *(int*)((char*)(t1030) + 64) = (int)(t1033);
            } else {
                t1034 = (int)(*(int*)((char*)(t1030) + 4));
                t1035 = (int)(*(int*)((char*)(t1030)));
                t1037 = (int)((unsigned int)(t1034) >> (int)31);
                t1038 = (unsigned char)((unsigned char)(t1037) & (unsigned char)1);
                ((il2c_vc1_s00b38bf0*)(t1035))->s92((int)(t1030), (unsigned char)(t1038));
            }
            t1029 = (int)((int)(value.mpHandle));
        }
    }
    t1044 = (float)((float)(value.mValue));
    *(float*)((char*)((int)(base)) + (t27)*8 + 4) = (float)(t1044);
    if (t1029 != (int)0) {
        t1045 = (int)(*(int*)((char*)(t1029) + 64));
        if (t1045 > (int)1) {
            t1048 = (int)(t1045 - (int)1);
            *(int*)((char*)(t1029) + 64) = (int)(t1048);
            return;
        }
        t1051 = (int)(*(int*)((char*)(t1029) + 4));
        t1052 = (int)(*(int*)((char*)(t1029)));
        t1054 = (int)((unsigned int)(t1051) >> (int)31);
        t1055 = (unsigned char)((unsigned char)(t1054) & (unsigned char)1);
        ((il2c_vc2_s00b38bf0*)(t1052))->s92((int)(t1029), (unsigned char)(t1055));
    }
    return;
}

// @ 0x00b39970
extern "C" void SiftDown_00b39970(Elem_s00b3_8e50__g7* first, int topIndex, int length, int holeIndex, Elem_s00b3_8e50__g7 value, Cmp comp) throw(...)
{
    int child = 2 * holeIndex + 2;
    if (child < length)
    {
        do
        {
            if (comp.Less(first[child], first[child - 1]))
                --child;
            first[holeIndex] = first[child];
            holeIndex = child;
            child = 2 * child + 2;
        } while (child < length);
    }
    if (child == length)
    {
        first[holeIndex] = first[child - 1];
        holeIndex = child - 1;
    }
    PushHeap(first, topIndex, holeIndex, value, comp);
}

// @ 0x00b39ac0
void PopHeap(Elem_s00b3_8e50__g7* first, Elem_s00b3_8e50__g7* last, Cmp comp)
{
    Elem_s00b3_8e50__g7* pLast = last - 1;
    Elem_s00b3_8e50__g7 value = *pLast;
    pLast->mObj = first->mObj.mpRes;
    pLast->mVal = first->mVal;
    SiftDown_00b39970(first, 0, (int)(last - first) - 1, 0, value, comp);
}

// ---- items of slice s00b39b70: view prototype registration (0x00b39b70)
namespace Simulator {


// Classes with out-of-line ctors: only the size matters (it is the operator new argument).
#define SIM_VIEW(Name, Size) struct Name { Name(); uint32_t mData[(Size) / 4]; }
} // namespace Simulator
SIM_VIEW(cNestView, 0x34);                                  // ctor 0x00e8ded0
SIM_VIEW(cEggView, 0x3c);                                   // ctor 0x00e8e050
SIM_VIEW(cTribeView_s00e9_2ca0, 0x68);                                 // ctor 0x00e93b80
SIM_VIEW(cGamePlantView, 0x40);                             // ctor 0x00e8d0e0
SIM_VIEW(cTribeToolView, 0x70);                             // ctor 0x00e932a0
SIM_VIEW(cTotemPoleView, 0x38);                             // ctor 0x00e8ead0
SIM_VIEW(cBuildingView, 0x88);                              // ctor 0x00e87b70
SIM_VIEW(cCityFeedbackView_s00e8_7cf0, 0x1c);                          // ctor 0x00e88ac0
SIM_VIEW(cCityTerritoryViewRetail, 0x48);                   // ctor 0x00e87d30
SIM_VIEW(cVehicleView_s00e9_4b60, 0xd0);                               // ctor 0x00e94b60
SIM_VIEW(cMineralView, 0x48);                               // ctor 0x00e8efd0
SIM_VIEW(cGfx_e972e0, 0x68);                                // ctor 0x00e972e0 (unnamed)
SIM_VIEW(cSPUFOGfx_00e993c0, 0xd8);                                    // ctor 0x00e993c0
SIM_VIEW(cSpaceDefenseMissileView, 0x3c);                   // ctor 0x00cc2c90
SIM_VIEW(cDefaultBeamProjectileView, 0x40);                 // ctor 0x00cc28c0
SIM_VIEW(cRotationRingView, 0x20);                          // ctor 0x00e91c10
SIM_VIEW(cViewA, 0x1c);                          // ctor 0x00e915d0
typedef cTribeView_s00e9_2ca0 cTribeView;
typedef cCityFeedbackView_s00e8_7cf0 cCityFeedbackView;
typedef cVehicleView_s00e9_4b60 cVehicleView;
typedef cSPUFOGfx_00e993c0 cUFOGfx;
typedef cViewA cRotationBallView;
namespace SP {
SIM_VIEW(cCulturalTargetView, 0x54);                        // ctor 0x00e89d60
SIM_VIEW(cPlanetaryArtifact, 0x34);                         // ctor 0x00e90d80
SIM_VIEW(cToolObject, 0x34);                                // ctor 0x00e90d00
SIM_VIEW(cGameTerrainCursorView, 0x40);                     // ctor 0x00e8d770
}
using SP::cCulturalTargetView; using SP::cPlanetaryArtifact; using SP::cToolObject; using SP::cGameTerrainCursorView;
namespace Simulator {
SIM_VIEW(cFruitView, 0x38);                                 // ctor 0x00b01870
SIM_VIEW(cInteractableObjectView, 0x34);                    // ctor 0x00e8eab0
SIM_VIEW(cAnimalTrapView, 0x34);                            // ctor 0x00e8eb70
SIM_VIEW(cTribeFoodMatView, 0x34);                          // ctor 0x00e8ec10
SIM_VIEW(cBundleView, 0x40);                                // ctor 0x00e8cc90
SIM_VIEW(cCityWallsView, 0x3c);                             // ctor 0x00e88680
SIM_VIEW(cPlaceholderColonyEditorCursorAttachment, 0x34);   // ctor 0x00e90b50
SIM_VIEW(cNanoDrone, 0x34);                                 // ctor 0x00c69820
SIM_VIEW(cCitySoundLoopView, 0x38);                         // ctor 0x00e88600
#undef SIM_VIEW

// Polymorphic bases of the classes whose ctors are inlined below.
} // namespace Simulator
namespace SP {
struct cCreatureView {          // 0x1c, ctor 0x00e8bc80
    cCreatureView();
    virtual void Fn0();
    uint32_t mData[6];
};
}
namespace Simulator {
using SP::cCreatureView;
struct cSpatialObjectView {     // 0x34, ctor 0x00e92af0
    cSpatialObjectView();
    virtual void Fn0();
    uint32_t mData[12];
};

struct cCreatureAnimalView : cCreatureView {        // 0x24, vftable 0x014605e4
    cCreatureAnimalView() {}
    virtual void Fn0();
    uint32_t mAnimal[2];
};

// Derived spatial-object views with an inline ctor (only the vftable differs).
#define SIM_SPATIAL(Name, Size) \
    struct Name : cSpatialObjectView { \
        Name() {} \
        virtual void Fn0(); \
        uint32_t mExtra[((Size) - 0x34) / 4]; \
    }
#define SIM_SPATIAL0(Name) \
    struct Name : cSpatialObjectView { \
        Name() {} \
        virtual void Fn0(); \
    }
SIM_SPATIAL0(cArtilleryProjectileView);       // 0x34, vftable 0x01460608
SIM_SPATIAL0(cOrnamentView);                  // 0x34, vftable 0x0146063c
SIM_SPATIAL0(cSolarHitSphereView);            // 0x34, vftable 0x01460920
SIM_SPATIAL0(cHitSphereView);                 // 0x34, vftable 0x01460670
SIM_SPATIAL0(cFlakProjectileView);            // 0x34, vftable 0x014606a4
SIM_SPATIAL0(cDeepSpaceProjectileView);       // 0x34, vftable 0x0146070c
SIM_SPATIAL0(cDefaultAoEAreaView);            // 0x34, vftable 0x01460740
SIM_SPATIAL0(cResourceProjectileView);        // 0x34, vftable 0x014607a8
SIM_SPATIAL(cDefaultToolProjectileView, 0x38);   // 0x38, vftable 0x014606d8
SIM_SPATIAL(cCulturalProjectileView, 0x38);      // 0x38, vftable 0x01460774
#undef SIM_SPATIAL
#undef SIM_SPATIAL0

struct cTurretView : cSpatialObjectView {           // 0x50, vftable 0x014608ec
    cTurretView() : mpTarget(0), mTargetTime(0) {}
    virtual void Fn0();
    uint32_t mTurret[5];
    uint32_t mpTarget;      // +0x48
    uint32_t mTargetTime;   // +0x4c
};

// @ 0x00b39b70
void RegisterViewPrototypes()
{
    gViewPrototypes[0xd0036e08] = (cView*)new("Simulator/cCreatureAnimalView", 0, 0, 0, 0) cCreatureAnimalView();
    gViewPrototypes[0x4f176642] = (cView*)new("Simulator/cCreatureView", 0, 0, 0, 0) cCreatureView();
    gViewPrototypes[0x01b92b27] = (cView*)new("Simulator/cNestView", 0, 0, 0, 0) cNestView();
    gViewPrototypes[0x02a0349a] = (cView*)new("Simulator/cEggView", 0, 0, 0, 0) cEggView();
    gViewPrototypes[0x02c9cc8e] = (cView*)new("Simulator/cFruitView", 0, 0, 0, 0) cFruitView();
    gViewPrototypes[0x03a25119] = (cView*)new("Simulator/cInteractableObjectView", 0, 0, 0, 0) cInteractableObjectView();
    gViewPrototypes[0x00ee02c7] = (cView*)new("Simulator/cTribeView", 0, 0, 0, 0) cTribeView();
    gViewPrototypes[0xaeb336b4] = (cView*)new("Simulator/cGamePlantView", 0, 0, 0, 0) cGamePlantView();
    gViewPrototypes[0x0116d858] = (cView*)new("Simulator/cTribeToolView", 0, 0, 0, 0) cTribeToolView();
    gViewPrototypes[0x061494bd] = (cView*)new("Simulator/cAnimalTrapView", 0, 0, 0, 0) cAnimalTrapView();
    gViewPrototypes[0x0629baec] = (cView*)new("Simulator/cTribeFoodMatView", 0, 0, 0, 0) cTribeFoodMatView();
    gViewPrototypes[0x055cf8e3] = (cView*)new("Simulator/cTotemPoleView", 0, 0, 0, 0) cTotemPoleView();
    gViewPrototypes[0x0e9cb8ba] = (cView*)new("Simulator/cBuildingView", 0, 0, 0, 0) cBuildingView();
    gViewPrototypes[0x0ff10521] = (cView*)new("Simulator/cBuildingView", 0, 0, 0, 0) cBuildingView();
    gViewPrototypes[0x0ecade42] = (cView*)new("Simulator/cBuildingView", 0, 0, 0, 0) cBuildingView();
    gViewPrototypes[0x01a55e4d] = (cView*)new("Simulator/cBuildingView", 0, 0, 0, 0) cBuildingView();
    gViewPrototypes[0x1007ae63] = (cView*)new("Simulator/cBuildingView", 0, 0, 0, 0) cBuildingView();
    gViewPrototypes[0x070704db] = (cView*)new("Simulator/cBuildingView", 0, 0, 0, 0) cBuildingView();
    gViewPrototypes[0x4ffcdeda] = (cView*)new("Simulator/cBundleView", 0, 0, 0, 0) cBundleView();
    gViewPrototypes[0xee9b2232] = (cView*)new("Simulator/cCityFeedbackView", 0, 0, 0, 0) cCityFeedbackView();
    gViewPrototypes[0x0ed7fc07] = (cView*)new("Simulator/cCityWallsView", 0, 0, 0, 0) cCityWallsView();
    gViewPrototypes[0x0436f315] = (cView*)new("Simulator/cTurretView", 0, 0, 0, 0) cTurretView();
    gViewPrototypes[0x03d5c477] = (cView*)new("Simulator/cCulturalTargetView", 0, 0, 0, 0) cCulturalTargetView();
    gViewPrototypes[0x02450023] = (cView*)new("Simulator/cCityTerritory", 0, 0, 0, 0) cCityTerritoryViewRetail();
    gViewPrototypes[0x02c5c935] = (cView*)new("Simulator/cPlaceholderColonyEditorCursorAttachment", 0, 0, 0, 0) cPlaceholderColonyEditorCursorAttachment();
    gViewPrototypes[0x02dd8c33] = (cView*)new("Simulator/cPlanetaryArtifact", 0, 0, 0, 0) cPlanetaryArtifact();
    gViewPrototypes[0x04e3faaf] = (cView*)new("Simulator/cToolObject", 0, 0, 0, 0) cToolObject();
    gViewPrototypes[0x0137e8e0] = (cView*)new("Simulator/cVehicleView", 0, 0, 0, 0) cVehicleView();
    gViewPrototypes[0x01428a48] = (cView*)new("Simulator/cArtilleryProjectileView", 0, 0, 0, 0) cArtilleryProjectileView();
    gViewPrototypes[0x024270c8] = (cView*)new("Simulator/cArtilleryProjectileView", 0, 0, 0, 0) cArtilleryProjectileView();
    gViewPrototypes[0x02a8fe3c] = (cView*)new("Simulator/cInteractableObjectView", 0, 0, 0, 0) cInteractableObjectView();
    gViewPrototypes[0x0175cdc9] = (cView*)new("Simulator/cOrnamentView", 0, 0, 0, 0) cOrnamentView();
    gViewPrototypes[0x0283d961] = (cView*)new("Simulator/cOrnamentView", 0, 0, 0, 0) cOrnamentView();
    gViewPrototypes[0x032f9777] = (cView*)new("Simulator/cSolarHitSphereView", 0, 0, 0, 0) cSolarHitSphereView();
    gViewPrototypes[0x02e71a5a] = (cView*)new("Simulator/cHitSphereView", 0, 0, 0, 0) cHitSphereView();
    gViewPrototypes[0x0403df5f] = (cView*)new("Simulator/cMineralView", 0, 0, 0, 0) cMineralView();
    gViewPrototypes[0x044462a6] = (cView*)new("Simulator", 0, 0, 0, 0) cGfx_e972e0();
    gViewPrototypes[0xb033b403] = (cView*)new("Simulator", 0, 0, 0, 0) cUFOGfx();
    gViewPrototypes[0x0240e3b7] = (cView*)new("Simulator/cFlakProjectileView", 0, 0, 0, 0) cFlakProjectileView();
    gViewPrototypes[0x024270c4] = (cView*)new("Simulator/cDefaultToolProjectileView", 0, 0, 0, 0) cDefaultToolProjectileView();
    gViewPrototypes[0x024270c6] = (cView*)new("Simulator/cDeepSpaceProjectileView", 0, 0, 0, 0) cDeepSpaceProjectileView();
    gViewPrototypes[0x0244d3c0] = (cView*)new("Simulator/cSpaceDefenseMissileView", 0, 0, 0, 0) cSpaceDefenseMissileView();
    gViewPrototypes[0x024630ce] = (cView*)new("Simulator/cDefaultBeamProjectileView", 0, 0, 0, 0) cDefaultBeamProjectileView();
    gViewPrototypes[0x04167194] = (cView*)new("Simulator/cDefaultAoEAreaView", 0, 0, 0, 0) cDefaultAoEAreaView();
    gViewPrototypes[0x04f76f08] = (cView*)new("Simulator/cCulturalProjectileView", 0, 0, 0, 0) cCulturalProjectileView();
    gViewPrototypes[0x05776a28] = (cView*)new("Simulator/cResourceProjectileView", 0, 0, 0, 0) cResourceProjectileView();
    gViewPrototypes[0x049cec5c] = (cView*)new("Simulator/cSpaceDefenseMissileView", 0, 0, 0, 0) cSpaceDefenseMissileView();
    gViewPrototypes[0x06ef0ec9] = (cView*)new("Simulator/cNanoDrone", 0, 0, 0, 0) cNanoDrone();
    gViewPrototypes[0x074e0069] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView();
    gViewPrototypes[0x07b38ba7] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView();
    gViewPrototypes[0x014a4edc] = (cView*)new("Simulator/cGameTerrainCursorView", 0, 0, 0, 0) cGameTerrainCursorView();
    gViewPrototypes[0x02ee8eeb] = (cView*)new("Simulator/cRotationRingView", 0, 0, 0, 0) cRotationRingView();
    gViewPrototypes[0x07292112] = (cView*)new("Simulator/cRotationBallView", 0, 0, 0, 0) cRotationBallView();
    gViewPrototypes[0x07a309fb] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView();
    gViewPrototypes[0x076c67df] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView();
    gViewPrototypes[0x0771ad6a] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView();
    gViewPrototypes[0x07a81824] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView();
    gViewPrototypes[0x07abdd8d] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView();
    gViewPrototypes[0x903c3ea3] = (cView*)new("Simulator/cCitySoundLoopView", 0, 0, 0, 0) cCitySoundLoopView();
}

} // namespace Simulator

// @ 0x00b3aaf0
void HandleVec::Resize(unsigned int newSize)
{
	Handle_s00b3_aaf0* end = mpEnd;
	unsigned int size = (unsigned int)(end - mpBegin);
	if (newSize > size)
	{
		Handle_s00b3_aaf0 local;
		local.ptr = NULL;
		local.value = 0.0f;
		((VecStub*)this)->Insert(end, newSize - size, &local);
		return;
	}
	Handle_s00b3_aaf0* p = mpBegin + newSize;
	Handle_s00b3_aaf0* e = (Handle_s00b3_aaf0*)RefPair_CopyConstruct((RefPair*)end, (RefPair*)end, (RefPair*)p);
	((VecStub*)this)->Destroy(e, mpEnd);
	mpEnd += -(end - p);
}

// @ 0x00b3ab70
void FUN_00b3ab70(Handle_s00b3_aaf0* first, Handle_s00b3_aaf0* last, volatile int ctx)
{
	int length = (int)(last - first);
	if (length < 2)
		return;
	int parent = ((length - 2) >> 1) + 1;
	do
	{
		--parent;
		FUN_00b39970(first, parent, length, parent, first[parent], (int)ctx);
	} while (parent != 0);
}

// @ 0x00b3ac20
void B::Setup()
{
    if (f_b8)
        return;
    f_ba = 1;
    f_b9 = 1;
    area.Init(0x80);
    cViewManagerCommand* vmc = new ("App/cViewManagerCommand", 0, 0, 0, 0) cViewManagerCommand();
    SP::CheatManager();
    cSuperHighLODCheat* cheat = new ("App/cSuperHighLODCheat", 0, 0, 0, 0) cSuperHighLODCheat();
    ((CheatManager*)SP::CheatManager())->AddCheat("highresTextureLevel", cheat, 0);
    MessageServer* ms = ((MessageServer*)SP::MessageServer());
    ms->AddListener(((Outer*)((char*)this - 8)) ? (C0*)((char*)this - 4) : 0, 0x30c11c7);
    ms->AddListener(((Outer*)((char*)this - 8)) ? (C0*)((char*)this - 4) : 0, 0x3047cb34);
    ms->AddListener(((Outer*)((char*)this - 8)) ? (C0*)((char*)this - 4) : 0, 0x1a0219e);
    ms->AddListener(((Outer*)((char*)this - 8)) ? (C0*)((char*)this - 4) : 0, 0x4b719d4);
    ms->AddListener(((Outer*)((char*)this - 8)) ? (C0*)((char*)this - 4) : 0, 0x712924f2);
    ms->AddListener(((Outer*)((char*)this - 8)) ? (C0*)((char*)this - 4) : 0, 0x712924f3);
    f_b8 = 1;
    {
        RefObj* n = ((LightingMgr*)SP::LightingManager())->Get(0x4a4dea0, 0, 0);
        if (n != g_Lighting) {
            RefObj* old = g_Lighting;
            if (n) n->AddRef();
            g_Lighting = n;
            if (old) old->Release();
        }
    }
    ((Lighting*)g_Lighting)->Apply(0x5f848353);

    phys = new ("Simulator", 0, 0, 0, 0) cSPEditorPhysicsWorld_s00b3_ac20();
    ((SP::cViewer*)phys)->Init(0);
    Renderer_0067dd50()->Run();
    RasterInfo* ri = ((RasterInfo*)((::S_007c3cd0*)phys)->get());
    struct {
        static __forceinline void* Make(u16_s00b3_ac20 w, u16_s00b3_ac20 h, int d, int fmt, u32_s00b3_ac20 handle) {
            return SP_CreateRaster(w, h, d, fmt, handle);
        }
    } rast;
    raster = (int)rast.Make(ri->w, ri->w, 1, 2, ri->handle);

    ResManager* mm = ((ResManager*)SP::ModelManager());
    World_s00b3_ac20* w = (World_s00b3_ac20*)SP::GonzagoModelWorld();
    if (w) {
        w->AddRef();
    } else {
        World_s00b3_ac20* nw = mm->Get(0xeb9968, 0, 0);
        if (nw) {
            nw->AddRef();
            w = nw;
        }
        u32_s00b3_ac20 mask   = mm->GetIndex(0x31e5f0f, "Mask");
        u32_s00b3_ac20 post   = mm->GetIndex(0x420b420, "PostEffects");
        u32_s00b3_ac20 back   = mm->GetIndex(0x64ac354, "BackgroundEffects");
        u32_s00b3_ac20 noshad = mm->GetIndex(0x6669387, "NoShadowCast");
        u32_s00b3_ac20 over   = mm->GetIndex(0x7aa969b, "overdraw");
        Bits64 b, a;
        a.set(mask); a.set(post); a.set(back);
        w->SetMasks(&b, &a, 0);
        b.w[0] = 0; b.w[1] = 0; a.w[0] = 0; a.w[1] = 0;
        b.set(mask);
        w->SetMasks(&b, &a, 1);
        b.w[0] = 0; b.w[1] = 0; a.w[0] = 0; a.w[1] = 0;
        b.set(post);
        w->SetMasks(&b, &a, 2);
        b.w[0] = 0; b.w[1] = 0; a.w[0] = 0; a.w[1] = 0;
        b.set(over);
        w->SetMasks(&b, &a, 7);
        w->ClearMasks(&b, &a, 0);
        a.reset(post);
        a.set(noshad);
        w->SetMasks(&b, &a, 3);
        b.w[0] = 0; b.w[1] = 0; a.w[0] = 0; a.w[1] = 0;
        b.set(back);
        w->SetMasks(&b, &a, 4);
    }
    if (mm->Find(0x317ccba)) {
        RefObj* n = mm->Find(0x317ccba);
        if (n != p_dc) {
            RefObj* old = p_dc;
            if (n) n->AddRef();
            p_dc = n;
            if (old) old->Release();
        }
    } else {
        AssignRef(p_dc, mm->Get(0x317ccba, 0, 0));
    }
    RefObj* r = mm->Find(0x5de6030) ? mm->Find(0x5de6030) : mm->Get(0x5de6030, 0, 0);
    AssignRef(p_e0, r);

    Effect* e1 = ((EffectsManager*)SP::EffectsManager())->Get(0xeb9968, 0);
    if (e1) e1->AddRef();
    e1->SetQuality(2);
    Effect* e2 = ((EffectsManager*)SP::EffectsManager())->Get(0x23541242, 0);
    if (e2) e2->AddRef();
    e2->SetQuality(2);
    ((EffectsManager*)SP::EffectsManager())->Get(0x3701a5c, 0);
    w->SetRenderer(g_Lighting, 0, 1);
    w->SetRenderer(g_Lighting, 1, 1);
    w->SetRenderer(g_Lighting, 4, 1);
    RefObj* mv = ((ResManager*)SP::ModelManager())->Find(0x3fbae24);
    if (mv) {
        mv->AddRef();
        ((World_s00b3_ac20*)mv)->SetRenderer(g_Lighting, 0, 1);
        ((World_s00b3_ac20*)mv)->SetRenderer(g_Lighting, 1, 1);
    }
    ((Outer*)((char*)this - 8))->Prepare();
    { V& v = m[0x0147e293u]; v.a = 0x3596af86u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x014fc194u]; v.a = 0x98ff936au; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x01511148u]; v.a = 0xc07ea120u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x015b6c56u]; v.a = 0x5faed94cu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1b559d6u]; v.a = 0xeab8865cu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1b559d7u]; v.a = 0x927be8cau; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x4c9bc66u]; v.a = 0x6a934f8eu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1b55d9au]; v.a = 0xef8f883fu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1b55d9bu]; v.a = 0x882f73b0u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x33ce1f4u]; v.a = 0xa58cc82du; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x33ce359u]; v.a = 0xf0556401u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x4fd21bbcu]; v.a = 0x4fd21bbcu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xd3520187u]; v.a = 0xd3520187u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x534a52c0u]; v.a = 0x534a52c0u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xe4141994u]; v.a = 0xe4141994u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xed8c1210u]; v.a = 0xed8c1210u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xf7129557u]; v.a = 0xf7129557u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1c0ffcfu]; v.a = 0xc07ea120u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1d1109fu]; v.a = 0x384e54a4u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1d110a0u]; v.a = 0x384e54a4u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x70f4ed3fu]; v.a = 0x4c216c78u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x70f4ed48u]; v.a = 0xdd480fccu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x22941e7u]; v.a = 0x696fc076u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x110f08c3u]; v.a = 0x3a616feeu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2818ee0u]; v.a = 0x2090a5c4u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2c4a8c2u]; v.a = 0x13505630u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2c4a8cfu]; v.a = 0x2af2f191u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2df3696u]; v.a = 0x6f1a1f1cu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2e5d3a1u]; v.a = 0xb6f9b664u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2df3697u]; v.a = 0xb6f9b679u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2e5d3a6u]; v.a = 0x841a4016u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x30e8e52u]; v.a = 0x557b9e43u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x3f970d5u]; v.a = 0x6857b824u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x3704925u]; v.a = 0xf42bc0cau; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x498da10u]; v.a = 0xf3043512u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x498ef27u]; v.a = 0x13714350u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x498ef28u]; v.a = 0x13714350u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x498ef29u]; v.a = 0x13714350u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x498ef2au]; v.a = 0xaa8e5065u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x498ef2bu]; v.a = 0x35d90ae0u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x3967564u]; v.a = 0x94f98b88u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x4288912u]; v.a = 0xd409170au; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x4288913u]; v.a = 0x2e779a5bu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x4288915u]; v.a = 0x8c556f0fu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x4288916u]; v.a = 0x75f3c47au; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x42a3491u]; v.a = 0x26a290fbu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x4aef54cu]; v.a = 0x61247e8au; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5f2281eu]; v.a = 0x8742f960u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5f22835u]; v.a = 0x3600a13cu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x9d10712au]; v.a = 0x9d10712au; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x631456d0u]; v.a = 0x631456d0u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5dfc872u]; v.a = 0x147e73aau; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5dfc876u]; v.a = 0x8e205c26u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5dfc877u]; v.a = 0x9eea0c4du; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x674a629u]; v.a = 0x94e81dau; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5f4d3ceu]; v.a = 0x6cc01c53u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5f4e0a8u]; v.a = 0xea04f48cu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5f4e0b2u]; v.a = 0xb8888214u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x6257fd5u]; v.a = 0x18d072fbu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x6257fd6u]; v.a = 0x284f0d6du; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x64bf470u]; v.a = 0x8b47348u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x64d02d1u]; v.a = 0x5b83cc01u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x64d03a2u]; v.a = 0x3a2ebdf1u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x65baa81u]; v.a = 0x653a14b2u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x71d8ae1u]; v.a = 0x86eac279u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x71d8ae2u]; v.a = 0xc3e33771u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x7b11813u]; v.a = 0x8b00b61bu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x303426c3u]; v.a = 0x64b8ee25u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x903426cdu]; v.a = 0xa4f9b7e1u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xf03426e2u]; v.a = 0xd2f96c5du; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xf03426ebu]; v.a = 0x59627979u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x90342700u]; v.a = 0x236675a1u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x3034270eu]; v.a = 0xda408635u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x90342759u]; v.a = 0x84bf60c5u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xf0342787u]; v.a = 0x41fbaff5u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x70342790u]; v.a = 0x8a3f628fu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xb034279cu]; v.a = 0x5c53082fu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xb03427a8u]; v.a = 0x5bbb080eu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x903427bfu]; v.a = 0x3830077fu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x703427c9u]; v.a = 0x4717946au; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xd03427ceu]; v.a = 0x7a23d986u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x903427dau]; v.a = 0xffd97cdau; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x303d8d78u]; v.a = 0xc3a516aau; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xd03d8d89u]; v.a = 0xff9d0821u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x703d8d99u]; v.a = 0x8618c23au; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1046f5efu]; v.a = 0x70071e35u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x37ac469u]; v.a = 0xdd64cccau; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x37ac46au]; v.a = 0x1f7d424bu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xf046f5fdu]; v.a = 0xfafe30f5u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xf046f60au]; v.a = 0x81e1fb19u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x1046f612u]; v.a = 0x118baa1u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x7046f646u]; v.a = 0x17d5bd7bu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x7046f656u]; v.a = 0x20f1d4edu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xb062b167u]; v.a = 0x245cb231u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xf062b161u]; v.a = 0x68e34bdu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0xd062b171u]; v.a = 0x1939bc61u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x3062b66bu]; v.a = 0xc273c016u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x5062b673u]; v.a = 0xa2d7c12du; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2e63e90u]; v.a = 0x60bad155u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2e63e91u]; v.a = 0x63e4b4f4u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2e63e92u]; v.a = 0x3d2f6e8eu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2e63e93u]; v.a = 0x275cdfceu; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x2e65455u]; v.a = 0x62065c42u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    { V& v = m[0x11c8ccdfu]; v.a = 0x57ad4e74u; u32_s00b3_ac20* __restrict pb = &v.b; *pb = 0; }
    if (mv) mv->Release();
    e2->Release();
    e1->Release();
    w->Release();
}

// ---- items of slice s00b3bef0: priority-entry sort plumbing (byte-exact here)
#define VPAD10_s00b3bef0(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
    virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); \
    virtual void p##8(); virtual void p##9();

struct ModelOwner_s00b3bef0 {
    VPAD10_s00b3bef0(a) VPAD10_s00b3bef0(b) VPAD10_s00b3bef0(c) VPAD10_s00b3bef0(d)
    VPAD10_s00b3bef0(e) VPAD10_s00b3bef0(f) VPAD10_s00b3bef0(g) VPAD10_s00b3bef0(h)
    VPAD10_s00b3bef0(i)
    virtual void pad90();
    virtual void pad91();
    virtual void Destroy(struct Model_s00b3bef0* m, bool flag);   // slot 92 (+0x170)
};
struct Holder_s00b3bef0 {
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual void* Cast(uint32_t id);      // slot 3 (+0xc)
};
// object with an intrusive reference count at +0x40
struct Model_s00b3bef0 {
    ModelOwner_s00b3bef0* owner;      // +0x00
    uint32_t flags;                   // +0x04
    uint32_t pad08;
    float x, y, z;                    // +0x0c
    float scale;                      // +0x18
    uint32_t pad1c[(0x40 - 0x1c) / 4];
    int refCount;                     // +0x40
    uint32_t pad44[(0x64 - 0x44) / 4];
    Holder_s00b3bef0* holder;         // +0x64
    uint32_t pad68;
    float radius;                     // +0x6c
};

static inline void ReleaseModel_s00b3bef0(Model_s00b3bef0* m)
{
    if (m) {
        int n = m->refCount;
        if (n > 1) {
            m->refCount = n - 1;
        } else {
            bool b = (m->flags >> 31) & 1;
            m->owner->Destroy(m, b);
        }
    }
}
// SmallSort's first release site keeps the bool in a byte stack slot and reloads the whole
// dword for the argument (retail behaviour); taking its address forces that spill.
static inline void ReleaseModelSpill_s00b3bef0(Model_s00b3bef0* m)
{
    if (m) {
        int n = m->refCount;
        if (n > 1) {
            m->refCount = n - 1;
        } else {
            bool b = (m->flags >> 31) & 1;
            bool* pb = &b;
            m->owner->Destroy(m, *pb);
        }
    }
}

struct Entry {
    Model_s00b3bef0* ref;
    float f;
};
struct ModelPtr_b3bef0 {
    Model_s00b3bef0* mp;
    ModelPtr_b3bef0(const ModelPtr_b3bef0& o) : mp(o.mp)
    {
        if (mp)
            mp->refCount++;
    }
    ~ModelPtr_b3bef0()
    {
        ReleaseModel_s00b3bef0(mp);
    }
};
struct EntryRef_b3bef0 {
    ModelPtr_b3bef0 ref;
    float f;
};
struct EntryLess {
    bool Less(Entry* a, Entry* b);                                   // 0x00b385d0
};
void __cdecl SeqBegin(Entry* pivot, Entry* first, void* ctx);        // 0x00b3ab70
void __cdecl SeqEnd(Entry* pivot, Entry* first, void* ctx);          // 0x00b3abd0
void __cdecl InsertRun_b3bef0(Entry* pivot, int, int, int, EntryRef_b3bef0 e, void* ctx); // 0x00b39970
void __cdecl SmallSort(Entry* pivot, Entry* first, Entry* last, void* ctx);

// @ 0x00b3bef0
void __cdecl SmallSort(Entry* pivot, Entry* first, Entry* last, void* ctx)
{
    SeqBegin(pivot, first, ctx);
    for (Entry* p = first; p < last; ++p) {
        if (((EntryLess*)&ctx)->Less(p, pivot)) {
            EntryRef_b3bef0 saved(*(const EntryRef_b3bef0*)p);
            Model_s00b3bef0* cur = pivot->ref;
            Model_s00b3bef0* old = p->ref;
            if (cur != old) {
                if (cur)
                    cur->refCount++;
                p->ref = cur;
                ReleaseModelSpill_s00b3bef0(old);
            }
            p->f = pivot->f;
            InsertRun_b3bef0(pivot, 0, ((int)first - (int)pivot) >> 3, 0, saved, ctx);
        }
    }
    SeqEnd(pivot, first, ctx);
}

struct SortEntry : Entry {
    SortEntry(const Entry& e) { ref = e.ref; if (ref) ref->refCount++; f = e.f; }
};
struct EmptyEntryLess { bool operator()(const Entry& a, const Entry& b) const; };   // 0x00b385d0
Entry* __cdecl PartitionSorted(Entry* first, Entry* last, SortEntry pivot, EmptyEntryLess less);   // 0x00b38b40
void __cdecl SortTail(Entry* pivot, Entry* first, Entry* last, EmptyEntryLess less);                // 0x00b3bf60
struct EntryMedian {
    static const Entry& Of(const Entry& a, const Entry& b, const Entry& c, const EmptyEntryLess& less)
    {
        if (less(a, b)) {
            if (less(b, c)) return b;
            else if (less(a, c)) return c;
            else return a;
        }
        else if (less(a, c)) return a;
        else if (less(b, c)) return c;
        return b;
    }
};

// @ 0x00b3c020
void __cdecl QuickSort(Entry* first, Entry* last, int depth, EmptyEntryLess less)
{
    while (((last - first) > 28) && (depth > 0)) {
        Entry* const cut = PartitionSorted(first, last, EntryMedian::Of(*first, *(first + (last - first) / 2), *(last - 1), *(const EmptyEntryLess*)&depth), less);
        QuickSort(cut, last, --depth, less);
        last = cut;
    }
    if (depth == 0)
        SortTail(first, last, last, less);
}
#undef VPAD10_s00b3bef0

// ---- per-frame visible-object update (slice s00b3bef0, note in nonmatching.txt)
struct AppSub_s00b3c990 { struct ViewerHolder_s00b3c990* GetHolder(); };
struct ViewerHolder_s00b3c990 { struct Viewer_s00b3c990* GetViewer(); };
struct Viewer_s00b3c990 { void GetCameraLocationInfo(Vec3* dst, int, int, int); };
struct Effect_s00b3c990 {
    virtual void e00(); virtual void e04(); virtual void e08(); virtual void e0c();
    virtual void SetCallback(int32_t which, void* fn, int32_t arg);   // +0x10
    virtual void e14(); virtual void e18(); virtual void e1c(); virtual void e20();
    virtual void SetTime(float t, int32_t flags);                     // +0x24
};
struct ModelMgr_s00b3c990 {
    void** vtbl;
    uint32_t Capacity() { return ((uint32_t (__thiscall*)(ModelMgr_s00b3c990*))vtbl[0x100 / 4])(this); }
    void Flush() { ((void (__thiscall*)(ModelMgr_s00b3c990*))vtbl[0x104 / 4])(this); }
    void* Models() { return ((void* (__thiscall*)(ModelMgr_s00b3c990*))vtbl[0xfc / 4])(this); }
};
struct PlanetModelObj_s00b3c990 {
    uint8_t pad00[0x24];
    ModelMgr_s00b3c990* mgr;          // +0x24
    bool Active();                    // 0x00b7ec40
    void Fn_b81630(Vec3* dst, const Vec3* src);   // 0x00b81630
};
struct ModeState_s00b3c990 {
    uint8_t pad00[0x20];
    int32_t field20;                  // +0x20
};
struct Property_s00b3c990 {
    uint8_t pad00[0x12];
    uint16_t type;                    // +0x12
    uint32_t* GetUInt();              // 0x0041ea00
    float* GetFloat();                // 0x0041ea70
};
struct DirectPropList_s00b3c990 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20();
    virtual bool GetProperty(uint32_t key, Property_s00b3c990** out);   // +0x24
};
struct GD2_s00b3c990 {
    virtual void g00(); virtual void g01(); virtual void g02(); virtual void g03();
    virtual void g04(); virtual void g05(); virtual void g06(); virtual void g07();
    virtual void g08(); virtual void g09(); virtual void g10(); virtual void g11();
    virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15();
    virtual void g16(); virtual void g17();
    virtual bool Ready();                                             // +0x48
    uint8_t pad04[0x4c];
    uint32_t flags50;       // +0x50
    uint8_t pad54[0x1d];
    uint8_t flag71;         // +0x71
    uint8_t pad72[3];
    uint8_t flag75;         // +0x75
};
struct ModelRec_s00b3c990 { float x, y, z, w; };
struct Model2_s00b3c990 {
    void** vtbl;
    Vec3* GetPos() { return ((Vec3* (__thiscall*)(Model2_s00b3c990*))vtbl[0x2c / 4])(this); }
    float GetScale() { return ((float (__thiscall*)(Model2_s00b3c990*))vtbl[0x74 / 4])(this); }
};
struct PtrVec2_s00b3c990 {
    void** begin;
    void** end;
    void** cap;
    void push_back(void** value);                                     // 0x00c072f0
};
struct VisNode_s00b3c990 {
    void** vtbl;   // +0x00
    VisNode_s00b3c990* next; // +0x04
};
struct ModelVec_s00b3c990 { Model_s00b3bef0** mpBegin; Model_s00b3bef0** mpEnd; Model_s00b3bef0** mpCap; };
struct FrameVis_s00b3c990 {
    uint8_t pad00[0x20];
    VisNode_s00b3c990 sentinel;      // +0x20
    uint32_t pad28;
    ModelVec_s00b3c990 nearby;       // +0x2c
    uint8_t pad38[0xc2 - 0x38];
    uint8_t enabled;                 // +0xc2
    uint8_t padc3[0x108 - 0xc3];
    Effect_s00b3c990* effect;        // +0x108
    void Update(uint32_t param2, uint32_t param3);                    // 0x00b3c990
};
struct VisMgr_s00b3c990 { void UpdateVisible(); };
struct World_s00b3c990 : RefObj {
    virtual bool Query(Vec3* p, float r, void* list, void* filter);   // +0x50
};
struct InlineBuf_s00b3c990 {
    uint32_t owner;        // +0x00 (original's vec.begin[-1])
    Model_s00b3bef0* items[128];
};
Vec3 g_0167ea30;                                                    // 0x0167ea30
Effect_s00b3c990* g_0167ea58;                                       // 0x0167ea58
PlanetModelObj_s00b3c990* __cdecl SP_PlanetModel_s00b3c990();        // 0x00b3d350
void __cdecl Fn_b36820();                                            // 0x00b36820
void __cdecl Fn_b34380(Effect_s00b3c990* e, float t);                // 0x00b34380
int __cdecl Fn_b33e80(GD2_s00b3c990* gd);                            // 0x00b33e80
__forceinline void FreeMem_s00b3c990(void* p) { operator delete[](p); }   // 0x00f47380

struct FrameHook_b3c990 { FrameHook_b3c990* mpNext; FrameHook_b3c990* mpPrev; };
struct FrameItemBase_b3c990 {
    virtual void v00();
    virtual void Update(uint32_t nTime, uint32_t nElapsed);           // +0x04
};
struct FrameItem_b3c990 : FrameItemBase_b3c990, FrameHook_b3c990 {};
struct FrameIp_b3c990 {
    FrameItem_b3c990* mp;
    FrameIp_b3c990(FrameItem_b3c990* p) : mp(p) {}
    FrameIp_b3c990(FrameHook_b3c990* p) : mp(static_cast<FrameItem_b3c990*>(p)) {}
    FrameItem_b3c990* operator->() const { return mp; }
    FrameIp_b3c990& operator++() { mp = static_cast<FrameItem_b3c990*>(mp->mpNext); return *this; }
    bool operator!=(const FrameIp_b3c990& r) const { return mp != r.mp; }
};
struct FrameItemList_b3c990 {
    uint32_t mPad[9];
    FrameHook_b3c990 mAnchor;
    void begin(FrameIp_b3c990& r) { r = FrameIp_b3c990(mAnchor.mpNext); }
    FrameIp_b3c990 begin() { FrameIp_b3c990 r((FrameItem_b3c990*)0); begin(r); return r; }
    FrameIp_b3c990 end() { return FrameIp_b3c990(&mAnchor); }
};
static __forceinline void FrameSquare(float& r, float f) { r = f; r *= r; }
static __forceinline float FrameSquared(const float& f) { return f * f; }
static __forceinline Holder_s00b3bef0* FrameHolder(Holder_s00b3bef0* const& p) { return p; }
struct FrameApp_b3c990 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual struct FrameRenderer_b3c990* GetRenderer();               // +0x50
};
struct FrameRenderer_b3c990 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual SP::cViewer* GetViewer();                                 // +0x1c
};
struct FrameFilter_b3c990 {
    uint32_t mnData[5];
    bool     mbFirst, mbSecond;
    FrameFilter_b3c990() { mnData[0] = 0; mnData[1] = 0; mnData[2] = 0; mnData[3] = 0; mnData[4] = 0; mbFirst = false; mbSecond = false; }
};
struct FrameWorld_b3c990 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual bool Query(const Vec3* pCenter, float fRadius, void* pResult, const FrameFilter_b3c990* pFilter);   // +0x38
};
// up to 128 objects without an allocation
struct FrameObjects_b3c990 {
    void**   mpBegin;
    void**   mpEnd;
    void**   mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mnOwner;
    void*    mBuffer[128];

    __forceinline FrameObjects_b3c990() { mnOwner = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 128; }
    __forceinline ~FrameObjects_b3c990() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
};
template <class T> static __forceinline const T& FrameMin_b3c990(const T& a, const T& b) { return a < b ? a : b; }
static __forceinline void FrameProperty_b3c990(uint32_t nID, uint32_t& nValue)
{
    Property_s00b3c990* pProperty;
    if (g_Props && ((DirectPropList_s00b3c990*)g_Props)->GetProperty(nID, &pProperty) && pProperty->type == 10)
        nValue = *pProperty->GetUInt();
}
static __forceinline void FrameProperty_b3c990(uint32_t nID, float& fValue)
{
    Property_s00b3c990* pProperty;
    if (g_Props && ((DirectPropList_s00b3c990*)g_Props)->GetProperty(nID, &pProperty) && pProperty->type == 13)
        fValue = *pProperty->GetFloat();
}

// @ 0x00b3c990
void FrameVis_s00b3c990::Update(uint32_t param2, uint32_t param3)
{
    SP::cViewer* const pViewer = ((FrameApp_b3c990*)SP::App())->GetRenderer()->GetViewer();
    pViewer->GetCameraLocationInfo((cSPVector3*)&g_0167ea30, 0, 0, 0);
    if (!enabled)
        return;

    PlanetModelObj_s00b3c990* const pPlanet = (PlanetModelObj_s00b3c990*)SP::PlanetModel();
    if (g_0167ea58 && pPlanet && pPlanet->mgr) {
        const ModeState_s00b3c990* const pPhysics = (const ModeState_s00b3c990*)SP::GonzagoPhysics();
        if (pPhysics->field20 == 0)
            g_0167ea58->SetCallback(1, (void*)Fn_b36820, 0);
        else
            g_0167ea58->SetCallback(1, (void*)FUN_00b34280, 0);
    }
    if (Effect_s00b3c990* const pEffect = effect)
        if (pPlanet && pPlanet->mgr)
            pEffect->SetCallback(1, (void*)FUN_00b34280, 0);

    FrameItemList_b3c990& list = *(FrameItemList_b3c990*)this;
    for (FrameIp_b3c990 it = list.begin(), itEnd = list.end(); it != itEnd; ++it)
        it->Update(param2, param3);

    if (g_0167ea58) {
        const float fMost = 0.2f;
        const float fSeconds = FrameMin_b3c990(fMost, (float)(param3 * 0.001));
        g_0167ea58->SetTime(fSeconds, 0);
        Fn_b34380(g_0167ea58, fSeconds);
    }
    if (Effect_s00b3c990* const pEffect = effect) {
        const float fMost = 0.2f;
        const float fSeconds = FrameMin_b3c990(fMost, (float)(param3 * 0.001));
        pEffect->SetTime(fSeconds, 0);
        Fn_b34380(effect, fSeconds);
    }

    if (pPlanet && pPlanet->Active()) {
        uint32_t nObjects = 0;
        float fRadius = 25.0f;
        float fExtra = 1.0f;
        FrameProperty_b3c990(0x5b5575e, nObjects);
        FrameProperty_b3c990(0x5b56cc8, fRadius);
        FrameProperty_b3c990(0x5b58961, fExtra);

        ModelMgr_s00b3c990* const pManager = pPlanet->mgr;
        nObjects = FrameMin_b3c990(nObjects, pManager->Capacity());
        if (nObjects > 0 && fRadius > 0.0f) {
            FrameObjects_b3c990 objects;
            FrameFilter_b3c990 filter;
            if (FrameWorld_b3c990* const pWorld = (FrameWorld_b3c990*)SP::GonzagoModelWorld()) {
                pWorld->AddRef();
                Vec3 center;
                pPlanet->Fn_b81630(&center, &g_0167ea30);
                if (pWorld->Query(&center, fRadius, &nearby, &filter)) {
                    for (Model_s00b3bef0 **ppModel = nearby.mpBegin, **ppEnd = nearby.mpEnd; ppModel != ppEnd; ++ppModel) {
                        Model_s00b3bef0* const pModel = *ppModel;
                        if (!pModel->holder)
                            continue;
                        Holder_s00b3bef0* const& rHolder = pModel->holder;
                        if (!rHolder)
                            continue;
                        GD2_s00b3c990* const pObject = (GD2_s00b3c990*)rHolder->Cast(0x1186577);
                        GD2_s00b3c990* pEntry = pObject;
                        if (pObject && pObject->Ready() && pObject->flag75 && !pObject->flag71 && (pObject->flags50 & 0x110) == 0 && Fn_b33e80(pObject) == 0)
                            ((PtrVec2_s00b3c990*)&objects)->push_back((void**)&pEntry);
                    }
                }
                pWorld->Release();
            }

            const uint32_t nFound = (uint32_t)(objects.mpEnd - objects.mpBegin);
            const uint32_t nUsed = FrameMin_b3c990(nObjects, nFound);
            SortKeyArg_s00b370f0 nearer;             // empty comparison object
            RefPair_Sort((int)objects.mpBegin, (int)(objects.mpBegin + nUsed), (int)objects.mpEnd, nearer);
            pManager->Flush();
            ModelRec_s00b3c990* const pRecords = (ModelRec_s00b3c990*)pManager->Models();
            for (uint32_t i = 0; i < nUsed; ++i) {
                Model2_s00b3c990* const pObject = (Model2_s00b3c990*)objects.mpBegin[i];
                (Vec3&)pRecords[i] = *pObject->GetPos();
                float* const pw = &pRecords[i].w;
                *pw = pObject->GetScale() + fExtra;
                pRecords[i].w *= *pw;
            }
        }
    }
    ((VisMgr_s00b3c990*)this)->UpdateVisible();
}

// ---- game-mode dependent scalar selection (slice s00b3bef0)
struct ModeValues_s00b3bef0 {
    uint8_t pad00[0x10];
    float a;        // +0x10
    uint8_t pad14[4];
    float b;        // +0x18
    uint8_t pad1c[4];
    float c;        // +0x20
    uint8_t pad24[4];
    float d;        // +0x28
};
extern "C" const float g_1465544;        // 0x01465544
#define g_01465544 g_1465544

// @ 0x00b3ce80
float __fastcall ModeValue(const float* self)
{
    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode == SP::kCreatureMode)
        return self[0];
    if (mode == SP::kTribeMode)
        return self[1];
    if (mode == SP::kCivMode)
        return self[2];
    if (mode == SP::kSpaceMode)
        return self[3];
    return 1.0f;
}

// @ 0x00b3cec0
float __fastcall ModeValueAlt(const ModeValues_s00b3bef0* self)
{
    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode == SP::kCreatureMode)
        return self->a;
    if (mode == SP::kTribeMode)
        return self->b;
    if (mode == SP::kCivMode)
        return self->c;
    if (mode == SP::kSpaceMode)
        return self->d;
    return g_01465544;
}

// @ 0x00b3cf00
float C101::M_cf00()
{
    SP::eGameMode m = SP::GetCurrentGameMode();
    if (m == SP::kCreatureMode)
        return f14;
    if (m == SP::kTribeMode)
        return f1c;
    if (m == SP::kCivMode)
        return f24;
    if (m == SP::kSpaceMode)
        return f2c;
    return 1000.0f;
}

#include "SP/cIPropertyManager.h"
#include "SP/Accessor.h"
#include "EA/AutoRefCount.h"
static inline void ReadTuningFloat(const SP::cPropertyList* list, unsigned int id, float& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat)
        value = *property->GetFloat();
}
// @ 0x00b3cf40
void C101::M_cf40()
{
    EA::AutoRefCount<SP::cPropertyList> tuning;
    if (!SP::PropertyManager()->GetPropertyList(0x39393837u, tuning.AsPPTypeParam()))
        return;
    ReadTuningFloat(tuning.get(), 0x041bacb8u, *(float*)((char*)this + 0x00));
    ReadTuningFloat(tuning.get(), 0x041b8f40u, *(float*)((char*)this + 0x04));
    ReadTuningFloat(tuning.get(), 0x041b8f45u, *(float*)((char*)this + 0x08));
    ReadTuningFloat(tuning.get(), 0x041b8f48u, *(float*)((char*)this + 0x0c));
    ReadTuningFloat(tuning.get(), 0x05dfdaaau, *(float*)((char*)this + 0x10));
    ReadTuningFloat(tuning.get(), 0x05dfdaaeu, *(float*)((char*)this + 0x14));
    ReadTuningFloat(tuning.get(), 0x05dfdab2u, *(float*)((char*)this + 0x18));
    ReadTuningFloat(tuning.get(), 0x05dfdab5u, *(float*)((char*)this + 0x1c));
    ReadTuningFloat(tuning.get(), 0x05dfdab8u, *(float*)((char*)this + 0x20));
    ReadTuningFloat(tuning.get(), 0x05dfdabau, *(float*)((char*)this + 0x24));
    ReadTuningFloat(tuning.get(), 0x05dfdabdu, *(float*)((char*)this + 0x28));
    ReadTuningFloat(tuning.get(), 0x05dfdac2u, *(float*)((char*)this + 0x2c));
}

// @ 0x00b3d700
S16 __cdecl FUN_00b3d700(unsigned a, unsigned b)
{
    S16 r;
    if (a < b) { r.hi = (unsigned short)a; r.lo = (unsigned short)b; }
    else       { r.hi = (unsigned short)b; r.lo = (unsigned short)a; }
    return r;
}

struct C101Base0 { virtual void b0(); };
struct C101Listener { virtual void UnregisterMessages(); };   // second base at +4
struct C101Obj : C101Base0, C101Listener {
    void UnregisterMessages();
};

// @ 0x00b3d730
void C101Obj::UnregisterMessages()
{
    ((V20*)SP_MessageServer())->f20(this, 0x0182c582u);
    ((V20*)SP_MessageServer())->f20(this, 0x01a0219eu);
    ((V20*)SP_MessageServer())->f20(this, 0x025630b7u);
    ((V20*)SP_MessageServer())->f20(this, 0x031018b9u);
    ((V20*)SP_MessageServer())->f20(this, 0x00f62defu);
    RegisterHavokResourceFactory();
}

// @ 0x00b3d7a0
void C101::M_d7a0()
{
    ((PlanetWatcher*)this)->Update();
    ((HavokSystem*)this)->FUN_00b5a2d0();
    g_167ece0 = 1;
}

// @ 0x00b3d850
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...)
{
    do {
        *(int*)self += 4;
        if (*self == self[1])
            break;
    } while (!((Neigh*)((char*)self + 8))->IsValid(*(void**)*self));
    return self;
}

// @ 0x00b3d870
extern "C" void** __fastcall FUN_00b3d870(void** self) throw(...)
{
    do {
        *(int*)self += 4;
        if (*self == self[1])
            break;
    } while (!((Neigh2*)((char*)self + 8))->IsValid(*(void**)*self));
    return self;
}

// @ 0x00b3d8c0
void* C101::M_d8c0()
{
    n68 = 0;
    n6c = 0;
    return this;
}

static __forceinline cSPVector3 Subtract_s00b3d8d0(cSPVector3 a, const cSPVector3& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return a;
}
static __forceinline rw::math::fpu::Vector3Template<float, 0> Cross_s00b3d8d0(const cSPVector3& a, const cSPVector3& b)
{
    const cSPVector3 r(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return r;
}
static __forceinline float LengthSquared_s00b3d8d0(const cSPVector3& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
static __forceinline void Store_s00b3d8d0(cSPVector3& to, const rw::math::fpu::Vector3Template<float, 0>& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
static __forceinline void Divide_s00b3d8d0(cSPVector3& v, float divisor)
{
    const float scale = 1.0f / divisor;
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
}

// Unit normal of the triangle a, b, c.
// @ 0x00b3d8d0
void __cdecl FUN_00b3d8d0(cSPVector3* out, const cSPVector3& a, const cSPVector3& b, cSPVector3 c)
{
    const cSPVector3 edge = Subtract_s00b3d8d0(b, a);
    c = Subtract_s00b3d8d0(c, b);
    Store_s00b3d8d0(c, Cross_s00b3d8d0(edge, c));
    Divide_s00b3d8d0(c, (float)sqrt(LengthSquared_s00b3d8d0(c)));
    Store_s00b3d8d0(*out, c);
}

// ---- items of slice s00b3dfa0: planet-model geometry helpers
// Stand-in vector: the target's rw::math Vector3 has constructors that would change codegen.
struct Vector3_s00b3dfa0 { float x, y, z; };
inline float Dot_df(const Vector3_s00b3dfa0& u, const Vector3_s00b3dfa0& v)
{
    return u.x * v.x + u.y * v.y + u.z * v.z;
}

// vtable object used by 0x00b3e620 (slots 0x2c / 0x30 / 0x38 / 0x3c)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16

struct VObj_s00b3dfa0 {
    PV8 PV2 PV                              // 0x00 .. 0x28
    virtual Vector3_s00b3dfa0* GetPos();     // 0x2c
    virtual void* GetQuat();                 // 0x30
    virtual void v34();                      // 0x34
    virtual void SetPos(Vector3_s00b3dfa0*); // 0x38
    virtual void SetQuat(void*);             // 0x3c
};

// vtable object used by 0x00b3e5e0 (slot 0xb8)
struct CAvoider_s00b3dfa0;
struct CAvoiderOwner {
    PV32 PV8 PV4 PV2                        // 0x00 .. 0xb4
    virtual CAvoiderOwner* Find(int id);    // 0xb8
    CAvoider_s00b3dfa0* GetAvoider();       // 0x00c23290
};
struct CAvoider_s00b3dfa0 {
    void Avoid(void* self);                 // 0x00c015e0
};

// shape / contact used by 0x00b3e3e0
struct Shape_s00b3dfa0 {
    void  GetCenter(Vector3_s00b3dfa0& out) const;    // 0x00b3d9c0
    float GetRadius() const;                          // 0x00b3d630
};
struct Contact_s00b3dfa0 {
    Vector3_s00b3dfa0 p;         // 0x000
    u8      pad0[0xc0 - 0x0c];
    Vector3_s00b3dfa0 q;         // 0x0c0
    u8      pad1[0x180 - 0x0cc];
    u32     flag;                // 0x180
    Vector3_s00b3dfa0 n;         // 0x184
    float   d;                   // 0x190
    Vector3_s00b3dfa0 e;         // 0x194
};

void FUN_00b3e620(void* self, int mode, int a3, int a4, int a5, int a6);  // 0x00b3e620
class hkRigidBody;
namespace SP { class cSpatialObject; }
void FUN_00b55680(SP::cSpatialObject* spatial, hkRigidBody* body, bool useCenterDistance);   // 0x00b55680

static __forceinline cSPVector3 Add_s00b3dfa0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Subtract_s00b3dfa0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Multiply_s00b3dfa0(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static __forceinline void Store_s00b3dfa0(cSPVector3& to, const rw::math::fpu::Vector3Template<float, 0>& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
// The dot products differ only in the order retail adds the three terms.
static __forceinline float DotZYX_s00b3dfa0(rw::math::fpu::Vector3Template<float, 0> a, rw::math::fpu::Vector3Template<float, 0> b)
{
    const float t = a.z * b.z + a.y * b.y;
    return t + a.x * b.x;
}
static __forceinline float DotZXY_s00b3dfa0(rw::math::fpu::Vector3Template<float, 0> a, rw::math::fpu::Vector3Template<float, 0> b)
{
    float t = a.z * b.z;
    t += a.x * b.x;
    t += a.y * b.y;
    return t;
}
static __forceinline float DotXZY_s00b3dfa0(rw::math::fpu::Vector3Template<float, 0> a, rw::math::fpu::Vector3Template<float, 0> b)
{
    const float t = a.x * b.x + a.z * b.z;
    return t + a.y * b.y;
}

// Distance between the segments start1-end1 and start2-end2; stores the closest point on each.
// @ 0x00b3dfa0
float FUN_00b3dfa0(const cSPVector3* start1, const cSPVector3* end1, const cSPVector3* start2, const cSPVector3* end2,
                   cSPVector3* closest1, cSPVector3* closest2)
{
    const float kSmall = 1.52587890625e-05f;
    const cSPVector3 u = Subtract_s00b3dfa0(*end1, *start1);
    const cSPVector3 v = Subtract_s00b3dfa0(*end2, *start2);
    const cSPVector3 w = Subtract_s00b3dfa0(*start1, *start2);
    const float a = DotZXY_s00b3dfa0(u, u);
    const float b = DotZYX_s00b3dfa0(u, v);
    const float c = DotZYX_s00b3dfa0(v, v);
    const float d = DotZYX_s00b3dfa0(u, w);
    const float e = DotZYX_s00b3dfa0(v, w);
    const float D = a * c - b * b;
    float sc, sN, sD = D;    // sc = sN / sD
    float tc, tN, tD = D;    // tc = tN / tD

    if (D < kSmall) {        // almost parallel: use start1
        sN = 0.0f;
        sD = 1.0f;
        tN = e;
        tD = c;
    } else {
        sN = b * e - c * d;
        tN = a * e - b * d;
        if (sN < 0.0f) {
            sN = 0.0f;
            tN = e;
            tD = c;
        } else if (sN > sD) {
            sN = sD;
            tN = e + b;
            tD = c;
        }
    }

    if (tN < 0.0f) {
        tN = 0.0f;
        if (-d < 0.0f) {
            sN = 0.0f;
        } else if (-d > a) {
            sN = sD;
        } else {
            sN = -d;
            sD = a;
        }
    } else if (tN > tD) {
        tN = tD;
        if (-d + b < 0.0f) {
            sN = 0.0f;
        } else if (-d + b > a) {
            sN = sD;
        } else {
            sN = -d + b;
            sD = a;
        }
    }

    sc = fabsf(sN) < kSmall ? 0.0f : sN / sD;
    tc = fabsf(tN) < kSmall ? 0.0f : tN / tD;

    const cSPVector3 between = Subtract_s00b3dfa0(Add_s00b3dfa0(w, Multiply_s00b3dfa0(u, sc)), Multiply_s00b3dfa0(v, tc));
    if (closest1)
        Store_s00b3dfa0(*closest1, Add_s00b3dfa0(*start1, Multiply_s00b3dfa0(u, sc)));
    if (closest2)
        Store_s00b3dfa0(*closest2, Add_s00b3dfa0(*start2, Multiply_s00b3dfa0(v, tc)));
    return (float)sqrt(DotXZY_s00b3dfa0(between, between));
}

// Vector helpers of the sphere contact below.
static __forceinline Vector3_s00b3dfa0 Subtract_s00b3e3e0(const cSPVector3& a, const cSPVector3& b)
{
    Vector3_s00b3dfa0 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
static __forceinline cSPVector3 ToVector_s00b3e3e0(const Vector3_s00b3dfa0& v) { return cSPVector3(v.x, v.y, v.z); }
static __forceinline cSPVector3 Difference_s00b3e3e0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Sum_s00b3e3e0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Scaled_s00b3e3e0(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline float LengthSquared_s00b3e3e0(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline void Scale_s00b3e3e0(cSPVector3& v, float scale) { v.x *= scale; v.y *= scale; v.z *= scale; }
static __forceinline void Assign_s00b3e3e0(Vector3_s00b3dfa0& to, const cSPVector3& v) { to.x = v.x; to.y = v.y; to.z = v.z; }

// @ 0x00b3e3e0
void FUN_00b3e3e0(const Shape_s00b3dfa0* a, const Shape_s00b3dfa0* b, Contact_s00b3dfa0* out)
{
    cSPVector3 centerA, centerB;
    a->GetCenter(*(Vector3_s00b3dfa0*)&centerA);
    b->GetCenter(*(Vector3_s00b3dfa0*)&centerB);
    const float radiusA = a->GetRadius();
    const float radiusB = b->GetRadius();
    cSPVector3 normal = ToVector_s00b3e3e0(Subtract_s00b3e3e0(centerB, centerA));
    const float radii = radiusA + radiusB;
    const float distanceSquared = LengthSquared_s00b3e3e0(normal);
    if (radii * radii > distanceSquared) {
        const float distance = sqrtf(distanceSquared);
        Scale_s00b3e3e0(normal, 1.0f / (distance + 1.5258789e-05f));
        const float overlap = radii - distance;
        Assign_s00b3e3e0(out->p, Sum_s00b3e3e0(Scaled_s00b3e3e0(normal, radiusA - overlap), centerA));
        Assign_s00b3e3e0(out->q, Difference_s00b3e3e0(centerB, Scaled_s00b3e3e0(normal, radiusB - overlap)));
        out->flag = 1;
        out->n = *(const Vector3_s00b3dfa0*)&normal;
        Assign_s00b3e3e0(out->e, Scaled_s00b3e3e0(*(const cSPVector3*)&out->n, overlap));
        out->d = 0.0f;
    }
}

// @ 0x00b3e5e0
void FUN_00b3e5e0(void* self)
{
    CAvoiderOwner* p = *(CAvoiderOwner**)((char*)self + 0x80);
    if (p) {
        CAvoiderOwner* r = p->Find(0x4f176642);
        if (r) {
            CAvoider_s00b3dfa0* q = r->GetAvoider();
            if (q)
                q->Avoid(self);
        }
    }
}

// ---- planet-model surface projection used by 0x00b3e620
struct Quat_s00b3dfa0 { float x, y, z, w; };
#define g_invalid_s00b3dfa0 (*(const Vector3_s00b3dfa0*)&g_167eb8c)   // 0x0167eb8c
extern const Vector3_s00b3dfa0 g_default_s00b3dfa0;          // 0x015696a4
struct PlanetModel_s00b3dfa0 {
    Vector3_s00b3dfa0* ProjectToSurface(Vector3_s00b3dfa0* out, const Vector3_s00b3dfa0* in,
                                        int a3, int a4, int a5, int a6); // 0x00b82df0
    float GetHeight(float* out, int a2);                     // 0x00b7e430
    Quat_s00b3dfa0* BuildSurfaceOrientation(Quat_s00b3dfa0* out, const Vector3_s00b3dfa0* v,
                                           const Quat_s00b3dfa0* q);     // 0x00b7f1f0
    Quat_s00b3dfa0* BuildPitchedSurfaceOrientation(Quat_s00b3dfa0* out, const Vector3_s00b3dfa0* v,
                                                   const Quat_s00b3dfa0* q, float f); // 0x00b7f2b0
    Quat_s00b3dfa0* BuildSurfaceNormalOrientation(Quat_s00b3dfa0* out, const Vector3_s00b3dfa0* v,
                                                  const Quat_s00b3dfa0* q, float f); // 0x00b7f320
};
void __cdecl RebuildStaticCollision();             // 0x00b5a750

struct S1_00b3e620;
struct S4_00b3e620;
struct il2c_so3_s00b3e620 { int m0; int m1; int m2; };

#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/MathUtilities.h"
// The vector helpers of 0x00b36c40.
extern const float kVectorEpsilon;                   // 0x013ec4b8  1e-8f
static __forceinline rw::math::fpu::Vector3Template<float, 0> Difference_00b36c40(const tPos_00b36f30& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Scaled_00b36c40(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline cSPVector3 Cross_00b36c40(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
static __forceinline float Length_00b36c40(const cSPVector3& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + kVectorEpsilon); }
static __forceinline float Square_00b36c40(const float& a) { return a * a; }
// The same for a position, whose components are read in place.
static __forceinline float LengthFrom_00b36c40(const cSPVector3& v)
{
    const float& y = v.y;
    const float& z = v.z;
    return sqrtf(z * z + y * y + Square_00b36c40(v.x) + kVectorEpsilon);
}
static __forceinline cSPVector3 Unit_00b36c40(const cSPVector3& v) { return Scaled_00b36c40(v, 1.0f / Length_00b36c40(v)); }
static __forceinline cSPVector3 UnitFrom_00b36c40(const cSPVector3& v) { return Scaled_00b36c40(v, 1.0f / LengthFrom_00b36c40(v)); }

// @ 0x00b36c40
// Starts the effect kept for an id at a place on the planet, turned toward a target and drawn to it.
void tEffectOwner_00b36f30::PlaceEffectFacing(uint32_t id, const tPos_00b36f30& position, const tPos_00b36f30& target)
{
    typedef EA::Swarm::cIVisualEffect cIVisualEffect;
    const tNode_00b36f30* const node = mEffects.find(id);
    if (node != mEffects.end()) {
        EA::AutoRefCount<cIVisualEffect> effect;
        if (SP::EffectsManager()->CreateVisualEffect(node->mInstance, node->mGroup, effect.AsPPTypeParam())) {
            tTransform_00b36f30 transform;
            const cSPVector3 toward = Unit_00b36c40(Difference_00b36c40(target, (const cSPVector3&)position));
            const cSPVector3 up = UnitFrom_00b36c40((const cSPVector3&)position);
            transform.SetOffset(position);
            const rw::math::fpu::Vector3Template<float, 0> direction = Cross_00b36c40(up, Cross_00b36c40(toward, up));
            {
                rw::math::fpu::QuaternionTemplate<float, 0> facing;
                tMat_00b36f30 rotation;
                SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
                    *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(&facing, (const Vec3*)&position, (const Vec3*)&direction));
                transform.SetRotation(rotation);
            }
            effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
            {
                const float intensity = 1.0f;
                effect->SetVectorParams(cIVisualEffect::kParamAttractorLocation, (const cSPVector3*)&target, 1);
                effect->SetFloatParams(cIVisualEffect::kParamAttractorIntensity, &intensity, 1);
            }
            effect->Start(cIVisualEffect::kSoftTransition);
        }
    }
}

extern "C" unsigned char g_015696a4[];
extern "C" float g_0167eb8c;
extern "C" float g_0167eb90;
extern "C" float g_0167eb94;
struct C_00b7e430_s00b3e620 { double FUN_00b7e430(unsigned int, unsigned int); };
struct S1_00b3e620 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
};
struct S4_00b3e620 {
};
struct S5_00b3e620 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual int v12();
    virtual void v13();
    virtual void v14(int);
    virtual int v15(int);
};
struct S6_00b3e620 {
    float f_0;
    float f_4;
    float f_8;
};
struct S7_00b3e620 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
// @ 0x00b3e620
void FUN_00b3e620(void* self_, int mode, int a3, int a4, int a5, int a6)
{
    int buf1[19];
    S1_00b3e620* obj1;
    S1_00b3e620* obj2;
    S6_00b3e620* obj3 = (S6_00b3e620*)((S5_00b3e620*)self_)->v11();
    float f1 = obj3->f_0;
    *(float*)&buf1[0] = f1;
    float f2 = obj3->f_4;
    *(float*)&buf1[1] = f2;
    float f3 = obj3->f_8;
    *(float*)&buf1[2] = f3;
    if (!(f1 != g_0167eb8c)) {
        if (!(f2 != g_0167eb90)) {
            if (!(f3 != g_0167eb94)) {
                *(il2c_so3_s00b3e620*)&buf1 = *(il2c_so3_s00b3e620*)g_015696a4;
            }
        }
    }
    *(il2c_so3_s00b3e620*)&buf1 = *(il2c_so3_s00b3e620*)((cPlanetModel_s00b82470*)(int)SP::PlanetModel())->ProjectToSurface((Vec3_s00b82470*)&buf1[3], (const Vec3_s00b82470*)&buf1, a3, a4, a5, a6);
    ((S5_00b3e620*)self_)->v14((int)&buf1);
    if (mode != 0) {
        if ((unsigned char)a4 != 0 || (unsigned char)a5 != (unsigned char)a4) {
            if (((C_00b7e430_s00b3e620*)(int)SP::PlanetModel())->FUN_00b7e430((int)&buf1, 1) > (double)0) {
                mode = 1;
            }
        }
    }
    S7_00b3e620* obj4 = (S7_00b3e620*)((S5_00b3e620*)self_)->v12();
    *(float*)&buf1[7] = obj4->f_0;
    *(float*)&buf1[8] = obj4->f_4;
    *(float*)&buf1[9] = obj4->f_8;
    *(float*)&buf1[10] = obj4->f_c;
    switch (mode) {
      case 3:
        obj1 = (S1_00b3e620*)((cPlanetModel_s00b7_ea80*)(int)SP::PlanetModel())->BuildSurfaceNormalOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&buf1[3], (const Vec3*)&buf1, (const Vec3*)&buf1[7], 1.0f);
        *&buf1[7] = obj1->f_0;
        *&buf1[8] = obj1->f_4;
        *&buf1[9] = obj1->f_8;
        *&buf1[10] = (obj1->f_c);
        ((S5_00b3e620*)self_)->v15(((int)&buf1[7]));
        return;
      case 2:
        obj2 = (S1_00b3e620*)((cPlanetModel_s00b7_ea80*)(int)SP::PlanetModel())->BuildPitchedSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&buf1[11], (const Vec3*)&buf1, (const Vec3*)&buf1[7], 1.0f);
        *&buf1[7] = obj2->f_0;
        *&buf1[8] = obj2->f_4;
        *&buf1[9] = obj2->f_8;
        *&buf1[10] = (obj2->f_c);
        ((S5_00b3e620*)self_)->v15(((int)&buf1[7]));
        return;
      case 1:
        S1_00b3e620* obj5 = (S1_00b3e620*)((cPlanetModel_s00b7_ea80*)(int)SP::PlanetModel())->BuildSurfaceOrientation_2((rw::math::fpu::QuaternionTemplate<float, 0>*)&buf1[15], (const Vec3*)&buf1, (const Vec3*)&buf1[7]);
        *&buf1[7] = obj5->f_0;
        *&buf1[8] = obj5->f_4;
        *&buf1[9] = obj5->f_8;
        int n5 = obj5->f_c;
        int n6 = (int)&buf1[7];
        *&buf1[10] = n5;
        ((S5_00b3e620*)self_)->v15(n6);
        return;
    }
}

// @ 0x00b3e800
void __stdcall FUN_00b3e800(int, int)
{
    RebuildStaticCollision();
}

// @ 0x00b3e810
struct ThisObj {
    u8 pad0[0x20];
    int m20;                 // 0x20
    void Refresh(void* param);   // 0x00b3e810
};

void ThisObj::Refresh(void* param)
{
    if (m20 != 0) {
        if ((u32)(m20 - 1) <= 1 && *(char*)((char*)param + 0xa6) != 0)
            FUN_00b3e620(param, 1, 0, 0, 0, 0);
    } else {
        FUN_00b55680((SP::cSpatialObject*)param, 0, false);
    }
}

// cSPVector3 helpers of FUN_00b3e860.
static inline cSPVector3 Subtract_00b3e860(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 difference(a.x - b.x, a.y - b.y, a.z - b.z);
    return difference;
}
static inline float Dot_00b3e860(const cSPVector3& a, const cSPVector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline void Scale_00b3e860(cSPVector3& v, float s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
}
static inline void Add_00b3e860(cSPVector3& v, const cSPVector3& a)
{
    v.x += a.x;
    v.y += a.y;
    v.z += a.z;
}

struct S_s00b3e980 {
    int  FUN_00b3e860(const cSPVector3& p, const cSPVector3& a, const cSPVector3& b, cSPVector3* out1, cSPVector3* out2);   // 0x00b3e860
    void FUN_00b3e980(const cSPVector3& p1, const cSPVector3& p2, const cSPVector3& p3, const cSPVector3& p4, cSPVector3* out1, cSPVector3* out2);
};

// @ 0x00b3e860
// Projects p on the segment a-b: out1 receives p, out2 the closest point of the segment.
int S_s00b3e980::FUN_00b3e860(const cSPVector3& p, const cSPVector3& a, const cSPVector3& b, cSPVector3* out1, cSPVector3* out2)
{
    const cSPVector3 r = Subtract_00b3e860(p, a);
    const cSPVector3 d = Subtract_00b3e860(b, a);

    const float num = Dot_00b3e860(r, d);
    const float den = Dot_00b3e860(d, d);
    const float t = SseClamp(num / den, 0.0f, 1.0f);

    *(Vector3_s00b3dfa0*)out1 = (const Vector3_s00b3dfa0&)p;
    cSPVector3 closest(d);
    Scale_00b3e860(closest, t);
    Add_00b3e860(closest, a);

    out2->x = closest.x;
    out2->y = closest.y;
    out2->z = closest.z;
    return 1;
}

// Vector helpers of FUN_00b3e980.
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3_00b3e980;
static inline cSPVector3 Subtract_00b3e980(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline RwVector3_00b3e980 Add_00b3e980(const RwVector3_00b3e980& a, const RwVector3_00b3e980& b)
{
    RwVector3_00b3e980 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
static inline RwVector3_00b3e980 Scale_00b3e980(const RwVector3_00b3e980& v, float s)
{
    RwVector3_00b3e980 product;
    product.x = v.x * s;
    product.y = v.y * s;
    product.z = v.z * s;
    return product;
}
static inline cSPVector3 Cross_00b3e980(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// @ 0x00b3e980
void S_s00b3e980::FUN_00b3e980(const cSPVector3& p1, const cSPVector3& p2, const cSPVector3& p3, const cSPVector3& p4, cSPVector3* out1, cSPVector3* out2)
{
    const cSPVector3 d1 = Subtract_00b3e980(p2, p1);
    const cSPVector3 d2 = Subtract_00b3e980(p4, p3);
    const cSPVector3 normal = Cross_00b3e980(Cross_00b3e980(d1, d2), d2);
    const float t = SseClamp((Dot_00b3e860(p3, normal) - Dot_00b3e860(p1, normal)) / Dot_00b3e860(d1, normal), 0.0f, 1.0f);
    FUN_00b3e860(Add_00b3e980(p1, Scale_00b3e980(d1, t)), p3, p4, out1, out2);
}

struct ClipVec_00b3eb90 : Vector3_s00b3dfa0 { ClipVec_00b3eb90(float ax, float ay, float az) { x = ax; y = ay; z = az; } };
static inline ClipVec_00b3eb90 Subtract_00b3eb90(const Vector3_s00b3dfa0& a, const Vector3_s00b3dfa0& b) { return ClipVec_00b3eb90(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline ClipVec_00b3eb90 Add_00b3eb90(const Vector3_s00b3dfa0& a, const Vector3_s00b3dfa0& b) { return ClipVec_00b3eb90(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline ClipVec_00b3eb90 Scale_00b3eb90(const Vector3_s00b3dfa0& v, float s) { return ClipVec_00b3eb90(v.x * s, v.y * s, v.z * s); }
static inline float Dot_00b3eb90(const Vector3_s00b3dfa0& a, const Vector3_s00b3dfa0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline void Set_00b3eb90(Vector3_s00b3dfa0& out, const Vector3_s00b3dfa0& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

// @ 0x00b3eb90  keeps the part of a polygon (at most 32 corners) that is below a plane; false when nothing is left.
bool __stdcall FUN_00b3eb90(const Vector3_s00b3dfa0* points, int count, Vector3_s00b3dfa0* clipped, int* clippedCount, const Vector3_s00b3dfa0* plane, float offset)
{
    const Vector3_s00b3dfa0& normal = *plane;
    bool inside[32];
    bool anyInside = false, anyOutside = false;
    for (int i = 0; i < count; ++i) {
        const bool below = Dot_00b3eb90(points[i], normal) - offset < 0.0f;
        inside[i] = below;
        anyInside |= below;
        anyOutside |= !below;
    }
    if (!anyInside) {
        *clippedCount = 0;
        return false;
    }
    if (!anyOutside) {
        *clippedCount = count;
        for (int i = 0; i < count; ++i)
            clipped[i] = points[i];
        return true;
    }
    *clippedCount = 0;
    int previous = count - 1;
    const int edges = count > 2 ? count : 1;
    for (int i = 0; i < edges; previous = i++) {
        if (inside[previous]) {
            if (*clippedCount >= 32)
                return true;
            clipped[*clippedCount] = points[previous];
            ++*clippedCount;
        }
        if (inside[i] ^ inside[previous]) {
            if (*clippedCount >= 32)
                return true;
            const ClipVec_00b3eb90 edge = Subtract_00b3eb90(points[i], points[previous]);
            const float t = (offset - Dot_00b3eb90(points[previous], normal)) / Dot_00b3eb90(edge, normal);
            Set_00b3eb90(clipped[(*clippedCount)++], Add_00b3eb90(Scale_00b3eb90(edge, t), points[previous]));
        }
    }
    return true;
}

static inline cSPVector3 Sum_00b3d9c0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Scaled_00b3d9c0(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

// @ 0x00b3d9c0
void cSpatialProxy::GetPosition(float* out)
{
    float fromFixed[6];
    float fromMoving[6];
    const cSPBoundingBox* box;

    switch (mState)
    {
    case 0:
        box = (const cSPBoundingBox*)mpBody->GetScaledBoundingBox(fromFixed);
        *(cSPVector3*)out = Scaled_00b3d9c0(Sum_00b3d9c0(box->mMin, box->mMax), 0.5f);
        break;
    case 1:
        box = (const cSPBoundingBox*)mpBody->GetScaledBoundingBox(fromMoving);
        *(cSPVector3*)out = Scaled_00b3d9c0(Sum_00b3d9c0(box->mMax, box->mMin), 0.5f);
        break;
    case 2:
        *(Vector3*)out = mpSpatialObject->mPosition;
        break;
    }
}

// @ 0x00b3da90
void cSpatialProxy::GetDirectionTo(float* out, int idx, cSpatialProxy* other)
{
    switch (mControllerKind) {
    case 2: {
        Vector3* p = &mAnchors[idx];
        out[0] = p->x;
        out[1] = p->y;
        out[2] = p->z;
        return;
    }
    case 0:
    case 1: {
        float a[3], b[3];
        GetPosition(a);
        other->GetPosition(b);
        float x = b[0] - a[0];
        float y = b[1] - a[1];
        float z = b[2] - a[2];
        volatile double vx = x, vy = y, vz = z;
        double d = vx * vx + (vy * vy + vz * vz) + 1e-08;
        float s = (float)(1.0 / sqrt(d));
        out[0] = s * x;
        out[1] = y * s;
        out[2] = z * s;
        return;
    }
    default:
        out[0] = g_167ec2c;
        out[1] = g_167ec30;
        out[2] = g_167ec34;
    }
}

static inline int Differs(const Vector3& a, const Vector3& b)
{
    if (a.x == b.x && a.y == b.y && a.z == b.z)
        return 0;
    return 1;
}

// @ 0x00b3dbb0
void cSpatialProxy::Refresh()
{
    mRefreshPending = false;
    switch (mState) {
    case 0:
        mVelocityChanged = false;
        mVelocity = *(const Vector3*)((Loco_s00d2_0610*)mpBody)->GetVelocity();
        mAngularVelocity = *(const Vector3*)((Obj40_s00c4_1d50*)mpBody)->GetBounding();
        switch (mpBody->mBodyType) {
        case 0:
            mMovableBodyType = true;
            break;
        case 1:
            mMovableBodyType = true;
            break;
        case 6:
            mMovableBodyType = true;
            break;
        case 7:
            mMovableBodyType = true;
            break;
        default:
            mMovableBodyType = false;
            break;
        }
        break;
    case 1:
        mVelocityChanged = Differs(mVelocity, g_167eb8c);
        break;
    case 2:
        mVelocityChanged = false;
        mVelocity = g_167eb8c;
        mAngularVelocity = g_167eb8c;
        break;
    }
}

// Box extent as a value, so the three differences are formed before they are multiplied.
struct BoxSize_b3dcd0 {
    float x, y, z;
    BoxSize_b3dcd0(const Vector3* b) : x(b[1].x - b[0].x), y(b[1].y - b[0].y), z(b[1].z - b[0].z) {}
};

// @ 0x00b3dcd0
float cSpatialProxy::GetInverseMass()
{
    switch (mState) {
    case 0: {
        float inverse;
        if (mpBody->mIsFixed)
            inverse = 0.0f;
        else
            inverse = 1.0f / mpBody->GetMass();
        return inverse;
    }
    case 1: {
        if (mpBody->mIsFixed)
            return 0.0f;
        BoxSize_b3dcd0 size(mpBody->GetBoundingBox());
        return 1.0f / (g_15695fc * ((size.y * size.x) * size.z));
    }
    }
    return 0.0f;
}

// @ 0x00b3dd40
bool cSpatialProxy::IsAvailable()
{
    if (mState != 0)
        return false;
    Obj40* o = mpBody;
    if (o != 0) {
        void* e = o->FindComponent(0xce9f6639u);
        if (e != 0)
            return !(*((unsigned char*)e + 0xf90) != 0 && ((SP::cSPCreatureBase*)e)->GetSimulationLOD() != 0);
    }
    return mpBody->IsInactive() == false;
}

static inline cSPVector3 AddVectors_s00b3_dda0(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 sum;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    sum.x = a.x + b.x;
    return sum;
}
static inline void Assign_00b3dda0(cSPVector3& a, const cSPVector3& b)
{
    a.x = b.x;
    a.y = b.y;
    a.z = b.z;
}
static inline void AddTo_00b3dda0(cSPVector3& a, const cSPVector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}

// @ 0x00b3dda0
void cSpatialProxy::ApplyImpulse(float* pa, float* pb)
{
    if (IsFixed())
        return;

    cSPVector3 position;
    GetPosition(&position.x);
    cSPVector3& force = *(cSPVector3*)&mContactForce;
    Assign_00b3dda0(force, AddVectors_s00b3_dda0(force, *(const cSPVector3*)pb));
    AddTo_00b3dda0(*(cSPVector3*)&mContactTorque, Cross_00b3e980(Subtract_00b3e980(*(const cSPVector3*)pa, position), *(const cSPVector3*)pb));
}

// @ 0x00b3dec0
void cSpatialProxy::ApplyLinearImpulse(float* v)
{
    float s = GetInverseMass();
    if (s > 1.5258789e-05f) {
        switch (mState) {
        case 0: {
            Vector3 step;
            step.x = v[0] * s;
            step.y = v[1] * s;
            step.z = v[2] * s;
            step.x += mVelocity.x;
            step.y += mVelocity.y;
            step.z += mVelocity.z;
            mVelocity.x = step.x;
            mVelocity.y = step.y;
            mVelocity.z = step.z;
            mVelocityChanged = true;
            break;
        }
        case 1: {
            Vector3 step;
            step.x = v[0] * s;
            step.y = v[1] * s;
            step.z = v[2] * s;
            Vector3& velocity = mVelocity;
            velocity.x += step.x;
            velocity.y += step.y;
            velocity.z += step.z;
            mVelocityChanged = true;
            break;
        }
        }
    }
}

// @ 0x00b3ef30
bool cSpatialProxy::FUN_00b3ef30(void* obj, int count, void* vec, int idx, void* b, int* outCount)
{
    const cSPVector3* polygon = (const cSPVector3*)obj;
    *outCount = 0;
    if (count <= 2)
        return false;

    // The edge from b to a; taking b by value gives retail's operand order in the cross product.
    struct Helper {
        static __forceinline cSPVector3 Subtract(const cSPVector3& a, const cSPVector3 b)
        {
            return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
        }
    };
    cSPVector3 normal;
    FUN_00b3d8d0(&normal, polygon[0], polygon[1], polygon[2]);

    cSPVector3 clipped[32];
    int size = idx;
    memcpy(clipped, vec, size * sizeof(cSPVector3));
    for (int i = 0, previous = count - 1; i < count; previous = i++) {
        const cSPVector3 from = polygon[previous];
        const cSPVector3 to = polygon[i];
        const cSPVector3 edge = Helper::Subtract(to, from);
        const cSPVector3 plane = Cross_00b3e980(edge, normal);
        if (!FUN_00b3eb90(clipped, size, b, outCount, (float*)&plane.x, from.z * plane.z + from.x * plane.x + from.y * plane.y))
            return false;
        size = *outCount;
        memcpy(clipped, b, size * sizeof(cSPVector3));
    }
    return true;
}

// @ 0x00b3f260
eastl::generic_iterator<Elem3c> __cdecl FUN_00b3f260(eastl::generic_iterator<const Elem3c> first, eastl::generic_iterator<const Elem3c> last, eastl::generic_iterator<Elem3c> dst)
{
    eastl::generic_iterator<Elem3c> cur = dst;
    for (; first != last; ++first, ++cur) {
        Elem3c* p = cur.mIterator;
        if (p) {
            const Elem3c* q = first.mIterator;
            p->f0 = q->f0;
            p->f1 = q->f1;
            p->f2 = q->f2;
            p->f3 = q->f3;
            p->p = q->p;
            float* d = &p->f4;
            d[0] = q->f4;
            d[1] = q->f5;
            d[2] = q->f6;
            d[3] = q->f7;
            d[4] = q->f8;
            d[5] = q->f9;
            d[6] = q->f10;
            d[7] = q->f11;
            d[8] = q->f12;
            p->b = q->b;
        }
    }
    return cur;
}

// @ 0x00b3f300
Quaternion* cSpatialProxy::GetQuaternion(Quaternion* out)
{
    int state = mState;
    Quaternion converted;
    Quaternion* q;
    switch (state)
    {
    case 0:
    {
        Obj40* obj = mpBody;
        q = obj->GetQuaternion();
        break;
    }
    case 1:
    {
        Obj40* obj = mpBody;
        q = obj->GetQuaternion();
        break;
    }
    case 2:
    {
        cSPTransform_s00b3_ef30* m = mpSpatialObject->GetTransform();
        q = &QuaternionFromMatrix33(converted, m->mRot, 0.0f);
        break;
    }
    default:
    {
        Quaternion* const result = static_cast<Quaternion* const volatile&>(out);
        result->x = gIdentityQuaternion[0];
        result->y = gIdentityQuaternion[1];
        result->z = gIdentityQuaternion[2];
        result->w = gIdentityQuaternion[3];
        return result;
    }
    }
    Quaternion* const result = static_cast<Quaternion* const volatile&>(out);
    result->x = q->x;
    result->y = q->y;
    result->z = q->z;
    result->w = q->w;
    return result;
}

// @ 0x00b3f3a0
Matrix33* cSpatialProxy::GetMatrix(Matrix33* out)
{
    int state = mState;
    switch (state)
    {
    case 0:
    {
        Obj40* obj = mpBody;
        Quaternion* q = obj->GetQuaternion();
        Matrix3FromQuaternion(*out, *q);
        return out;
    }
    case 1:
    {
        Obj40* obj = mpBody;
        Quaternion* q = obj->GetQuaternion();
        Matrix3FromQuaternion(*out, *q);
        return out;
    }
    case 2:
    {
        cSPTransform_s00b3_ef30* m = mpSpatialObject->GetTransform();
        cSPTransform_s00b3_ef30 local(*m);
        ((rw::math::fpu::Matrix33Template<float, 0>*)out)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(local.mRot)));
        return out;
    }
    default:
        ((rw::math::fpu::Matrix33Template<float, 0>*)out)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(*(Matrix33*)&DAT_0167ec08)));
        return out;
    }
}

// Vector helpers of cSpatialProxy::GetBoundingBox.
static inline RwVector3_00b3e980 Scale_00b3f420(const RwVector3_00b3e980& v, const float& s) { RwVector3_00b3e980 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static inline RwVector3_00b3e980 Negate_00b3f420(const RwVector3_00b3e980& v) { RwVector3_00b3e980 r; r.x = -v.x; r.y = -v.y; r.z = -v.z; return r; }
static inline RwVector3_00b3e980 Add_00b3f420(const RwVector3_00b3e980& a, const RwVector3_00b3e980& b) { RwVector3_00b3e980 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline RwVector3_00b3e980 Subtract_00b3f420(const RwVector3_00b3e980& a, const RwVector3_00b3e980& b) { RwVector3_00b3e980 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline void Assign_00b3f420(RwVector3_00b3e980& v, const RwVector3_00b3e980& a)
{
    v.x = a.x;
    v.y = a.y;
    v.z = a.z;
}
static inline void ScaleBox_00b3f420(cSPBoundingBox_s00b3_ef30* box, float s)
{
    const RwVector3_00b3e980 center = Scale_00b3f420(Add_00b3f420(*(const RwVector3_00b3e980*)&box->mMin, *(const RwVector3_00b3e980*)&box->mMax), 0.5f);
    Assign_00b3f420(*(RwVector3_00b3e980*)&box->mMin, Add_00b3f420(Scale_00b3f420(Subtract_00b3f420(*(const RwVector3_00b3e980*)&box->mMin, center), s), center));
    Assign_00b3f420(*(RwVector3_00b3e980*)&box->mMax, Add_00b3f420(Scale_00b3f420(Subtract_00b3f420(*(const RwVector3_00b3e980*)&box->mMax, center), s), center));
}

// @ 0x00b3f420
void cSpatialProxy::GetBoundingBox(cSPBoundingBox_s00b3_ef30* out)
{
    switch (mState)
    {
    case 0:
    {
        const Vector3* corners = mpBody->GetBoundingBox();
        out->mMax = corners[1];
        out->mMin = corners[0];
        break;
    }
    case 1:
    {
        const Vector3* corners = mpBody->GetBoundingBox();
        out->mMax = corners[1];
        out->mMin = corners[0];
        break;
    }
    case 2:
    {
        const RwVector3_00b3e980 side = Scale_00b3f420(*(const RwVector3_00b3e980*)&DAT_0167ec2c, mpSpatialObject->mRadius);
        cSPVector3 sidePoint(side);
        const RwVector3_00b3e980 up = Scale_00b3f420(*(const RwVector3_00b3e980*)&DAT_0167ec44, mpSpatialObject->mRadius);
        cSPVector3 upPoint(up);
        ((::BoundsBox*)out)->Extend((const BoundsVec3&)sidePoint);
        ((::BoundsBox*)out)->Extend((const BoundsVec3&)cSPVector3(Negate_00b3f420(side)));
        ((::BoundsBox*)out)->Extend((const BoundsVec3&)upPoint);
        ((::BoundsBox*)out)->Extend((const BoundsVec3&)cSPVector3(Negate_00b3f420(up)));
        ((::BoundsBox*)out)->Extend((const BoundsVec3&)cSPVector3(Scale_00b3f420(*(const RwVector3_00b3e980*)&DAT_0167ec38, mpSpatialObject->mHalfLength)));
        break;
    }
    }
    ScaleBox_00b3f420(out, mBoundsScale);
}

// @ 0x00b3f6c0
void cSpatialProxy::GetTransform(cSPTransform_s00b3_ef30* out)
{
    int state = mState;
    switch (state)
    {
    case 0:
        // The same function (0x00c897e0) serves the physics body here; it is declared on cSpatialObject only,
        // because a second declaration on Obj40 would add to the file's readability counter.
        mpSpatialObject->LocalToWorldTransform(out);
        break;
    case 1:
        mpSpatialObject->LocalToWorldTransform(out);
        break;
    case 2:
    {
        cSPTransform_s00b3_ef30* r = mpSpatialObject->GetTransform();
        ((cSPTransformOps*)out)->Assign(r);
        uint8_t* p = &mpSpatialObject->mFlags;
        _ReadWriteBarrier();
        if (*p & 4)
        {
            ++out->mModCount;
            out->mScale = 1.0f;
        }
        break;
    }
    }
}

// An empty box: its corners are turned inside out, so that the first point added sets both.
static inline void MakeEmpty_00b3f730(cSPBoundingBox_s00b3_ef30* box)
{
    (cSPVector3&)box->mMin = cSPVector3(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    (cSPVector3&)box->mMax = cSPVector3(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
}

// @ 0x00b3f730
cSPBoundingBox_s00b3_ef30* cSpatialProxy::GetScaledBoundingBox(cSPBoundingBox_s00b3_ef30* out)
{
    MakeEmpty_00b3f730(out);
    float fromFixed[6];
    float fromMoving[6];

    switch (mState)
    {
    case 0:
    {
        const cSPBoundingBox_s00b3_ef30* box = (const cSPBoundingBox_s00b3_ef30*)mpBody->GetScaledBoundingBox(fromFixed);
        out->mMax = box->mMax;
        out->mMin = box->mMin;
        break;
    }
    case 1:
    {
        const cSPBoundingBox_s00b3_ef30* box = (const cSPBoundingBox_s00b3_ef30*)mpBody->GetScaledBoundingBox(fromMoving);
        out->mMax = box->mMax;
        out->mMin = box->mMin;
        break;
    }
    case 2:
    {
        GetBoundingBox(out);
        cSPTransform_s00b3_ef30 transform;
        transform.mFlags = 0;
        transform.mModCount = 0;
        transform.mPos.x = DAT_0167eb8c;
        transform.mPos.y = DAT_0167eb90;
        transform.mPos.z = DAT_0167eb94;
        transform.mScale = DAT_01485720;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&transform.mRot)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(*(Matrix33*)&DAT_0167ec08)));
        GetTransform(&transform);
        ((::BoundingBox*)out)->TransformBy(*(Transform const*)&transform);
        return out;
    }
    }
    ScaleBox_00b3f420(out, mBoundsScale);
    return out;
}

// @ 0x00b3f940
void cSpatialProxy::Integrate()
{
    float v = GetInverseMass();
    if (v > 0.0f)
    {
        float vx = mForce.x * v;
        float vy = mForce.y * v;
        float vz = mForce.z * v;
        mVelocity.x = mVelocity.x + vx;
        mVelocity.y = mVelocity.y + vy;
        mVelocity.z = mVelocity.z + vz;

        float px = mTorque.x;
        float py = mTorque.y;
        float pz = mTorque.z;

        mAngularVelocity.y =
            ((mInvInertia[0][1] * px + mInvInertia[1][1] * py) +
             mInvInertia[2][1] * pz) + mAngularVelocity.y;
        mAngularVelocity.z =
            ((mInvInertia[0][2] * px + mInvInertia[1][2] * py) +
             mInvInertia[2][2] * pz) + mAngularVelocity.z;
        mAngularVelocity.x =
            mAngularVelocity.x +
            ((mInvInertia[1][0] * py + mInvInertia[2][0] * pz) +
             mInvInertia[0][0] * px);

        mForce = *(Vector3*)&DAT_0167eb8c;
        mTorque = *(Vector3*)&DAT_0167eb8c;
    }
}

// @ 0x00b3faa0
static inline cSPVector3 Rotate_00b3faa0(const float (*m)[3], const cSPVector3& v)
{
    return cSPVector3(m[0][0] * v.x + m[1][0] * v.y + m[2][0] * v.z, m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z,
                      m[0][2] * v.x + m[1][2] * v.y + m[2][2] * v.z);
}
static inline cSPVector3 Scale_00b3faa0(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
void cSpatialProxy::IntegrateCollide(float* p2, float* p3)
{
    float v = GetInverseMass();
    if (v > DAT_01461154 && WrapsBody()) {
        cSPVector3& velocity = *(cSPVector3*)&mVelocity;
        AddTo_00b3dda0(velocity, Scale_00b3faa0(*(const cSPVector3*)p3, v));
        cSPVector3 r;
        GetPosition(&r.x);
        const cSPVector3 d = Subtract_00b3e980(*(const cSPVector3*)p2, r);
        const cSPVector3& p = *(const cSPVector3*)p3;
        r.x = d.y * p.z - d.z * p.y;
        r.y = d.z * p.x - d.x * p.z;
        r.z = d.x * p.y - d.y * p.x;
        if (FUN_0059ab70(&r.x)) {
            cSPVector3& w = *(cSPVector3*)&mAngularVelocity;
            AddTo_00b3dda0(w, Rotate_00b3faa0(mInvInertia, r));
        }
        mVelocityChanged = true;
    }
}

struct Data_s00b3fc80
{
    int         m00;
    int         m04;                // +0x04
    int         m08;                // +0x08
    cSPVector3  m0c;                // +0x0c
    cSPVector3  m18;                // +0x18
    int         m24;
    float       m28;                // +0x28
    int         m2c;
    float       m30;
    float       m34;
};
// Vector helpers of FUN_00b3fc80.
static inline cSPVector3 Scale_00b3fc80(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Negate_00b3fc80(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
static inline float Dot_00b3fc80(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline const float& Max_00b3fc80(const float& a, const float& b) { return a > b ? a : b; }
static inline cSpatialProxy* Find_00b3fc80(int id)
{
    cSpatialDB* db = (cSpatialDB*)((char*)DAT_0167eb70 + 0x3c);
    return db->Find(id);
}
// The inlined form of cSpatialProxy::IsValid (0x00b3d5f0).
static inline bool IsValid_00b3fc80(cSpatialProxy* p)
{
    switch (p->mState)
    {
    case 0:
        return p->mpBody->mCollisionEnabled && (p->mpBody->mIsActive || p->mAlwaysActive);
    case 1:
        return p->mpBody->mCollisionEnabled && (p->mpBody->mIsActive || p->mAlwaysActive);
    case 2:
        return true;
    }
    return false;
}

// @ 0x00b3fc80
bool FUN_00b3fc80(void* self)
{
    Data_s00b3fc80* data = (Data_s00b3fc80*)self;
    cSpatialProxy* a = Find_00b3fc80(data->m04);
    cSpatialProxy* b = Find_00b3fc80(data->m08);
    if (!a || !b || !IsValid_00b3fc80(a) || !b->IsValid())
        return false;

    const float zero = 0.0f;
    const cSPVector3 v = Scale_00b3fc80(Subtract_00b3e980(*(const cSPVector3*)&b->mVelocity, *(const cSPVector3*)&a->mVelocity),
                                        *(float*)((char*)DAT_0167eb70 + 0xb0) - DAT_01485720);
    const float old = data->m28;
    data->m28 = Max_00b3fc80(zero, (Dot_00b3fc80(data->m18, v) + data->m34) * data->m30 + old);

    cSPVector3 n = Scale_00b3fc80(data->m18, data->m28 - old);
    if (!(zero > Dot_00b3fc80(n, data->m18)))
    {
        const cSPVector3 neg = Negate_00b3fc80(n);
        a->IntegrateCollide(&data->m0c.x, (float*)&neg);
        b->IntegrateCollide(&data->m0c.x, (float*)&n);
    }
    return true;
}

// @ 0x00b3fe40
unsigned int SphereVsBoxContact(const Vector3_s00b3_fe40& center, float radius, const BoundingBox& box, const cSPTransform_s00b3_fe40& xform, bool bAllFaces, ContactManifold* out)
{
    Vector3_s00b3_fe40 p = center - xform.mTranslation;
    if (xform.mScale != 1.0f) {
        float invScale = 1.0f / xform.mScale;
        p *= invScale;
    }
    if (xform.mFlags & cSPTransform_s00b3_fe40::kTransformFlagRotation)
        p = xform.mRotation * p;

    BoundingBox expanded;
    expanded.lower = Vector3_s00b3_fe40(box.lower.x - radius, box.lower.y - radius, box.lower.z - radius);
    expanded.upper = Vector3_s00b3_fe40(box.upper.x + radius, box.upper.y + radius, box.upper.z + radius);
    // The six rejection exits at 0x00b3ffd0..0xb40009 still hold the box pointer loaded at 0x00b3ff88.
    if (!expanded.Contains(p))
        return (unsigned int)(size_t)&box;

    Vector3_s00b3_fe40 normal;
    float depth;
    unsigned int eaxResidue;
    if (!box.Contains(p)) {
        // Center outside the box: closest point on the box surface.
        Vector3_s00b3_fe40 q;
        q.x = Clamp(p.x, box.lower.x, box.upper.x);
        q.y = Clamp(p.y, box.lower.y, box.upper.y);
        q.z = Clamp(p.z, box.lower.z, box.upper.z);
        eaxResidue = EaxBits(q.y);      // 0x00b400d4 `mov eax,dword ptr [esp+0x38]` (the clamped y)
        p = q;
        if (xform.mFlags & cSPTransform_s00b3_fe40::kTransformFlagRotation)
            p = p * xform.mRotation;
        p = xform.mTranslation + xform.mScale * p;
        Vector3_s00b3_fe40 d = p - center;
        float invLen = (float)(1.0 / sqrt((double)d.x * d.x + (double)d.y * d.y + (double)d.z * d.z + 1e-8f));
        normal = -(invLen * d);
        depth = (float)(radius - sqrt((double)d.x * d.x + (double)d.y * d.y + (double)d.z * d.z));
    } else {
        // Center inside the box: push out through the nearest face.
        Plane planes[6] = {
            Plane(-kBoxAxes[0], box.lower),
            Plane(-kBoxAxes[2], box.lower),
            Plane(kBoxAxes[2], box.upper),
            Plane(kBoxAxes[0], box.upper),
            Plane(kBoxAxes[1], box.upper),
            Plane(-kBoxAxes[1], box.lower),
        };
        float minDist = FLT_MAX;
        Plane best = planes[0];
        int numPlanes = bAllFaces ? 6 : 4;
        // The original searches planes 0..3 with a 4x-unrolled loop that finishes by leaving the index
        // (4) in eax (0x00b405bb / 0x00b406dd) and only the two leftover planes write a plane's d back
        // to eax (0x00b40727 `mov eax,dword ptr [ecx+8]`): the residue is 4 unless plane 4 or 5 wins.
        unsigned int residue = 4;
        for (int i = 0; i < numPlanes; i++) {
            float dist = (float)fabs(planes[i].Distance(p));
            if (dist < minDist) {
                minDist = dist;
                best = planes[i];
                if (i >= 4)
                    residue = EaxBits(planes[i].d);
            }
        }
        if (minDist == FLT_MAX)             // 0x00b4076e `jnp 0xb40a12`: eax is still that index
            return residue;
        p = p - best.n * radius;
        if (xform.mFlags & cSPTransform_s00b3_fe40::kTransformFlagRotation)
            p = p * xform.mRotation;
        p = xform.mScale * p + xform.mTranslation;
        normal = best.n;
        if (xform.mFlags & cSPTransform_s00b3_fe40::kTransformFlagRotation)
            normal = normal * xform.mRotation;
        normal = xform.mScale * normal;
        depth = minDist + radius;
        // 0x00b40795 `mov ax,word ptr [esp+0x40]` replaces the low word of eax with (mFlags & 2).
        eaxResidue = (residue & 0xFFFF0000u) | (unsigned int)(xform.mFlags & 2);
    }
    if (depth > 1.0f / 65536.0f) {
        out->mPoints[0] = p;
        out->mPointsB[0] = p;
        out->mCount = 1;
        out->mNormal = -normal;
        out->mf190 = 0.0f;
        out->mPenetration = depth * -normal;
        return (unsigned int)(size_t)out;   // 0x00b40982 `mov eax,dword ptr [esp+0xe8]`
    }
    return eaxResidue;
}

// ---- 0x00b33f50: the layer that draws the world for the game's own viewers
extern "C" unsigned int g_16f91e0[210];       // 0x016f91e0 rw::graphics::GlobalState::m_renderState, by D3DRENDERSTATETYPE
extern "C" unsigned int g_16fa38c[7];         // 0x016fa38c rw::graphics::GlobalState::m_renderStateDirty
void __cdecl GlobalState_D3D9Sync();          // 0x011f21a0
namespace rw { namespace graphics { class Raster; } }
namespace SP { struct cRenderTargetRectID; class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }   // 0x0067dd40

namespace {
struct cDevice_00b33f50;
struct cDeviceVtbl_00b33f50 {
    void* mPad[0xe4 / 4];
    long (__stdcall* SetRenderState)(cDevice_00b33f50* device, unsigned int state, unsigned int value);   // +0xe4
};
struct cDevice_00b33f50 { cDeviceVtbl_00b33f50* lpVtbl; };

struct cRectID_00b33f50 {
    int mTarget;
    int mRect;
    __forceinline cRectID_00b33f50() : mTarget(-1), mRect(-1) {}
};
class cGraphics_00b33f50 {
public:
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06();
    virtual void a07(); virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
    virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
    virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34();
    virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41();
    virtual void GetRectID(int target, cRectID_00b33f50* out, int variant);   // +0xa8
};

__forceinline void SetState_00b33f50(unsigned int state, unsigned int value)
{
    g_16fa38c[(state - 7) >> 5] |= 1u << ((state - 7) & 31);
    g_16f91e0[state] = value;
}
}
struct IDirect3DDevice9;
extern IDirect3DDevice9* g_d3dDevice;   // 0x016f89d0 rw::graphics::Device::D3D9Device
namespace {
__forceinline void SendState_00b33f50(unsigned int state, unsigned int value)
{
    ((cDevice_00b33f50*)g_d3dDevice)->lpVtbl->SetRenderState((cDevice_00b33f50*)g_d3dDevice, state, value);
}
}

class cWorldLayer_00b33f50 {
public:
    char mPad00[0xe8];
    SP::cIModelWorld* mpWorld;      // +0xe8
    SP::cViewer* mpViewerA;         // +0xec
    SP::cViewer* mpViewerB;         // +0xf0
    char mPadf4[4];
    rw::graphics::Raster* mpDepth;  // +0xf8
    char mPadfc[0x108 - 0xfc];
    SP::cILayer* mpExtraLayer;      // +0x108

    void DrawLayer(unsigned int flags, unsigned int layer, const SP::cViewer* const* viewers, SP::cRenderStats* stats);
};

// @ 0x00b33f50
// Draws one of the three layers it stands for: the world for viewer A (and what comes after it), the world for viewer B in its own
// render target, or the world a second time with additive blending.
void cWorldLayer_00b33f50::DrawLayer(unsigned int flags, unsigned int layer, const SP::cViewer* const* viewers, SP::cRenderStats* stats)
{
    switch (layer) {
    case 0xf: {
        mpViewerA->Copy(viewers[0], false, false);
        mpViewerA->SetRenderType(0xf, 0);
        const SP::cViewer* mine[4] = { mpViewerA, viewers[1], viewers[2], viewers[3] };
        mpWorld->AsLayer()->DrawLayer(flags, 0xf, mine, stats);
        SP::cILayer* const extra = mpExtraLayer;
        if (extra)
            extra->DrawLayer(flags, 0x10, mine, stats);
        break;
    }
    case 0x11: {
        SP::cIModelWorld* const world = SP::GonzagoModelWorld();
        if (world) {
            world->AddRef();
            if (mpViewerB) {
                mpViewerB->Copy(viewers[0], false, false);
                cRectID_00b33f50 target;
                ((cGraphics_00b33f50*)SP::GraphicsSystem())->GetRectID(1, &target, 0);
                mpViewerB->SetRenderTarget((const SP::cRenderTargetRectID&)target, true);
                mpViewerB->SetDepthRaster(mpDepth);
                mpViewerB->SetClearColor(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
                mpViewerB->Clear(7);
                const SP::cViewer* mine[4] = { mpViewerB, viewers[1], viewers[2], viewers[3] };
                world->AsLayer()->DrawLayer(flags, 0x11, mine, stats);
            }
            world->Release();
        }
        break;
    }
    case 0x1a: {
        SP::cIModelWorld* const world = SP::GonzagoModelWorld();
        if (world) {
            world->AddRef();
            const unsigned int alphaBlend = g_16f91e0[27];
            const unsigned int blendOp = g_16f91e0[171];
            const unsigned int blendFactor = g_16f91e0[193];
            const unsigned int sourceBlend = g_16f91e0[19];
            const unsigned int destBlend = g_16f91e0[20];
            SetState_00b33f50(27, 1);
            SetState_00b33f50(171, 1);
            SetState_00b33f50(193, 0x50505050);
            SetState_00b33f50(19, 5);
            SetState_00b33f50(20, 6);
            GlobalState_D3D9Sync();
            SendState_00b33f50(19, 14);
            SendState_00b33f50(20, 15);
            viewers[0]->Clear(6);
            world->AsLayer()->DrawLayer((flags & ~0x800u) | 0x7700, 0x1a, viewers, stats);
            SendState_00b33f50(19, sourceBlend);
            SendState_00b33f50(20, destBlend);
            SetState_00b33f50(19, sourceBlend);
            SetState_00b33f50(20, destBlend);
            SetState_00b33f50(27, alphaBlend);
            SetState_00b33f50(171, blendOp);
            SetState_00b33f50(193, blendFactor);
            world->Release();
        }
        break;
    }
    }
}

// globals this file uses, with the values the game starts with
float DAT_0167eb8c = 0.0f;  // 0x0167eb8c
void* g_167ecd0 = 0;  // 0x0167ecd0

// @ 0x00b32140 is the compiler-written scalar deleting destructor (??_G) of cGameTimeManager.
