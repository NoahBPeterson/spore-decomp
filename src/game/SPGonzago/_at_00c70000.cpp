// src/game/SPGonzago/_at_00c70000.cpp -- migrated from slice(s) s00c7e1c0, s00c7d120, s00c7c0c0, s00c73cb0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c70000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1473324[];
extern "C" char g_1473354[];

#include "eastl/vector_map_search.h"
#include "EA/Allocator/GlobalOperators.h"
#include "write_container.h"
#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cCombatant.h"
#include "SP/cTerrainEditor.h"
#include "SP/PlayerPlanetData.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cCollectableItems.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlanetModel.h"
#include "SP/cPlayer.h"
#include "SP/cPropertyManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/AutoRefCount.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include <string.h>
#include <new>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPSimulatorSpaceGame.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cGameNounManager;
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    void FUN_00c70aa0(float);  // 0x00c70aa0
};
struct cGameObject;
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
struct Ht64Owner {  // defined in SPGonzago/_at_00b20fb0.cpp
    void* FUN_00b21000(int, int);  // 0x00b21000
};
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
struct Op_s00c3_f9a0 {  // defined in SPGonzago/SmallFunctions.cpp
    void M3f9a0(int);  // 0x00c3f9a0
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct cInteractiveOrnament {  // defined in SPGonzago/SPInteractableObject.cpp
    void AttachEffect(void*);  // 0x00c3ff10
};
struct SpatialObjS_s00b308f0 {  // defined in SPGonzago/SPSpatialObject.cpp
    void SetLocalExtents(float*, float);  // 0x00c89160
    bool func7Ch(char, float*);  // 0x00c899a0
};
void operator delete[](void*);  // 0x00f47380
namespace ba5650 { void* FUN_00ba57f0(int*, int); }  // 0x00ba57f0
namespace SP { struct cResourceKey; class cResourceNoun;
struct cSelf_fe0160 {  // defined in SPGonzago/SPPlanetSim.cpp
    cResourceKey* GetResourceKey(cResourceNoun*);  // 0x00ff0cd0
}; }
struct cInteractableObject_00c3f9b0 {  // defined in SPGonzago/SPInteractableObject.cpp
    cInteractableObject_00c3f9b0();  // 0x00c3f9b0
};
struct WKey;
struct VBlk {  // defined in SPGonzago/_at_00ba0000.cpp
    void* FindOrAdd2(WKey const*);  // 0x00ba4520
};
bool FUN_00c7d090(void*, int*);  // 0x00c7d090
namespace SP { class cPropertyList; }
bool ParseHelper(SP::cPropertyList*, unsigned int, bool);  // 0x0064f350
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cGamePlantManager; }
namespace SP { ::SP::cGamePlantManager* GamePlantManager(); }  // 0x00b3d3b0

// unnamed retail callees and globals (address in the comment)
static const float g_13f08c0 = 40.0f;   // 0x013f08c0

// ---- items of slice s00c73cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* eastl_lower_bound_00ba2e50(void* b, void* e, void* k, unsigned char c) throw(...);       // 0x00ba2e50
extern "C" void* LowerBoundId(void* b, void* e, void* k, unsigned char c) throw(...);            // 0x00d01260
void* __stdcall FUN_00b3d4f0(void* x);                                     // 0x00b3d4f0
void* FUN_00b21340(void* mgr, void* f1, void* f2, void* f3, void* f4, void* id); // 0x00b21340
struct Notifier { void Notify(); };
struct EaMap {
    void*         begin;          // +0x00
    void*         end;            // +0x04
    char          mPad08[0x0c];   // +0x08
    unsigned char mCmp14;         // +0x14
    char          mPad15[3];      // +0x15
    void* find(void* key);              // 0x00ba4e60  thiscall, ret 4
    void  find(void* out, void* key);   // 0x00c729b0  thiscall, ret 8
};
struct EaVec { void* begin; void* end; };  // two-pointer eastl vector
inline bool KeyLess(const void* a, const void* b)
{
    const unsigned* x = (const unsigned*)a;
    const unsigned* y = (const unsigned*)b;
    if (x[0] != y[0]) return x[0] < y[0];
    if (x[2] != y[2]) return x[2] < y[2];
    return x[1] < y[1];
}
struct ComCtxRef {                 // the planet data reached through cPlanet::+0x13c
    char  mPad00[0xbc];            // +0x000
    EaVec mVecBC;                  // +0x0bc  scanned-key vector A (12-byte records)
    char  mPadC4[0xd0 - 0xc4];     // +0x0c4
    EaVec mVecD0;                  // +0x0d0  scanned-key vector B
    char  mPadD8[0x15c - 0xd8];    // +0x0d8
    EaVec mCivVec;                 // +0x15c  vector<cCivData*>
    char  mPad164[0x184 - 0x164];  // +0x164
    void* mCommCtx;                // +0x184
};
struct NounMgr {                   // SP::NounManager() result
    void* FUN_00b25f40(int id);        // 0x00b25f40
    void  RemoveNoun(void* noun);      // 0x00b225d0
};
struct CivData {
    EaVec* GetCities();                // 0x005c65e0
};
struct ScanNode {                  // rbtree node of ComCtxRef's +0x11c0 map
    char mPad00[8];                // +0x000
    EaMap mMaps[5];                // +0x008 species / +0x20 / +0x38 / +0x50 / +0x68
    char mPad80[0xa2 - 0x80];      // +0x080
    unsigned char mFlagA2;         // +0x0a2
};
struct PlanetCls {                 // SP::cPlanet / current terrain sphere
    char       mPad00[0x13c];      // +0x000
    ComCtxRef* mPData;             // +0x13c
    char       mPad140[0x11c0 - 0x140]; // +0x140
    EaMap      mScanned;           // +0x11c0

