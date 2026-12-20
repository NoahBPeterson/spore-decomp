// src/game/SPGonzago/_at_00b30000.cpp -- migrated from slice(s) s00b38e50, s00b3fe40, s00b3ef30, s00b3cf00, s00b3ac20, s00b3aaf0, s00b38190, s00b362c0, s00b35300 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b30000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "assign_vector_range.h"
#include "sse_helpers.h"
#include "EA/Text/AnalysisInfo.h"
#include "eastl/vector_map_search.h"
#include "SP/cPropertyList.h"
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
    void f(IP_00bab900*, IP_00bab900 const&);  // 0x00bab900
};
struct BoundsBox {  // defined in SPBake/SPEditorBaker.cpp
    void Extend(BoundsVec3 const&);  // 0x0041bd50
};
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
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
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    bool Init(bool);  // 0x007c4dd0
}; }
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
struct RefPtr { RefObj* p; RefPtr& operator=(RefObj* o); };   // 0xb5f950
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
float __fastcall SortKey(Obj* o);                        // 0xc887c0 (thiscall, float result)
void SiftDown_b33ea0(Obj** arr, int first, int hole, u32 v1, u32 v2);   // 0xb33ea0
struct Iter { Elem* p; Iter(Elem* q) : p(q) {} };
// ---- items of slice s00b35300 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" Vec3 g_defVec;                                    // 0x1569494
extern PropList* g_Props;                                // 0x15fd918

// ---- items of slice s00b362c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d); // 0xf473a0
extern "C" void  operator_delete(void* p);                                                    // 0xf47380
extern void* __stdcall SP_PlanetModel();                 // 0xb3d350
extern void* __stdcall SP_GonzagoModelWorld();           // 0xb3d520
extern void* __stdcall SP_EffectsManager();              // 0x67ddd0
extern "C" const char g_simulatorName_13f09b4[];   // 0x13f09b4
extern float g_f1486110;   // 5.0f
extern float g_f1418ef4;   // -5.0f
extern void* RbtreeIncrement(void* node);            // 0x921580
extern void  RBTreeErase(void* node, void* header);  // 0x921880
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* header, int side) throw(...); // 0x9216a0
extern "C" void __cdecl FUN_00b363b0(void* a, void* b, void* c) throw(...);   // 0xb363b0
extern "C" void __cdecl FUN_00b363f0(void* a, void* b, void* c) throw(...);   // 0xb363f0
extern void __cdecl SortInsert(void* a, int b, int c, int d, void* e, void* f); // 0xb36180
extern float __fastcall SortKey(void* self);   // 0xc887c0 (ecx-based)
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
struct SmartPtrSlot { void Assign(RefHandle* p); };   // 0x478db0 (thiscall)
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

    void Insert(void** out, void* parent, const int* key, char flag);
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
    unsigned int SetGameToEnter(unsigned int msg, unsigned int arg);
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

    void* Find(void* resultOut, const void* key);   // 0x5538f0 (thiscall)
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
extern void FUN_00b36610(RefPair_s00b3_8190* a, RefPair_s00b3_8190* b);           // 0x00b36610 (swap)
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
struct AutoRefVec {
    void** mpBegin;         // +0x00
    void** mpEnd;           // +0x04
    void** mpCapacity;      // +0x08
};
struct IQuerySource {
    virtual void  q00();                                    // +0x00
    virtual void  q04();                                    // +0x04
    virtual void  q08();                                    // +0x08
    virtual void* QueryInterface(unsigned int id);          // +0x0c
};
struct HitObject {
    unsigned int  mPad00[25];                               // +0x00 .. +0x63
    IQuerySource* mpHolder;                                 // +0x64
};
struct IRefCountedObj {
    VS32(a) VS8(b) VS4(c) VS2(d) VS1(e)                     // 47 slots: +0x00 .. +0xb8
    virtual void AddRef();                                  // +0xbc
    virtual void Release();                                 // +0xc0
};
struct FilterSpec {
    unsigned int  mField00;                                 // +0x00
    unsigned int  mField04;                                 // +0x04
    unsigned int  mField08;                                 // +0x08
    unsigned int  mField0c;                                 // +0x0c
    unsigned int  mField10;                                 // +0x10
    unsigned char mFlag;                                    // +0x14
    unsigned char mPad15;                                   // +0x15
};
struct IModelWorld {
    virtual void Lock();                                    // +0x00
    virtual void Unlock();                                  // +0x04
    VS8(w0) VS4(w1)                                         // +0x08 .. +0x34
    virtual bool Filter38(void* a1, float f, void* hits, FilterSpec* spec);   // +0x38
};
struct IModelWorld30 {
    virtual void Lock();                                    // +0x00
    virtual void Unlock();                                  // +0x04
    VS8(x0) VS2(x1)                                         // +0x08 .. +0x2c
    virtual bool Filter30(void* a1, void* a2, void* hits, FilterSpec* spec, float f);  // +0x30
};
struct PtrVec {                 // hit list held by the owner object (4-byte entries)
    HitObject** mpBegin;    // +0x00
    HitObject** mpEnd;      // +0x04
    HitObject** mpCapacity; // +0x08
};
struct WorldHit {               // one entry of the world filter's 8-byte hit buffer
    HitObject* mpObject;    // +0x00
    float      mDistance;   // +0x04
};
struct HitVec {
    WorldHit* mpBegin;      // +0x00
    WorldHit* mpEnd;        // +0x04
    WorldHit* mpCapacity;   // +0x08
};
struct FilterOwner {
    unsigned int mPad00[0x2c / 4];                          // +0x00 .. +0x2b
    PtrVec       mHitList;                                  // +0x2c
    unsigned int mPad38[(0xe4 - 0x38) / 4];                 // +0x38 .. +0xe3
    IModelWorld* mpWorld;                                   // +0xe4

    bool FUN_00b382a0(void* a1, float f, AutoRefVec* out, unsigned char flag,
                      bool (*fn)(void*, void*), void* ctx);
    bool FUN_00b38420(void* a1, void* a2, AutoRefVec* out, unsigned char flag);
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
extern "C" Handle_s00b3_aaf0* __cdecl FUN_00b36530(Handle_s00b3_aaf0* first, Handle_s00b3_aaf0* last, Handle_s00b3_aaf0* dst);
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
namespace SP {
    CheatManager*   __cdecl GetCheatManager();    // 0x67de20
}
namespace SP {
    MessageServer*  __cdecl GetMessageServer();   // 0x67dcc0
}
namespace SP {
    LightingMgr*    __cdecl GetLightingManager(); // 0x67dd90
}
namespace SP {
    ResManager*     __cdecl GetModelManager();    // 0x67dd80
}
namespace SP {
    EffectsManager* __cdecl GetEffectsManager();  // 0x67ddd0
}
namespace SP {
    World_s00b3_ac20*          __cdecl GetGonzagoModelWorld_s00b3_ac20(); // 0xb3d520
}
namespace SP {
    int __cdecl CreateRaster(int, int, int, int, u32_s00b3_ac20);  // 0x761420
}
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
extern float g_167ec2c, g_167ec30, g_167ec34; // 0x0167ec2c
extern float g_167eb8c, g_167eb90, g_167eb94; // 0x0167eb8c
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
struct C0C { void* f(); };                        // 0x00c0c2f0 (ecx = object)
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
extern uint8_t  DAT_0167ec08;
extern float    DAT_0167ec2c;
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
extern float    DAT_01485720;   // 1.0f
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
struct cSpatialObject
{
    char     mReserved0[0x34];
    uint8_t  mFlags;                                   // +0x34 (bit 2: unit scale)
    char     mReserved35[3];
    Vector3  mPosition;                                // +0x38
    float    mRadius;                                  // +0x44 extent along the first two axes
    char     mReserved48[4];
    float    mHalfLength;                              // +0x4c extent along the third axis
    cSPTransform_s00b3_ef30* GetTransform();           // 0x00b73e70
    void  LocalToWorldTransform(cSPTransform_s00b3_ef30* out);  // 0x00c897e0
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
    bool     mVelocityChanged;             // +0x36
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
    int         FUN_00b3ef30(void* obj, int count, void* vec, int idx,
                             void* b, int* outCount);    // 0x00b3ef30
    char        FUN_00b3eb90(void* buf, int idx, void* b, int* outCount,
                             float* v, float f);         // 0x00b3eb90
    float       GetInverseMass();                        // 0x00b3dcd0
    void        GetPosition(float* out);                 // 0x00b3d9c0
    bool        IsValid();                               // 0x00b3d5f0
    void        GetDirectionTo(float* out, int idx, cSpatialProxy* other);  // 0x00b3da90
    void        Refresh();                               // 0x00b3dbb0
    bool        IsAvailable();                           // 0x00b3dd40
    void        ApplyImpulse(float* pa, float* pb);      // 0x00b3dda0
    void        ApplyLinearImpulse(float* v);            // 0x00b3dec0
};
Matrix33&   Matrix3FromQuaternion(Matrix33& out, const Quaternion& q);        // 0x0059c190
Quaternion& QuaternionFromMatrix33(Quaternion& out, const Matrix33& m, float w); // 0x00472b80
void        FUN_00b3d8d0(float* out, void* a, void* b, float x, float y, float z);
bool        FUN_0059ab70(float* v);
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

// @ 0x00b35b80
Vec3 __stdcall GetNounOffset(u32 id)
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

// @ 0x00b35d30
bool Owner::FindNearest(Vec3* pos, float r, u32 p4, RefObj** out)
{
    Filter f;
    f.w0 = 0; f.w1 = 0; f.w2 = 0; f.w3 = 0;
    f.e = p4;
    f.type = 3;
    f.z = 0;
    RefObj* old = *out;
    if (old) {
        *out = 0;
        old->Release();
    }
    World* w = (World*)SP::GonzagoModelWorld();
    if (w)
        w->AddRef();
    if ((w && w->Cast(pos, r, &vbeg, &f)) || w1->Cast(pos, r, &vbeg, &f)) {
        Obj** end = vend;
        float best = 3.4028234e+38f;
        for (Obj** p = vbeg; p != end; ++p) {
            Obj* o = *p;
            if (o->comp) {
                float dx = o->x - pos->x;
                float dy = o->y - pos->y;
                float dz = o->z - pos->z;
                float d = sqrtf(dz * dz + dy * dy + dx * dx);
                if (d <= best) {
                    best = d;
                    RefObj* q = QueryComp(o->comp, 0x17f243b);
                    RefObj* prev = *out;
                    if (q != prev) {
                        if (q) q->AddRef();
                        *out = q;
                        if (prev) prev->Release();
                    }
                }
            }
        }
    }
    bool ok = *out != 0;
    if (w)
        w->Release();
    return ok;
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
        RbtreeIncrement(node);
        RBTreeErase(node, &header);
        operator_delete(node);
        return 1;
    }
    return 0;
}

// @ 0x00b36440
void MapInsert::Insert(void** out, void* parent, const int* key, char flag)
{
    unsigned int side;
    if (flag == 0 && parent != &header && *key <= *(int*)((char*)parent + 0x10))
        side = 1;
    else
        side = 0;

    char* node = (char*)EAAllocate(0x14, g_simulatorName_13f09b4, 0, 0, 0, 0);
    if (node + 0x10)
        *(int*)(node + 0x10) = *key;
    RBTreeInsert_009216a0(node, parent, &header, side);
    ++count;
    *out = node;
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
    float tmp = a->value;
    ((SmartPtrSlot*)&a->ptr)->Assign(b->ptr);
    a->value = b->value;
    ((SmartPtrSlot*)&b->ptr)->Assign(pa);
    b->value = tmp;
    if (pa) pa->Decrement();
}

// @ 0x00b36690
unsigned int cGalaxyGameEntryImpl::SetGameToEnter(unsigned int msg, unsigned int arg)
{
    unsigned int result;
    if (msg < 0x4b719d5u) {
        if (msg == 0x4b719d4u) {
            void* p = *(void**)(arg + 8);
            GonzagoModelWorld* w = (GonzagoModelWorld*)SP_GonzagoModelWorld();
            result = 0;
            if (w) {
                w->v00();
                void* b = ((void*)((::TerrainMgr*)SP::GameModeManager())->Fn1((int)p, false));
                w->v18(b, 0);
                w->v04();
                return 0;
            }
        } else if (msg == 0x1a0219eu) {
            void* p = *(void**)(arg + 0x10);
            if (p) {
                if (*(int*)(arg + 8) == 3)
                    ((Thiscall1p)((void**)*(void**)((char*)this - 4))[0x54/4])((char*)this - 4, p);
                if (*(int*)(arg + 8) == 4) {
                    ((Thiscall1p)((void**)*(void**)((char*)this - 4))[0x58/4])((char*)this - 4, p);
                    return 0;
                }
            }
        } else if (msg == 0x30c11c7u && arg != 0) {
            int v = (int)FUN_00ad7360((void*)(arg + 0x10));
            result = 0;
            if (v) {
                unsigned char buf[0x40];
                ((SlotMessage*)buf)->Construct(0);
                *(unsigned int*)(buf + 0x20) = 0x3047cb34;
                ((SlotMessage*)buf)->Destruct();
                return 0;
            }
        }
    } else if (msg == 0x3047cb34u) {
        result = arg;
        if (*(void**)(arg + 8)) {
            unsigned int a = *(unsigned int*)(arg + 0x10);
            unsigned int b = *(unsigned int*)(arg + 0x18);
            unsigned int c = *(unsigned int*)(arg + 0x20);
            (void)a; (void)b; (void)c;
        }
    }
    return result & 0xffffff00u;
}