    void* FUN_00c73cb0(void* key);                 // +0x20 entry of a scanned map
    void* FUN_00c73cd0(void* key);                 // +0x68 entry of a scanned map
    void  FUN_00c73cf0(int flag);                 // scan the two key vectors into maps[0]
    char  SetSpeciesAsScanned(void* key);
    char  IsSpeciesScanned(void* key);
    void  FUN_00c73f80(void* key);
    void  FUN_00c73ff0();
    char  FUN_00c741a0(void* key);
    void  FUN_00c74210(void* key);
    void  FUN_00c74280();
    char  FUN_00c74400(void* key);
    void  FUN_00c74470(void* key);
    char  FUN_00c744e0(unsigned* key);
    char FUN_00c74550(unsigned* key);
    void  FUN_00c745d0(char flag, void* key);
    void  FUN_00c74650();
    void  FUN_00c74690(void* key, char b2, char b3);
    void  FUN_00c74730(void* k1, void* k2);
    int   FUN_00c73350(int* key);                  // defined in slice s00c72c60
    void* FUN_00c735e0(void* key);                 // defined in slice s00c72c60
};
struct SpatialObj { };
struct SpatialDerived : SpatialObj { void FUN_00c74880(int a, float* b); };
struct ArtifactResObj { void* GetKey(int mode); };
// ---- items of slice s00c73cb0 end

// ---- items of slice s00c7c0c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
Vector3 gDefaultRockPosition;
class  cRock;
class  cSpatialObject;
class  cSpatialObjectF;
class  cGameNounManager;
class cKeyObj {
public:
virtual void k00();
virtual void k04();
virtual void k08();
virtual void k0c();
virtual void k10();
virtual void k14();
virtual void k18();
virtual void k1c();
virtual void k20();
virtual void k24();
virtual void k28();
virtual void k2c();
virtual void k30();
virtual void k34();
virtual void k38();
virtual void k3c();
virtual void k40();
virtual void k44();
virtual void k48();
    virtual int  GetKey();                                              // +0x4c
};
class cFeedbackMgr {
public:
    void find(void* out, void* key);                                    // 0x00e5c780  (on +0x190)
    void FUN_00b2a2a0(void* rock, int flag);                            // 0x00b2a2a0
};
class cPlanetModel {
public:
    void FUN_00b83c40(void* model);                                     // 0x00b83c40
    void FUN_00b83c40(const Vector3* pos, float radius, uint32_t flags, int z); // 0x00b83c40
};
struct cSpatialObject {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
    virtual Vector3* GetPosition();                                        // +0x2c
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
virtual void s58();
virtual void s5c();
virtual void s60();
virtual void s64();
virtual void s68();
virtual void s6c();
    virtual void s70();
    virtual float GetDistance(int a, int b);                            // +0x74
virtual void s78();
virtual void s7c();
virtual void s80();
virtual void s84();
virtual void s88();
virtual void s8c();
virtual void s90();
virtual void s94();
    virtual int* GetTag();                                              // +0x98
    virtual void s9c();
    void SetLocalExtentsAndUpdateModel(int a, float b);                 // 0x00c7d020
};
struct cSpatialRef { void* mpVtbl; };
struct cSpatialObjectF {
virtual void f00();
virtual void f04();
virtual void f08();
virtual void f0c();
virtual void f10();
virtual void f14();
virtual void f18();
virtual void f1c();
virtual void f20();
virtual void f24();
virtual void f28();
    virtual void* GetModel(float r);                                    // +0x2c
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5c();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6c();
    virtual void f70();
    virtual float GetDistance();                                        // +0x74
};
class cRock {
public:
    void*    mpVtbl00;                       // +0x0000
    void*    mpVtbl04;                       // +0x0004
    uint8_t  mPad08[0x28 - 0x08];            // +0x0008
    uint32_t mField28;                       // +0x0028  (definition / noun id)
    void*    mpField2C;                      // +0x002c
    uint8_t  mPad30[0x34 - 0x30];            // +0x0030
    cSpatialRef mSpatial;                    // +0x0034  (secondary vtable object)
    uint8_t  mPad38[0x84 - 0x38];            // +0x0038  (base state up to flags)
    uint32_t mFlags84;                       // +0x0084
    int      mField88;                       // +0x0088
    uint8_t  mPad8C[0xa5 - 0x8c];            // +0x008c
    bool     mBoolA5;                        // +0x00a5
    uint8_t  mPadA6[0x130 - 0xa6];           // +0x00a6
    Vector3     mOriginalPosition;              // +0x0130
    void*    mp13C;                          // +0x013c
    uint32_t mField140;                      // +0x0140

    cRock();                                                            // 0x00c7cde0
    bool InitFromDefinition(int a, int b, int c);                       // 0x00c7cce0
    void UpdateModel();                                                 // 0x00c7ce70
    void FUN_00c7cf50(void* arg);                                       // 0x00c7cf50
    bool FUN_00c7cfc0(void* arg);                                       // 0x00c7cfc0
    // base-class routines reached through ecx=this
    bool FUN_00c3fc80(int a, int b, int c);                              // 0x00c3fc80
    bool FUN_00b183f0(void* arg);                                        // 0x00b183f0
};
// ---- items of slice s00c7c0c0 end