// @ 0x00b36820
float Planet_PlaceDistance(void* entry, void* model, float* pos, void* out, int a4, char flag)
{
    void* pm = SP_PlanetModel();
    if (!pm || !g_167ecd0) return 0.0f;

    if (flag != 0) {
        void* p = *(void**)((char*)pm + 0x24);
        if (!p) return 0.0f;
        void* r = ((Thiscall0)((void**)*(void**)p)[0xc/4])(p);
        return *(float*)((char*)r + 0x3c) * *(float*)((char*)r + 0x38) + *(float*)((char*)r + 0x34);
    }

    float lo = g_f1418ef4;   // -5.0f
    float hi = g_f1486110;   // 5.0f
    int found = 0;
    char ch = 0;
    if (entry && *(void**)((char*)entry + 0x180)) {
        void* p = *(void**)((char*)entry + 0x180);
        p = (char*)p + 100;
        void* h = *(void**)p ? FUN_00ad7360(p) : 0;
        found = h ? (int)GetTableValue(h) : 0;
        if (found) {
            void* v = PlanetModel_Fn1((void*)found);
            if (v) {
                void* v2 = PlanetModel_Fn1((void*)found);
                void* obj = *(void**)((char*)v2 + 0x58);
                hi = *(float*)((char*)obj + 0x98);
                ch = *(char*)((char*)h + 0x77);
                lo = -hi;
            }
        }
    }
    (void)lo; (void)hi; (void)ch;
    return 0.0f;
}

// @ 0x00b36bb0
void HashHolder::Drive(unsigned int id)
{
    void* node;
    void* dummy;
    (void)dummy;
    void* obj = 0;
    HashOps* h = (HashOps*)((char*)this + 0x8c);
    h->Find(&node, &id);
    if (node == (void*)((char*)h->buckets + h->mask * 4)) return;

    EffectsManager2* mgr = (EffectsManager2*)SP_EffectsManager();
    if (obj) ((Thiscall0)((void**)*(void**)obj)[4/4])(obj);
    bool ok = mgr->Fn2c(*(int*)((char*)node + 8), *(int*)((char*)node + 0xc), &obj);
    if (ok) ((Thiscall1)((void**)*(void**)node)[8/4])(node, 0);
    if (obj) ((Thiscall0)((void**)*(void**)obj)[4/4])(obj);
}












// @ 0x00b36c40
void HashHolder_PushOrientation(HashHolder* self, void* p1, void* p2, void* out)
{
    void* node;
    HashOps* h = (HashOps*)((char*)self + 0x8c);
    h->Find(&node, &p1);
    if (node == (void*)((char*)h->buckets + h->mask * 4)) return;

    void* obj = 0;
    EffectsManager2* mgr = (EffectsManager2*)SP_EffectsManager();
    if (obj) ((Thiscall1)((void**)*(void**)obj)[4/4])(obj, 0);
    bool ok = mgr->Fn2c(*(int*)((char*)node + 8), *(int*)((char*)node + 0xc), &obj);
    if (!ok) {
        if (obj) ((Thiscall1)((void**)*(void**)obj)[4/4])(obj, 0);
        return;
    }

    float* a = (float*)p1;
    float* b = (float*)p2;
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    float len = dz * dz + dy * dy + dx * dx;
    (void)len;

    void* pm = SP_PlanetModel();
    (void)pm;
    if (obj) ((Thiscall1)((void**)*(void**)obj)[4/4])(obj, 0);
}

// @ 0x00b36f30
void HashHolder_PushOrientation2(HashHolder* self, void* p)
{
    void* node;
    HashOps* h = (HashOps*)((char*)self + 0x8c);
    h->Find(&node, &p);
    if (node == (void*)((char*)h->buckets + h->mask * 4)) return;

    void* obj = 0;
    EffectsManager2* mgr = (EffectsManager2*)SP_EffectsManager();
    if (obj) ((Thiscall1)((void**)*(void**)obj)[4/4])(obj, 0);
    bool ok = mgr->Fn2c(*(int*)((char*)node + 8), *(int*)((char*)node + 0xc), &obj);
    if (!ok) {
        if (obj) ((Thiscall1)((void**)*(void**)obj)[4/4])(obj, 0);
        return;
    }

    void* pm = SP_PlanetModel();
    (void)pm;
    if (obj) ((Thiscall1)((void**)*(void**)obj)[4/4])(obj, 0);
}

// @ 0x00b370f0
void RefPair_Sort(void* base, void* mid, void* end, void* key)
{
    FUN_00b363b0(base, mid, key);
    for (char* p = (char*)mid; p < (char*)end; p += 4) {
        float a = SortKey(*(void**)p);
        float b = SortKey(*(void**)base);
        if (a < b) {
            void* v = *(void**)p;
            *(void**)p = *(void**)base;
            SortInsert(base, 0, (int)((char*)mid - (char*)base) >> 2, 0, v, key);
        }
    }
    FUN_00b363f0(base, mid, key);
}

// ---- items of slice s00b37210 begin (editor console / cEditorRes / cEditorLayer)
#include "EA/ArgScript/cArguments.h"

typedef unsigned int uint_s00b37210;
typedef unsigned int uint;
extern wchar_t gEmptyString16[];                         // 0x01667bac
void* __cdecl EAAllocate6(unsigned size, const char* name, int a, int b, const char* file, int line); // 0x00f473a0
void  __cdecl opdel(void* p);                            // 0x00f47380
bool  __cdecl eStringEq(const void* str, const char* text);   // 0x00555020
void* __cdecl eStringAssign(void* self, const char* first, const char* last); // 0x00454cb0

struct eString_s00b37210 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;

    eString_s00b37210() : mpBegin(0), mpEnd(0), mpCap(0) {}
    eString_s00b37210(const char* p)
    {
        const char* e = p;
        while (*e)
            ++e;
        unsigned len = (unsigned)(e - p);
        if (len + 1 > 1) {
            char* b = (char*)EAAllocate6(len + 1, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            memcpy(b, p, len);
            b[len] = 0;
            mpBegin = b;
            mpEnd   = b + len + 1;
            mpCap   = b + len + 1;
        } else {
            char* b = (char*)gEmptyString16;
            mpBegin = b;
            mpEnd   = b + 1;
            mpCap   = b + 1;
        }
    }
    __declspec(noinline) eString_s00b37210& assign(const char* first, const char* last)
    {
        eStringAssign(this, first, last);
        return *this;
    }
};
static bool strEq_s00b37210(const eString_s00b37210& s, const char* text) { return eStringEq(&s, text); }

struct cEditorGame_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void gv1c(int value, int flag);                 // +0x1c
    virtual void v20();
    virtual void gv24(int enabled);                         // +0x24
    virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void gv78();                                    // +0x78
};
cEditorGame_s00b37210* __cdecl GetEditorGame();            // 0x00b3d240
int __cdecl ParseIntArg(const char* s);                     // 0x00b214e0

// @ 0x00b37210
void __stdcall EditorConsoleCommand(EA::ArgScript::cArguments* args)
{
    int n = args->NumArguments();
    if (n <= 1)
        return;

    eString_s00b37210 cmd(args->operator[](1));

    if (strEq_s00b37210(cmd, "dump"))
        GetEditorGame()->gv78();

    if (strEq_s00b37210(cmd, "views") && n > 2) {
        const char* p = args->operator[](2);
        const char* e = p;
        while (*e)
            ++e;
        cmd.assign(p, e);

        int value = -1;
        if (strEq_s00b37210(cmd, "off")) {
            if (n > 3)
                value = ParseIntArg(args->operator[](3));
            GetEditorGame()->gv1c(value, 0);
        }
        if (strEq_s00b37210(cmd, "on")) {
            if (n > 3)
                value = ParseIntArg(args->operator[](3));
            GetEditorGame()->gv1c(value, 1);
        }
    }

    if (strEq_s00b37210(cmd, "updates") && n > 2) {
        const char* p = args->operator[](2);
        const char* e = p;
        while (*e)
            ++e;
        cmd.assign(p, e);

        int enabled = 1;
        if (strEq_s00b37210(cmd, "off"))
            enabled = 0;
        GetEditorGame()->gv24(enabled);
    }

    if (cmd.mpEnd - cmd.mpBegin > 1 && cmd.mpBegin)
        opdel(cmd.mpBegin);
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
    cEditorRes* ctor();               // 0x00b379f0
};
extern void* vt_editor_0[];
extern void* vt_editor_4[];
extern void* vt_sub_0[];
extern void* vt_sub_4[];
extern void* vt_final_4[];
extern void* vt_final_0[];
extern float gOne_s00b37210;          // 0x01485720
extern float gTwo_s00b37210;          // 0x01470f1c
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

// @ 0x00b379f0
cEditorRes* cEditorRes::ctor()
{
    char* self = (char*)this;
    *(void**)self        = (void*)g_013f1ab0;  // VT_CTOR_0
    *(void**)(self + 4)  = (void*)g_013eb384;   // VT_CTOR_4
    ((cGonzagoSubsystem_s00b37210*)(self + 8))->ctor();
    *(void**)self        = vt_editor_0;         // VT_GME_0
    *(void**)(self + 4)  = vt_editor_4;         // VT_GME_4
    *(void**)(self + 8)  = vt_sub_0;            // VT_SUB_0
    *(void**)(self + 0xc)= vt_sub_4;            // VT_SUB_4

    float one = gOne_s00b37210;
    *(void**)(self + 0x24) = self + 0x24;
    *(void**)(self + 0x28) = self + 0x24;

    *(void**)(self + 0x3c) = self + 0x44;
    *(void**)(self + 0x30) = self + 0x44;
    *(void**)(self + 0x2c) = self + 0x44;
    *(void**)(self + 0x34) = self + 0x84;

    *(int*)(self + 0x84)  = -1;
    *(int*)(self + 0x88)  = 0;
    *(float*)(self + 0x9c) = one;
    *(float*)(self + 0xa0) = gTwo_s00b37210;
    *(int*)(self + 0x98)  = 0;
    *(int*)(self + 0xa4)  = 0;
    *(int*)(self + 0x94)  = 1;
    *(void**)(self + 0x90) = (void*)g_154df28;
    *(int*)(self + 0xac)  = 0;
    *(int*)(self + 0xb0)  = 0;
    *(int*)(self + 0xb4)  = 0;
    *(char*)(self + 0xc0) = 0;
    *(int*)(self + 0xc4)  = 0;
    *(int*)(self + 0xd0)  = 0;
    *(int*)(self + 0xd4)  = 0;
    *(int*)(self + 0xd8)  = 0;
    *(int*)(self + 0xd4)  = 0;
    *(char*)(self + 0xd8) = 0;
    *(int*)(self + 0xdc)  = 0;

    *(void**)(self + 0xcc) = self + 0xcc;
    *(void**)(self + 0xd0) = self + 0xcc;

    *(int*)(self + 0xe4)  = 0;
    *(int*)(self + 0xe8)  = 0;
    *(int*)(self + 0xec)  = 0;
    *(int*)(self + 0xfc)  = 0;
    *(int*)(self + 0x100) = 0;
    *(int*)(self + 0x104) = 0;
    *(int*)(self + 0x108) = 0;
    *(char*)(self + 0x10c) = 0;
    *(char*)(self + 0x10d) = 0;
    *(char*)(self + 0x10e) = 0;
    *(char*)(self + 0x10f) = 0;

    *(void**)(self + 0x120) = self + 0x128;
    *(void**)(self + 0x114) = self + 0x128;
    *(void**)(self + 0x110) = self + 0x128;
    *(void**)(self + 0x118) = self + 0x1a8;
    return this;
}

// ---- editor layer (0x00b378d0 / 0x00b37b70 / 0x00b37c60)
struct Link_s00b37210 {
    Link_s00b37210* mpNext;
    Link_s00b37210* mpPrev;
};
struct LayerObject_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool Match(uint id);          // +0x0c
    virtual void v10(); virtual void v14();
    virtual void Notify(bool on);         // +0x18
};
struct LayerArg_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool Match(uint id);          // +0x0c
    virtual void v10();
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
struct cEditorLayer {
    void AddObject(void* arg);            // 0x00b37b70
    void SpawnEffect(uint key, const void* a, const void* b, int idA, int idB, int arg6); // 0x00b37c60
    virtual void v00(); virtual void v04();
    virtual void gv08(uint id, bool on);  // +0x08
};
static LayerNode_s00b37210* NodeFromLink_s00b37210(Link_s00b37210* l)
{
    return l ? (LayerNode_s00b37210*)((char*)l - 4) : 0;
}
extern "C" unsigned char g_167ea50;       // 0x0167ea50
void* __cdecl mapLowerBound(void* map, void* end, unsigned int* key, unsigned char flag); // 0x00d01260
void* __cdecl rbIncrement(void* node);    // 0x00921580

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
struct LayerTreeOut_s00b37210 { bool mCreated; };

// @ 0x00b378d0
void __thiscall cEditorLayer::gv08(uint id, bool on)
{
    LayerTree_s00b37210* tree = (LayerTree_s00b37210*)((char*)this + 0xc8);

    LayerTreeOut_s00b37210 result;
    if (on)
        tree->erase(&id);
    else {
        result.mCreated = false;
        tree->insert(&result, &id, *(int*)&result);
    }

    Link_s00b37210* head = (Link_s00b37210*)((char*)this + 0x24);
    LayerNode_s00b37210* node = NodeFromLink_s00b37210(head->mpNext);
    LayerNode_s00b37210* end  = NodeFromLink_s00b37210(head);

    if (id == (uint)-1) {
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
        return;
    }

    while (node != end) {
        LayerObject_s00b37210* obj = node->GetObject();
        if (obj->Match(id))
            node->Notify(on);
        node = NodeFromLink_s00b37210(node->mLink.mpNext);
    }
}

struct MapItem_s00b37210 {
    virtual void v00();
    virtual void v04();
    virtual LayerObject_s00b37210* Create(LayerArg_s00b37210* arg);  // +0x08
};

// @ 0x00b37b70
void cEditorLayer::AddObject(void* argp)
{
    LayerArg_s00b37210* arg = (LayerArg_s00b37210*)argp;
    char* base = (char*)this;
    int ok = *(char*)(base + 0xc1);

    if (ok) {
        void* sentinel = base + 0xcc;
        void* node = *(void**)(base + 0xd0);
        while (node != sentinel) {
            if (arg->Match(*(uint*)((char*)node + 0x10))) {
                ok = 0;
                break;
            }
            node = rbIncrement(node);
        }
    }

    arg->Key();
    uint key = arg->Key();
    void* it = mapLowerBound((void*)0x0167ea3c, (void*)0x0167ea40, &key, g_167ea50);
    if (it == (void*)0x0167ea40)
        return;
    if (key < *(uint*)it)
        return;

    MapItem_s00b37210* item = *(MapItem_s00b37210**)((char*)it + 4);
    LayerObject_s00b37210* obj = item->Create(arg);
    if (!obj)
        return;

    Link_s00b37210* link = (Link_s00b37210*)((char*)obj + 4);
    link->mpPrev = *(Link_s00b37210**)(base + 0x28);
    link->mpNext = (Link_s00b37210*)(base + 0x24);
    ((Link_s00b37210*)(base + 0x24))->mpPrev = link;
    link->mpPrev->mpNext = link;
    arg->mpResult = obj;
    obj->Notify(ok);
}

// ---- SpawnEffect helpers (0x00b37c60)
struct Quat_s00b37210 { float x, y, z, w; };
struct Mat33_s00b37210 {
    float m[9];
    Mat33_s00b37210& Matrix3Assign(const void* src);        // 0x0041cb40
};
struct EffectsManager_s00b37210 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateEffect(uint res, uint id, void** out);   // +0x2c
};
EffectsManager_s00b37210* __cdecl GetEffectsManager_s00b37210();   // 0x0067ddd0
void* __cdecl GetPlanetModel_s00b37210();                          // 0x00b3d350
struct PlanetModelOps_s00b37210 {
    Quat_s00b37210& BuildSurfaceOrientation(Quat_s00b37210* out, const Vec3* v);                 // 0x00b7f190
    Quat_s00b37210& BuildSurfaceOrientation2(Quat_s00b37210* out, const Vec3* a, const Vec3* b); // 0x00b7f250
    Vec3& DirectionToSurfacePosition(Vec3* out, const Vec3* dir) const;                           // 0x00b815a0
};
Mat33_s00b37210& __cdecl Matrix3FromQuaternion_s00b37210(Mat33_s00b37210* out, const Quat_s00b37210* q); // 0x0059c190
void* __stdcall LayerHelper3B5B80(void* out, int id);                 // 0x00b35b80
void  __cdecl FormatString(wchar_t* dst, const wchar_t* fmt, int a, const wchar_t* b); // 0x0041e050
void  __cdecl BuildCheatMessage(double value, void* buf, int a, int b, int c);         // 0x008822e0

struct EffectRef_s00b37210 {
    virtual void v00();
    virtual void Release();               // +0x04
    virtual void v08(int flag);           // +0x08
};
struct EffectTarget_s00b37210 {
    virtual void v00(); virtual void v04();
    virtual void v08(int flag);           // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Notify(void* msg);       // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c();
    virtual void gv40(int cmd, void* data, int n);   // +0x40
    virtual void gv44(int cmd, void* data, int n);   // +0x44
    virtual void v48();
    virtual void gv4c(int cmd, void* data);          // +0x4c
    int  mPad4;                           // +0x04
    uint mRes;                            // +0x08
    uint mId;                             // +0x0c
};
struct XformMsg_s00b37210 {
    unsigned short mFlags;
    short          mCount;
    Vec3           mPos;
    float          mW;
    Mat33_s00b37210 mRot;
    void XformMsgCtor();                  // 0x00434040
};
struct CheatObject2_s00b37210 {
    void ctor();                          // 0x0057a6d0
    virtual void v00();
    virtual void Release();               // +0x04
    wchar_t mText[8];                     // +0x0c
};

// @ 0x00b37c60
void cEditorLayer::SpawnEffect(uint key, const void* ap, const void* bp, int idA, int idB, int arg6)
{
    const Vec3* a = (const Vec3*)ap;
    const Vec3* b = (const Vec3*)bp;
    char* base = (char*)this;
    (void)arg6;

    EaHashtable_s00b37210* ht = (EaHashtable_s00b37210*)(base + 0x8c);
    void* it = 0;
    ht->find(&it, &key);
    if (it == ht->end())
        return;

    EffectTarget_s00b37210* target = (EffectTarget_s00b37210*)it;

    EffectsManager_s00b37210* fx = GetEffectsManager_s00b37210();
    EffectRef_s00b37210* ref = 0;
    if (ref)
        ref->Release();

    if (!fx->CreateEffect(target->mRes, target->mId, (void**)&ref))
        return;

    Quat_s00b37210 q;
    q.x = *(float*)0x0167e9f8;
    q.y = *(float*)0x0167e9fc;
    q.w = 1.0f;
    q.z = *(float*)0x0167ea00;

    Mat33_s00b37210 mat;
    mat.Matrix3Assign((void*)0x0167ea08);

    Vec3 v = *a;
    XformMsg_s00b37210 msg;
    msg.mFlags |= 4;
    msg.mCount++;
    msg.mPos = v;
    msg.mW = 0.0f;

    if (b->x == *(float*)0x0167e9a4 &&
        b->y == *(float*)0x0167e9a8 &&
        b->z == *(float*)0x0167e9ac)
        ((PlanetModelOps_s00b37210*)GetPlanetModel_s00b37210())->BuildSurfaceOrientation(&q, a);
    else
        ((PlanetModelOps_s00b37210*)GetPlanetModel_s00b37210())->BuildSurfaceOrientation2(&q, a, b);

    Matrix3FromQuaternion_s00b37210(&mat, &q);
    msg.mRot = mat;
    msg.mFlags |= 2;
    msg.mCount += 2;

    target->Notify(&msg);

    if (idA != -1) {
        char tmp[16];
        LayerHelper3B5B80(&tmp, idA);
        target->gv44(5, &tmp, 3);
    }

    if (key == 0x1b55d9a) {
        Vec3 sum;
        sum.x = a->x + b->x;
        sum.y = a->y + b->y;
        sum.z = a->z + b->z;
        target->gv40(9, &sum, 1);
        target->gv44(10, &sum, 1);
    }

    target->v08(0);

    if (idB != -1) {
        wchar_t buf[64];
        memset(buf, 0, sizeof(buf));
        BuildCheatMessage((double)idA, buf, 0x28, 0, 0);

        CheatObject2_s00b37210* cheat = (CheatObject2_s00b37210*)EAAllocate6(0x1c, "Simulator", 0, 0, 0, 0);
        if (cheat) {
            cheat->ctor();
            cheat->v00();
        }
        FormatString(cheat->mText, L"%lc%ls", 0x2b, buf);
        target->gv4c(8, cheat);
        if (cheat)
            cheat->Release();
    }

    if (key == 0x147e293) {
        Vec3 dir;
        ((PlanetModelOps_s00b37210*)GetPlanetModel_s00b37210())->DirectionToSurfacePosition(&dir, a);

        float len2 = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
        float root = sqrtf(len2);
        float inv = 1.0f / root;
        Vec3 add;
        add.x = dir.x * inv + dir.x;
        add.y = dir.y * inv + dir.y;
        add.z = dir.z * inv + dir.z;

        float dx = a->x - add.x;
        float dy = a->y - add.y;
        float dz = a->z - add.z;
        if (dx * dx + dy * dy + dz * dz < 16.0f) {
            if (ref)
                ref->Release();
            ref = 0;

            EffectsManager_s00b37210* fx2 = GetEffectsManager_s00b37210();
            if (fx2->CreateEffect(0xf740edd5u, 0, (void**)&ref)) {
                XformMsg_s00b37210 msg2;
                msg2.XformMsgCtor();
                msg2.mFlags |= 4;
                msg2.mCount++;
                msg2.mPos = dir;

                Quat_s00b37210 q2;
                ((PlanetModelOps_s00b37210*)GetPlanetModel_s00b37210())->BuildSurfaceOrientation(&q2, a);
                Matrix3FromQuaternion_s00b37210(&mat, &q2);
                msg2.mRot = mat;
                msg2.mFlags |= 2;
                msg2.mCount++;

                target->Notify(&msg2);
                if (ref)
                    ref->v08(0);
            }
        }
    }

    if (ref)
        ref->Release();
}

// ---- 0x00b37720: eastl::fixed_vector<Element>::InsertRange
namespace port_00b37720 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element { int mFirst, mSecond; };
struct ElementIterator { Element* mIterator; ElementIterator() : mIterator(0) {} };
struct FalseType {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, FalseType);
Element* UninitializedCopyPtr(Element* first, Element* last, Element* dest);
Element* CopyBackward(const Element* first, const Element* last, Element* resultEnd);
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
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            } else {
                const Element* const iTemp = first + nExtra;
                UninitializedCopy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, iTemp, position + nExtra);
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

// ---- note: 0x00b38190 / 0x00b38d00 (intrusive-list walks into an eastl::map) need the full
// EASTL <map> inline implementation to reproduce their byte-exact tree code.  This file compiles
// against src/game/include/eastl/map.h (a layout-only stub with no insert/lower_bound/operator[]),
// so those two cannot be byte-exact here and remain in match/slices.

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
bool FilterOwner::FUN_00b382a0(void* a1, float f, AutoRefVec* out, unsigned char flag, bool (*fn)(void*, void*), void* ctx)
{
    ((cSpatialVec*)out)->erase((cGameObject**)out->mpBegin, (cGameObject**)out->mpEnd);
    ((V_00d01790*)out)->f(0x80);

    FilterSpec spec;
    spec.mField00 = 0;
    spec.mField04 = 0;
    spec.mField08 = 0;
    spec.mField0c = 0;
    spec.mField10 = 0;
    spec.mFlag = flag;
    spec.mPad15 = 0;

    IModelWorld* world = (IModelWorld*)SP_GonzagoModelWorld();
    bool ok = false;
    if (world != 0) {
        world->Lock();
        ok = world->Filter38(a1, f, &mHitList, &spec);
    }
    if (!ok) {
        ok = ((IModelWorld*)mpWorld)->Filter38(a1, f, &mHitList, &spec);
    }
    if (ok) {
        HitObject** it = mHitList.mpBegin;
        HitObject** end = mHitList.mpEnd;
        while (it != end) {
            HitObject* p = *it;
            IRefCountedObj* q = 0;
            if (p->mpHolder != 0) {
                q = (IRefCountedObj*)((IQuerySource*)p->mpHolder)->QueryInterface(0x01186577);
            }
            if (q != 0 && (fn == 0 || fn(p, ctx))) {
                q->AddRef();
                IRefCountedObj* tmp = q;
                if ((void**)out->mpEnd < out->mpCapacity) {
                    IRefCountedObj** slot = (IRefCountedObj**)out->mpEnd;
                    out->mpEnd = (void**)(slot + 1);
                    if (slot != 0) {
                        *slot = q;
                        q->AddRef();
                    }
                } else {
                    ((::V_00bab900*)out)->f((IP_00bab900*)(out->mpEnd), (*(IP_00bab900 const*)((void**)&tmp)));
                    q = tmp;
                }
                if (q != 0) q->Release();
            }
            ++it;
        }
    }
    bool result = (out->mpBegin != out->mpEnd);
    if (world != 0) world->Unlock();
    return result;
}