// ---- items of slice s00c7d120 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_13ec4b8 = 1e-08f;     // 0x013ec4b8  1e-08f
float g_13ef61c = -2.0f;     // 0x013ef61c  -2.0f
float g_13f7344 = 0.95f;     // 0x013f7344  ~0.7f
void* g_1694b70 = 0;     // 0x01694b70  current selection / query filter
extern char g_13f94d4;   // 0x013f94d4  type-id object passed to Cast
typedef unsigned int   u32;
typedef unsigned char  u8;
struct Vec3_s00c7_d120 {
    float x, y, z;
    Vec3_s00c7_d120() {}
    Vec3_s00c7_d120(const Vec3_s00c7_d120& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00c7_d120(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00c7_d120 operator-(const Vec3_s00c7_d120& o) const { return Vec3_s00c7_d120(x - o.x, y - o.y, z - o.z); }
    Vec3_s00c7_d120 operator+(const Vec3_s00c7_d120& o) const { return Vec3_s00c7_d120(x + o.x, y + o.y, z + o.z); }
};
struct RCObj {
#define V(n) virtual void v##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45)
#undef V
    virtual void* Cast(void* id);
    virtual void AddRef();
    virtual void Release();
};
inline void RefAddRef(void* p) { ((RCObj*)p)->AddRef(); }
inline void RefRelease(void* p) { ((RCObj*)p)->Release(); }
inline void* RefCast(void* p, void* id) { return ((RCObj*)p)->Cast(id); }
inline void* RefCast2(void* p, void* id)
{
    return ((void* (__thiscall*)(void*, void*))(*(void***)p)[0x0c / 4])(p, id);
}
struct AutoRef {
    void* mp;
    AutoRef() : mp(0) {}
    explicit AutoRef(void* p) : mp(p) { if (mp) RefAddRef(mp); }
    AutoRef(const AutoRef& o) : mp(o.mp) { if (mp) RefAddRef(mp); }
    ~AutoRef() { if (mp) RefRelease(mp); }
    AutoRef& operator=(const AutoRef& o)
    {
        if (mp != o.mp) {
            void* old = mp;
            if (o.mp) RefAddRef(o.mp);
            mp = o.mp;
            if (old) RefRelease(old);
        }
        return *this;
    }
};
void* __cdecl  LowerBoundU32(u32* first, u32* last, const u32* key, u8 flag); // 0x00555a20
struct AutoVec {
    void* begin; void* end; void* cap;
};
bool __cdecl  PredC0C130(void* c);                                            // 0x00c0c130
bool __cdecl  PredBFC480(void* c);                                            // 0x00bfc480

void** __cdecl Partition(void** a, void** b, void* pivot, Vec3_s00c7_d120 v);            // 0x00c7d8a0
extern "C" void __cdecl  HeapOps(void** a, void** b, void** c, Vec3_s00c7_d120 v) throw(...);                // 0x00b95fe0
void __cdecl  SortVecImpl(void** a, void** b, Vec3_s00c7_d120 v);                        // 0x00c7dac0
void __cdecl  SortRec(void** a, void** b, int depth, Vec3_s00c7_d120 v);                 // 0x00c7d940
void __cdecl  SortRefs(void** a, void** b, Vec3_s00c7_d120 v);                           // 0x00c7d120
struct cTargetListIter {
    void* node;
    cTargetListIter() {}
};
struct TargetKeyVector {     // eastl::vector<uint32_t>; the allocator slot stays unset
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32  mAllocator[2];
    TargetKeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct TargetVector {        // eastl::fixed_vector of 0x80 pointers
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    u32    mAllocator[2];
    u32    mPool;
    void*  mBuffer[0x80];
    TargetVector() { mpBegin = mBuffer; mpEnd = mpBegin; mPool = 0; mpCapacity = mpBegin + 0x80; }
};
struct cTargetList {
    void** vptr;            // +0x000
    TargetKeyVector mBlocks;       // +0x004  raw block ([p-4] holds an allocation count)
    u32    m18;             // +0x018
    char   pad1c[0x08];     // +0x01c..+0x023
    u32    m24;             // +0x024
    char   pad28[0x10];     // +0x028..+0x037
    TargetKeyVector mTargetKeys;   // +0x038
    u8     m4c;             // +0x04c
    char   pad4d[0x03];     // +0x04d..+0x04f
    TargetKeyVector mOtherKeys;    // +0x050
    u8     m64;             // +0x064
    char   pad65[0x03];     // +0x065..+0x067
    TargetVector mTargets;         // +0x068
    TargetVector mOtherTargets;    // +0x280
    float  m498;            // +0x498
    void*  m49c;            // +0x49c

    cTargetList();                          // 0x00c7d700
    ~cTargetList();                         // 0x00c7d650
    cTargetListIter FindKey(const u32& key); // 0x00e5c780
    int Has(const u32& key);                // 0x00c7d6d0
    void* FindTarget(void* ctx);            // 0x00c7d7a0
    void* FindTargetThunk();                // 0x00c7d930
    bool HasKey(void* obj);                 // 0x00c7da70
    void ClearAll();                        // 0x00c7dba0
    void ClearOne();                        // 0x00c7dc20
    bool UpdateTarget(void* target);        // 0x00c7d240
    void Update();                          // 0x00c7dcb0
    bool Write(void* stream);               // 0x00c7dfe0
    bool Read(void* stream);                // 0x00c7e0a0
    void* Get(int* idx);                    // 0x00c7e1a0
};
bool IsTargetable(void* self);              // 0x00c7d200 (cdecl)
bool __stdcall AdvanceIndex(void* p);       // 0x00c7e160
struct DistLess {
    bool __thiscall Less(void* a, void* b) const;
};
static inline void EraseU32Vec(u32** v)
{
    u32* b = v[0];
    u32* e = v[1];
    memcpy(b, e, (unsigned)((char*)e - (char*)e));
    int count = (int)((char*)e - (char*)b) >> 2;
    int delta = -count;
    delta += delta;
    delta += delta;
    *(int*)((char*)v + 4) += delta;
}
// ---- items of slice s00c7d120 end

// ---- items of slice s00c7e1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CS;
extern "C" void*   SpaceGameGet() throw(...);
void     __fastcall FUN_00bc3170_00(void*);
void     __fastcall cSPTimer_Start_00bc30f0(void*);
void     __fastcall cSPTimer_Restart_00bc3130(void*);
bool     __fastcall FUN_00c70a70_00(void*);
float    __fastcall FUN_00c71d30_00(void*);
struct SimGame     { };
struct CubeMapObj  { };
struct CubeCell {                       // 0x54 bytes
    uint32_t pad00[8];                  // 0x00
    uint8_t  m1F9C;                     // 0x20  (absolute 0x1f9c in cell #0x5f)
    uint8_t  pad21[0x33];               // 0x21..0x53
    void FUN_00c7dfe0(void* s);         // 0xc7dfe0
    void FUN_00c7e0a0(void* s);         // 0xc7e0a0
};
struct CubeElem {                       // 0x54 bytes (face grid element, ctor)
    uint32_t m00;                       // 0x00
    uint32_t mVec0[0x30 / 4];           // 0x04
    uint32_t mVec1[0x20 / 4];           // 0x34
};
struct CS {
    union {
        struct {
            uint32_t pad00[0x18 / 4];   // 0x00
            void*    mp18;              // 0x18
            uint32_t pad1C[4];          // 0x1c
            void*    mp2C;              // 0x2c
            uint32_t pad30;             // 0x30
            void*    mp34;              // 0x34
            void*    mp38;              // 0x38
            void*    mp3C;              // 0x3c
            void*    mp40;              // 0x40
            void*    mp44;              // 0x44
            void*    mp48;              // 0x48
            void*    mp4C;              // 0x4c
            CubeCell mCells[0x60];      // 0x50
            uint32_t pad1FD0;           // 0x1fd0
            float    m1FD4;             // 0x1fd4
            float    m1FD8;             // 0x1fd8
            uint32_t pad1FDC[5];        // 0x1fdc
            uint8_t  timer1FF0[0x20];   // 0x1ff0
            uint8_t  timer2010[0x20];   // 0x2010
            uint8_t  m2030;             // 0x2030
            uint8_t  m2031;             // 0x2031
            uint8_t  pad2032[6];        // 0x2032
            uint8_t  timer2038[0x28];   // 0x2038
        } h;
        CubeElem mElems[0x60];          // 0x00 (overlaps h)
    };

    void*     ctor_00c7ea70();
    void      FUN_00c7ead0(int* out);
    void      FUN_00c7e280(void* a);
    void      FUN_00c7e2f0(char b);
    bool      FUN_00c7e8f0(void* s);
    bool      FUN_00c7e950(void* s);
    bool      FUN_00c7e9b0(int msg, int unk);
    CubeElem* FUN_00c7eaf0(float* p);
    void      FUN_00c7ecb0();
    void      FUN_00c7ed00(int* a, int* b);
    bool      FUN_00c7ee50();
};
// ---- items of slice s00c7e1c0 end

// @ 0x00c73ff0
void PlanetCls::FUN_00c73ff0()
{
    struct Range {
        char* first;
        char* second;
        Range(char* f, char* s) : first(f), second(s) {}
    };
    struct SpeciesMap : EaMap {
        Range equal_range(void* key) __restrict {
            char* it = (char*)eastl_lower_bound_00ba2e50(begin, end, key, mCmp14);
            if (it == (char*)end || KeyLess(key, it))
                return Range(it, it);
            return Range(it, it + 0x10);
        }
        char* find(void* key) __restrict {
            const Range range(equal_range(key));
            return (range.first != range.second) ? range.first : (char*)end;
        }
    };
    struct CivVec {
        CivData** begin;
        CivData** end;
        int size() const { return (int)(end - begin); }
        CivData*& operator[](unsigned n) { return *(begin + n); }
    };
    struct Building { char mPad00[0x38]; };
    struct BuildingVec {
        Building* begin;
        Building* end;
        int size() const { return (int)(end - begin); }
        Building& operator[](unsigned n) { return *(begin + n); }
    };

    ScanNode* node;
    {
        void* context = ((cStarRecordRef_s00ce_6950*)mPData)->GetCommContext();
        PlanetCls* sphere = (PlanetCls*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        node = (ScanNode*)sphere->mScanned.find(&context);
    }
    SpeciesMap* __restrict scanned = (SpeciesMap*)&node->mMaps[1];

    CivVec& civs = (CivVec&)mPData->mCivVec;
    for (int i = 0, nCiv = civs.size(); i < nCiv; ++i) {
        EaVec* cities = civs[i]->GetCities();
        for (int j = 0, nCity = (void**)cities->end - (void**)cities->begin; j < nCity; ++j) {
            BuildingVec& buildings = *(BuildingVec*)(((char**)cities->begin)[j] + 0x7c);
            const int nBuild = buildings.size();
            for (int p = 0; p < nBuild; ++p) {
                void* key = ((SP::cSelf_fe0160*)civs[i])->GetResourceKey((SP::cResourceNoun*)&buildings[p]);
                if (scanned->find(key) == (char*)scanned->end)
                    ((Notifier*)FUN_00b3d4f0(ba5650::FUN_00ba57f0((int*)key, 2)))->Notify();
                *(char*)((VBlk*)scanned)->FindOrAdd2((WKey const*)key) = 1;
            }
        }
    }
}

struct Planet_s00cf_4660 : PlanetCls { bool Known(unsigned* key); };

// @ 0x00c74880
void SpatialDerived::FUN_00c74880(int a, float* b)
{
    ((SpatialObjS_s00b308f0*)this)->func7Ch(a, b);
    b[1] -= g_13f08c0;
}

// @ 0x00c7cce0
bool cRock::InitFromDefinition(int a, int b, int c)
{
    if (FUN_00c3fc80(a, 0, 0)) {
        Vector3* p = ((cSpatialObject*)&mSpatial)->GetPosition();
        mOriginalPosition = *p;
        return true;
    }
    return false;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014731d0[];
extern "C" unsigned char g_01473294[];
extern "C" unsigned char g_014732a8[];
extern "C" unsigned char g_01694b24[];
extern "C" unsigned char g_01694b28[];
extern "C" unsigned char g_01694b2c[];
// @ 0x00c7cde0
cRock::cRock()
{
    int t1002 = (int)this;
    ((cInteractableObject_00c3f9b0*)this)->cInteractableObject_00c3f9b0::cInteractableObject_00c3f9b0();
    *(int*)t1002 = (int)g_014732a8;
    *(int*)((char*)t1002 + 4) = (int)g_01473294;
    *(int*)((char*)t1002 + 52) = (int)g_014731d0;
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 304) = (float)(float)(*(float*)g_01694b24);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 308) = (float)(float)(*(float*)g_01694b28);
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 312) = (float)(float)(*(float*)g_01694b2c);
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 316) = 0;
    *(int*)((char*)t1002 + 320) = (int)((-1));
    ((Op_s00c3_f9a0*)t1002)->M3f9a0(5);
    *(int*)((char*)t1002 + 136) = 4;
    *(unsigned char*)((char*)t1002 + 165) = 0;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 132) |= 512;
    int t1013 = t1002;
}