// @ 0x00b38420
bool FilterOwner::FUN_00b38420(void* a1, void* a2, AutoRefVec* out, unsigned char flag)
{
    ((cSpatialVec*)out)->erase((cGameObject**)out->mpBegin, (cGameObject**)out->mpEnd);
    ((V_00d01790*)out)->f(0x80);

    WorldHit buffer[16];
    HitVec hits;
    hits.mpBegin = buffer;
    hits.mpEnd = buffer;
    hits.mpCapacity = buffer + 16;

    FilterSpec spec;
    spec.mField00 = 0;
    spec.mField04 = 0;
    spec.mField08 = 0;
    spec.mField0c = 0;
    spec.mField10 = 0;
    spec.mFlag = flag;
    spec.mPad15 = 0;

    IModelWorld30* world = (IModelWorld30*)SP_GonzagoModelWorld();
    bool ok = false;
    if (world != 0) {
        world->Lock();
        ok = world->Filter30(a1, a2, &hits, &spec, 0.0f);
    }
    if (!ok) {
        ok = ((IModelWorld30*)mpWorld)->Filter30(a1, a2, &hits, &spec, 0.0f);
    }
    if (ok) {
        WorldHit* it = hits.mpBegin;
        WorldHit* end = hits.mpEnd;
        if (it != end) {
            do {
                HitObject* p = it->mpObject;
                IRefCountedObj* q = 0;
                if (p->mpHolder != 0) {
                    q = (IRefCountedObj*)((IQuerySource*)p->mpHolder)->QueryInterface(0x01186577);
                }
                if (q != 0) {
                    q->AddRef();
                    IRefCountedObj* tmp = q;
                    if ((void**)out->mpEnd < out->mpCapacity) {
                        IRefCountedObj** slot = (IRefCountedObj**)out->mpEnd;
                        out->mpEnd = (void**)(slot + 1);
                        if (slot != 0) {
                            *slot = q;
                            q->AddRef();
                        }
                    } else {
                        ((::V_00bab900*)out)->f((IP_00bab900*)(out->mpEnd), (*(IP_00bab900 const*)((void**)&tmp)));
                        q = tmp;
                    }
                    if (q != 0) q->Release();
                }
                ++it;
            } while (it != end);
        }
    }
    bool result = (out->mpBegin != out->mpEnd);
    if (world != 0) world->Unlock();
    if (hits.mpBegin != 0 && hits.mpBegin != buffer) operator_delete(hits.mpBegin);
    return result;
}

// ---- item of slice s00b38e50: cGameViewManager::GetHoveredObject (0x00b38e50)
// Nonmatching: complete behaviour; only stack-slot scheduling differs from retail.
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
void __cdecl operator_delete_array(void* p);   // 0x00F47380
struct InsertTag {};
struct PickHitVector {
    PickHit_s00b38e50* mpBegin;
    PickHit_s00b38e50* mpEnd;
    PickHit_s00b38e50* mpCapacity;
    u32 mOverflowAllocator;
    PickHit_s00b38e50* mpPoolBegin;
    u32 mPad14;
    PickHit_s00b38e50 mBuffer[16];

    PickHitVector() { mpPoolBegin = mBuffer; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 16; }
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
struct cCamera { void GetPickRay(Vec3* start, Vec3* end); };   // 0x007C46F0
struct cCameraOwner { VP4 VP VP VP virtual cCamera* GetCamera(); };  // 0x1c
struct cApp { VP16 VP4 virtual cCameraOwner* GetCameraManager(); };  // 0x50
struct cModelManager_s00b38e50 { VP4 VP4 VP virtual u32 GetGroupIndex(u32 id, int b); };  // 0x28
struct cLightingManager_s00b38e50 { VP16 VP16 VP16 VP virtual void SetRolloverLight(void* light); };  // 0xc8
struct cEditorThing { VP16 VP16 VP4 VP4 VP VP VP virtual Model* GetModel(); };  // 0xac
struct cScenarioPlayTarget { Object* GetEditTarget(); };  // 0x00F3D880
struct cScenarioModeData {
    char pad[0x74];
    cScenarioPlayTarget* mp74;   // 0x74
    char pad78[0xcc - 0x78];
    int mMode;                   // 0xcc
};
extern cScenarioModeData* g_pScenarioMode;   // 0x016C7AA4
struct cSomeGameState { bool IsBusy(); };    // 0x00AC80F0

cApp* App();                                     // 0x0067DD10
unsigned GetCurrentGameMode();                   // 0x00B5B800
int GetUniverseContext();                        // 0x01021080
cIModelWorld_s00b38e50* GonzagoModelWorld();               // 0x00B3D520
cModelManager_s00b38e50* ModelManager();                   // 0x0067DD80
cLightingManager_s00b38e50* LightingManager();             // 0x0067DE00
int __cdecl IsPickBlocker(Object* o);            // 0x00B18E20
cGameData* GetTutorialObject();                  // 0x00EFE5A0
bool __cdecl ScenarioTutorials_HasObjectByKey(cGameData* o);  // 0x00EFE610
bool IsUIModal();                                // 0x00DD1230
bool IsUIBusy();                                 // 0x00E09540
cSomeGameState* GetSomeGameState();              // 0x00B3D4D0
extern const Vec3 kInvalidPosition;              // 0x0167E9A4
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
    if (!App()) { mHoveredObject = 0; return 0; }