// @ 0x00c7ce70
void cRock::UpdateModel()
{    if (!mBoolA5)
        return;

    uint32_t id = mField28;
    void* noun = ((Ht64Owner*)SP::NounManager())->FUN_00b21000(0x2a8fb3f, id);
    if (noun == 0)
        return;
    void* obj = *(void**)((char*)noun + 0xc);
    if (!ParseHelper((SP::cPropertyList*)obj, 0x67364ba, 0))
        return;
    noun = *(void**)((char*)noun + 0xc);
    if (!ParseHelper((SP::cPropertyList*)noun, 0x3d08e15, 0))
        return;

    cSpatialObject* sp = (cSpatialObject*)&mSpatial;
    Vector3* pos = sp->GetPosition();
    float r = sqrtf(pos->x * pos->x + pos->y * pos->y + pos->z * pos->z) * 0.00390625f;
    ((cPlanetModel*)SP::PlanetModel())->FUN_00b83c40(
        sp->GetPosition(),
        r + ((cSpatialObjectF*)sp)->GetDistance(),
        0x10000000,
        0);}

struct BitRef_c7cf50 {
    unsigned int* mpWord; unsigned int mnBit;
    BitRef_c7cf50(unsigned int* p, unsigned int i) : mpWord(p), mnBit(i) {}
    void set() { *mpWord |= (1u << (mnBit & 0x1f)); }
};

// @ 0x00c7cf50
void cRock::FUN_00c7cf50(void* arg)
{
    ((cInteractiveOrnament*)this)->AttachEffect(arg);
    if (mp13C == 0)
        return;

    void* mgr = SP::GamePlantManager();
    cFeedbackMgr* fb = (cFeedbackMgr*)((char*)mgr + 0x190);
    void* node;
    fb->find(&node, &mp13C);
    if (node == (char*)fb + 4)
        return;
    uint32_t* bits = *(uint32_t**)((char*)node + 0x14);
    if (bits == 0)
        return;
    uint32_t idx = mField140;
    BitRef_c7cf50(bits + (idx >> 5), idx & 0x1f).set();
}

// @ 0x00c7cfc0
bool cRock::FUN_00c7cfc0(void* arg)
{
    bool bl = FUN_00b183f0(arg);
    int* tag = ((cSpatialObject*)&mSpatial)->GetTag();
    if (*tag == (int)0xc5bba049 && (mFlags84 & 0x100) == 0) {
        ((cFeedbackMgr*)SP::GamePlantManager())->FUN_00b2a2a0(this, 1);
        return false;
    }
    if (bl)
        UpdateModel();
    return bl;
}

// @ 0x00c7d020
void cSpatialObject::SetLocalExtentsAndUpdateModel(int a, float b)
{
    ((SpatialObjS_s00b308f0*)this)->SetLocalExtents((float*)a, b);
    ((cRock*)((char*)this - 0x34))->UpdateModel();
}

// @ 0x00c7d070
struct H_00c7d070 {
    char  mPad00[0x68];       // +0x00..+0x67
    void* mBegin;             // +0x68  vector begin/end pair (returned by Beg)
    void* __thiscall Beg();
};
void* H_00c7d070::Beg() { return &mBegin; }

// @ 0x00c7d080
struct H_00c7d080 {
    char  mPad00[0x280];      // +0x00..+0x27f
    void* mBegin;             // +0x280  vector begin/end pair (returned by Beg)
    void* __thiscall Beg();
};
void* H_00c7d080::Beg() { return &mBegin; }