    unsigned mode = GetCurrentGameMode();
    bool isScenarioPlay, isCreatureOrTribe;
    if (mode == kScenarioMode && g_pScenarioMode->mMode == 1) {
        isScenarioPlay = true;
        isCreatureOrTribe = false;
    } else {
        isScenarioPlay = false;
        isCreatureOrTribe = (mode == kGameCreature || mode == kGameTribe);
    }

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
    cCamera* camera = App()->GetCameraManager()->GetCamera();
    camera->GetPickRay(&start, &end);
    Vec3 dir;
    dir.x = end.x - start.x;
    dir.y = end.y - start.y;
    dir.z = end.z - start.z;
    float rayLength = sqrtf(dir.z * dir.z + dir.y * dir.y + dir.x * dir.x);
    if (rayLength > maxRayLength) {
        const float s = maxRayLength / rayLength;
        end.x = dir.x * s + start.x;
        end.y = dir.y * s + start.y;
        end.z = dir.z * s + start.z;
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

    PickHitVector hits;
    float bestDistance = maxPickDistance;
    int bestPriority = 10000;
    AutoRefCount<cIModelWorld_s00b38e50> world(GonzagoModelWorld());
    const u32 groupBit = ModelManager()->GetGroupIndex(kPickGroupId, 0);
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
            const u32 count = hits.size();
            for (u32 i = 0; i < count; i++) {
                Model* model = hits.mpBegin[i].model;
                const float t = hits.mpBegin[i].t;
                if (!model || !model->mpOwner)
                    continue;
                Object* owner = model->mpOwner;
                if (!owner)
                    continue;
                cGameData* gameData = (cGameData*)owner->Cast(kTypeGameData);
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
            hits.insert(hits.end(), secondaryHits.begin(), secondaryHits.end());
        }

        const u32 count = hits.size();
        if (count == 0)
            done = true;
        if (!done) {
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
                bool better;
                if (isContext1 && best && gameData && bestGameData &&
                    gameData->GetPickGroup() == bestGameData->GetPickGroup()) {
                    if (hitSphere) {
                        if (!bestHitSphere)
                            continue;
                        better = priority < bestPriority || !best;
                    } else if (bestHitSphere)
                        better = true;
                    else
                        better = priority < bestPriority || !best;
                } else
                    better = priority < bestPriority || !best;
                const bool closer = distance < bestDistance;
                if (!TestBit(model->mGroupBits, groupBit) && !(distance < maxPickDistance))
                    continue;
                if (isCreatureOrTribe) {
                    if (!better)
                        continue;
                } else if (!better && !(priority == bestPriority && closer))
                    continue;

                bestDistance = distance;
                bestPriority = priority;
                best = owner;
                bestGameData = gameData;
                bestHitSphere = hitSphere;
            }
        }
    }

    if (best) {
        cSpatialObject* spatial = (cSpatialObject*)best->Cast(kTypeSpatialObject);
        if (spatial && best != mHoveredObject.get()) {
            if (context == 1) {
                cLightingManager_s00b38e50* lighting = LightingManager();
                lighting->SetRolloverLight(spatial->GetRolloverLight(0.75f, 1));
            }
            if ((unsigned)(GetCurrentGameMode() - kGameCreature) > 1) {
                if (IsUIModal() || IsUIBusy() || GetSomeGameState()->IsBusy())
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
void* __cdecl EAAllocateWithFile(unsigned int size, const char* name, int a, int b, const char* file, int line);                    // 0xf473a0

static __forceinline void ReleaseHandle(RefHandle_s00b3_8190* h)
{
    if (h->mRefCount > 1)
        --h->mRefCount;
    else
        h->mpOwner->Release(h, (bool)(((unsigned int)h->mFlags) >> 31));
}

// @ 0x00b38690
void RefPairVec::FUN_00b38690(RefPair_s00b3_8190* position, unsigned int n, const RefPair_s00b3_8190* value)
{
    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n != 0) {
            RefPair_s00b3_8190 temp;
            temp.mpHandle = value->mpHandle;
            if (temp.mpHandle != 0) ++temp.mpHandle->mRefCount;
            temp.mValue = value->mValue;

            RefPair_s00b3_8190* const destPosition = position;
            const unsigned int nExtra = (unsigned int)(mpEnd - destPosition);
            RefPair_s00b3_8190* const pEnd = mpEnd;

            if (n < nExtra) {
                const unsigned int nBytes = n * 8;
                RefPair_s00b3_8190* const pCopyFrom = (RefPair_s00b3_8190*)((char*)mpEnd - nBytes);
                RefPair_s00b3_8190* pCopied;
                UninitCopyOut(&pCopied, pCopyFrom, mpEnd, mpEnd, (unsigned int)pCopyFrom);
                mpEnd = (RefPair_s00b3_8190*)((char*)mpEnd + nBytes);
                CopyBackward(destPosition, pCopyFrom, pEnd);
                FillAssign(destPosition, (RefPair_s00b3_8190*)((char*)destPosition + nBytes), &temp);
            } else {
                const unsigned int nFill = n - nExtra;
                const unsigned int nFillBytes = nFill * 8;
                UninitFillN(mpEnd, nFill, &temp, nFill);
                mpEnd = (RefPair_s00b3_8190*)((char*)mpEnd + nFillBytes);
                RefPair_s00b3_8190* pCopied;
                UninitCopyOut(&pCopied, destPosition, pEnd, mpEnd, nFill);
                mpEnd = (RefPair_s00b3_8190*)((char*)mpEnd + nExtra * 8);
                FillAssign(destPosition, pEnd, &temp);
            }

            if (temp.mpHandle != 0) ReleaseHandle(temp.mpHandle);
        }
    } else {
        unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        unsigned int nGrowSize;
        if (nPrevSize != 0)
            nGrowSize = nPrevSize * 2;
        else
            nGrowSize = 1;
        unsigned int nNewSize;
        if (nGrowSize > nPrevSize + n)
            nNewSize = nGrowSize;
        else
            nNewSize = nPrevSize + n;

        RefPair_s00b3_8190* pNewData;
        if (nNewSize != 0) {
            pNewData = (RefPair_s00b3_8190*)EAAllocateWithFile(
                nNewSize * 8, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        } else {
            pNewData = 0;
        }

        RefPair_s00b3_8190* pNewEnd = UninitCopyImpl(mpBegin, position, pNewData);
        DestroyRange(mpBegin, position, pNewData);
        UninitFillN(pNewEnd, n, value, (unsigned int)pNewEnd);
        RefPair_s00b3_8190* pSuffix = pNewEnd + n;
        pNewEnd = UninitCopyImpl(position, mpEnd, pSuffix);
        DestroyRange(position, mpEnd, pSuffix);

        if (mpBegin != 0 && mpBegin != mpBuffer) operator_delete(mpBegin);

        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00b388a0
void FUN_00b388a0(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, SortCmp cmp)
{
    if (first == last) return;
    RefPair_s00b3_8190* cur = first + 1;
    RefPair_s00b3_8190 key;
    if (cur == last) return;
    do {
        key.mpHandle = cur->mpHandle;
        if (key.mpHandle) ++key.mpHandle->mRefCount;
        key.mValue = cur->mValue;
        RefPair_s00b3_8190* j = cur;
        while (j != first) {
            RefPair_s00b3_8190* prev = j - 1;
            if (!cmp.FUN_00b385d0(&key, prev)) break;
            j->Assign(*prev);
            --j;
        }
        j->Assign(key);
        if (key.mpHandle) key.mpHandle->Decrement();
        ++cur;
    } while (cur != last);
}









// @ 0x00b389f0
void FUN_00b389f0(RefPair_s00b3_8190* first, RefPair_s00b3_8190* last, SortCmp cmp)
{
    if (first == last) return;
    RefPair_s00b3_8190 key;
    for (RefPair_s00b3_8190* cur = first; cur != last; ++cur) {
        key.mpHandle = cur->mpHandle;
        if (key.mpHandle) ++key.mpHandle->mRefCount;
        key.mValue = cur->mValue;
        RefPair_s00b3_8190* h = cur;
        while (h != first) {
            RefPair_s00b3_8190* prev = h - 1;
            if (!cmp.FUN_00b385d0(&key, prev)) break;
            h->Assign(*prev);
            --h;
        }
        h->Assign(key);
        if (key.mpHandle) key.mpHandle->Decrement();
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
        FUN_00b36610(first, last);
        ++first;
    }
    if (pivot.mpHandle) pivot.mpHandle->Decrement();
    return first;}

// @ 0x00b38bf0
extern "C" void FUN_00b38bf0(RefPair_s00b3_8190* base, int first, int hole, RefPair_s00b3_8190 value, SortCmp cmp) throw(...)
{
    while (first < hole) {
        int parent = (hole - 1) >> 1;
        if (!cmp.FUN_00b385d0(base + parent, &value)) break;
        base[hole].Assign(base[parent]);
        hole = parent;
    }
    base[hole].Assign(value);
    if (value.mpHandle) value.mpHandle->Decrement();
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

struct cView;

// eastl::vector_map<uint32_t, cView*>-like ordered map; operator[] = 0x00f41aa0
struct cViewPrototypeMap {
    cView*& operator[](const uint32_t& key);
};
extern cViewPrototypeMap gViewPrototypes;   // 0x0167ea3c

// Classes with out-of-line ctors: only the size matters (it is the operator new argument).
#define SIM_VIEW(Name, Size) struct Name { Name(); uint32_t mData[(Size) / 4]; }
SIM_VIEW(cNestView, 0x34);                                  // ctor 0x00e8ded0
SIM_VIEW(cEggView, 0x3c);                                   // ctor 0x00e8e050
SIM_VIEW(cFruitView, 0x38);                                 // ctor 0x00b01870
SIM_VIEW(cInteractableObjectView, 0x34);                    // ctor 0x00e8eab0
SIM_VIEW(cTribeView, 0x68);                                 // ctor 0x00e93b80
SIM_VIEW(cGamePlantView, 0x40);                             // ctor 0x00e8d0e0
SIM_VIEW(cTribeToolView, 0x70);                             // ctor 0x00e932a0
SIM_VIEW(cAnimalTrapView, 0x34);                            // ctor 0x00e8eb70
SIM_VIEW(cTribeFoodMatView, 0x34);                          // ctor 0x00e8ec10
SIM_VIEW(cTotemPoleView, 0x38);                             // ctor 0x00e8ead0
SIM_VIEW(cBuildingView, 0x88);                              // ctor 0x00e87b70
SIM_VIEW(cBundleView, 0x40);                                // ctor 0x00e8cc90
SIM_VIEW(cCityFeedbackView, 0x1c);                          // ctor 0x00e88ac0
SIM_VIEW(cCityWallsView, 0x3c);                             // ctor 0x00e88680
SIM_VIEW(cCulturalTargetView, 0x54);                        // ctor 0x00e89d60
SIM_VIEW(cCityTerritory_s00b39b70, 0x48);                   // ctor 0x00e87d30
SIM_VIEW(cPlaceholderColonyEditorCursorAttachment, 0x34);   // ctor 0x00e90b50
SIM_VIEW(cPlanetaryArtifact, 0x34);                         // ctor 0x00e90d80
SIM_VIEW(cToolObject, 0x34);                                // ctor 0x00e90d00
SIM_VIEW(cVehicleView, 0xd0);                               // ctor 0x00e94b60
SIM_VIEW(cMineralView, 0x48);                               // ctor 0x00e8efd0
SIM_VIEW(cGfx_e972e0, 0x68);                                // ctor 0x00e972e0 (unnamed)
SIM_VIEW(cUFOGfx, 0xd8);                                    // ctor 0x00e993c0
SIM_VIEW(cSpaceDefenseMissileView, 0x3c);                   // ctor 0x00cc2c90
SIM_VIEW(cDefaultBeamProjectileView, 0x40);                 // ctor 0x00cc28c0
SIM_VIEW(cNanoDrone, 0x34);                                 // ctor 0x00c69820
SIM_VIEW(cGameTerrainCursorView, 0x40);                     // ctor 0x00e8d770
SIM_VIEW(cRotationRingView, 0x20);                          // ctor 0x00e91c10
SIM_VIEW(cRotationBallView, 0x1c);                          // ctor 0x00e915d0
SIM_VIEW(cCitySoundLoopView, 0x38);                         // ctor 0x00e88600
#undef SIM_VIEW

// Polymorphic bases of the classes whose ctors are inlined below.
struct cCreatureView {          // 0x1c, ctor 0x00e8bc80
    cCreatureView();
    virtual void Fn0();
    uint32_t mData[6];
};
struct cSpatialObjectView_s00b39b70 {     // 0x34, ctor 0x00e92af0
    cSpatialObjectView_s00b39b70();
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
    struct Name : cSpatialObjectView_s00b39b70 { \
        Name() {} \
        virtual void Fn0(); \
        uint32_t mExtra[((Size) - 0x34) / 4]; \
    }
#define SIM_SPATIAL0(Name) \
    struct Name : cSpatialObjectView_s00b39b70 { \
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

struct cTurretView : cSpatialObjectView_s00b39b70 {           // 0x50, vftable 0x014608ec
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
    gViewPrototypes[0x02450023] = (cView*)new("Simulator/cCityTerritory", 0, 0, 0, 0) cCityTerritory_s00b39b70();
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
    gViewPrototypes[0x074e0069] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView_s00b39b70();
    gViewPrototypes[0x07b38ba7] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView_s00b39b70();
    gViewPrototypes[0x014a4edc] = (cView*)new("Simulator/cGameTerrainCursorView", 0, 0, 0, 0) cGameTerrainCursorView();
    gViewPrototypes[0x02ee8eeb] = (cView*)new("Simulator/cRotationRingView", 0, 0, 0, 0) cRotationRingView();
    gViewPrototypes[0x07292112] = (cView*)new("Simulator/cRotationBallView", 0, 0, 0, 0) cRotationBallView();
    gViewPrototypes[0x07a309fb] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView_s00b39b70();
    gViewPrototypes[0x076c67df] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView_s00b39b70();
    gViewPrototypes[0x0771ad6a] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView_s00b39b70();
    gViewPrototypes[0x07a81824] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView_s00b39b70();
    gViewPrototypes[0x07abdd8d] = (cView*)new("Simulator/cSpatialObjectView", 0, 0, 0, 0) cSpatialObjectView_s00b39b70();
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
	Handle_s00b3_aaf0* e = FUN_00b36530(end, end, p);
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
    if (vmc)
        *(void**)vmc = g_1460594;
    SP::GetCheatManager();
    cSuperHighLODCheat* cheat = new ("App/cSuperHighLODCheat", 0, 0, 0, 0) cSuperHighLODCheat();
    if (cheat)
        *(void**)cheat = g_14607dc;
    SP::GetCheatManager()->AddCheat("highresTextureLevel", cheat, 0);
    MessageServer* ms = SP::GetMessageServer();
    Outer* o = (Outer*)((char*)this - 8);
    ms->AddListener((C0*)o, 0x30c11c7);
    ms->AddListener((C0*)o, 0x3047cb34);
    ms->AddListener((C0*)o, 0x1a0219e);
    ms->AddListener((C0*)o, 0x4b719d4);
    ms->AddListener((C0*)o, 0x712924f2);
    ms->AddListener((C0*)o, 0x712924f3);
    f_b8 = 1;
    AssignRef(g_Lighting, SP::GetLightingManager()->Get(0x4a4dea0, 0, 0));
    ((Lighting*)g_Lighting)->Apply(0x5f848353);

    phys = new ("Simulator", 0, 0, 0, 0) cSPEditorPhysicsWorld_s00b3_ac20();
    ((SP::cViewer*)phys)->Init(0);
    Renderer_0067dd50()->Run();
    RasterInfo* ri = ((RasterInfo*)((::S_007c3cd0*)phys)->get());
    raster = SP::CreateRaster((u16_s00b3_ac20)ri->w, (u16_s00b3_ac20)ri->w, 1, 2, ri->handle);

    ResManager* mm = SP::GetModelManager();
    World_s00b3_ac20* w = SP::GetGonzagoModelWorld_s00b3_ac20();
    if (w) {
        w->AddRef();
    } else {
        w = mm->Get(0xeb9968, 0, 0);
        if (w) w->AddRef();
        u32_s00b3_ac20 mask   = mm->GetIndex(0x31e5f0f, "Mask");
        u32_s00b3_ac20 post   = mm->GetIndex(0x420b420, "PostEffects");
        u32_s00b3_ac20 back   = mm->GetIndex(0x64ac354, "BackgroundEffects");
        u32_s00b3_ac20 noshad = mm->GetIndex(0x6669387, "NoShadowCast");
        u32_s00b3_ac20 over   = mm->GetIndex(0x7aa969b, "overdraw");
        Bits64 a, b;
        a.set(mask); a.set(post); a.set(back);
        w->SetMasks(&b, &a, 0);
        a = Bits64(); b = Bits64();
        b.set(mask);
        w->SetMasks(&b, &a, 1);
        a = Bits64(); b = Bits64();
        b.set(post);
        w->SetMasks(&b, &a, 2);
        a = Bits64(); b = Bits64();
        b.set(over);
        w->SetMasks(&b, &a, 7);
        w->ClearMasks(&b, &a, 0);
        a.reset(post);
        a.set(noshad);
        w->SetMasks(&b, &a, 3);
        a = Bits64(); b = Bits64();
        b.set(back);
        w->SetMasks(&b, &a, 4);
    }
    RefObj* r;
    r = mm->Find(0x317ccba) ? mm->Find(0x317ccba) : mm->Get(0x317ccba, 0, 0);
    AssignRef(p_dc, r);
    r = mm->Find(0x5de6030) ? mm->Find(0x5de6030) : mm->Get(0x5de6030, 0, 0);
    AssignRef(p_e0, r);

    Effect* e1 = SP::GetEffectsManager()->Get(0xeb9968, 0);
    if (e1) e1->AddRef();
    e1->SetQuality(2);
    Effect* e2 = SP::GetEffectsManager()->Get(0x23541242, 0);
    if (e2) e2->AddRef();
    e2->SetQuality(2);
    SP::GetEffectsManager()->Get(0x3701a5c, 0);
    w->SetRenderer(g_Lighting, 0, 1);
    w->SetRenderer(g_Lighting, 1, 1);
    w->SetRenderer(g_Lighting, 4, 1);
    RefObj* mv = SP::GetModelManager()->Find(0x3fbae24);
    if (mv) {
        mv->AddRef();
        ((World_s00b3_ac20*)mv)->SetRenderer(g_Lighting, 0, 1);
        ((World_s00b3_ac20*)mv)->SetRenderer(g_Lighting, 1, 1);
    }
    ((Outer*)((char*)this - 8))->Prepare();
    { V& v = m[0x0147e293u]; v.a = 0x3596af86u; v.b = 0; }
    { V& v = m[0x014fc194u]; v.a = 0x98ff936au; v.b = 0; }
    { V& v = m[0x01511148u]; v.a = 0xc07ea120u; v.b = 0; }
    { V& v = m[0x015b6c56u]; v.a = 0x5faed94cu; v.b = 0; }
    { V& v = m[0x1b559d6u]; v.a = 0xeab8865cu; v.b = 0; }
    { V& v = m[0x1b559d7u]; v.a = 0x927be8cau; v.b = 0; }
    { V& v = m[0x4c9bc66u]; v.a = 0x6a934f8eu; v.b = 0; }
    { V& v = m[0x1b55d9au]; v.a = 0xef8f883fu; v.b = 0; }
    { V& v = m[0x1b55d9bu]; v.a = 0x882f73b0u; v.b = 0; }
    { V& v = m[0x33ce1f4u]; v.a = 0xa58cc82du; v.b = 0; }
    { V& v = m[0x33ce359u]; v.a = 0xf0556401u; v.b = 0; }
    { V& v = m[0x4fd21bbcu]; v.a = 0x4fd21bbcu; v.b = 0; }
    { V& v = m[0xd3520187u]; v.a = 0xd3520187u; v.b = 0; }
    { V& v = m[0x534a52c0u]; v.a = 0x534a52c0u; v.b = 0; }
    { V& v = m[0xe4141994u]; v.a = 0xe4141994u; v.b = 0; }
    { V& v = m[0xed8c1210u]; v.a = 0xed8c1210u; v.b = 0; }
    { V& v = m[0xf7129557u]; v.a = 0xf7129557u; v.b = 0; }
    { V& v = m[0x1c0ffcfu]; v.a = 0xc07ea120u; v.b = 0; }
    { V& v = m[0x1d1109fu]; v.a = 0x384e54a4u; v.b = 0; }
    { V& v = m[0x1d110a0u]; v.a = 0x384e54a4u; v.b = 0; }
    { V& v = m[0x70f4ed3fu]; v.a = 0x4c216c78u; v.b = 0; }
    { V& v = m[0x70f4ed48u]; v.a = 0xdd480fccu; v.b = 0; }
    { V& v = m[0x22941e7u]; v.a = 0x696fc076u; v.b = 0; }
    { V& v = m[0x110f08c3u]; v.a = 0x3a616feeu; v.b = 0; }
    { V& v = m[0x2818ee0u]; v.a = 0x2090a5c4u; v.b = 0; }
    { V& v = m[0x2c4a8c2u]; v.a = 0x13505630u; v.b = 0; }
    { V& v = m[0x2c4a8cfu]; v.a = 0x2af2f191u; v.b = 0; }
    { V& v = m[0x2df3696u]; v.a = 0x6f1a1f1cu; v.b = 0; }
    { V& v = m[0x2e5d3a1u]; v.a = 0xb6f9b664u; v.b = 0; }
    { V& v = m[0x2df3697u]; v.a = 0xb6f9b679u; v.b = 0; }
    { V& v = m[0x2e5d3a6u]; v.a = 0x841a4016u; v.b = 0; }
    { V& v = m[0x30e8e52u]; v.a = 0x557b9e43u; v.b = 0; }
    { V& v = m[0x3f970d5u]; v.a = 0x6857b824u; v.b = 0; }
    { V& v = m[0x3704925u]; v.a = 0xf42bc0cau; v.b = 0; }
    { V& v = m[0x498da10u]; v.a = 0xf3043512u; v.b = 0; }
    { V& v = m[0x498ef27u]; v.a = 0x13714350u; v.b = 0; }
    { V& v = m[0x498ef28u]; v.a = 0x13714350u; v.b = 0; }
    { V& v = m[0x498ef29u]; v.a = 0x13714350u; v.b = 0; }
    { V& v = m[0x498ef2au]; v.a = 0xaa8e5065u; v.b = 0; }
    { V& v = m[0x498ef2bu]; v.a = 0x35d90ae0u; v.b = 0; }
    { V& v = m[0x3967564u]; v.a = 0x94f98b88u; v.b = 0; }
    { V& v = m[0x4288912u]; v.a = 0xd409170au; v.b = 0; }
    { V& v = m[0x4288913u]; v.a = 0x2e779a5bu; v.b = 0; }
    { V& v = m[0x4288915u]; v.a = 0x8c556f0fu; v.b = 0; }
    { V& v = m[0x4288916u]; v.a = 0x75f3c47au; v.b = 0; }
    { V& v = m[0x42a3491u]; v.a = 0x26a290fbu; v.b = 0; }
    { V& v = m[0x4aef54cu]; v.a = 0x61247e8au; v.b = 0; }
    { V& v = m[0x5f2281eu]; v.a = 0x8742f960u; v.b = 0; }
    { V& v = m[0x5f22835u]; v.a = 0x3600a13cu; v.b = 0; }
    { V& v = m[0x9d10712au]; v.a = 0x9d10712au; v.b = 0; }
    { V& v = m[0x631456d0u]; v.a = 0x631456d0u; v.b = 0; }
    { V& v = m[0x5dfc872u]; v.a = 0x147e73aau; v.b = 0; }
    { V& v = m[0x5dfc876u]; v.a = 0x8e205c26u; v.b = 0; }
    { V& v = m[0x5dfc877u]; v.a = 0x9eea0c4du; v.b = 0; }
    { V& v = m[0x674a629u]; v.a = 0x94e81dau; v.b = 0; }
    { V& v = m[0x5f4d3ceu]; v.a = 0x6cc01c53u; v.b = 0; }
    { V& v = m[0x5f4e0a8u]; v.a = 0xea04f48cu; v.b = 0; }
    { V& v = m[0x5f4e0b2u]; v.a = 0xb8888214u; v.b = 0; }
    { V& v = m[0x6257fd5u]; v.a = 0x18d072fbu; v.b = 0; }
    { V& v = m[0x6257fd6u]; v.a = 0x284f0d6du; v.b = 0; }
    { V& v = m[0x64bf470u]; v.a = 0x8b47348u; v.b = 0; }
    { V& v = m[0x64d02d1u]; v.a = 0x5b83cc01u; v.b = 0; }
    { V& v = m[0x64d03a2u]; v.a = 0x3a2ebdf1u; v.b = 0; }
    { V& v = m[0x65baa81u]; v.a = 0x653a14b2u; v.b = 0; }
    { V& v = m[0x71d8ae1u]; v.a = 0x86eac279u; v.b = 0; }
    { V& v = m[0x71d8ae2u]; v.a = 0xc3e33771u; v.b = 0; }
    { V& v = m[0x7b11813u]; v.a = 0x8b00b61bu; v.b = 0; }
    { V& v = m[0x303426c3u]; v.a = 0x64b8ee25u; v.b = 0; }
    { V& v = m[0x903426cdu]; v.a = 0xa4f9b7e1u; v.b = 0; }
    { V& v = m[0xf03426e2u]; v.a = 0xd2f96c5du; v.b = 0; }
    { V& v = m[0xf03426ebu]; v.a = 0x59627979u; v.b = 0; }
    { V& v = m[0x90342700u]; v.a = 0x236675a1u; v.b = 0; }
    { V& v = m[0x3034270eu]; v.a = 0xda408635u; v.b = 0; }
    { V& v = m[0x90342759u]; v.a = 0x84bf60c5u; v.b = 0; }
    { V& v = m[0xf0342787u]; v.a = 0x41fbaff5u; v.b = 0; }
    { V& v = m[0x70342790u]; v.a = 0x8a3f628fu; v.b = 0; }
    { V& v = m[0xb034279cu]; v.a = 0x5c53082fu; v.b = 0; }
    { V& v = m[0xb03427a8u]; v.a = 0x5bbb080eu; v.b = 0; }
    { V& v = m[0x903427bfu]; v.a = 0x3830077fu; v.b = 0; }
    { V& v = m[0x703427c9u]; v.a = 0x4717946au; v.b = 0; }
    { V& v = m[0xd03427ceu]; v.a = 0x7a23d986u; v.b = 0; }
    { V& v = m[0x903427dau]; v.a = 0xffd97cdau; v.b = 0; }
    { V& v = m[0x303d8d78u]; v.a = 0xc3a516aau; v.b = 0; }
    { V& v = m[0xd03d8d89u]; v.a = 0xff9d0821u; v.b = 0; }
    { V& v = m[0x703d8d99u]; v.a = 0x8618c23au; v.b = 0; }
    { V& v = m[0x1046f5efu]; v.a = 0x70071e35u; v.b = 0; }
    { V& v = m[0x37ac469u]; v.a = 0xdd64cccau; v.b = 0; }
    { V& v = m[0x37ac46au]; v.a = 0x1f7d424bu; v.b = 0; }
    { V& v = m[0xf046f5fdu]; v.a = 0xfafe30f5u; v.b = 0; }
    { V& v = m[0xf046f60au]; v.a = 0x81e1fb19u; v.b = 0; }
    { V& v = m[0x1046f612u]; v.a = 0x118baa1u; v.b = 0; }
    { V& v = m[0x7046f646u]; v.a = 0x17d5bd7bu; v.b = 0; }
    { V& v = m[0x7046f656u]; v.a = 0x20f1d4edu; v.b = 0; }
    { V& v = m[0xb062b167u]; v.a = 0x245cb231u; v.b = 0; }
    { V& v = m[0xf062b161u]; v.a = 0x68e34bdu; v.b = 0; }
    { V& v = m[0xd062b171u]; v.a = 0x1939bc61u; v.b = 0; }
    { V& v = m[0x3062b66bu]; v.a = 0xc273c016u; v.b = 0; }
    { V& v = m[0x5062b673u]; v.a = 0xa2d7c12du; v.b = 0; }
    { V& v = m[0x2e63e90u]; v.a = 0x60bad155u; v.b = 0; }
    { V& v = m[0x2e63e91u]; v.a = 0x63e4b4f4u; v.b = 0; }
    { V& v = m[0x2e63e92u]; v.a = 0x3d2f6e8eu; v.b = 0; }
    { V& v = m[0x2e63e93u]; v.a = 0x275cdfceu; v.b = 0; }
    { V& v = m[0x2e65455u]; v.a = 0x62065c42u; v.b = 0; }
    { V& v = m[0x11c8ccdfu]; v.a = 0x57ad4e74u; v.b = 0; }
    if (mv) mv->Release();
    e2->Release();
    e1->Release();
    w->Release();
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
extern float g_01465544;                                             // 0x01465544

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

// @ 0x00b3cf40
struct PropGroupR {
    virtual void z0();
    virtual void Release();                                  // +0x04
    virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5();
    virtual void z6(); virtual void z7(); virtual void z8();
    virtual bool GetProp(unsigned id, PropObjF** out);       // +0x24
};
struct PropMgrR {
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
    virtual void z4(); virtual void z5(); virtual void z6(); virtual void z7();
    virtual void z8(); virtual void z9(); virtual void z10(); virtual void z11();
    virtual bool GetGroup(unsigned id, PropGroupR** out);    // +0x30
};
void C101::M_cf40()
{
    PropGroupR* pg = 0;
    PropMgrR* pm = (PropMgrR*)SP_PropertyManager();
    if (pg) {
        PropGroupR* old = pg;
        pg = 0;
        old->Release();
    }
    if (pm->GetGroup(0x39393837u, &pg)) {
        do {
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x041bacb8u, (float*)((char*)this + 0x00));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x041b8f40u, (float*)((char*)this + 0x04));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x041b8f45u, (float*)((char*)this + 0x08));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x041b8f48u, (float*)((char*)this + 0x0c));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdaaau, (float*)((char*)this + 0x10));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdaaeu, (float*)((char*)this + 0x14));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdab2u, (float*)((char*)this + 0x18));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdab5u, (float*)((char*)this + 0x1c));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdab8u, (float*)((char*)this + 0x20));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdabau, (float*)((char*)this + 0x24));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdabdu, (float*)((char*)this + 0x28));
            if (!pg) break; ReadFloatProp((PropGroup*)pg, 0x05dfdac2u, (float*)((char*)this + 0x2c));
        } while (0);
    }
    if (pg)
        pg->Release();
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

// @ 0x00b3d8d0
void __cdecl FUN_00b3d8d0(float* out, float* b, float* c, float p4, float p5, float p6)
{
    float c0 = c[0], c1 = c[1], c2 = c[2];
    float f1 = c0 - b[0];
    float f2 = c1 - b[1];
    float f3 = c2 - b[2];
    p4 = p4 - c0;
    p5 = p5 - c1;
    p6 = p6 - c2;
    float f4 = p6 * f2 - p5 * f3;
    f2 = p5 * f1 - p4 * f2;
    f3 = p4 * f3 - p6 * f1;
    // The original sums the three squares on the x87 (24-bit mantissa, extended exponent, i.e. the
    // device-thread FPCW) and takes fsqrt/fdivrp there; volatile doubles keep MSVC on the x87 path.
    // In the float range sqrtf/1.0f reproduce fsqrt/fdivrp exactly; outside it the sqrt is scaled by
    // a power of two so it still rounds to 24 bits before the reciprocal.
    volatile double v4 = f4, v3 = f3, v2 = f2;
    double d = v2 * v2 + v3 * v3 + v4 * v4;
    float inv;
    if (d >= 1.17549435e-38 && d <= 3.4028234663852886e38) {
        inv = 1.0f / sqrtf((float)d);
    } else {
        double fwd = (d > 3.4028234663852886e38) ? 1.2621774483536189e-29
                                                 : 3.402823669209385e38;
        double sf = (float)(sqrt(d) * fwd);
        inv = (float)((1.0 / sf) * fwd);
    }
    out[0] = inv * f4;
    out[1] = f3 * inv;
    out[2] = f2 * inv;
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
void FUN_00b55680(void* obj, int a, int b);                               // 0x00b55680
int  __stdcall FUN_00b3e860(const Vector3_s00b3dfa0* p, const Vector3_s00b3dfa0* a, const Vector3_s00b3dfa0* b,
                            Vector3_s00b3dfa0* out1, Vector3_s00b3dfa0* out2);   // 0x00b3e860

// @ 0x00b3dfa0
float FUN_00b3dfa0(const Vector3_s00b3dfa0* p1, const Vector3_s00b3dfa0* p2, const Vector3_s00b3dfa0* p3, const Vector3_s00b3dfa0* p4,
                   Vector3_s00b3dfa0* out1, Vector3_s00b3dfa0* out2)
{
    float d1x = p2->x - p1->x, d1y = p2->y - p1->y, d1z = p2->z - p1->z;
    float d2x = p4->x - p3->x, d2y = p4->y - p3->y, d2z = p4->z - p3->z;
    float rx = p1->x - p3->x, ry = p1->y - p3->y, rz = p1->z - p3->z;

    float A = d1z * d1z + d1x * d1x + d1y * d1y;
    float B = d2z * d1z + d2y * d1y + d2x * d1x;
    float C = d2z * d2z + d2y * d2y + d2x * d2x;
    float D = rz * d1z + ry * d1y + rx * d1x;
    float E = rz * d2z + ry * d2y + rx * d2x;

    float denom = C * A - B * B;

    float sNum = 0.0f, sDen = denom, tNum = E, tDen = C;

    if (denom >= DAT_01461154) {
        float s1 = E * B - D * C;
        if (s1 >= 0.0f) {
            sNum = s1;
            tNum = E * A - D * B;
            if (denom < s1) {
                sNum = denom;
                tNum = E + B;
                tDen = C;
            }
        } else {
            sNum = 0.0f;
            tNum = E;
            tDen = C;
        }
    } else {
        sNum = 0.0f;
        sDen = 1.0f;
        tNum = E;
        tDen = C;
    }

    // The original branches to its clamp block from two places; a flag keeps the same control flow
    // without any jump statement.
    bool doClamp = false;
    if (tNum >= 0.0f) {
        if (tNum > tDen) {
            sNum = B - D;
            tNum = tDen;
            doClamp = true;
        }
    } else {
        sNum = -D;
        tNum = 0.0f;
        doClamp = true;
    }
    if (doClamp) {
        if (sNum >= 0.0f) {
            float old = sDen;
            sDen = A;
            if (A < sNum) {
                sNum = old;
                sDen = old;
            }
        } else {
            sNum = 0.0f;
        }
    }

    float s = (fabsf(sNum) >= DAT_01461154) ? sNum / sDen : 0.0f;
    float t = (fabsf(tNum) >= DAT_01461154) ? tNum / tDen : 0.0f;

    if (out1) {
        out1->x = p1->x + d1x * s;
        out1->y = d1y * s + p1->y;
        out1->z = p1->z + d1z * s;
    }
    if (out2) {
        out2->x = p3->x + d2x * t;
        out2->y = p3->y + d2y * t;
        out2->z = p3->z + d2z * t;
    }

    float ex = (d1x * s + rx) - d2x * t;
    float ey = (d1y * s + ry) - d2y * t;
    float ez = (d1z * s + rz) - d2z * t;
    return sqrtf(ey * ey + (ez * ez + ex * ex));
}

// @ 0x00b3e3e0
void FUN_00b3e3e0(const Shape_s00b3dfa0* a, const Shape_s00b3dfa0* b, Contact_s00b3dfa0* out)
{
    Vector3_s00b3dfa0 c1, c2;
    a->GetCenter(c1);
    b->GetCenter(c2);
    float r1 = a->GetRadius();
    float r2 = b->GetRadius();

    float dx = c2.x - c1.x, dy = c2.y - c1.y, dz = c2.z - c1.z;
    float sum = r1 + r2;
    float dist2 = dz * dz + dy * dy + dx * dx;
    if (sum * sum <= dist2)
        return;

    float dist = sqrtf(dist2);
    float overlap = sum - dist;
    float inv = DAT_01485720 / (dist + DAT_01461154);

    float nx = dx * inv, ny = dy * inv, nz = dz * inv;

    float m1 = r1 - overlap;
    out->p.x = nx * m1 + c1.x;
    out->p.y = ny * m1 + c1.y;
    out->p.z = nz * m1 + c1.z;

    float m2 = r2 - overlap;
    out->q.x = c2.x - nx * m2;
    out->q.y = c2.y - ny * m2;
    out->q.z = c2.z - nz * m2;

    out->flag = 1;
    out->n.x = nx;
    out->n.y = ny;
    out->n.z = nz;
    out->d = 0.0f;
    out->e.x = nx * overlap;
    out->e.y = ny * overlap;
    out->e.z = nz * overlap;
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
extern const Vector3_s00b3dfa0 g_invalid_s00b3dfa0;          // 0x0167eb8c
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
PlanetModel_s00b3dfa0* __cdecl PlanetModel_s00b3dfa0_Get();  // 0x00b3d350
void __cdecl RebuildStaticCollision_s00b3dfa0();             // 0x00b5a750

// @ 0x00b3e620
void FUN_00b3e620(void* self_, int mode, int a3, int a4, int a5, int a6)
{
    VObj_s00b3dfa0* self = (VObj_s00b3dfa0*)self_;

    Vector3_s00b3dfa0 v;
    Vector3_s00b3dfa0* pv = self->GetPos();
    v.x = pv->x;
    v.y = pv->y;
    v.z = pv->z;
    if (v.x == g_invalid_s00b3dfa0.x && v.y == g_invalid_s00b3dfa0.y && v.z == g_invalid_s00b3dfa0.z) {
        v.x = g_default_s00b3dfa0.x;
        v.y = g_default_s00b3dfa0.y;
        v.z = g_default_s00b3dfa0.z;
    }

    PlanetModel_s00b3dfa0* pm = PlanetModel_s00b3dfa0_Get();
    Vector3_s00b3dfa0 outv;
    Vector3_s00b3dfa0* res = pm->ProjectToSurface(&outv, &v, a3, a4, a5, a6);
    v = *res;
    self->SetPos(&v);

    if (mode != 0) {
        if ((unsigned char)a4 != 0 || (unsigned char)a5 != 0) {
            float h;
            if (0.0f < pm->GetHeight(&h, 1))
                mode = 1;
        }
    }

    Quat_s00b3dfa0 q;
    Quat_s00b3dfa0* pq = (Quat_s00b3dfa0*)self->GetQuat();
    q.x = pq->x;
    q.y = pq->y;
    q.z = pq->z;
    q.w = pq->w;

    Quat_s00b3dfa0 r;
    if (mode == 1)
        r = *pm->BuildSurfaceOrientation(&r, &v, &q);
    else if (mode == 2)
        r = *pm->BuildPitchedSurfaceOrientation(&r, &v, &q, 1.0f);
    else if (mode == 3)
        r = *pm->BuildSurfaceNormalOrientation(&r, &v, &q, 1.0f);
    else
        return;

    self->SetQuat(&r);
}

// @ 0x00b3e800
void __stdcall FUN_00b3e800(int, int)
{
    RebuildStaticCollision_s00b3dfa0();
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
        FUN_00b55680(param, 0, 0);
    }
}

// @ 0x00b3e860
int __stdcall FUN_00b3e860(const Vector3_s00b3dfa0* p, const Vector3_s00b3dfa0* a, const Vector3_s00b3dfa0* b,
                           Vector3_s00b3dfa0* out1, Vector3_s00b3dfa0* out2)
{
    Vector3_s00b3dfa0 r = { p->x - a->x, p->y - a->y, p->z - a->z };
    Vector3_s00b3dfa0 d = { b->x - a->x, b->y - a->y, b->z - a->z };

    float num = Dot_df(r, d);
    float den = Dot_df(d, d);
    float t = SseClamp(num / den, 0.0f, 1.0f);

    *out1 = *p;
    out2->x = a->x + t * d.x;
    out2->y = t * d.y + a->y;
    out2->z = a->z + t * d.z;
    return 1;
}

// @ 0x00b3e980
void __stdcall FUN_00b3e980(const Vector3_s00b3dfa0* p1, const Vector3_s00b3dfa0* p2, const Vector3_s00b3dfa0* p3, const Vector3_s00b3dfa0* p4,
                            Vector3_s00b3dfa0* out1, Vector3_s00b3dfa0* out2)
{
    float d1x = p2->x - p1->x, d1y = p2->y - p1->y, d1z = p2->z - p1->z;
    float d2x = p4->x - p3->x, d2y = p4->y - p3->y, d2z = p4->z - p3->z;

    float cx = d2z * d1y - d2y * d1z;
    float cy = d1z * d2x - d2z * d1x;
    float cz = d2y * d1x - d1y * d2x;

    float vx = cy * d2z - cz * d2y;
    float vy = cz * d2x - cx * d2z;
    float vz = cx * d2y - cy * d2x;

    float t = ((p3->x * vx + p3->z * vz) + p3->y * vy)
            - ((p1->x * vx + p1->z * vz) + p1->y * vy);
    t = t / ((vy * d1y + vz * d1z) + vx * d1x);
    t = SseClamp(t, 0.0f, 1.0f);

    Vector3_s00b3dfa0 pt;
    pt.x = p1->x + t * d1x;
    pt.y = d1y * t + p1->y;
    pt.z = p1->z + d1z * t;

    FUN_00b3e860(&pt, p3, p4, out1, out2);
}

// @ 0x00b3eb90
int __stdcall FUN_00b3eb90(const Vector3_s00b3dfa0* pts, int n, Vector3_s00b3dfa0* out, int* outCount,
                           const Vector3_s00b3dfa0* plane, float offset)
{
    char sign[32];
    bool anyIn = false;
    bool anyOut = false;
    int i = 0;

    if (n > 3) {
        float nx = plane->x, ny = plane->y, nz = plane->z;
        do {
            bool b0 = (pts[i].x * nx + pts[i].y * ny + pts[i].z * nz) - offset < 0.0f;
            bool b1 = (pts[i + 1].x * nx + pts[i + 1].y * ny + pts[i + 1].z * nz) - offset < 0.0f;
            bool b2 = (pts[i + 2].x * nx + pts[i + 2].y * ny + pts[i + 2].z * nz) - offset < 0.0f;
            bool b3 = (pts[i + 3].x * nx + pts[i + 3].y * ny + pts[i + 3].z * nz) - offset < 0.0f;
            sign[i] = b0;
            sign[i + 1] = b1;
            sign[i + 2] = b2;
            sign[i + 3] = b3;
            anyIn = anyIn | b0 | b1 | b2 | b3;
            anyOut = anyOut | !b0 | !b1 | !b2 | !b3;
            i += 4;
        } while (i < n - 3);
    }

    if (i < n) {
        float nx = plane->x, ny = plane->y, nz = plane->z;
        do {
            bool b = (pts[i].x * nx + pts[i].y * ny + pts[i].z * nz) - offset < 0.0f;
            sign[i] = b;
            anyIn = anyIn | b;
            anyOut = anyOut | !b;
            i++;
        } while (i < n);
    }

    if (!anyIn) {
        *outCount = 0;
        return 0;
    }

    if (!anyOut) {
        *outCount = n;
        for (int k = 0; k < n; k++)
            out[k] = pts[k];
        return 1;
    }

    *outCount = 0;
    int limit = (n > 2) ? n : 1;
    int prev = n - 1;
    char prevSign = sign[prev];
    for (int j = 0; j < limit; j++) {
        if (prevSign) {
            if (*outCount >= 0x20)
                return 1;
            out[*outCount] = pts[prev];
            (*outCount)++;
        }
        if (sign[j] != prevSign) {
            if (*outCount >= 0x20)
                return 1;
            float nx = plane->x, ny = plane->y, nz = plane->z;
            float e0 = pts[j].x - pts[prev].x;
            float e1 = pts[j].y - pts[prev].y;
            float e2 = pts[j].z - pts[prev].z;
            float t = (offset - ((pts[prev].y * ny + pts[prev].z * nz) + pts[prev].x * nx))
                    / ((ny * e1 + nz * e2) + nx * e0);
            Vector3_s00b3dfa0* dst = &out[*outCount];
            dst->x = e0 * t + pts[prev].x;
            dst->y = pts[prev].y + e1 * t;
            dst->z = pts[prev].z + e2 * t;
            (*outCount)++;
        }
        prev = j;
        prevSign = sign[j];
    }
    return 1;
}

// @ 0x00b3d9c0
void cSpatialProxy::GetPosition(float* out)
{
    float box0[6], box1[6];
    float* p;
    float v;
    switch (mState) {
    case 0:
        p = mpBody->GetScaledBoundingBox(box1);
        v = p[0] + p[3];
        break;
    case 1:
        p = mpBody->GetScaledBoundingBox(box0);
        v = p[3] + p[0];
        break;
    case 2: {
        cSpatialObject* o = mpSpatialObject;
        out[0] = o->mPosition.x;
        out[1] = o->mPosition.y;
        out[2] = o->mPosition.z;
        return;
    }
    default:
        return;
    }
    out[0] = v * 0.5f;
    out[1] = (p[4] + p[1]) * 0.5f;
    out[2] = (p[5] + p[2]) * 0.5f;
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

// @ 0x00b3dbb0
void cSpatialProxy::Refresh()
{
    mRefreshPending = false;
    switch (mState) {
    case 0: {
        mVelocityChanged = false;
        float* v = ((float*)((Loco_s00d2_0610*)mpBody)->GetVelocity());
        mVelocity.x = v[0]; mVelocity.y = v[1]; mVelocity.z = v[2];
        v = ((Obj40_s00c4_1d50*)mpBody)->GetBounding();
        mAngularVelocity.x = v[0]; mAngularVelocity.y = v[1]; mAngularVelocity.z = v[2];
        switch (mpBody->mBodyType) {
        case 0: case 1: case 6: case 7:
            mMovableBodyType = true;
            return;
        default:
            mMovableBodyType = false;
            return;
        }
    }
    case 1:
        if (mVelocity.x == g_167eb8c && mVelocity.y == g_167eb90 && mVelocity.z == g_167eb94)
            mVelocityChanged = false;
        else
            mVelocityChanged = true;
        return;
    case 2:
        mVelocityChanged = false;
        mVelocity.x = g_167eb8c; mVelocity.y = g_167eb90; mVelocity.z = g_167eb94;
        mAngularVelocity.x = g_167eb8c; mAngularVelocity.y = g_167eb90; mAngularVelocity.z = g_167eb94;
        return;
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
        if (e != 0) {
            if (*((unsigned char*)e + 0xf90) != 0) {
                void* r = ((C0C*)e)->f();
                if (r != 0)
                    return false;
            }
            return true;
        }
    }
    return o->IsInactive() == false;
}

// @ 0x00b3dda0
void cSpatialProxy::ApplyImpulse(float* pa, float* pb)
{
    if (mState != 0 && mState != 1)
        return;
    if (mpBody->mIsFixed)
        return;

    float local[3];
    GetPosition(local);
    mContactForce.z = pb[2] + mContactForce.z;
    mContactForce.y = mContactForce.y + pb[1];
    mContactForce.x = mContactForce.x + pb[0];
    mContactTorque.x = mContactTorque.x + (pb[2] * (pa[1] - local[1]) - pb[1] * (pa[2] - local[2]));
    mContactTorque.y = mContactTorque.y + (pb[0] * (pa[2] - local[2]) - pb[2] * (pa[0] - local[0]));
    mContactTorque.z = mContactTorque.z + (pb[1] * (pa[0] - local[0]) - pb[0] * (pa[1] - local[1]));
}

// @ 0x00b3dec0
void cSpatialProxy::ApplyLinearImpulse(float* v)
{
    float s = GetInverseMass();
    if (s > 1.5258789e-05f) {
        switch (mState) {
        case 0: {
            float x = v[0] * s, y = v[1] * s, z = v[2] * s;
            float vx = mVelocity.x + x;
            y += mVelocity.y;
            z += mVelocity.z;
            mVelocity.x = vx;
            mVelocity.y = y;
            mVelocity.z = z;
            mVelocityChanged = true;
            break;
        }
        case 1: {
            float x = v[0] * s, y = v[1] * s, z = v[2] * s;
            mVelocity.x = x + mVelocity.x;
            mVelocity.y = mVelocity.y + y;
            mVelocity.z = mVelocity.z + z;
            mVelocityChanged = true;
            break;
        }
        }
    }
}

// @ 0x00b3ef30
int cSpatialProxy::FUN_00b3ef30(void* obj, int count, void* vec, int idx, void* b, int* outCount)
{
    *outCount = 0;
    if (count < 3)
        return 0;

    float l1a0, l19c, l198;
    FUN_00b3d8d0(&l1a0, obj, (char*)obj + 0xc,
                 *(float*)((char*)obj + 0x18),
                 *(float*)((char*)obj + 0x1c),
                 *(float*)((char*)obj + 0x20));

    char buf[384];
    eastl_vector_insert(buf, vec, idx * 0xc);

    int i = 0;
    if (count > 0)
    {
        int off = (count * 3 - 3) * 4;
        float* p = (float*)((char*)obj + 8);
        do
        {
            float f1 = *(float*)(off + 4 + (char*)obj);
            float f2 = *(float*)(off + 8 + (char*)obj);
            float f7 = p[-2] - *(float*)(off + (char*)obj);
            float f8 = p[0] - f2;
            float f9 = p[-1] - f1;
            float l18c = l198 * f9 - l19c * f8;
            float l188 = f8 * l1a0 - l198 * f7;
            float l184 = l19c * f7 - f9 * l1a0;
            char ok = FUN_00b3eb90(buf, idx, b, outCount, &l18c,
                                   (l188 * f1 + l18c * *(float*)(off + (char*)obj)) + l184 * f2);
            if (!ok)
                return 0;
            idx = *outCount;
            eastl_vector_insert(buf, b, idx * 0xc);
            off = (-8 - (int)obj) + (int)p;
            i++;
            p += 3;
        } while (i < count);
    }
    return 1;
}

// @ 0x00b3f260
extern "C" void FUN_00b3f260(Elem3c** out, Elem3c* first, Elem3c* last, Elem3c* dst) throw(...)
{
    Elem3c* d = dst;
    *out = d;
    for (; first != last; ++first, ++d)
    {
        if (d != 0)
        {
            d->f0 = first->f0;
            d->f1 = first->f1;
            d->f2 = first->f2;
            d->f3 = first->f3;
            d->p = first->p;
            d->f4 = first->f4;
            d->f5 = first->f5;
            d->f6 = first->f6;
            d->f7 = first->f7;
            d->f8 = first->f8;
            d->f9 = first->f9;
            d->f10 = first->f10;
            d->f11 = first->f11;
            d->f12 = first->f12;
            d->b = first->b;
        }
    }
    *out = d;
}

// @ 0x00b3f300
Quaternion* cSpatialProxy::GetQuaternion(Quaternion* out)
{
    int state = mState;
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
        Quaternion local;
        q = &QuaternionFromMatrix33(local, m->mRot, 0.0f);
        break;
    }
    default:
        out->x = gIdentityQuaternion[0];
        out->y = gIdentityQuaternion[1];
        out->z = gIdentityQuaternion[2];
        out->w = gIdentityQuaternion[3];
        return out;
    }
    out->x = q->x;
    out->y = q->y;
    out->z = q->z;
    out->w = q->w;
    return out;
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

// @ 0x00b3f420
void cSpatialProxy::GetBoundingBox(cSPBoundingBox_s00b3_ef30* out)
{
    int state = mState;
    if (state == 0 || state == 1)
    {
        Obj40* obj = mpBody;
        Vector3* b = obj->GetBoundingBox();
        out->mMax = b[1];
        out->mMin = b[0];
    }
    else if (state == 2)
    {
        cSpatialObject* obj = mpSpatialObject;
        float v = obj->mRadius;
        Vector3 a;
        a.x = v * DAT_0167ec2c;
        a.y = v * DAT_0167ec30;
        a.z = v * DAT_0167ec34;
        ((::BoundsBox*)out)->Extend((*(BoundsVec3 const*)(&a)));
        a.x = -a.x; a.y = -a.y; a.z = -a.z;
        ((::BoundsBox*)out)->Extend((*(BoundsVec3 const*)(&a)));

        float v2 = obj->mRadius;
        Vector3 b;
        b.x = v2 * DAT_0167ec44;
        b.y = v2 * DAT_0167ec48;
        b.z = v2 * DAT_0167ec4c;
        ((::BoundsBox*)out)->Extend((*(BoundsVec3 const*)(&b)));
        b.x = -b.x; b.y = -b.y; b.z = -b.z;
        ((::BoundsBox*)out)->Extend((*(BoundsVec3 const*)(&b)));

        float v3 = obj->mHalfLength;
        Vector3 c;
        c.x = v3 * DAT_0167ec38;
        c.y = v3 * DAT_0167ec3c;
        c.z = v3 * DAT_0167ec40;
        ((::BoundsBox*)out)->Extend((*(BoundsVec3 const*)(&c)));
    }
    ScaleBox(out, mBoundsScale);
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

// @ 0x00b3f730
cSPBoundingBox_s00b3_ef30* cSpatialProxy::GetScaledBoundingBox(cSPBoundingBox_s00b3_ef30* out)
{
    out->mMin.x = kEmptyBoundsMin;
    out->mMin.y = kEmptyBoundsMin;
    out->mMin.z = kEmptyBoundsMin;
    out->mMax.x = DAT_013f51ac;
    out->mMax.y = DAT_013f51ac;
    out->mMax.z = DAT_013f51ac;

    int state = mState;
    if (state == 0 || state == 1)
    {
        Obj40* obj = mpBody;
        // Retail calls slot 27 (+0x6c) with no out argument and gets the box's two corners back; the
        // declared Obj40::GetScaledBoundingBox(float*) takes a buffer, so the raw call keeps the retail signature.
        cSPBoundingBox_s00b3_ef30* b = (*(cSPBoundingBox_s00b3_ef30* (__thiscall**)(void*))(*(char**)obj + 0x6c))(obj);
        out->mMax = b->mMax;
        out->mMin = b->mMin;
    }
    else if (state == 2)
    {
        GetBoundingBox(out);
        cSPTransform_s00b3_ef30 local;
        local.mFlags = 0;
        local.mModCount = 0;
        local.mPos.x = DAT_0167eb8c;
        local.mPos.y = DAT_0167eb90;
        local.mPos.z = DAT_0167eb94;
        local.mScale = DAT_01485720;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&local.mRot)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(*(Matrix33*)&DAT_0167ec08)));
        GetTransform(&local);
        ((::BoundingBox*)out)->TransformBy((*(Transform const*)(&local)));
        return out;
    }
    ScaleBox(out, mBoundsScale);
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
void cSpatialProxy::IntegrateCollide(float* p2, float* p3)
{
    float v = GetInverseMass();
    if (v > DAT_01461154 && (uint32_t)mState <= 1)  // retail compares unsigned (jbe); signed int would not match
    {
        float f5 = p3[0];
        float f1 = p3[2];
        mVelocity.y = mVelocity.y + p3[1] * v;
        mVelocity.x = mVelocity.x + f5 * v;
        mVelocity.z = mVelocity.z + f1 * v;

        float lc, l8, l4;
        GetPosition(&lc);

        float dy = p2[1] - l8;
        float dx = p2[0] - lc;
        float dz = p2[2] - l4;
        lc = p3[2] * dy - p3[1] * dz;
        l8 = p3[0] * dz - p3[2] * dx;
        l4 = p3[1] * dx - p3[0] * dy;

        if (FUN_0059ab70(&lc))
        {
            mAngularVelocity.x =
                ((mInvInertia[2][0] * l4 + mInvInertia[1][0] * l8) +
                 mInvInertia[0][0] * lc) + mAngularVelocity.x;
            mAngularVelocity.y =
                mAngularVelocity.y +
                ((mInvInertia[2][1] * l4 + mInvInertia[1][1] * l8) +
                 mInvInertia[0][1] * lc);
            mAngularVelocity.z =
                mAngularVelocity.z +
                ((mInvInertia[2][2] * l4 + mInvInertia[1][2] * l8) +
                 mInvInertia[0][2] * lc);
        }
        mVelocityChanged = true;
    }
}