// @ 0x00c7d090
bool __cdecl FUN_00c7d090(void* p1, int32_t* p2)
{
    switch (p2[0]) {
    case 0:
        return true;
    case 1:
        return ((cKeyObj*)p1)->GetKey() == p2[1];
    case 2:
        return ((int32_t*)p1)[7] == p2[1];
    case 8:
        return p1 == ((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    default:
        return false;
    }
}

// @ 0x00c7d120
void __cdecl SortRefs(void** begin, void** end, Vec3_s00c7_d120 org)
{    if (begin == end)
        return;
    for (void** it = begin + 1; it != end; ++it) {
        void* value = *it;
        if (value)
            RefAddRef(value);
        void** j = it;
        while (j != begin) {
            void* cmpVal = j[-1];
            if (!((DistLess*)&org)->Less(value, cmpVal))
                break;
            void* prev = j[-1];
            void* old  = *j;
            if (prev != old) {
                if (prev)
                    RefAddRef(prev);
                *j = prev;
                if (old)
                    RefRelease(old);
            }
            --j;
        }
        void* old = *j;
        if (value != old) {
            if (value)
                RefAddRef(value);
            *j = value;
            if (old)
                RefRelease(old);
        }
        if (value)
            RefRelease(value);
    }}

// @ 0x00c7d200
bool __cdecl IsTargetable(void* self)
{
    void* o = *(void**)((char*)self + 0x64);
    if (o) {
        void* c = RefCast2(o, (void*)0x17f243b);
        if (c && c != g_1694b70)
            if (((u32 (__thiscall*)(void*))(*(void***)c)[0x20 / 4])(c) == 0x70703b3)
                return true;
    }
    return false;
}

// @ 0x00c7d240
bool cTargetList::UpdateTarget(void* target)
{
    Vec3_s00c7_d120 p1 = ((Vec3_s00c7_d120* (__thiscall*)(void*))
               ((*(void***)this)[0x14 / 4]))(this)[0];
    Vec3_s00c7_d120 q = ((Vec3_s00c7_d120* (__thiscall*)(void*))
              (*(void***)((void**)((*(void***)this)[0x14 / 4]))[1]))(0)[0];
    (void)q;

    Vec3_s00c7_d120 src = *(Vec3_s00c7_d120*)((char*)&p1);
    float k = m498;
    float inv = 1.0f / sqrtf(src.x * src.x + src.y * src.y + src.z * src.z + g_13ec4b8);
    Vec3_s00c7_d120 p1m(src.x + src.x * inv * k, src.y + src.y * inv * k, src.z + src.z * inv * k);

    Vec3_s00c7_d120 p2 = *(Vec3_s00c7_d120*)((char*)&p1);                 // overwritten below
    p2 = ((Vec3_s00c7_d120* (__thiscall*)(void*))((*(void***)target)[0x2c / 4]))(target)[0];
    void* shape = ((void* (__thiscall*)(void*))((*(void***)target)[0x68 / 4]))(target);
    float r = *(float*)((char*)shape + 0x14) * g_13f7344;
    float travel = ((float (__thiscall*)(void*))((*(void***)target)[0x74 / 4]))(target) * g_13f7344;

    Vec3_s00c7_d120 d = p2 - p1m;
    float inv2 = 1.0f / sqrtf(p2.x * p2.x + p2.y * p2.y + p2.z * p2.z + g_13ec4b8);
    Vec3_s00c7_d120 n2(p2.x * inv2, p2.y * inv2, p2.z * inv2);
    float invd = 1.0f / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z + g_13ec4b8);
    Vec3_s00c7_d120 nd(d.x * invd, d.y * invd, d.z * invd);
    Vec3_s00c7_d120 cr(n2.y * nd.z - n2.z * nd.y,
            n2.z * nd.x - n2.x * nd.z,
            n2.x * nd.y - n2.y * nd.x);
    float invc = 1.0f / sqrtf(cr.x * cr.x + cr.y * cr.y + cr.z * cr.z + g_13ec4b8);
    cr.x *= invc; cr.y *= invc; cr.z *= invc;

    p2.x += n2.x * r; p2.y += n2.y * r; p2.z += n2.z * r;

    void* spatial = RefCast(target, (void*)0x17f243b);
    if (!spatial)
        return true;

    g_1694b70 = ((void* (__thiscall*)(void*))((*(void***)this)[0x10 / 4]))(this);
    p2.x += cr.x * travel; p2.y += cr.y * travel; p2.z += cr.z * travel;

    void* hit = 0;
    void* mgr = ((void* (__cdecl*)(void))0x00b3d240)();
    ((void (__thiscall*)(void*, void*, void*, void*, void*, void*, int))
     ((*(void***)mgr)[0x50 / 4]))(mgr, &p2, &p1m, (void*)IsTargetable, &hit, &hit, 1);

    if (hit != spatial && hit != 0) {
        p2.x += cr.x * (travel * g_13ef61c);
        p2.y += cr.y * (travel * g_13ef61c);
        p2.z += cr.z * (travel * g_13ef61c);
        ((void (__thiscall*)(void*))((*(void***)hit)[0x04 / 4]))(hit);
        mgr = ((void* (__cdecl*)(void))0x00b3d240)();
        ((void (__thiscall*)(void*, void*, void*, void*, void*, void*, int))
         ((*(void***)mgr)[0x50 / 4]))(mgr, &p2, &p1m, (void*)IsTargetable, &hit, &hit, 1);
        g_1694b70 = 0;
        if (hit)
            ((void (__thiscall*)(void*))((*(void***)hit)[0x04 / 4]))(hit);
        return false;
    }
    g_1694b70 = 0;
    if (hit)
        ((void (__thiscall*)(void*))((*(void***)hit)[0x04 / 4]))(hit);
    return true;
}

// @ 0x00c7d650
cTargetList::~cTargetList()
{
    void* old = m49c;
    *(void**)this = (void*)g_1473324;
    if (old)
        operator delete[](old);
    m49c = 0;
    ((ObjVec_s00ad_92d0*)((char*)this + 0x280))->Destroy();
    ((ObjVec_s00ad_92d0*)((char*)this + 0x68))->Destroy();
    if (mOtherKeys.mpBegin) operator delete[](mOtherKeys.mpBegin);
    if (mTargetKeys.mpBegin) operator delete[](mTargetKeys.mpBegin);
    char* p = (char*)mBlocks.mpBegin;
    if (p && *(int*)(p - 4)) operator delete[](p);
}

// @ 0x00c7d6d0
int cTargetList::Has(const u32& key)
{    struct Cmp {
        static bool Neq(cTargetListIter a, void* b) { return a.node != b; }
    };
    return Cmp::Neq(FindKey(key), (char*)this + 4);
}

// @ 0x00c7d700
cTargetList::cTargetList() : vptr((void**)g_1473324), m498(0.0f), m49c(0)
{
    m18 = 0;
}

struct TargetStateView {
};

// @ 0x00c7d7a0
void* cTargetList::FindTarget(void* ctx)
{
    void* sel = this ? ((void* (__thiscall*)(void*, void*))
                        (*(void***)this)[0x04 / 4])(this, &g_13f94d4) : 0;

    void** it  = mTargets.mpBegin;
    void** end = mTargets.mpEnd;
    void* result = 0;
    for (; it != end; ++it) {
        void* o = *it;
        if (!o)
            continue;
        void* c = RefCast(o, (void*)0x17f243b);
        if (!c)
            continue;
        if (((bool (__thiscall*)(void*))(*(void***)c)[0x2c / 4])(c))
            continue;
        if (!FUN_00c7d090(c, (int*)ctx))
            continue;
        void* cb = RefCast2(c, &g_13f94d4);
        if (cb && ((SP::cCombatant*)cb)->GetDamageState() == 2)
            continue;
        if (!sel || result)
            return c;
        *(u32*)&result = *(u32*)((char*)c + 0x24);
        char* tree = (char*)sel + 0x0c;
        struct Cmp {
            static bool Equal(cTargetListIter it, void* end) { return it.node == end; }
        };
        if (Cmp::Equal(((cTargetList*)tree)->FindKey(*(u32*)&result), tree + 4))
            return c;
        result = c;
    }
    return result;
}

// @ 0x00c7d930
void* cTargetList::FindTargetThunk()
{
    return FindTarget((char*)this + 0x28);
}

void __cdecl SortRec(void** a, void** b, int depth, Vec3_s00c7_d120 v); // 0x00c7d940, the old view for the callers
// the object's reference counting lives in vtable slots 0xbc/0xc0
struct Obj_c7d940 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct HeapRef {
    Obj_c7d940* mpObject;
    HeapRef(const HeapRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef() { if (mpObject) mpObject->Release(); }
    HeapRef& operator=(const HeapRef& x) { return operator=(x.mpObject); }
    HeapRef& operator=(Obj_c7d940* pObject) {
        if (pObject != mpObject) {
            Obj_c7d940* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_c7d940*() const { return mpObject; }
};
struct Cmp_b95fe0 { float x, y, z; Cmp_b95fe0(const Cmp_b95fe0& v) : x(v.x), y(v.y), z(v.z) {} };  // holds a Vector3 (memberwise copy)
extern "C" const HeapRef& __cdecl FUN_00af9e60(const HeapRef& a, const HeapRef& b, const HeapRef& c, Cmp_b95fe0 compare) throw(...);     // 0x00af9e60 eastl::median
HeapRef* GetPartition_c7d940(HeapRef* first, HeapRef* last, HeapRef pivotValue, Cmp_b95fe0 compare);       // 0x00c7d8a0 eastl::get_partition
void PartialSort_b95fe0(HeapRef* first, HeapRef* middle, HeapRef* last, Cmp_b95fe0 compare);              // 0x00b95fe0 eastl::partial_sort
// @ 0x00c7d940
void QuickSortImpl_c7d940(HeapRef* first, HeapRef* last, int kRecursionCount, Cmp_b95fe0 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        HeapRef* const position(GetPartition_c7d940(first, last,
            FUN_00af9e60(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_c7d940(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_b95fe0(first, last, last, compare);
}

// @ 0x00c7da70
bool cTargetList::HasKey(void* obj)
{
    const u32 key = *(u32*)((char*)obj + 0x24);
    return eastl::find_sorted(mTargetKeys.mpBegin, mTargetKeys.mpEnd, key, (const eastl::less<u32>&)m4c) != mTargetKeys.mpEnd;
}

struct il2c_m1_00c7dba0 {
    __forceinline void f_s00c7dba0() {
        int t1004;
        int t1005;
        t1004 = (int)(*(int*)((char*)this + 4));
        t1005 = (int)(*(int*)((char*)this));
        ((cSpatialVec*)((int)this))->erase((cGameObject **)t1005, (cGameObject **)t1004);
    }
};
struct il2c_m2_00c7dba0 {
    __forceinline void f_s00c7dba0(int t1003, int t1011, int t1012) {
        int t1018;
        int t1019;
        int t1020;
        int t1021;
        int t1023;
        int t1024;
        int t1025;
        t1018 = (int)(t1011 - t1012);
        t1019 = (int)(t1018 >> (int)2);
        t1020 = (int)(-t1019);
        t1021 = (int)(t1020 + t1020);
        t1023 = (int)(t1021 + t1021);
        *(int*)((char*)(t1003) + 60) += t1023;
        t1024 = (int)(*(int*)((char*)((int)this) + 4));
        t1025 = (int)(*(int*)((char*)((int)this)));
        ((cSpatialVec*)((int)this))->erase((cGameObject **)t1025, (cGameObject **)t1024);
    }
};
// @ 0x00c7dba0
void cTargetList::ClearAll()
{
    char* il2c_e1;
    char* il2c_e0;
    ((il2c_m1_00c7dba0*)((int)((int)this + 104)))->f_s00c7dba0();
    il2c_e0 = (char*)this + 56;
    int t1011 = *(int*)(il2c_e0 + 4);
    int t1012 = *(int*)il2c_e0;
    memcpy((void*)t1012, (const void*)t1011, (unsigned int)(*(int*)((char*)this + 60) - t1011));
    ((il2c_m2_00c7dba0*)((int)((int)this + 640)))->f_s00c7dba0((int)this, t1011, t1012);
    il2c_e1 = (char*)this + 80;
    int t1029 = *(int*)(il2c_e1 + 4);
    int t1030 = *(int*)il2c_e1;
    memcpy((void*)t1030, (const void*)t1029, (unsigned int)(*(int*)((char*)this + 84) - t1029));
    int t1038 = -((t1029 - t1030) >> 2);
    int t1039 = t1038 + t1038;
    *(int*)((char*)this + 84) += (t1039 + t1039);
}

// @ 0x00c7dc20
void cTargetList::ClearOne()
{
    char* il2c_e0;
    ((cSpatialVec*)((int)this + 640))->erase((cGameObject **)((unsigned int)*(int*)((char*)this + 640)), (cGameObject **)((unsigned int)*(int*)((char*)this + 644)));
    il2c_e0 = (char*)this + 80;
    int t1011 = *(int*)(il2c_e0 + 4);
    int t1012 = *(int*)il2c_e0;
    memcpy((void*)t1012, (const void*)t1011, (unsigned int)(*(int*)((char*)this + 84) - t1011));
    int t1020 = -((t1011 - t1012) >> 2);
    int t1021 = t1020 + t1020;
    *(int*)((char*)this + 84) += (t1021 + t1021);
}

// @ 0x00c7dc70
extern "C" void __cdecl SortVec(void** a, void** b, Vec3_s00c7_d120 v) throw(...)
{
    SortVecImpl(a, b, v);
}

// The functions 0x00c7dcb0 calls that keep its locals in registers across the call (noalias) are eastl's.
struct ITarget_00c7dcb0;
struct Combatant_00c7dcb0 { bool FUN_00bfc480(); };                                      // 0x00bfc480
struct PtrList; struct GObj { PtrList* FUN_00c420d0(); };                                // 0x00c420d0
struct IP_00bab900; struct V_00bab900 { __declspec(noalias) void f(IP_00bab900* position, const IP_00bab900& value); };   // 0x00bab900
namespace s00547e90 { struct IntVec_5481d0 { __declspec(noalias) void DoInsertValue(int* position, const int& value); }; }   // 0x005481d0
namespace eastl { template <class T> struct less_s554f20 { bool operator()(const T& a, const T& b) const { return a < b; } }; }
namespace eastl_s00553_cc0 {
template <class T1, class T2> struct pair { T1 first; T2 second; };
template <class T> struct less;
template <class Key, class Compare> class vector_set { public: __declspec(noalias) pair<Key*, bool> insert(const Key& key); };   // 0x00554020
}
struct TargetOwner_00c7dcb0 {
    virtual void v00();
    virtual ITarget_00c7dcb0* Cast(u32 id);          // +0x04
};
struct cCreature_00c7dcb0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual Combatant_00c7dcb0* Cast(u32 id);        // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int GetNounID();                         // +0x20
    char mPad04[0x20];
    u32  mID;                                        // +0x24
};
struct ITarget_00c7dcb0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3_s00c7_d120& GetPosition();    // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4();
    virtual cCreature_00c7dcb0* Cast(u32 id);        // +0xb8
    virtual void AddRef();                           // +0xbc
    virtual void Release();                          // +0xc0
};
struct TargetRef_00c7dcb0 {
    ITarget_00c7dcb0* mpObject;
    __forceinline TargetRef_00c7dcb0(ITarget_00c7dcb0* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline TargetRef_00c7dcb0(const TargetRef_00c7dcb0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~TargetRef_00c7dcb0() { if (mpObject) mpObject->Release(); }
};
struct TargetRefVector_00c7dcb0 {                    // eastl::vector of references
    TargetRef_00c7dcb0* mpBegin;
    TargetRef_00c7dcb0* mpEnd;
    TargetRef_00c7dcb0* mpCapacity;
    __forceinline void clear() { ((cSpatialVec*)this)->erase((cGameObject**)mpBegin, (cGameObject**)mpEnd); }
    __forceinline void push_back(const TargetRef_00c7dcb0& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) TargetRef_00c7dcb0(value);
        else
            ((V_00bab900*)this)->f((IP_00bab900*)mpEnd, (const IP_00bab900&)value);
    }
};
struct KeySet_00c7dcb0 {                             // eastl::vector_set<uint32_t>
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32  mAllocator[2];
    eastl::less_s554f20<u32> mCompare;
    struct Range { u32* first; u32* second; Range(u32* a, u32* b) : first(a), second(b) {} };
    __forceinline u32* end() { return mpEnd; }
    __forceinline u32* lower_bound(const u32& key) { return eastl::lower_bound(mpBegin, mpEnd, key, mCompare); }
    __forceinline u32* erase(u32* first, u32* last)
    {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void insert(u32* position, const u32& value)
    {
        if (position != mpEnd || mpEnd == mpCapacity)
            ((s00547e90::IntVec_5481d0*)this)->DoInsertValue((int*)position, (int&)value);
        else
            ::new (mpEnd++) u32(value);
    }
    __forceinline void insert(const u32& key)
    {
        u32* const position = lower_bound(key);
        if (position == mpEnd || key < *position)
            insert(position, key);
    }
    __forceinline Range equal_range(const u32& key)
    {
        u32* const position = lower_bound(key);
        if (position == mpEnd || key < *position)
            return Range(position, position);
        return Range(position, position + 1);
    }
    __forceinline u32* find(const u32& key)
    {
        const Range range(equal_range(key));
        return range.first != range.second ? range.first : mpEnd;
    }
};

#define targetKeys ((KeySet_00c7dcb0&)mTargetKeys)
#define otherKeys ((KeySet_00c7dcb0&)mOtherKeys)
#define targets ((TargetRefVector_00c7dcb0&)mTargets)
#define otherTargets ((TargetRefVector_00c7dcb0&)mOtherTargets)
static __forceinline void SortTargets_00c7dcb0(void** first, void** last, const Vec3_s00c7_d120& position) { SortVecImpl(first, last, position); }
// @ 0x00c7dcb0
void cTargetList::Update()
{
    targetKeys.clear();
    targets.clear();
    otherTargets.clear();

    ITarget_00c7dcb0* const owner = this ? ((TargetOwner_00c7dcb0*)this)->Cast(0x116dd1b) : 0;
    const TargetVector* const nearby = (const TargetVector*)((GObj*)owner)->FUN_00c420d0();
    const int count = (int)(nearby->mpEnd - nearby->mpBegin);
    for (int i = 0; i < count; ++i) {
        ITarget_00c7dcb0* const object = (ITarget_00c7dcb0*)nearby->mpBegin[i];
        if (!object)
            continue;
        cCreature_00c7dcb0* const creature = object->Cast(0x17f243b);
        if (!creature)
            continue;
        bool check = false;
        switch (creature->GetNounID()) {
        case 0x18eb45e:
            if (((const SP::cSPCreatureBase*)creature)->IsStealthed())
                continue;
            check = true;
            break;
        case 0x70703b3:
            if (!creature->Cast(0x13f94d4)->FUN_00bfc480())
                check = true;
            break;
        case 0xf2897537:
        case 0x18c6de8:
            check = true;
            break;
        }
        if (check && !UpdateTarget(object))
            continue;

        u32 key = creature->mID;
        targetKeys.insert(key);
        targets.push_back(TargetRef_00c7dcb0(object));
        KeySet_00c7dcb0& others = otherKeys;
        if (others.find(key) == others.end()) {
            ((eastl_s00553_cc0::vector_set<u32, eastl_s00553_cc0::less<u32> >&)others).insert(key);
            otherTargets.push_back(TargetRef_00c7dcb0(object));
        }
    }

    const Vec3_s00c7_d120 position = owner->GetPosition();
    SortTargets_00c7dcb0((void**)targets.mpBegin, (void**)targets.mpEnd, position);
    SortTargets_00c7dcb0((void**)otherTargets.mpBegin, (void**)otherTargets.mpEnd, position);
}
#undef targetKeys
#undef otherKeys
#undef targets
#undef otherTargets

typedef EA::AutoRefCount<SP::cSpatialObject> ObjectRef_s00c7_b670;
struct tAutoRef;
class tRefVec {  // defined in SPGonzago/SPPlayer.cpp
public:
    void insert(tAutoRef* pPos, uint32_t n, tAutoRef* pValue);           // 0x00c795f0
};
struct ObjectRefVector_s00c7_b670 {
    ObjectRef_s00c7_b670* mpBegin;                                       // +0x00
    ObjectRef_s00c7_b670* mpEnd;                                         // +0x04
    ObjectRef_s00c7_b670* mpCapacity;                                    // +0x08

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void erase(ObjectRef_s00c7_b670* pFirst, ObjectRef_s00c7_b670* pLast)
    {
        ((cSpatialVec*)this)->erase((cGameObject**)pFirst, (cGameObject**)pLast);
    }
    __forceinline void resize(uint32_t n)
    {
        if (n > size()) {
            void* pNone = 0;                                             // the new elements are null references
            ((tRefVec*)this)->insert((tAutoRef*)mpEnd, n - size(), (tAutoRef*)&pNone);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream* pStream, int32_t* pValues, size_t nCount, int nEndian); } }  // 0x0093a780

// Reads a counted list of object references from a stream; returns the stream.
// @ 0x00c7b670
void* __cdecl FUN_00c7b670(void* stream, void* out)
{
    SP::cIObjectDatabaseIStream& input = *(SP::cIObjectDatabaseIStream*)stream;
    ObjectRefVector_s00c7_b670& objects = *(ObjectRefVector_s00c7_b670*)out;
    uint32_t count;
    EA::IO::IStream* reader = input.GetRecord()->GetStream();
    EA::IO::ReadInt32(reader, (int32_t*)&count, 1, 0);
    objects.resize(count);
    ObjectRef_s00c7_b670 object;
    for (uint32_t i = 0; i < count; ++i) {
        input.ReadSerializableObject((EA::COM::InterfaceId)0x1186577, (void**)object.AsPPTypeParam(), false);
        objects.mpBegin[i] = object;
    }
    return stream;
}