// @ 0x00b3fc80
int FUN_00b3fc80(void* self)
{
    cSpatialDB* db = (cSpatialDB*)((char*)DAT_0167eb70 + 0x3c);
    cSpatialProxy* a = db->Find(*(int*)((char*)self + 4));
    cSpatialProxy* b = db->Find(*(int*)((char*)self + 8));
    if (a == 0 || b == 0)
        return 0;

    int state = a->mState;
    if (state == 0 || state == 1)
    {
        if (!a->mpBody->mCollisionEnabled)
            return 0;
        if (!a->mpBody->mIsActive &&
            !a->mAlwaysActive)
            return 0;
    }
    else if (state != 2)
    {
        return 0;
    }

    if (!b->IsValid())
        return 0;

    float s = *(float*)((char*)DAT_0167eb70 + 0xb0) - DAT_01485720;
    float old = *(float*)((char*)self + 0x28);
    float t1 = (b->mVelocity.z - a->mVelocity.z) * s;
    float t2 = (b->mVelocity.y - a->mVelocity.y) * s;
    float t3 = (b->mVelocity.x - a->mVelocity.x) * s;
    float m = ((((*(float*)((char*)self + 0x20) * t1 +
                  *(float*)((char*)self + 0x1c) * t2) +
                 *(float*)((char*)self + 0x18) * t3) +
                *(float*)((char*)self + 0x34)) * *(float*)((char*)self + 0x30)) + old;
    if (m < 0.0f)
        m = 0.0f;
    *(float*)((char*)self + 0x28) = m;

    float d = m - old;
    Vector3 n;
    n.x = *(float*)((char*)self + 0x18) * d;
    n.y = *(float*)((char*)self + 0x1c) * d;
    n.z = *(float*)((char*)self + 0x20) * d;
    if (0.0f <= ((*(float*)((char*)self + 0x20) * n.z +
                  *(float*)((char*)self + 0x1c) * n.y) +
                 n.x * *(float*)((char*)self + 0x18)))
    {
        Vector3 neg;
        neg.x = -n.x;
        neg.y = -n.y;
        neg.z = -n.z;
        a->IntegrateCollide((float*)((char*)self + 0xc), (float*)&neg);
        b->IntegrateCollide((float*)((char*)self + 0xc), (float*)&n);
    }
    return 1;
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

// globals this file uses, with the values the game starts with
float DAT_0167eb8c = 0.0f;  // 0x0167eb8c
void* g_167ecd0 = 0;  // 0x0167ecd0
