// src/game/SPGonzago/SPCellData.cpp -- migrated from slice(s) s0137a490, s00e4c9e0, s0137b550, s013792c0, s013774e0, s01376850, s01374720, s01373120 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCellData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1482b60[];
extern "C" char g_15a5dd4[];
extern "C" char g_15a5dd8[];
extern "C" char g_15a5dfc[];
extern "C" char DT_LOOK_TABLE[];  // 0x016ad3a4
extern "C" char DT_CELL[];  // 0x016ad4b0
extern "C" char DT_LOOK_TABLE_ENTRY_FOOD[];  // 0x016ad560
extern "C" char DT_LOOK_TABLE_ENTRY_RIGHT[];  // 0x016ad58c
extern "C" char DT_LOOK_TABLE_ENTRY_FORWARD[];  // 0x016ad5b8
extern "C" char DT_BACKGROUNDMAP_ENTRY[];  // 0x016ad66c
extern "C" char DT_LOOT_TABLE_ENTRY_CELL[];  // 0x016b0a54
extern "C" char DT_LOOK_TABLE_ENTRY_FLEE_TARGET[];  // 0x016b0b04
extern "C" char DT_LOOK_TABLE_ENTRY_OBJECT[];  // 0x016b0b30
extern "C" char DT_LOOK_TABLE_ENTRY_DESTINATION[];  // 0x016b0c10
extern "C" char DT_RANDOM_CREATURE_ENTRY_LOCAL[];  // 0x016b0c4c
extern "C" char DT_LOOK_TABLE_ENTRY_PREDATOR[];  // 0x016b0c78
extern "C" char g_16b0cfc[];
extern "C" char DT_LOOK_TABLE_ENTRY_UP[];  // 0x016b0dac
extern "C" char g_16b0e18[];
extern "C" char DT_LOOK_TABLE_ENTRY_LEFT[];  // 0x016b0e44
extern "C" char g_16b0e7c[];
extern "C" char DT_LOOT_TABLE_ENTRY_NOTHING[];  // 0x016b0ea8
extern "C" char DT_LOOK_TABLE_ENTRY_PURSUE_TARGET[];  // 0x016b0f10
extern "C" char DT_LOOT_TABLE_ENTRY_TABLE[];  // 0x016b0f8c
extern "C" char DT_RANDOM_CREATURE_ENTRY_POLLINATED[];  // 0x016b0fb8
extern "C" char DT_LOOK_ALGORITHM_ENTRY_NPC[];  // 0x016b0fe8
extern "C" char DT_LOOT_TABLE[];  // 0x016b1020
extern "C" char DT_LOOK_ALGORITHM_ENTRY_PLAYER[];  // 0x016b10d0

#include "SP/Accessor.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/cFieldDef.h"
#include "SP/cTypeDef.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/Hash/HashString.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/string.h"
#include <intrin.h>
#include <new>
namespace SP { unsigned int PropValF(int); }  // 0x00e4a9c0

void operator delete[](void*);  // 0x00f47380
void FUN_00e85a60(int, rw::math::fpu::Vector3Template<float, 0> const*, float const*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, float*);  // 0x00e85a60
bool SetCachingType(int, void*);  // 0x006ac040

// ---- items of slice s01373120 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP
{
    int __cdecl sHash(const char* pName);                             // 0x00e4a9d0
    uint32_t __cdecl PropValF(int nValue);                                 // 0x00e4a9c0
    uint32_t __cdecl PropValF(float nValue);                               // 0x00e4a9c0
    __forceinline uint32_t PropValF(const void* pValue) { return PropValF((int)pValue); }
}
using SP::PropValF;
struct cPropRecord
{
    uint32_t     mPad00;                  // +0x00
    uint32_t     mDefault;                // +0x04  (PropValF result)
    int32_t      mType;                   // +0x08
    uint32_t     mPad0c;                  // +0x0c
    const char*  mpName;                  // +0x10
    uint32_t     mHash;                   // +0x14
    int32_t      mOffset;                 // +0x18
    uint32_t     mPad1c;                  // +0x1c
    uint32_t     mValue1;                 // +0x20
    uint32_t     mValue2;                 // +0x24
};
extern "C" cPropRecord gPropTable_16b2c40[];  // 0x016b2c40
extern "C" cPropRecord gPropTable_16b1430[];  // 0x016b1430
extern "C" cPropRecord gPropTable_16b2f10[];  // 0x016b2f10
extern "C" cPropRecord gPropTable_15a7948[];  // 0x015a7948
// ---- items of slice s01373120 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s01374720 begin (TODO(rewrite): local stubs, replace by canonical classes)
using SP::sHash;                    // SP::sHash
extern int  G[0x200];                 // the table at 0x016b312c
extern char UNK_014829f0, UNK_01482928;
extern int g_enumCellType;  // 0x014828a8
extern "C" char DT_CELL[], DT_LOOT_TABLE[];
// ---- items of slice s01374720 end

// ---- items of slice s01376850 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern "C" int g_dtPopulation;  // 0x016b0a80
extern int  g_type1;         // 0x01482b28  PTR_s_type1_01482b28
char g_strSize[] = "size";     // 0x013f293c  "size"
typedef unsigned int u32;
using SP::cFieldDef;
extern cFieldDef gPlantMarkerFields[11];  // 0x016b1580
cFieldDef gEncounterMarkerFields[9];   // 0x016b2778
extern cFieldDef gDistributeMarkerFields[11];  // 0x016b1198
// ---- items of slice s01376850 end

// ---- items of slice s013774e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int g_dtPopulation;  // 0x016b0a80  _DT_CELL_POPULATION...
extern "C" int g_dtDistribute;  // 0x016ad3fc  DT_CELL_DISTRIBUTE
extern "C" int g_dtCluster;     // 0x016b0d28  DT_CELL_CLUSTER
extern "C" int g_dtPlant;       // 0x016b0bb8  DT_CELL_PLANT
extern "C" int g_dtEncounter;   // 0x016b0ca4  DT_CELL_ENCOUNTER
extern "C" int g_dtLevelEntry;  // 0x016b10a4  DT_LEVEL_ENTRY
extern "C" int g_dtAdvectEntry; // 0x016b0f3c  DT_ADVECT_ENTRY
extern int g_kTilings;      // 0x01482a78  _kTilings_SP__3QBUcEnumParseInfo_ArgScript_EA__B
cFieldDef gClusterMarkerFields[13];  // 0x016b2228
cFieldDef gPopulateFields[7] = { { "scale" } };   // 0x015a77c8
cFieldDef gWorldLevelEntryFields[4];   // 0x016b2e08
cFieldDef gWorldAdvectEntryFields[7];   // 0x016b2098
cFieldDef gWorldFields[3] = { { "populate" } };   // 0x015a7750
extern cFieldDef g_16b1bc0[3];   // 0x016b1bc0
// ---- items of slice s013774e0 end

// ---- items of slice s013792c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropDesc
{
    u32 hash;   // +0x00  sHash of the row's name
    u32 f04;    // +0x04
    u32 f08;    // +0x08
    u32 f0c;    // +0x0c  value 0
    u32 f10;    // +0x10  value 1
    u32 f14;    // +0x14
    u32 f18;    // +0x18  default value
    u32 f1c;    // +0x1c
    u32 f20;    // +0x20
    u32 f24;    // +0x24  name pointer (untouched on the terminator)
};
PropDesc gLookTableProps[13];  // 0x015a68b4  12 rows + terminator
PropDesc gWeightProps[4];   // 0x016b2434   3 rows + terminator
PropDesc gWeightSpeedDangerProps[7];   // 0x016b1a0c   6 rows + terminator
PropDesc gCreaturePollinatedProps[3];   // 0x015a78e4   2 rows + terminator
extern "C" { PropDesc g_16b25ec[4]; }   // 0x016b25ec   3 rows + terminator
extern "C" { PropDesc g_16b1e1c[4]; }   // 0x016b1e1c   3 rows + terminator
extern "C" { PropDesc g_16b2d6c[4]; }   // 0x016b2d6c   3 rows + terminator
PropDesc gLookAlgorithmProps[4];   // 0x015a63dc   3 rows + terminator
// ---- items of slice s013792c0 end

// ---- items of slice s0137b550 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef int           i32;
typedef float         f32;
extern const float kMinusOne;                    // 0x013eb1bc  -1.0f
extern "C" const u8 DT_EFFECTMAP_ENTRY_BACKGROUND;        // 0x016b0ad8
extern "C" const u8 DT_EFFECTMAP_ENTRY_FOREGROUND;        // 0x016ad5e4
extern "C" const u8 DT_EFFECTMAP_ENTRY_TRACER;            // 0x016b0b8c
extern "C" const u8 DT_EFFECTMAP_ENTRY_TRACER_BACKGROUND; // 0x016ad614
extern "C" const u8 DT_EFFECTMAP_ENTRY_SKYBOX;            // 0x016ad484
extern "C" const u8 DT_EFFECTMAP_ENTRY_TILE_BACKGROUND;   // 0x016b0cd0
u32 g_e311Table[79];    // 0x016b28e4 .. 0x016b2a1c  ($E311, tiling tool)
u32 g_e315Table[69];    // 0x015a679c .. 0x015a68ac  ($E315, effect map)
// ---- items of slice s0137b550 end

// ---- items of slice s00e4c9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char  g_layerCatalog[];      // 0x015a7584
extern "C" char  g_15a758c[];           // 0x015a758c
extern char  g_15a774c[];           // 0x015a774c
extern void* g_lightCtx;            // 0x016c8b44 (cLocalLightInfo allocator/context pointer)
extern char vtbl_1482de8[], vtbl_13ebcdc[], vtbl_1482d38[], vtbl_1482d24[];
extern "C" char vtbl_cEditorResource[];  // 0x013eb938
static inline void** Vt(void* p) { return *(void***)p; }
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
void  FUN_00e4b910(const wchar_t* s);                   // 0x00e4b910
void  FUN_00e82280();                                   // 0x00e82280
namespace SP { extern "C" void* FUN_00e823a0_00e823a0(void* handle, void* retainedHandle) throw(...); } // 0x00e823a0
extern "C" void* FUN_00e82420(void* a, void* b) throw(...);                   // 0x00e82420
void* FUN_00e4cad0(const wchar_t* s, int n);            // 0x00e4cad0
namespace SP { extern "C" void FUN_00e84e40(const char* fmt, ...) throw(...); }     // 0x00e84e40
void  FUN_00e4d1d0(float* in, float* out);              // 0x00e4d1d0 (defined later in this file)
#define NOINLINE __declspec(noinline)
struct LightMemPool {                                    // at g_lightCtx (0x016c8b44)
    void Release(int p);                                 // 0x009276c0
    __forceinline void Free(void* p) { Release((int)p); }
};
struct cSPMemPool {
    void* LockedAlloc(unsigned n, int a, int b, int c, int d, int e); // 0x009289f0
};
extern "C" void* GetDataDir(const wchar_t* s) throw(...);                  // 0x00688cb0
struct cCellDataObj {                // object at *g_pCellCellData
    char pad00[8];
    int  mKeyType[3];                // +0x08 key type ids copied from the caller
    char pad14[4];
    void* mp18;                     // +0x18 payload buffer
    void* mp1c;                     // +0x1c payload size
};
struct cLayerRes {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int GetLayerType();                                       // +0xc
};
struct cLightObj { void* pad00[6]; void* mp18; void* FUN_00e4ce80(unsigned flags); };
static void ReleaseObject(void* p)
{
    (*(void(__thiscall**)(void*))((char*)Vt(p) + 4))(p);
}
struct ResStream_s00e4_d0d0 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void* GetResource();                                         // +0x18
};
struct ResObject_s00e4_d0d0 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* Cast(int type);                                        // +0x0c
};
struct cCellFactoryBinary {
    bool ReadResource(void* stream, void* p3, void* p4, void* p5);      // 0x00e4cf80
    unsigned char ReadResourceFromStream(void* s, void* a, void* b, void* unused); // 0x00e4d000
    bool WriteResource(void* a, void* s, void* unused3, void* unused4);   // 0x00e4d0d0 (FactoryBinary::WriteResource)
};
struct cProcObj { bool FUN_00e4d120(void* p2, void** out, int p4, int p5); };
void* g_pCellCellData = 0;       // 0x016ad1f0  (cell-data globals block)
// ---- items of slice s00e4c9e0 end

// ---- items of slice s0137a490 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropDesc_s0137_a490
{
    u32 name;    // +0x00  sHash of the property name
    u32 type;    // +0x04
    u32 unk08;   // +0x08
    u32 val0;    // +0x0c
    u32 val1;    // +0x10
    u32 index;   // +0x14
    u32 defVal;  // +0x18
    u32 unk1C;   // +0x1c
    u32 unk20;   // +0x20
    u32 unk24;   // +0x24
};
PropDesc_s0137_a490 gColorProps[2];   // 0x015a674c  "color" style descriptor
extern "C" { PropDesc_s0137_a490 g_16b17b4[3]; }   // 0x016b17b4
extern "C" { PropDesc_s0137_a490 g_16b1d04[7]; }   // 0x016b1d04
extern "C" { PropDesc_s0137_a490 g_16b3014[7]; }   // 0x016b3014
extern "C" { PropDesc_s0137_a490 g_16b2b3c[7]; }   // 0x016b2b3c
extern "C" { PropDesc_s0137_a490 g_16b2a24[7]; }   // 0x016b2a24
extern "C" { PropDesc_s0137_a490 g_16b24d4[7]; }   // 0x016b24d4
// ---- items of slice s0137a490 end

// @ 0x00e4cc50
struct ResKey_e4cc50 { unsigned mInstance; unsigned mType; unsigned mGroup; };
struct ResMgr_e4cc50 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const ResKey_e4cc50* key, void* out, int a, int b, int c, int d);   // +0x0c
};
void SP_LoadAdvectMap(void* key, void* p2)
{
    ResKey_e4cc50 k;
    k.mGroup = 0;
    k.mType = 0x4805684;
    k.mInstance = (unsigned)key;
    if (!((ResMgr_e4cc50*)SP::ResourceManager())->GetResource(&k, p2, 0, 0, 0, 0)) {
        SP::FUN_00e84e40("invalid advection map (key:%X) using empty.advect instead", key);
        ResKey_e4cc50 empty;
        empty.mInstance = 0xc7ee8594;
        empty.mType = 0x4805684;
        empty.mGroup = 0;
        ((ResMgr_e4cc50*)SP::ResourceManager())->GetResource(&empty, p2, 0, 0, 0, 0);
    }
}

// @ 0x00e4cce0
extern "C" void* FUN_00e4cce0(int idx) throw(...)
{
    return *(void**)(g_15a758c + (idx << 4));
}

struct LayerResourceKey {
    unsigned mInstance, mType, mGroup;
    LayerResourceKey(unsigned i, unsigned t, unsigned g) : mInstance(i), mType(t), mGroup(g) {}
};

// @ 0x00e4ccf0
bool SP_sIsLayerDataPacked()
{
    void* rm = SP::ResourceManager();
    static LayerResourceKey sLayerDataKey(0xc7ee8594, 0x4805684, 0);
    void* o = (*(void*(__thiscall**)(void*, void*))((char*)Vt(rm) + 0x58))(rm, &sLayerDataKey);
    int r = ((cLayerRes*)o)->GetLayerType();
    bool b = (r != 0x34728492);
    return b;
}

// @ 0x00e4cd50
namespace SP {
void CellDataShutdownForApp()
{
    void* rm = SP::ResourceManager();
    void* g = g_pCellCellData;
    (*(void(__thiscall**)(void*, int, void*, int))((char*)Vt(rm) + 0x44))(rm, 0, *(void**)((char*)g + 4), 0);
    if (*(void**)g_pCellCellData != 0) {
        void* cd = *(void**)g_pCellCellData;
        (*(void(__thiscall**)(void*))((char*)Vt(cd) + 0x1c))(cd);
        void* rm2 = SP::ResourceManager();
        void* cd2 = *(void**)g_pCellCellData;
        (*(void(__thiscall**)(void*, int, void*, int))((char*)Vt(rm2) + 0x50))(rm2, 0, cd2, 100);
    }
    if (!SP_sIsLayerDataPacked()) {
        void* cm = SP::CheatManager();
        (*(void(__thiscall**)(void*, void*))((char*)Vt(cm) + 0x1c))(cm, *(void**)g_15a5dd4);
        void* cm2 = SP::CheatManager();
        (*(void(__thiscall**)(void*, void*))((char*)Vt(cm2) + 0x1c))(cm2, *(void**)g_15a5dd8);
    }
    operator delete[](g_pCellCellData);
}
}  // namespace SP

// @ 0x00e4cde0
void FUN_00e4cde0()
{
    FUN_00e4cad0(L"CellGame/", 0x96c);
    char* p = g_layerCatalog;
    do {
        *(void**)(p + 8) = FUN_00e82420(*(void**)p, *(void**)(p + 4));
        p += 0x10;
    } while ((int)p < (int)&gWorldFields[0].name_hash);
}

// @ 0x00e4ce20
void FUN_00e4ce20()
{
    FUN_00e4b910(L"CellGame/");
    FUN_00e82280();
}

// @ 0x00e4ce40
namespace SP {
void* GlobalsGet(void* retainedHandle)
{
    return FUN_00e823a0_00e823a0(
        *reinterpret_cast<void**>(g_15a758c), retainedHandle);
}
} // namespace SP

// @ 0x00e4ce60
void* FUN_00e4ce60(void* retainedHandle)
{
    return SP::FUN_00e823a0_00e823a0(
        *reinterpret_cast<void**>(g_15a774c), retainedHandle);
}

// @ 0x00e4ce80
void* cLightObj::FUN_00e4ce80(unsigned flags)
{
    *(void**)this = vtbl_1482de8;
    if (mp18) ((LightMemPool*)g_lightCtx)->Free(mp18);
    *(void**)this = vtbl_cEditorResource;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x00e4cec0
const char* __stdcall FUN_00e4cec0(int)
{
    return "cell_import_advect <filename> (no extension, needs to be in data\\textures)";
}

// @ 0x00e4ced0
namespace SP {
void PreloadAdvectMap(int key)
{
    int key3[3];
    key3[2] = 0;
    key3[1] = 0x4805684;
    key3[0] = (int)key;
    void* local10 = 0;
    void* local1c = 0;
    void* rm = SP::ResourceManager();
    if (local1c) { void* p = local1c; local1c = 0; ReleaseObject(p); }
    if (local10) { void* p = local10; local10 = 0; ReleaseObject(p); }
    (*(void(__thiscall**)(void*, int*, void**, void**, int, int, int, int, int))((char*)Vt(rm) + 0x10))
        (rm, key3, &local10, &local1c, 0, 0, 0, 0, 0);
    if (local1c) ReleaseObject(local1c);
    if (local10) ReleaseObject(local10);
}
}  // namespace SP

// @ 0x00e4cf80
struct Stream_00e4cf80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void* v10(void* p);                                      // +0x10
    virtual void v14();
    virtual void* v18(void* a, void* b);                             // +0x18
};
bool cCellFactoryBinary::ReadResource(void* stream, void* p3, void* volatile p4, void* volatile p5)
{
    void* last = p5;
    (void)p3;
    void* vt = *(void**)this;
    Stream_00e4cf80* s = (Stream_00e4cf80*)stream;
    void* a = s->v10(last);
    void* fourth = p4;
    void* b = s->v18(fourth, a);
    return (*(unsigned char(__thiscall**)(void*, void*))((char*)vt + 0x34))(this, b);
}

// @ 0x00e4cfc0
int __stdcall CellFactory_GetSupportedTypes(unsigned* out, unsigned n)
{
    if (out) {
        if (n <= 0)     // not n == 0: that returns n itself (eax) instead of xor eax, eax
            return 0;
        out[0] = 0x5c74d18b;
        if (n <= 1)
            return 1;
        out[1] = 0x4805684;
    }
    return 2;
}

// @ 0x00e4d000
struct CellStream_e4d000 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual unsigned GetSize();                                      // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual unsigned Read(void* dst, unsigned n);                    // +0x30
};
struct CellRes_e4d000 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cCellDataObj* Cast(unsigned id);                         // +0x0c
    int  pad04;
    int  mKey[3];                                                    // +0x08
};
struct CellKey_e4d000 { int v[3]; };
unsigned char cCellFactoryBinary::ReadResourceFromStream(void* self, void* s, void* k, void* unused)
{
    unsigned char ok = 0;
    CellRes_e4d000* res = (CellRes_e4d000*)s;
    cCellDataObj* c = res ? res->Cast(0x355d6f5) : 0;
    CellStream_e4d000* stream = (CellStream_e4d000*)self;
    unsigned n = stream->GetSize();
    *(CellKey_e4d000*)res->mKey = *(CellKey_e4d000*)k;
    if (c->mp18) ((LightMemPool*)g_lightCtx)->Free(c->mp18);
    c->mp18 = ((cSPMemPool*)g_lightCtx)->LockedAlloc(n, 0, 0, 0, 0, 0);
    if (c->mp18) {
        unsigned got = stream->Read(c->mp18, n);
        if (got == n) {
            c->mp1c = (void*)got;
            ok = 1;
        } else {
            ((LightMemPool*)g_lightCtx)->Free(c->mp18);
            c->mp18 = 0;
        }
    }
    c->mp1c = (void*)(c->mp18 ? n : 0);
    SetCachingType(7, c);
    return ok;
}

// @ 0x00e4d0d0
bool cCellFactoryBinary::WriteResource(void* a, void* s, void*, void*)
{
    bool r = false;
    void* obj = ((ResStream_s00e4_d0d0*)s)->GetResource();
    if (obj) {
        void* kv = a ? ((ResObject_s00e4_d0d0*)a)->Cast(0x355d6f5) : 0;
        if (*(int*)((char*)kv + 0x18))
            r = (*(bool(__thiscall**)(void*, void*, void*))((char*)Vt(obj) + 0x38))(obj, *(void**)((char*)kv + 0x18), *(void**)((char*)kv + 0x1c));
    }
    return r;
}

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct cResource_e4d120 {               // ref-counted resource, vtable 0x13ebcdc
    void* mpVtable;                     // +0x00
    long  mnRefCount;                   // +0x04
    int   mKey[3];                      // +0x08
    int   mReserved;                    // +0x14
    cResource_e4d120()
    {
        mpVtable = vtbl_13ebcdc;
        _InterlockedExchange(&mnRefCount, 0);
        mKey[0] = 0; mKey[1] = 0; mKey[2] = 0;
        mReserved = 0;
    }
};
struct cCellResource_e4d120 : cResource_e4d120 {   // vtable 0x1482de8
    void* mpData;                       // +0x18
    int   mnDataSize;                   // +0x1c
    cCellResource_e4d120() { mpVtable = vtbl_1482de8; mpData = 0; mnDataSize = 0; }
};
struct cResourceObject_e4d120 {         // the same object seen through its vtable
    virtual int  AddRef();
    virtual int  Release();
    virtual ~cResourceObject_e4d120();  // +0x08
};
struct cResourceFactory_e4d120 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool ReadResource(void* stream, cResourceObject_e4d120* resource, int p4, int p5);   // +0x24
};
__forceinline bool Read_e4d120(cResourceFactory_e4d120* f, void* stream, cResourceObject_e4d120** r, int p4, int p5)
{
    bool ok = false;
    if (!stream || f->ReadResource(stream, *r, p4, p5))
        ok = true;
    else
        delete *r;
    return ok;
}
// @ 0x00e4d120
bool cProcObj::FUN_00e4d120(void* stream, void** out, int p4, int p5)
{
    bool ok = false;
    cResourceObject_e4d120** resource = (cResourceObject_e4d120**)out;
    if (resource) {
        *resource = (cResourceObject_e4d120*)new ("Simulator", 0, 0, 0, 0) cCellResource_e4d120;
        if (*resource) {
            (*resource)->AddRef();
            ok = Read_e4d120((cResourceFactory_e4d120*)this, stream, resource, p4, p5);
        }
    }
    return ok;
}

// @ 0x00e4d1d0
// Splits a layer box (min, max) into its four XY quadrants, written as four (min, max) pairs.
typedef rw::math::fpu::Vector3Template<float, 0> LayerVec3;
static inline void SetVec3(LayerVec3& v, const float& x, const float& y, const float& z) { v.x = x; v.y = y; v.z = z; }
static inline LayerVec3 MakeVec3(const float& x, const float& y, const float& z) { LayerVec3 v; SetVec3(v, x, y, z); return v; }
NOINLINE void FUN_00e4d1d0(float* in, float* out)
{
    const LayerVec3* src = (const LayerVec3*)in;       // min, max
    LayerVec3* box = (LayerVec3*)out;                  // quadrant boxes, min then max
    float cx = (src[1].x + src[0].x) * 0.5f;
    float cy = (src[1].y + src[0].y) * 0.5f;
    float cz = (src[1].z + src[0].z) * 0.5f;
    box[0] = src[0];
    LayerVec3 c = MakeVec3(cx, cy, cz);
    out[6] = cx;                                       // box[2].x, stored ahead of box[1]
    box[1] = c;
    box[2].y = src[0].y;
    box[2].z = 0.0f;
    SetVec3(box[3], src[1].x, c.y, 0.0f);
    SetVec3(box[4], src[0].x, c.y, 0.0f);
    box[5].x = c.x;
    box[5].y = src[1].y;
    box[6] = c;
    box[5].z = 0.0f;
    box[7] = src[1];
}

// @ 0x00e4d2b0
void FUN_00e4d2b0(int** cursor, int* parent, void* geo, void* factory, float* box, int depth)
{
    float local[24];
    // Four AABBs in (minX,minY,minZ,maxX,maxY,maxZ) order; the first pass starts
    // inverted so FUN_00e4d1d0's transform accumulates the source bounds.
    local[3]  = -3.402823466e38f;
    local[4]  = -3.402823466e38f;
    local[5]  = -3.402823466e38f;
    local[9]  = -3.402823466e38f;
    local[10] = -3.402823466e38f;
    local[11] = -3.402823466e38f;
    local[15] = -3.402823466e38f;
    local[16] = -3.402823466e38f;
    local[17] = -3.402823466e38f;
    local[21] = -3.402823466e38f;
    local[22] = -3.402823466e38f;
    local[23] = -3.402823466e38f;
    local[0]  = 3.402823466e38f;
    local[1]  = 3.402823466e38f;
    local[2]  = 3.402823466e38f;
    local[6]  = 3.402823466e38f;
    local[7]  = 3.402823466e38f;
    local[8]  = 3.402823466e38f;
    local[12] = 3.402823466e38f;
    local[13] = 3.402823466e38f;
    local[14] = 3.402823466e38f;
    local[18] = 3.402823466e38f;
    local[19] = 3.402823466e38f;
    local[20] = 3.402823466e38f;
    FUN_00e4d1d0(box, local);
    float* p = local + 1;      // p[-1] is the first component of each 6-float AABB
    int n = 4;
    int* out = parent;
    do {
        ++out;
        if (geo == 0) {
        emit:
            if (depth == 3) { *out = 0; goto next; }
            {
                int* node = *cursor;
                *cursor = (int*)((char*)node + 0x2c);
                *out = (int)node;
                *(int**)node = parent;
                node[8] = *(int*)(p + 2);
                node[9] = *(int*)(p + 3);
                node[10] = *(int*)(p + 4);
                node[5] = *(int*)(p - 1);
                node[6] = *(int*)p;
                node[7] = *(int*)(p + 1);
                FUN_00e4d2b0(cursor, node, geo, factory, p - 1, depth + 1);
            }
        } else {
            float* b = (float*)(*(void*(__thiscall**)(void*, void*))((char*)Vt(factory) + 0x60))(factory, geo);
            if (b[0] <= p[2] && p[-1] <= b[3] && b[1] <= p[3] &&
                *p <= b[4] && b[2] <= p[4] && p[1] <= b[5])
                goto emit;
            *out = 0;
        }
    next:
        p += 6;
        --n;
    } while (n != 0);
}

// @ 0x00e4d550
unsigned FUN_00e4d550(void* self, void* geo, void* factory)
{
    float box[6];                        // local_18 .. local_4
    box[3] = 1.0f;                       // local_c
    *(float*)((char*)self + 0x20) = 1.0f;      // param_1[8]
    box[0] = -1.0f;                      // local_18
    box[1] = -1.0f;                      // local_14
    box[4] = 1.0f;                       // local_8
    *(float*)((char*)self + 0x24) = 1.0f;      // param_1[9]
    *(float*)((char*)self + 0x14) = -1.0f;     // param_1[5]
    box[5] = 0.0f;                       // local_4
    *(float*)((char*)self + 0x28) = 0.0f;      // param_1[10]
    *(float*)((char*)self + 0x18) = -1.0f;     // param_1[6]
    box[2] = 0.0f;                       // local_10
    *(float*)((char*)self + 0x1c) = 0.0f;      // param_1[7]
    *(int*)self = 0;

    int* cursor = (int*)((char*)self + 0xb * 4);
    FUN_00e4d2b0(&cursor, (int*)self, geo, factory, box, 0);
    return (unsigned)((char*)cursor - (char*)self) / 0x2c;
}

struct LayerPoint_00e4d600 : LayerVec3 {
    LayerPoint_00e4d600(float px, float py, float pz) { x = px; y = py; z = pz; }
};
static inline LayerPoint_00e4d600 AddPoints(const LayerVec3& a, const LayerVec3& b) { return LayerPoint_00e4d600(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline LayerPoint_00e4d600 ScalePoint(const LayerVec3& v, float scale) { return LayerPoint_00e4d600(v.x * scale, v.y * scale, v.z * scale); }
struct LayerNode_00e4d600 {
    LayerNode_00e4d600* mParent;
    LayerNode_00e4d600* mChildren[4];
    LayerVec3 mMin;
    LayerVec3 mMax;
};

// @ 0x00e4d600
// Writes the centre of every quadtree cell at level depth to *cursor.
void FUN_00e4d600(int* tree, float** cursor, int depth, int level)
{
    const LayerNode_00e4d600* node = (const LayerNode_00e4d600*)tree;
    LayerVec3** out = (LayerVec3**)cursor;
    if (depth == level) {
        const LayerVec3& boxMin = node->mMin;
        const LayerVec3& boxMax = node->mMax;
        *(*out)++ = ScalePoint(AddPoints(boxMin, boxMax), 0.5f);
        return;
    }
    for (int i = 0; i < 4; ++i) {
        if (node->mChildren[i])
            FUN_00e4d600((int*)node->mChildren[i], cursor, depth, level + 1);
    }
}

extern "C" char g_1482c20[];   // 0x01482c20

// @ 0x00e4d6c0
void FUN_00e4d6c0(void* a, void* b, int base)
{
    int* root = (int*)((char*)base + 0x1168);
    FUN_00e4d550(root, a, b);
    int* dst = (int*)((char*)base + 0x1138);
    int i = 0;
    int* grid = (int*)((char*)base + 0x28);
    int* extra = (int*)((char*)base + 0xc28);
    int* cnt = (int*)((char*)base + 0x18);
    do {
        float* local8 = (float*)grid;
        FUN_00e4d600(root, &local8, i, 0);
        unsigned n = (unsigned)((char*)local8 - (char*)grid) / 0xc;
        *cnt = n;
        FUN_00e85a60(n, (rw::math::fpu::Vector3Template<float, 0> const*)((int)grid), (float const*)g_1482c20, (rw::math::fpu::Vector3Template<float, 0>*)((int)grid), (rw::math::fpu::Vector3Template<float, 0>*)((int)dst), (float*)((int)extra));
        dst = (int*)((char*)dst + 0xc);
        ++i;
        ++cnt;
        extra = (int*)((char*)extra + 0x144);
        grid = (int*)((char*)grid + 0x300);
    } while (i < 4);
}

extern "C" float g_148286c;                                 // 0x0148286c: FLT_MAX
extern "C" float g_13f51ac;                                 // 0x013f51ac: -FLT_MAX

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Bounds {
    Vec3 mMin;
    Vec3 mMax;
};

struct LayerBounds {
    Bounds mBounds;
    char pad[0x2c - sizeof(Bounds)];
};

struct CellGrid {
    Bounds mBounds;
    char pad[0x117c - sizeof(Bounds)];
    LayerBounds mLayers[128];
    CellGrid* ResetBounds();
};

// @ 0x00e4d760
CellGrid* CellGrid::ResetBounds()
{
    float big = g_148286c;
    float small = g_13f51ac;
    mBounds.mMin = Vec3(big, big, big);
    mBounds.mMax = Vec3(small, small, small);
    int j = 0;
    for (int i = 127; i >= 0; --i) {
        Bounds& b = mLayers[j].mBounds;
        b.mMin = Vec3(big, big, big);
        b.mMax = Vec3(small, small, small);
        ++j;
    }
    return this;
}

// ---- items of slice s00e4d920 begin
extern "C" char g_13ebcdc[];
extern "C" char vtbl_Resource_PFRecordRead[];
extern "C" void* const g_vtblBackgroundLoading[];
extern wchar_t gEmptyString16[];  // 0x01667bac
extern "C" char g_1667bae[];

void* __cdecl operator_new(unsigned, const char*, int, int, const char*, int);  // 0xf473a0
void  __cdecl operator_delete(void*);                                           // 0xf47380
char  __cdecl FUN_00e831d0(int, int, int, int);                                 // 0xe831d0
extern "C" void FUN_006acfe0(void*, void*);                                     // 0x6acfe0
extern void* g_vt_1482e64;              // 0x01482e64

struct VolumeKey { unsigned int mId, mType, mGroup; };
struct WideName {                       // wide-string temp: 16 bytes in retail's frame
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; void* mpOwner;
    WideName() : mpBegin(gEmptyString16), mpEnd(gEmptyString16) {}
    void Free() {
        int nCap = (int)((unsigned int)mpCap - (unsigned int)mpBegin);
        if ((nCap & ~1) > 2 && mpBegin != 0) operator_delete(mpBegin);
    }
};
struct VolumeBase {                     // ref-counted base, vtable 0x13ebcdc
    void* mpVptr; long mnRefCount; VolumeKey mKey; unsigned int mReserved;
    VolumeBase() {
        mpVptr = (void*)g_13ebcdc;
        _InterlockedExchange(&mnRefCount, 0);
        mKey.mId = 0; mKey.mType = 0; mKey.mGroup = 0; mReserved = 0;
    }
};
struct AdvectVolume : VolumeBase {      // vtable 0x1482de8
    void* mpPayload; int mnPayloadBytes;
    AdvectVolume() { mpVptr = (void*)vtbl_1482de8; mpPayload = 0; mnPayloadBytes = 0; }
};
struct PublishHandle {                  // 8-byte ref-counted handle, 0x13effa8
    void* mpVptr; long mnRefCount;
    PublishHandle() { mpVptr=(void*)vtbl_Resource_PFRecordRead; _InterlockedExchange(&mnRefCount,0); mpVptr=(void*)&g_vt_1482e64; }
};
extern const char g_volumeAllocArea[];  // 0x1482e9c
extern const wchar_t g_volumeNameFormat[]; // 0x1482ed4
typedef void (__thiscall* VolumeMgrClaim)(void*, const VolumeKey*, const wchar_t*);
typedef void (__thiscall* VolumeMgrPublish)(void*, void*, int, void*, void*, int);

namespace SP {

// @ 0x00e4d920
bool __cdecl ImportAdvectMap(const char* name, int dim)
{
    VolumeKey key = { 0, 0, 0 };
    void*     mem;
    void*     mgr;
    AdvectVolume* p;

    key.mId = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    WideName wname;
    key.mType = 0x4805684;
    key.mGroup = 0;
    wname.mpCap = (wchar_t*)g_1667bae;
    ((eastl::string16*)&wname)->sprintf(g_volumeNameFormat, name);

    mgr = SP::ResourceManager();
    ((VolumeMgrClaim)(*(void***)mgr)[0x20])(mgr, &key, wname.mpBegin);

    mem = operator_new(sizeof(AdvectVolume), g_volumeAllocArea, 0, 0, 0, 0);
    p = (mem != 0) ? new (mem) AdvectVolume() : 0;

    p->mKey = key;
    p->mnPayloadBytes = dim * dim * 12;
    p->mpPayload = ((cSPMemPool*)g_lightCtx)->LockedAlloc(p->mnPayloadBytes, 0, 0, 0, 0, 0);
    if (!FUN_00e831d0((int)key.mId, (int)p->mpPayload, dim, dim)) {
        ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
        wname.Free();
        return false;
    }

    FUN_006acfe0(&p->mKey, p);
    PublishHandle guard;
    mgr = SP::ResourceManager();
    ((VolumeMgrPublish)(*(void***)mgr)[8])(mgr, p, 0, *(void**)g_pCellCellData, &guard, 0);
    guard.mpVptr = (void*)g_vtblBackgroundLoading;
    wname.Free();
    return true;
}

}   // namespace SP
// ---- items of slice s00e4d920 end

void __cdecl FUN_006adc60(int, int);   // 0x006adc60
namespace SP { void LayerLoaderInit(); }  // 0x00e4d840
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }   // 0x008de1a0
extern "C" char g_16ad698;             // 0x016ad698
// The 8-byte block g_pCellCellData points at.
struct CellGlobals_s00e4db10 { void* mpLayerDatabase; PublishHandle* mpRecordHandle; };

// @ 0x00e4dae0
void __stdcall FUN_00e4dae0(EA::ArgScript::cArguments* pArgs)
{
    int count;
    char const* const* argv = pArgs->MainArguments(&count, 0, 0x7fffffff);
    if (count == 1)
        SP::ImportAdvectMap(argv[0], 0x80);
}

// @ 0x00e4db10
void __cdecl FUN_00e4db10()
{
    FUN_006adc60(7, 2);
    FUN_00e4d6c0(0, 0, (int)&g_16ad698);
    g_pCellCellData = operator new[](sizeof(CellGlobals_s00e4db10), "Simulator/Cell/Data", 0, 0, 0, 0);
    if (!SP_sIsLayerDataPacked()) {
        SP::LayerLoaderInit();
        SP::CheatManager();
        SP::CheatManager();
    } else {
        ((CellGlobals_s00e4db10*)g_pCellCellData)->mpLayerDatabase = 0;
    }
    void* mem = EA::Allocator::ZoneObject::operator new(sizeof(PublishHandle), "Simulator", 0, 0, 0, 0);
    PublishHandle* handle = mem ? new (mem) PublishHandle() : 0;
    ((CellGlobals_s00e4db10*)g_pCellCellData)->mpRecordHandle = handle;
    void* rm = EA::ResourceMan::GetManager();
    PublishHandle* stored = ((CellGlobals_s00e4db10*)g_pCellCellData)->mpRecordHandle;
    (*(void(__thiscall**)(void*, int, void*, int))((char*)Vt(rm) + 0x44))(rm, 1, stored, 0);
}

// @ 0x00e4d840
namespace EA { namespace Allocator { class ICoreAllocator; }
namespace ResourceMan {
class DatabaseDirectoryFiles {
public:
    DatabaseDirectoryFiles(const wchar_t* pLocation, EA::Allocator::ICoreAllocator* pAllocator); // 0x008d7400
};
}}
struct CellData_e4d840 {
    virtual void v00();
    virtual void Init();                                                // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetTypes(int a, int b, int c);                         // +0x18
};
struct ResMgr_e4d840 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void AddDatabase(int a, CellData_e4d840* db, int prio);     // +0x50
};
namespace SP {
void LayerLoaderInit()
{
    eastl::string16 buf;
    buf.mpBegin = gEmptyString16;
    buf.mpEnd = gEmptyString16;
    buf.mpCapacity = gEmptyString16 + 1;
    buf.sprintf(L"%s%s", GetDataDir(L"CellGame/Layers/"));
    void* obj = EA::Allocator::ZoneObject::operator new(0x168, "Simulator/Cell/Data", 0, 0, 0, 0);
    if (obj) {
        new (obj) EA::ResourceMan::DatabaseDirectoryFiles(buf.mpBegin, 0);
        *(void**)obj = vtbl_1482d38;
        *(void**)((char*)obj + 4) = vtbl_1482d24;
    } else
        obj = 0;
    *(CellData_e4d840**)g_pCellCellData = (CellData_e4d840*)obj;
    (*(CellData_e4d840**)g_pCellCellData)->Init();
    ((ResMgr_e4d840*)SP::ResourceManager())->AddDatabase(1, *(CellData_e4d840**)g_pCellCellData, 100);
    (*(CellData_e4d840**)g_pCellCellData)->SetTypes(3, 4, 0);
    if ((buf.mpCapacity - buf.mpBegin) > 1 && buf.mpBegin) operator delete[](buf.mpBegin);
}
}  // namespace SP

// @ 0x01373c20
void __declspec(noinline) InitPropTable_16b2c40()
{
    cPropRecord* p = gPropTable_16b2c40;

    p[0].mHash = SP::sHash(0);
    p[0].mOffset = 0;
    p[0].mPad1c = 0;
    p[0].mValue1 = SP::PropValF(1);
    p[0].mValue2 = SP::PropValF(0);

    p[1].mPad00 = 0;
    p[1].mDefault = SP::PropValF(1);
    p[1].mType = 8;
    p[1].mPad0c = 0;
    p[1].mpName = 0;
    p[1].mHash = SP::sHash(0);
    p[1].mOffset = 4;
    p[1].mPad1c = 0;
    p[1].mValue1 = SP::PropValF(3);
    p[1].mValue2 = SP::PropValF((const void*)DT_CELL);

    p[2].mPad00 = 0;
    p[2].mDefault = SP::PropValF(0);
    p[2].mType = 0;
    p[2].mPad0c = 0;
    p[2].mpName = "weight";
    p[2].mHash = SP::sHash("weight");
    p[2].mOffset = 0xc;
    p[2].mPad1c = 0;
    p[2].mValue1 = SP::PropValF(2);
    p[2].mValue2 = SP::PropValF(0);

    p[3].mPad00 = 0;
    p[3].mDefault = SP::PropValF(1.0f);
    p[3].mType = 2;
    p[3].mPad0c = 0;
    p[3].mpName = "count";
    p[3].mHash = SP::sHash("count");
    p[3].mOffset = 0x10;
    p[3].mPad1c = 0;
    p[3].mValue1 = SP::PropValF(1);
    p[3].mValue2 = SP::PropValF(0);

    p[4].mPad00 = 0;
    p[4].mDefault = SP::PropValF(1);
    p[4].mType = 2;
    p[4].mPad0c = 0;
    p[4].mpName = "countDelta";
    p[4].mHash = SP::sHash("countDelta");
    p[4].mOffset = 0x14;
    p[4].mPad1c = 0;
    p[4].mValue1 = SP::PropValF(1);
    p[4].mValue2 = SP::PropValF(0);

    p[5].mPad00 = 0;
    p[5].mDefault = SP::PropValF(0);
    p[5].mType = 2;
    p[5].mPad0c = 0;
    p[5].mpName = "levelOffset";
    p[5].mHash = SP::sHash("levelOffset");
    p[5].mOffset = 0x18;
    p[5].mPad1c = 0;
    p[5].mValue1 = SP::PropValF(1);
    p[5].mValue2 = SP::PropValF(0);

    p[6].mPad00 = 0;
    p[6].mDefault = SP::PropValF(0);
    p[6].mType = 2;
    p[6].mPad0c = 0;
    p[6].mpName = 0;
    p[6].mHash = SP::sHash(0);
    p[6].mOffset = -1;
    p[6].mPad1c = 0;
    p[6].mValue1 = SP::PropValF(0);
    p[6].mValue2 = SP::PropValF(0);

    p[7].mPad00 = 0;
    p[7].mDefault = SP::PropValF(0);
    p[7].mType = 0;
    p[7].mPad0c = 0;
}

// @ 0x01373ef0
void __declspec(noinline) InitPropTable_16b1430()
{
    cPropRecord* p = gPropTable_16b1430;

    p[0].mHash = SP::sHash(0);
    p[0].mOffset = 0;
    p[0].mPad1c = 0;
    p[0].mValue1 = SP::PropValF(1);
    p[0].mValue2 = SP::PropValF(0);

    p[1].mPad00 = 0;
    p[1].mDefault = SP::PropValF(2);
    p[1].mType = 8;
    p[1].mPad0c = 0;
    p[1].mpName = 0;
    p[1].mHash = SP::sHash(0);
    p[1].mOffset = 8;
    p[1].mPad1c = 0;
    p[1].mValue1 = SP::PropValF(3);
    p[1].mValue2 = SP::PropValF((const void*)DT_LOOT_TABLE);

    p[2].mPad00 = 0;
    p[2].mDefault = SP::PropValF(0);
    p[2].mType = 0;
    p[2].mPad0c = 0;
    p[2].mpName = "weight";
    p[2].mHash = SP::sHash("weight");
    p[2].mOffset = 0xc;
    p[2].mPad1c = 0;
    p[2].mValue1 = SP::PropValF(2);
    p[2].mValue2 = SP::PropValF(0);

    p[3].mPad00 = 0;
    p[3].mDefault = SP::PropValF(1.0f);
    p[3].mType = 2;
    p[3].mPad0c = 0;
    p[3].mpName = "count";
    p[3].mHash = SP::sHash("count");
    p[3].mOffset = 0x10;
    p[3].mPad1c = 0;
    p[3].mValue1 = SP::PropValF(1);
    p[3].mValue2 = SP::PropValF(0);

    p[4].mPad00 = 0;
    p[4].mDefault = SP::PropValF(1);
    p[4].mType = 2;
    p[4].mPad0c = 0;
    p[4].mpName = "countDelta";
    p[4].mHash = SP::sHash("countDelta");
    p[4].mOffset = 0x14;
    p[4].mPad1c = 0;
    p[4].mValue1 = SP::PropValF(1);
    p[4].mValue2 = SP::PropValF(0);

    p[5].mPad00 = 0;
    p[5].mDefault = SP::PropValF(0);
    p[5].mType = 2;
    p[5].mPad0c = 0;
    p[5].mpName = 0;
    p[5].mHash = SP::sHash(0);
    p[5].mOffset = -1;
    p[5].mPad1c = 0;
    p[5].mValue1 = SP::PropValF(0);
    p[5].mValue2 = SP::PropValF(0);

    p[6].mPad00 = 0;
    p[6].mDefault = SP::PropValF(0);
    p[6].mType = 0;
    p[6].mPad0c = 0;
}

// @ 0x01374160
void __declspec(noinline) InitPropTable_16b2f10()
{
    cPropRecord* p = gPropTable_16b2f10;

    p[0].mHash = SP::sHash(0);
    p[0].mOffset = 0;
    p[0].mPad1c = 0;
    p[0].mValue1 = SP::PropValF(1);
    p[0].mValue2 = SP::PropValF(0);

    p[1].mPad00 = 0;
    p[1].mDefault = SP::PropValF(0);
    p[1].mType = 8;
    p[1].mPad0c = 0;
    p[1].mpName = "weight";
    p[1].mHash = SP::sHash("weight");
    p[1].mOffset = 0xc;
    p[1].mPad1c = 0;
    p[1].mValue1 = SP::PropValF(2);
    p[1].mValue2 = SP::PropValF(0);

    p[2].mPad00 = 0;
    p[2].mDefault = SP::PropValF(1.0f);
    p[2].mType = 2;
    p[2].mPad0c = 0;
    p[2].mpName = 0;
    p[2].mHash = SP::sHash(0);
    p[2].mOffset = -1;
    p[2].mPad1c = 0;
    p[2].mValue1 = SP::PropValF(0);
    p[2].mValue2 = SP::PropValF(0);

    p[3].mPad00 = 0;
    p[3].mDefault = SP::PropValF(0);
    p[3].mType = 0;
    p[3].mPad0c = 0;
}

// @ 0x013742c0
void __declspec(noinline) InitPropTable_15a7948()
{
    cPropRecord* p = gPropTable_15a7948;

    p[0].mHash = SP::sHash("table");
    p[0].mOffset = 0;
    p[0].mPad1c = 4;
    p[0].mValue1 = SP::PropValF((const void*)DT_LOOT_TABLE_ENTRY_TABLE);
    p[0].mValue2 = SP::PropValF(4);

    p[1].mPad00 = 0;
    p[1].mDefault = SP::PropValF(0);
    p[1].mType = 4;
    p[1].mPad0c = 0;
    p[1].mpName = "cell";
    p[1].mHash = SP::sHash("cell");
    p[1].mOffset = 0;
    p[1].mPad1c = 4;
    p[1].mValue1 = SP::PropValF((const void*)DT_LOOT_TABLE_ENTRY_CELL);
    p[1].mValue2 = SP::PropValF(4);

    p[2].mPad00 = 0;
    p[2].mDefault = SP::PropValF(0);
    p[2].mType = 4;
    p[2].mPad0c = 0;
    p[2].mpName = "nothing";
    p[2].mHash = SP::sHash("nothing");
    p[2].mOffset = 0;
    p[2].mPad1c = 4;
    p[2].mValue1 = SP::PropValF((const void*)DT_LOOT_TABLE_ENTRY_NOTHING);
    p[2].mValue2 = SP::PropValF(4);

    p[3].mPad00 = 0;
    p[3].mDefault = SP::PropValF(0);
    p[3].mType = 4;
    p[3].mPad0c = 0;
    p[3].mpName = "expelForce";
    p[3].mHash = SP::sHash("expelForce");
    p[3].mOffset = 0x14;
    p[3].mPad1c = 0;
    p[3].mValue1 = SP::PropValF(2);
    p[3].mValue2 = SP::PropValF(0);

    p[4].mPad00 = 0;
    p[4].mDefault = SP::PropValF(0.0f);
    p[4].mType = 6;
    p[4].mPad0c = 0;
    p[4].mpName = "effect";
    p[4].mHash = SP::sHash("effect");
    p[4].mOffset = 0x18;
    p[4].mPad1c = 0x18;
    p[4].mValue1 = SP::PropValF(7);
    p[4].mValue2 = SP::PropValF(0);

    p[5].mPad00 = 0;
    p[5].mDefault = SP::PropValF(0);
    p[5].mType = 6;
    p[5].mPad0c = 0;
    p[5].mpName = "mustHavePart";
    p[5].mHash = SP::sHash("mustHavePart");
    p[5].mOffset = 0x1c;
    p[5].mPad1c = 0;
    p[5].mValue1 = SP::PropValF(6);
    p[5].mValue2 = SP::PropValF(0);

    p[6].mPad00 = 0;
    p[6].mDefault = SP::PropValF(0);
    p[6].mType = 6;
    p[6].mPad0c = 0;
    p[6].mpName = "minRadius";
    p[6].mHash = SP::sHash("minRadius");
    p[6].mOffset = 8;
    p[6].mPad1c = 0;
    p[6].mValue1 = SP::PropValF(2);
    p[6].mValue2 = SP::PropValF(0);

    p[7].mPad00 = 0;
    p[7].mDefault = SP::PropValF(0.0f);
    p[7].mType = 6;
    p[7].mPad0c = 0;
    p[7].mpName = "maxRadius";
    p[7].mHash = SP::sHash("maxRadius");
    p[7].mOffset = 0xc;
    p[7].mPad1c = 0;
    p[7].mValue1 = SP::PropValF(2);
    p[7].mValue2 = SP::PropValF(0);

    p[8].mPad00 = 0;
    p[8].mDefault = SP::PropValF(0.0f);
    p[8].mType = 6;
    p[8].mPad0c = 0;
    p[8].mpName = "initialAlpha";
    p[8].mHash = SP::sHash("initialAlpha");
    p[8].mOffset = 0x10;
    p[8].mPad1c = 0;
    p[8].mValue1 = SP::PropValF(2);
    p[8].mValue2 = SP::PropValF(0);

    p[9].mPad00 = 0;
    p[9].mDefault = SP::PropValF(1.0f);
    p[9].mType = 6;
    p[9].mPad0c = 0;
    p[9].mpName = "delay";
    p[9].mHash = SP::sHash("delay");
    p[9].mOffset = 0x20;
    p[9].mPad1c = 0;
    p[9].mValue1 = SP::PropValF(2);
    p[9].mValue2 = SP::PropValF(0);

    p[10].mPad00 = 0;
    p[10].mDefault = SP::PropValF(0.0f);
    p[10].mType = 6;
    p[10].mPad0c = 0;
    p[10].mpName = 0;
    p[10].mHash = SP::sHash(0);
    p[10].mOffset = -1;
    p[10].mPad1c = 0;
    p[10].mValue1 = SP::PropValF(0);
    p[10].mValue2 = SP::PropValF(0);

    p[11].mPad00 = 0;
    p[11].mDefault = SP::PropValF(0);
    p[11].mType = 0;
    p[11].mPad0c = 0;
}

// @ 0x01374720
void FUN_01374720(void)
{
// 509 stores
  G[0x000] = sHash(0);
  G[0x001] = 0;
  G[0x002] = 0;
  G[0x003] = SP::PropValF(5);
  G[0x004] = SP::PropValF(0);
  G[0x005] = 0;
  G[0x006] = SP::PropValF(0);
  G[0x007] = 0;
  G[0x008] = (int)&UNK_014829f0;
  G[0x009] = (int)"movementStyle";
  G[0x00a] = sHash("movementStyle");
  G[0x00b] = 0x10;
  G[0x00c] = 0;
  G[0x00d] = SP::PropValF(5);
  G[0x00e] = SP::PropValF(0);
  G[0x00f] = 0;
  G[0x010] = SP::PropValF(0);
  G[0x011] = 2;
  G[0x012] = (int)&UNK_01482928;
  G[0x013] = (int)"flocking";
  G[0x014] = sHash("flocking");
  G[0x015] = 0x14;
  G[0x016] = 0;
  G[0x017] = SP::PropValF(6);
  G[0x018] = SP::PropValF(0);
  G[0x019] = 0;
  G[0x01a] = SP::PropValF(0);
  G[0x01b] = 2;
  G[0x01c] = 0;
  G[0x01d] = (int)"speed";
  G[0x01e] = sHash("speed");
  G[0x01f] = 0x18;
  G[0x020] = 0;
  G[0x021] = SP::PropValF(2);
  G[0x022] = SP::PropValF(0);
  G[0x023] = 0;
  G[0x024] = SP::PropValF(1.0f);
  G[0x025] = 2;
  G[0x026] = 0;
  G[0x027] = (int)"wanderSpeed";
  G[0x028] = sHash("wanderSpeed");
  G[0x029] = 0x20;
  G[0x02a] = 0;
  G[0x02b] = SP::PropValF(2);
  G[0x02c] = SP::PropValF(0);
  G[0x02d] = 0;
  G[0x02e] = SP::PropValF(0.0f);
  G[0x02f] = 2;
  G[0x030] = 0;
  G[0x031] = (int)"chaseSpeed";
  G[0x032] = sHash("chaseSpeed");
  G[0x033] = 0x1c;
  G[0x034] = 0;
  G[0x035] = SP::PropValF(2);
  G[0x036] = SP::PropValF(0);
  G[0x037] = 0;
  G[0x038] = SP::PropValF(0.0f);
  G[0x039] = 2;
  G[0x03a] = 0;
  G[0x03b] = (int)"fleeSpeed";
  G[0x03c] = sHash("fleeSpeed");
  G[0x03d] = 0x24;
  G[0x03e] = 0;
  G[0x03f] = SP::PropValF(2);
  G[0x040] = SP::PropValF(0);
  G[0x041] = 0;
  G[0x042] = SP::PropValF(0.0f);
  G[0x043] = 2;
  G[0x044] = 0;
  G[0x045] = (int)"turnFactor";
  G[0x046] = sHash("turnFactor");
  G[0x047] = 0x40;
  G[0x048] = 0;
  G[0x049] = SP::PropValF(2);
  G[0x04a] = SP::PropValF(0);
  G[0x04b] = 0;
  G[0x04c] = SP::PropValF(1.0f);
  G[0x04d] = 2;
  G[0x04e] = 0;
  G[0x04f] = (int)"axialMovement";
  G[0x050] = sHash("axialMovement");
  G[0x051] = 0x44;
  G[0x052] = 0;
  G[0x053] = SP::PropValF(6);
  G[0x054] = SP::PropValF(0);
  G[0x055] = 0;
  G[0x056] = SP::PropValF(0);
  G[0x057] = 2;
  G[0x058] = 0;
  G[0x059] = (int)"spawnTime";
  G[0x05a] = sHash("spawnTime");
  G[0x05b] = 0x48;
  G[0x05c] = 0;
  G[0x05d] = SP::PropValF(2);
  G[0x05e] = SP::PropValF(0);
  G[0x05f] = 0;
  G[0x060] = SP::PropValF(0.0f);
  G[0x061] = 2;
  G[0x062] = 0;
  G[0x063] = (int)"spawnRestTime";
  G[0x064] = sHash("spawnRestTime");
  G[0x065] = 0x4c;
  G[0x066] = 0;
  G[0x067] = SP::PropValF(2);
  G[0x068] = SP::PropValF(0);
  G[0x069] = 0;
  G[0x06a] = SP::PropValF(0.0f);
  G[0x06b] = 2;
  G[0x06c] = 0;
  G[0x06d] = (int)"spawnOutput";
  G[0x06e] = sHash("spawnOutput");
  G[0x06f] = 0x50;
  G[0x070] = 0;
  G[0x071] = SP::PropValF(3);
  G[0x072] = SP::PropValF((int)&DT_LOOT_TABLE);
  G[0x073] = 0;
  G[0x074] = SP::PropValF(0);
  G[0x075] = 2;
  G[0x076] = 0;
  G[0x077] = (int)"arcLength";
  G[0x078] = sHash("arcLength");
  G[0x079] = 0x54;
  G[0x07a] = 0;
  G[0x07b] = SP::PropValF(2);
  G[0x07c] = SP::PropValF(0);
  G[0x07d] = 0;
  G[0x07e] = SP::PropValF(3.0f);
  G[0x07f] = 2;
  G[0x080] = 0;
  G[0x081] = (int)"arcLengthSecondary";
  G[0x082] = sHash("arcLengthSecondary");
  G[0x083] = 0x58;
  G[0x084] = 0;
  G[0x085] = SP::PropValF(2);
  G[0x086] = SP::PropValF(0);
  G[0x087] = 0;
  G[0x088] = SP::PropValF(0.0f);
  G[0x089] = 2;
  G[0x08a] = 0;
  G[0x08b] = (int)"numArcs";
  G[0x08c] = sHash("numArcs");
  G[0x08d] = 0x5c;
  G[0x08e] = 0;
  G[0x08f] = SP::PropValF(1);
  G[0x090] = SP::PropValF(0);
  G[0x091] = 0;
  G[0x092] = SP::PropValF(3);
  G[0x093] = 2;
  G[0x094] = 0;
  G[0x095] = (int)"awarenessRadius";
  G[0x096] = sHash("awarenessRadius");
  G[0x097] = 4;
  G[0x098] = 0;
  G[0x099] = SP::PropValF(2);
  G[0x09a] = SP::PropValF(0);
  G[0x09b] = 0;
  G[0x09c] = SP::PropValF(10.0f);
  G[0x09d] = 2;
  G[0x09e] = 0;
  G[0x09f] = (int)"awarenessRadiusFood";
  G[0x0a0] = sHash("awarenessRadiusFood");
  G[0x0a1] = 8;
  G[0x0a2] = 0;
  G[0x0a3] = SP::PropValF(2);
  G[0x0a4] = SP::PropValF(0);
  G[0x0a5] = 0;
  G[0x0a6] = SP::PropValF(0.0f);
  G[0x0a7] = 2;
  G[0x0a8] = 0;
  G[0x0a9] = (int)"awarenessRadiusPredator";
  G[0x0aa] = sHash("awarenessRadiusPredator");
  G[0x0ab] = 0xc;
  G[0x0ac] = 0;
  G[0x0ad] = SP::PropValF(2);
  G[0x0ae] = SP::PropValF(0);
  G[0x0af] = 0;
  G[0x0b0] = SP::PropValF(0.0f);
  G[0x0b1] = 2;
  G[0x0b2] = 0;
  G[0x0b3] = (int)"keyTransformation";
  G[0x0b4] = sHash("keyTransformation");
  G[0x0b5] = 0x60;
  G[0x0b6] = 0;
  G[0x0b7] = SP::PropValF(3);
  G[0x0b8] = SP::PropValF((int)&DT_CELL);
  G[0x0b9] = 0;
  G[0x0ba] = SP::PropValF(0);
  G[0x0bb] = 2;
  G[0x0bc] = 0;
  G[0x0bd] = (int)"keyProjectile";
  G[0x0be] = sHash("keyProjectile");
  G[0x0bf] = 100;
  G[0x0c0] = 0;
  G[0x0c1] = SP::PropValF(3);
  G[0x0c2] = SP::PropValF((int)&DT_CELL);
  G[0x0c3] = 0;
  G[0x0c4] = SP::PropValF(0);
  G[0x0c5] = 2;
  G[0x0c6] = 0;
  G[0x0c7] = (int)"food";
  G[0x0c8] = sHash("food");
  G[0x0c9] = 0x68;
  G[0x0ca] = 0;
  G[0x0cb] = SP::PropValF(5);
  G[0x0cc] = SP::PropValF(0);
  G[0x0cd] = 0;
  G[0x0ce] = SP::PropValF(3);
  G[0x0cf] = 2;
  G[0x0d0] = (int)&g_enumCellType;
  G[0x0d1] = (int)"growCount";
  G[0x0d2] = sHash("growCount");
  G[0x0d3] = 0x6c;
  G[0x0d4] = 0;
  G[0x0d5] = SP::PropValF(1);
  G[0x0d6] = SP::PropValF(0);
  G[0x0d7] = 0;
  G[0x0d8] = SP::PropValF(0);
  G[0x0d9] = 2;
  G[0x0da] = 0;
  G[0x0db] = (int)"digestionCount";
  G[0x0dc] = sHash("digestionCount");
  G[0x0dd] = 0x70;
  G[0x0de] = 0;
  G[0x0df] = SP::PropValF(1);
  G[0x0e0] = SP::PropValF(0);
  G[0x0e1] = 0;
  G[0x0e2] = SP::PropValF(0);
  G[0x0e3] = 2;
  G[0x0e4] = 0;
  G[0x0e5] = (int)"digestionTime";
  G[0x0e6] = sHash("digestionTime");
  G[0x0e7] = 0x74;
  G[0x0e8] = 0;
  G[0x0e9] = SP::PropValF(2);
  G[0x0ea] = SP::PropValF(0);
  G[0x0eb] = 0;
  G[0x0ec] = SP::PropValF(0.0f);
  G[0x0ed] = 2;
  G[0x0ee] = 0;
  G[0x0ef] = (int)"digestionOutput";
  G[0x0f0] = sHash("digestionOutput");
  G[0x0f1] = 0x78;
  G[0x0f2] = 0;
  G[0x0f3] = SP::PropValF(3);
  G[0x0f4] = SP::PropValF((int)&DT_LOOT_TABLE);
  G[0x0f5] = 0;
  G[0x0f6] = SP::PropValF(0);
  G[0x0f7] = 2;
  G[0x0f8] = 0;
  G[0x0f9] = (int)"fleeTime";
  G[0x0fa] = sHash("fleeTime");
  G[0x0fb] = 0x7c;
  G[0x0fc] = 0;
  G[0x0fd] = SP::PropValF(2);
  G[0x0fe] = SP::PropValF(0);
  G[0x0ff] = 0;
  G[0x100] = SP::PropValF(5.0f);
  G[0x101] = 2;
  G[0x102] = 0;
  G[0x103] = (int)"fleeRestTime";
  G[0x104] = sHash("fleeRestTime");
  G[0x105] = 0x80;
  G[0x106] = 0;
  G[0x107] = SP::PropValF(2);
  G[0x108] = SP::PropValF(0);
  G[0x109] = 0;
  G[0x10a] = SP::PropValF(0.0f);
  G[0x10b] = 2;
  G[0x10c] = 0;
  G[0x10d] = (int)"chaseTime";
  G[0x10e] = sHash("chaseTime");
  G[0x10f] = 0x84;
  G[0x110] = 0;
  G[0x111] = SP::PropValF(2);
  G[0x112] = SP::PropValF(0);
  G[0x113] = 0;
  G[0x114] = SP::PropValF(10000.0f);
  G[0x115] = 2;
  G[0x116] = 0;
  G[0x117] = (int)"chaseRestTime";
  G[0x118] = sHash("chaseRestTime");
  G[0x119] = 0x88;
  G[0x11a] = 0;
  G[0x11b] = SP::PropValF(2);
  G[0x11c] = SP::PropValF(0);
  G[0x11d] = 0;
  G[0x11e] = SP::PropValF(0.0f);
  G[0x11f] = 2;
  G[0x120] = 0;
  G[0x121] = (int)"chasesDamage";
  G[0x122] = sHash("chasesDamage");
  G[0x123] = 0x8c;
  G[0x124] = 0;
  G[0x125] = SP::PropValF(6);
  G[0x126] = SP::PropValF(0);
  G[0x127] = 0;
  G[0x128] = SP::PropValF(1);
  G[0x129] = 2;
  G[0x12a] = 0;
  G[0x12b] = (int)"fearsMouths";
  G[0x12c] = sHash("fearsMouths");
  G[0x12d] = 0x8d;
  G[0x12e] = 0;
  G[0x12f] = SP::PropValF(6);
  G[0x130] = SP::PropValF(0);
  G[0x131] = 0;
  G[0x132] = SP::PropValF(1);
  G[0x133] = 2;
  G[0x134] = 0;
  G[0x135] = (int)"fearsWeapons";
  G[0x136] = sHash("fearsWeapons");
  G[0x137] = 0x8e;
  G[0x138] = 0;
  G[0x139] = SP::PropValF(6);
  G[0x13a] = SP::PropValF(0);
  G[0x13b] = 0;
  G[0x13c] = SP::PropValF(1);
  G[0x13d] = 2;
  G[0x13e] = 0;
  G[0x13f] = (int)"fearsDamage";
  G[0x140] = sHash("fearsDamage");
  G[0x141] = 0x91;
  G[0x142] = 0;
  G[0x143] = SP::PropValF(6);
  G[0x144] = SP::PropValF(0);
  G[0x145] = 0;
  G[0x146] = SP::PropValF(1);
  G[0x147] = 2;
  G[0x148] = 0;
  G[0x149] = (int)"fearsElectric";
  G[0x14a] = sHash("fearsElectric");
  G[0x14b] = 0x8f;
  G[0x14c] = 0;
  G[0x14d] = SP::PropValF(6);
  G[0x14e] = SP::PropValF(0);
  G[0x14f] = 0;
  G[0x150] = SP::PropValF(1);
  G[0x151] = 2;
  G[0x152] = 0;
  G[0x153] = (int)"fearsPoison";
  G[0x154] = sHash("fearsPoison");
  G[0x155] = 0x90;
  G[0x156] = 0;
  G[0x157] = SP::PropValF(6);
  G[0x158] = SP::PropValF(0);
  G[0x159] = 0;
  G[0x15a] = SP::PropValF(1);
  G[0x15b] = 2;
  G[0x15c] = 0;
  G[0x15d] = (int)"ignoresFood";
  G[0x15e] = sHash("ignoresFood");
  G[0x15f] = 0x92;
  G[0x160] = 0;
  G[0x161] = SP::PropValF(6);
  G[0x162] = SP::PropValF(0);
  G[0x163] = 0;
  G[0x164] = SP::PropValF(0);
  G[0x165] = 2;
  G[0x166] = 0;
  G[0x167] = (int)"poisonRecharge";
  G[0x168] = sHash("poisonRecharge");
  G[0x169] = 0xa4;
  G[0x16a] = 0;
  G[0x16b] = SP::PropValF(2);
  G[0x16c] = SP::PropValF(0);
  G[0x16d] = 0;
  G[0x16e] = SP::PropValF(0.0f);
  G[0x16f] = 2;
  G[0x170] = 0;
  G[0x171] = (int)"electricRecharge";
  G[0x172] = sHash("electricRecharge");
  G[0x173] = 0xa8;
  G[0x174] = 0;
  G[0x175] = SP::PropValF(2);
  G[0x176] = SP::PropValF(0);
  G[0x177] = 0;
  G[0x178] = SP::PropValF(-1.0f);
  G[0x179] = 2;
  G[0x17a] = 0;
  G[0x17b] = (int)"electricRechargeVsSmall";
  G[0x17c] = sHash("electricRechargeVsSmall");
  G[0x17d] = 0xac;
  G[0x17e] = 0;
  G[0x17f] = SP::PropValF(2);
  G[0x180] = SP::PropValF(0);
  G[0x181] = 0;
  G[0x182] = SP::PropValF(-1.0f);
  G[0x183] = 2;
  G[0x184] = 0;
  G[0x185] = (int)"electricDischarge";
  G[0x186] = sHash("electricDischarge");
  G[0x187] = 0xb0;
  G[0x188] = 0;
  G[0x189] = SP::PropValF(2);
  G[0x18a] = SP::PropValF(0);
  G[0x18b] = 0;
  G[0x18c] = SP::PropValF(0.0f);
  G[0x18d] = 2;
  G[0x18e] = 0;
  G[0x18f] = (int)"awakeTime";
  G[0x190] = sHash("awakeTime");
  G[0x191] = 0x94;
  G[0x192] = 0;
  G[0x193] = SP::PropValF(2);
  G[0x194] = SP::PropValF(0);
  G[0x195] = 0;
  G[0x196] = SP::PropValF(0.0f);
  G[0x197] = 2;
  G[0x198] = 0;
  G[0x199] = (int)"sleepTime";
  G[0x19a] = sHash("sleepTime");
  G[0x19b] = 0x98;
  G[0x19c] = 0;
  G[0x19d] = SP::PropValF(2);
  G[0x19e] = SP::PropValF(0);
  G[0x19f] = 0;
  G[0x1a0] = SP::PropValF(0.0f);
  G[0x1a1] = 2;
  G[0x1a2] = 0;
  G[0x1a3] = (int)"growAmount";
  G[0x1a4] = sHash("growAmount");
  G[0x1a5] = 0x9c;
  G[0x1a6] = 0;
  G[0x1a7] = SP::PropValF(1);
  G[0x1a8] = SP::PropValF(0);
  G[0x1a9] = 0;
  G[0x1aa] = SP::PropValF(1);
  G[0x1ab] = 2;
  G[0x1ac] = 0;
  G[0x1ad] = (int)"hatchDuration";
  G[0x1ae] = sHash("hatchDuration");
  G[0x1af] = 0xa0;
  G[0x1b0] = 0;
  G[0x1b1] = SP::PropValF(2);
  G[0x1b2] = SP::PropValF(0);
  G[0x1b3] = 0;
  G[0x1b4] = SP::PropValF(10.0f);
  G[0x1b5] = 2;
  G[0x1b6] = 0;
  G[0x1b7] = (int)"fearsNearbyDamageRadius";
  G[0x1b8] = sHash("fearsNearbyDamageRadius");
  G[0x1b9] = 0x28;
  G[0x1ba] = 0;
  G[0x1bb] = SP::PropValF(2);
  G[0x1bc] = SP::PropValF(0);
  G[0x1bd] = 0;
  G[0x1be] = SP::PropValF(0.0f);
  G[0x1bf] = 2;
  G[0x1c0] = 0;
  G[0x1c1] = (int)"fearsNearbyDeathRadius";
  G[0x1c2] = sHash("fearsNearbyDeathRadius");
  G[0x1c3] = 0x2c;
  G[0x1c4] = 0;
  G[0x1c5] = SP::PropValF(2);
  G[0x1c6] = SP::PropValF(0);
  G[0x1c7] = 0;
  G[0x1c8] = SP::PropValF(0.0f);
  G[0x1c9] = 2;
  G[0x1ca] = 0;
  G[0x1cb] = (int)"fearsNearbyDamageTime";
  G[0x1cc] = sHash("fearsNearbyDamageTime");
  G[0x1cd] = 0x30;
  G[0x1ce] = 0;
  G[0x1cf] = SP::PropValF(2);
  G[0x1d0] = SP::PropValF(0);
  G[0x1d1] = 0;
  G[0x1d2] = SP::PropValF(0.0f);
  G[0x1d3] = 2;
  G[0x1d4] = 0;
  G[0x1d5] = (int)"fearsNearbyDeathTime";
  G[0x1d6] = sHash("fearsNearbyDeathTime");
  G[0x1d7] = 0x34;
  G[0x1d8] = 0;
  G[0x1d9] = SP::PropValF(2);
  G[0x1da] = SP::PropValF(0);
  G[0x1db] = 0;
  G[0x1dc] = SP::PropValF(0.0f);
  G[0x1dd] = 2;
  G[0x1de] = 0;
  G[0x1df] = (int)"protectRadius";
  G[0x1e0] = sHash("protectRadius");
  G[0x1e1] = 0x38;
  G[0x1e2] = 0;
  G[0x1e3] = SP::PropValF(2);
  G[0x1e4] = SP::PropValF(0);
  G[0x1e5] = 0;
  G[0x1e6] = SP::PropValF(0.0f);
  G[0x1e7] = 2;
  G[0x1e8] = 0;
  G[0x1e9] = (int)"protectTime";
  G[0x1ea] = sHash("protectTime");
  G[0x1eb] = 0x3c;
  G[0x1ec] = 0;
  G[0x1ed] = SP::PropValF(2);
  G[0x1ee] = SP::PropValF(0);
  G[0x1ef] = 0;
  G[0x1f0] = SP::PropValF(0.0f);
  G[0x1f1] = 2;
  G[0x1f2] = 0;
  G[0x1f3] = 0;
  G[0x1f4] = sHash(0);
  G[0x1f5] = 0xffffffff;
  G[0x1f6] = 0;
  G[0x1f7] = SP::PropValF(0);
  G[0x1f8] = SP::PropValF(0);
  G[0x1f9] = 0;
  G[0x1fa] = SP::PropValF(0);
  G[0x1fb] = 0;
  G[0x1fc] = 0;
}

// ---- items of slice s01375ae0 begin
extern "C" char DT_LOCALIZED_STRING[], DT_EAT_DATA[], DT_AI_DATA[];
extern int g_defaultName;         // 0x016ad2b0
extern int g_defaultEat;          // 0x015a5d14
extern int g_defaultAiNormal;     // 0x016ad1f8
extern int g_defaultAi;           // 0x015a5d20
extern int g_defaultSize;         // 0x015a5fbc
extern int g_enumCellType;        // 0x014828a8
extern int g_enumUnlockType;      // 0x01482988
extern int g_enumDensity;         // 0x01482870
extern int g_enumSound;           // 0x014828f8

extern SP::cTypeDef structure_desc;  // 0x016ad454 (defined below)
namespace SP {
#define BOOL_F      PropValF(6), PropValF(0), 0, PropValF(0), 6, 0
#define INT_F(v)    PropValF(1), PropValF(0), 0, PropValF(v), 6, 0
#define ENUM_F(e)   PropValF(5), PropValF(0), 0, PropValF(0), 4, (EA::ArgScript::cEnumParseInfo*)&e
#define REF_F(dt)   PropValF(3), PropValF((int)&dt), 0, PropValF(0), 4, 0
#define SUB_F(dt,d) PropValF((int)&dt), PropValF(0), 0, PropValF((int)&d), 6, 0

// @ 0x01375ae0
SP::cFieldDef FIELDS_DT_EAT_DATA[] = {
    /* 0*/ { "foodValue",  sHash("foodValue"),  0,   0, PropValF(1), PropValF(0), 0, PropValF(10), 2, 0 },
    /* 1*/ { "hpValue",    sHash("hpValue"),    4,   0, PropValF(1), PropValF(0), 0, PropValF(1),  2, 0 },
    /* 2*/ { "bomb",       sHash("bomb"),       8,   0, PropValF(6), PropValF(0), 0, PropValF(0),  2, 0 },
    /* 3*/ { "poisonNova", sHash("poisonNova"), 9,   0, PropValF(6), PropValF(0), 0, PropValF(0),  2, 0 },
    /* 4*/ { 0,            sHash(0),           -1,   0, PropValF(0), PropValF(0), 0, PropValF(0),  0, 0 },
};

// @ 0x01375cf0
SP::cFieldDef FIELDS_DT_LOCALIZED_STRING[] = {
    /* 0*/ { 0, sHash(0), 0,    0, PropValF(10), PropValF(0), 0, PropValF(0), 0, 0 },
    /* 1*/ { 0, sHash(0), 0xa0, 0, PropValF(1),  PropValF(0), 1, PropValF(0), 0, 0 },
    /* 2*/ { 0, sHash(0), -1,   0, PropValF(0),  PropValF(0), 0, PropValF(0), 0, 0 },
};

// @ 0x01375e30
SP::cFieldDef FIELDS_DT_CELL[] = {
    /* 0*/ { "name", sHash("name"), 4, 0, SUB_F(DT_LOCALIZED_STRING, g_defaultName) },
    /* 1*/ { "structure", sHash("structure"), 0, 0, PropValF(3), PropValF((int)&structure_desc), 0, PropValF(0), 4, 0 },
    /* 2*/ { "eat", sHash("eat"), 0x30c, 0, SUB_F(DT_EAT_DATA, g_defaultEat) },
    /* 3*/ { "ai", sHash("ai"), 0xe0, 0, SUB_F(DT_AI_DATA, g_defaultAiNormal) },
    /* 4*/ { "ai_hard", sHash("ai_hard"), 0x194, 0, SUB_F(DT_AI_DATA, g_defaultAi) },
    /* 5*/ { "ai_easy", sHash("ai_easy"), 0x248, 0, SUB_F(DT_AI_DATA, g_defaultAi) },
    /* 6*/ { "friendGroup", sHash("friendGroup"), 0x2fc, 0, INT_F(0) },
    /* 7*/ { "wontAttackPlayer", sHash("wontAttackPlayer"), 0x300, 0, BOOL_F },
    /* 8*/ { "wontAttackPlayerWhenSmall", sHash("wontAttackPlayerWhenSmall"), 0x301, 0, BOOL_F },
    /* 9*/ { "hp", sHash("hp"), 0xa8, 0, INT_F(2) },
    /*10*/ { "fixedOrientation", sHash("fixedOrientation"), 0xac, 0, BOOL_F },
    /*11*/ { "size", sHash("size"), 0x304, 0, PropValF(0xb), PropValF(0), 0, PropValF((int)&g_defaultSize), 6, 0 },
    /*12*/ { "triggersEscapeMission", sHash("triggersEscapeMission"), 0x318, 0, BOOL_F },
    /*13*/ { "flags", sHash("flags"), 0xb0, 0, INT_F(0) },
    /*14*/ { "cellType", sHash("cellType"), 0xb4, 0, ENUM_F(g_enumCellType) },
    /*15*/ { "unlockType", sHash("unlockType"), 0xb8, 0, ENUM_F(g_enumUnlockType) },
    /*16*/ { "density", sHash("density"), 0xbc, 0, ENUM_F(g_enumDensity) },
    /*17*/ { "sound", sHash("sound"), 0xc0, 0, ENUM_F(g_enumSound) },
    /*18*/ { "explosionTable", sHash("explosionTable"), 0xd8, 0, REF_F(DT_LOOT_TABLE) },
    /*19*/ { "loot", sHash("loot"), 0xd4, 0, REF_F(DT_LOOT_TABLE) },
    /*20*/ { "leak", sHash("leak"), 0xcc, 0, REF_F(DT_CELL) },
    /*21*/ { "expel", sHash("expel"), 0xd0, 0, REF_F(DT_CELL) },
    /*22*/ { "poison", sHash("poison"), 0xdc, 0, REF_F(DT_CELL) },
    /*23*/ { "break", sHash("break"), 0xc4, 0, REF_F(DT_CELL) },
    /*24*/ { "pieces", sHash("pieces"), 200, 0, REF_F(DT_LOOT_TABLE) },
    /*25*/ { 0, sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0 },
};

#undef BOOL_F
#undef INT_F
#undef ENUM_F
#undef REF_F
#undef SUB_F
} // namespace SP
// ---- items of slice s01375ae0 end

// @ 0x01376850
void InitPropTable_16b1584(void)
{
    gPlantMarkerFields[0].name_hash = SP::sHash(0);          gPlantMarkerFields[0].variable_offset = 0x14;  gPlantMarkerFields[0].variable_aux_offset = 0;
    gPlantMarkerFields[0].type = SP::PropValF(1);              gPlantMarkerFields[0].type_aux = SP::PropValF(0);
    gPlantMarkerFields[0].argument_index = 0;                gPlantMarkerFields[0].default_value = SP::PropValF(0);
    gPlantMarkerFields[0].field_flags = 8;                   gPlantMarkerFields[0].enum_table = 0;  gPlantMarkerFields[1].name = 0;

    gPlantMarkerFields[1].name_hash = SP::sHash(0);          gPlantMarkerFields[1].variable_offset = 0x28;  gPlantMarkerFields[1].variable_aux_offset = 0;
    gPlantMarkerFields[1].type = SP::PropValF(1);              gPlantMarkerFields[1].type_aux = SP::PropValF(0);
    gPlantMarkerFields[1].argument_index = 0;                gPlantMarkerFields[1].default_value = SP::PropValF(2);
    gPlantMarkerFields[1].field_flags = 8;                   gPlantMarkerFields[1].enum_table = 0;  gPlantMarkerFields[2].name = 0;

    gPlantMarkerFields[2].name_hash = SP::sHash(0);          gPlantMarkerFields[2].variable_offset = 0x24;  gPlantMarkerFields[2].variable_aux_offset = 0;
    gPlantMarkerFields[2].type = SP::PropValF(5);              gPlantMarkerFields[2].type_aux = SP::PropValF(0);
    gPlantMarkerFields[2].argument_index = 0;                gPlantMarkerFields[2].default_value = SP::PropValF(0);
    gPlantMarkerFields[2].field_flags = 0;                   gPlantMarkerFields[2].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_type1);
    gPlantMarkerFields[3].name = "count";

    gPlantMarkerFields[3].name_hash = SP::sHash("count");    gPlantMarkerFields[3].variable_offset = 0x2c;  gPlantMarkerFields[3].variable_aux_offset = 0;
    gPlantMarkerFields[3].type = SP::PropValF(2);              gPlantMarkerFields[3].type_aux = SP::PropValF(0);
    gPlantMarkerFields[3].argument_index = 0;                gPlantMarkerFields[3].default_value = SP::PropValF(-1.0f);
    gPlantMarkerFields[3].field_flags = 2;                   gPlantMarkerFields[3].enum_table = 0;
    gPlantMarkerFields[4].name = "count_med";

    gPlantMarkerFields[4].name_hash = SP::sHash("count_med"); gPlantMarkerFields[4].variable_offset = 0x34; gPlantMarkerFields[4].variable_aux_offset = 0;
    gPlantMarkerFields[4].type = SP::PropValF(2);              gPlantMarkerFields[4].type_aux = SP::PropValF(0);
    gPlantMarkerFields[4].argument_index = 0;                gPlantMarkerFields[4].default_value = SP::PropValF(-1.0f);
    gPlantMarkerFields[4].field_flags = 2;                   gPlantMarkerFields[4].enum_table = 0;
    gPlantMarkerFields[5].name = "count_easy";

    gPlantMarkerFields[5].name_hash = SP::sHash("count_easy"); gPlantMarkerFields[5].variable_offset = 0x30; gPlantMarkerFields[5].variable_aux_offset = 0;
    gPlantMarkerFields[5].type = SP::PropValF(2);              gPlantMarkerFields[5].type_aux = SP::PropValF(0);
    gPlantMarkerFields[5].argument_index = 0;                gPlantMarkerFields[5].default_value = SP::PropValF(-1.0f);
    gPlantMarkerFields[5].field_flags = 2;                   gPlantMarkerFields[5].enum_table = 0;
    gPlantMarkerFields[6].name = "count_hard";

    gPlantMarkerFields[6].name_hash = SP::sHash("count_hard"); gPlantMarkerFields[6].variable_offset = 0x38; gPlantMarkerFields[6].variable_aux_offset = 0;
    gPlantMarkerFields[6].type = SP::PropValF(2);              gPlantMarkerFields[6].type_aux = SP::PropValF(0);
    gPlantMarkerFields[6].argument_index = 0;                gPlantMarkerFields[6].default_value = SP::PropValF(-1.0f);
    gPlantMarkerFields[6].field_flags = 2;                   gPlantMarkerFields[6].enum_table = 0;
    gPlantMarkerFields[7].name = g_strSize;

    gPlantMarkerFields[7].name_hash = SP::sHash(g_strSize);  gPlantMarkerFields[7].variable_offset = 0x3c;  gPlantMarkerFields[7].variable_aux_offset = 0;
    gPlantMarkerFields[7].type = SP::PropValF(5);              gPlantMarkerFields[7].type_aux = SP::PropValF(0);
    gPlantMarkerFields[7].argument_index = 0;                gPlantMarkerFields[7].default_value = SP::PropValF(1);
    gPlantMarkerFields[7].field_flags = 2;                   gPlantMarkerFields[7].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_kTilings);
    gPlantMarkerFields[8].name = "zOffset";

    gPlantMarkerFields[8].name_hash = SP::sHash("zOffset");  gPlantMarkerFields[8].variable_offset = 0xc;   gPlantMarkerFields[8].variable_aux_offset = 0;
    gPlantMarkerFields[8].type = SP::PropValF(2);              gPlantMarkerFields[8].type_aux = SP::PropValF(0);
    gPlantMarkerFields[8].argument_index = 0;                gPlantMarkerFields[8].default_value = SP::PropValF(0.0f);
    gPlantMarkerFields[8].field_flags = 2;                   gPlantMarkerFields[8].enum_table = 0;
    gPlantMarkerFields[9].name = "zOffsetMax";

    gPlantMarkerFields[9].name_hash = SP::sHash("zOffsetMax"); gPlantMarkerFields[9].variable_offset = 0x10; gPlantMarkerFields[9].variable_aux_offset = 0;
    gPlantMarkerFields[9].type = SP::PropValF(2);              gPlantMarkerFields[9].type_aux = SP::PropValF(0);
    gPlantMarkerFields[9].argument_index = 0;                gPlantMarkerFields[9].default_value = SP::PropValF(0.0f);
    gPlantMarkerFields[9].field_flags = 2;                   gPlantMarkerFields[9].enum_table = 0;  gPlantMarkerFields[10].name = 0;

    gPlantMarkerFields[10].name_hash = SP::sHash(0);         gPlantMarkerFields[10].variable_offset = -1;   gPlantMarkerFields[10].variable_aux_offset = 0;
    gPlantMarkerFields[10].type = SP::PropValF(0);             gPlantMarkerFields[10].type_aux = SP::PropValF(0);
    gPlantMarkerFields[10].argument_index = 0;               gPlantMarkerFields[10].default_value = SP::PropValF(0);
    gPlantMarkerFields[10].field_flags = 0;                  gPlantMarkerFields[10].enum_table = 0;
}

// @ 0x01376cc0
void InitPropTable_16b277c(void)
{
    gEncounterMarkerFields[0].name_hash = SP::sHash(0);          gEncounterMarkerFields[0].variable_offset = 0x14;  gEncounterMarkerFields[0].variable_aux_offset = 0;
    gEncounterMarkerFields[0].type = SP::PropValF(1);              gEncounterMarkerFields[0].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[0].argument_index = 0;                gEncounterMarkerFields[0].default_value = SP::PropValF(0);
    gEncounterMarkerFields[0].field_flags = 8;                   gEncounterMarkerFields[0].enum_table = 0;  gEncounterMarkerFields[1].name = 0;

    gEncounterMarkerFields[1].name_hash = SP::sHash(0);          gEncounterMarkerFields[1].variable_offset = 0x28;  gEncounterMarkerFields[1].variable_aux_offset = 0;
    gEncounterMarkerFields[1].type = SP::PropValF(1);              gEncounterMarkerFields[1].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[1].argument_index = 0;                gEncounterMarkerFields[1].default_value = SP::PropValF(3);
    gEncounterMarkerFields[1].field_flags = 8;                   gEncounterMarkerFields[1].enum_table = 0;  gEncounterMarkerFields[2].name = 0;

    gEncounterMarkerFields[2].name_hash = SP::sHash(0);          gEncounterMarkerFields[2].variable_offset = 0x20;  gEncounterMarkerFields[2].variable_aux_offset = 0;
    gEncounterMarkerFields[2].type = SP::PropValF(3);              gEncounterMarkerFields[2].type_aux = SP::PropValF((int)&g_dtPopulation);
    gEncounterMarkerFields[2].argument_index = 0;                gEncounterMarkerFields[2].default_value = SP::PropValF(0);
    gEncounterMarkerFields[2].field_flags = 0;                   gEncounterMarkerFields[2].enum_table = 0;
    gEncounterMarkerFields[3].name = "encounterScale";

    gEncounterMarkerFields[3].name_hash = SP::sHash("encounterScale"); gEncounterMarkerFields[3].variable_offset = 0x48; gEncounterMarkerFields[3].variable_aux_offset = 0;
    gEncounterMarkerFields[3].type = SP::PropValF(2);              gEncounterMarkerFields[3].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[3].argument_index = 0;                gEncounterMarkerFields[3].default_value = SP::PropValF(0.5f);
    gEncounterMarkerFields[3].field_flags = 2;                   gEncounterMarkerFields[3].enum_table = 0;
    gEncounterMarkerFields[4].name = "count";

    gEncounterMarkerFields[4].name_hash = SP::sHash("count");    gEncounterMarkerFields[4].variable_offset = 0x2c;  gEncounterMarkerFields[4].variable_aux_offset = 0;
    gEncounterMarkerFields[4].type = SP::PropValF(2);              gEncounterMarkerFields[4].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[4].argument_index = 0;                gEncounterMarkerFields[4].default_value = SP::PropValF(-1.0f);
    gEncounterMarkerFields[4].field_flags = 2;                   gEncounterMarkerFields[4].enum_table = 0;
    gEncounterMarkerFields[5].name = "count_med";

    gEncounterMarkerFields[5].name_hash = SP::sHash("count_med"); gEncounterMarkerFields[5].variable_offset = 0x34; gEncounterMarkerFields[5].variable_aux_offset = 0;
    gEncounterMarkerFields[5].type = SP::PropValF(2);              gEncounterMarkerFields[5].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[5].argument_index = 0;                gEncounterMarkerFields[5].default_value = SP::PropValF(-1.0f);
    gEncounterMarkerFields[5].field_flags = 2;                   gEncounterMarkerFields[5].enum_table = 0;
    gEncounterMarkerFields[6].name = "count_easy";

    gEncounterMarkerFields[6].name_hash = SP::sHash("count_easy"); gEncounterMarkerFields[6].variable_offset = 0x30; gEncounterMarkerFields[6].variable_aux_offset = 0;
    gEncounterMarkerFields[6].type = SP::PropValF(2);              gEncounterMarkerFields[6].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[6].argument_index = 0;                gEncounterMarkerFields[6].default_value = SP::PropValF(-1.0f);
    gEncounterMarkerFields[6].field_flags = 2;                   gEncounterMarkerFields[6].enum_table = 0;
    gEncounterMarkerFields[7].name = "count_hard";

    gEncounterMarkerFields[7].name_hash = SP::sHash("count_hard"); gEncounterMarkerFields[7].variable_offset = 0x38; gEncounterMarkerFields[7].variable_aux_offset = 0;
    gEncounterMarkerFields[7].type = SP::PropValF(2);              gEncounterMarkerFields[7].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[7].argument_index = 0;                gEncounterMarkerFields[7].default_value = SP::PropValF(-1.0f);
    gEncounterMarkerFields[7].field_flags = 2;                   gEncounterMarkerFields[7].enum_table = 0;  gEncounterMarkerFields[8].name = 0;

    gEncounterMarkerFields[8].name_hash = SP::sHash(0);          gEncounterMarkerFields[8].variable_offset = -1;    gEncounterMarkerFields[8].variable_aux_offset = 0;
    gEncounterMarkerFields[8].type = SP::PropValF(0);              gEncounterMarkerFields[8].type_aux = SP::PropValF(0);
    gEncounterMarkerFields[8].argument_index = 0;                gEncounterMarkerFields[8].default_value = SP::PropValF(0);
    gEncounterMarkerFields[8].field_flags = 0;                   gEncounterMarkerFields[8].enum_table = 0;
}

// @ 0x01377070
void InitPropTable_16b119c(void)
{
    gDistributeMarkerFields[0].name_hash = SP::sHash(0);          gDistributeMarkerFields[0].variable_offset = 0x14;  gDistributeMarkerFields[0].variable_aux_offset = 0;
    gDistributeMarkerFields[0].type = SP::PropValF(1);              gDistributeMarkerFields[0].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[0].argument_index = 0;                gDistributeMarkerFields[0].default_value = SP::PropValF(0);
    gDistributeMarkerFields[0].field_flags = 8;                   gDistributeMarkerFields[0].enum_table = 0;  gDistributeMarkerFields[1].name = 0;

    gDistributeMarkerFields[1].name_hash = SP::sHash(0);          gDistributeMarkerFields[1].variable_offset = 0x28;  gDistributeMarkerFields[1].variable_aux_offset = 0;
    gDistributeMarkerFields[1].type = SP::PropValF(1);              gDistributeMarkerFields[1].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[1].argument_index = 0;                gDistributeMarkerFields[1].default_value = SP::PropValF(0);
    gDistributeMarkerFields[1].field_flags = 8;                   gDistributeMarkerFields[1].enum_table = 0;  gDistributeMarkerFields[2].name = 0;

    gDistributeMarkerFields[2].name_hash = SP::sHash(0);          gDistributeMarkerFields[2].variable_offset = 0x18;  gDistributeMarkerFields[2].variable_aux_offset = 0;
    gDistributeMarkerFields[2].type = SP::PropValF(3);              gDistributeMarkerFields[2].type_aux = SP::PropValF((int)&DT_CELL);
    gDistributeMarkerFields[2].argument_index = 0;                gDistributeMarkerFields[2].default_value = SP::PropValF(0);
    gDistributeMarkerFields[2].field_flags = 0;                   gDistributeMarkerFields[2].enum_table = 0;
    gDistributeMarkerFields[3].name = "count";

    gDistributeMarkerFields[3].name_hash = SP::sHash("count");    gDistributeMarkerFields[3].variable_offset = 0x2c;  gDistributeMarkerFields[3].variable_aux_offset = 0;
    gDistributeMarkerFields[3].type = SP::PropValF(2);              gDistributeMarkerFields[3].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[3].argument_index = 0;                gDistributeMarkerFields[3].default_value = SP::PropValF(-1.0f);
    gDistributeMarkerFields[3].field_flags = 2;                   gDistributeMarkerFields[3].enum_table = 0;
    gDistributeMarkerFields[4].name = "count_med";

    gDistributeMarkerFields[4].name_hash = SP::sHash("count_med"); gDistributeMarkerFields[4].variable_offset = 0x34; gDistributeMarkerFields[4].variable_aux_offset = 0;
    gDistributeMarkerFields[4].type = SP::PropValF(2);              gDistributeMarkerFields[4].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[4].argument_index = 0;                gDistributeMarkerFields[4].default_value = SP::PropValF(-1.0f);
    gDistributeMarkerFields[4].field_flags = 2;                   gDistributeMarkerFields[4].enum_table = 0;
    gDistributeMarkerFields[5].name = "count_easy";

    gDistributeMarkerFields[5].name_hash = SP::sHash("count_easy"); gDistributeMarkerFields[5].variable_offset = 0x30; gDistributeMarkerFields[5].variable_aux_offset = 0;
    gDistributeMarkerFields[5].type = SP::PropValF(2);              gDistributeMarkerFields[5].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[5].argument_index = 0;                gDistributeMarkerFields[5].default_value = SP::PropValF(-1.0f);
    gDistributeMarkerFields[5].field_flags = 2;                   gDistributeMarkerFields[5].enum_table = 0;
    gDistributeMarkerFields[6].name = "count_hard";

    gDistributeMarkerFields[6].name_hash = SP::sHash("count_hard"); gDistributeMarkerFields[6].variable_offset = 0x38; gDistributeMarkerFields[6].variable_aux_offset = 0;
    gDistributeMarkerFields[6].type = SP::PropValF(2);              gDistributeMarkerFields[6].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[6].argument_index = 0;                gDistributeMarkerFields[6].default_value = SP::PropValF(-1.0f);
    gDistributeMarkerFields[6].field_flags = 2;                   gDistributeMarkerFields[6].enum_table = 0;
    gDistributeMarkerFields[7].name = g_strSize;

    gDistributeMarkerFields[7].name_hash = SP::sHash(g_strSize);  gDistributeMarkerFields[7].variable_offset = 0x3c;  gDistributeMarkerFields[7].variable_aux_offset = 0;
    gDistributeMarkerFields[7].type = SP::PropValF(5);              gDistributeMarkerFields[7].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[7].argument_index = 0;                gDistributeMarkerFields[7].default_value = SP::PropValF(1);
    gDistributeMarkerFields[7].field_flags = 2;                   gDistributeMarkerFields[7].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_kTilings);
    gDistributeMarkerFields[8].name = "zOffset";

    gDistributeMarkerFields[8].name_hash = SP::sHash("zOffset");  gDistributeMarkerFields[8].variable_offset = 0xc;   gDistributeMarkerFields[8].variable_aux_offset = 0;
    gDistributeMarkerFields[8].type = SP::PropValF(2);              gDistributeMarkerFields[8].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[8].argument_index = 0;                gDistributeMarkerFields[8].default_value = SP::PropValF(0.0f);
    gDistributeMarkerFields[8].field_flags = 2;                   gDistributeMarkerFields[8].enum_table = 0;
    gDistributeMarkerFields[9].name = "zOffsetMax";

    gDistributeMarkerFields[9].name_hash = SP::sHash("zOffsetMax"); gDistributeMarkerFields[9].variable_offset = 0x10; gDistributeMarkerFields[9].variable_aux_offset = 0;
    gDistributeMarkerFields[9].type = SP::PropValF(2);              gDistributeMarkerFields[9].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[9].argument_index = 0;                gDistributeMarkerFields[9].default_value = SP::PropValF(0.0f);
    gDistributeMarkerFields[9].field_flags = 2;                   gDistributeMarkerFields[9].enum_table = 0;  gDistributeMarkerFields[10].name = 0;

    gDistributeMarkerFields[10].name_hash = SP::sHash(0);         gDistributeMarkerFields[10].variable_offset = -1;   gDistributeMarkerFields[10].variable_aux_offset = 0;
    gDistributeMarkerFields[10].type = SP::PropValF(0);             gDistributeMarkerFields[10].type_aux = SP::PropValF(0);
    gDistributeMarkerFields[10].argument_index = 0;               gDistributeMarkerFields[10].default_value = SP::PropValF(0);
    gDistributeMarkerFields[10].field_flags = 0;                  gDistributeMarkerFields[10].enum_table = 0;
}

// @ 0x013774e0
void InitPropTable_16b222c(void)
{
    gClusterMarkerFields[0].name_hash = SP::sHash(0);          gClusterMarkerFields[0].variable_offset = 0x14;  gClusterMarkerFields[0].variable_aux_offset = 0;
    gClusterMarkerFields[0].type = SP::PropValF(1);              gClusterMarkerFields[0].type_aux = SP::PropValF(0);
    gClusterMarkerFields[0].argument_index = 0;                gClusterMarkerFields[0].default_value = SP::PropValF(0);
    gClusterMarkerFields[0].field_flags = 8;                   gClusterMarkerFields[0].enum_table = 0;   gClusterMarkerFields[1].name = 0;

    gClusterMarkerFields[1].name_hash = SP::sHash(0);          gClusterMarkerFields[1].variable_offset = 0x28;  gClusterMarkerFields[1].variable_aux_offset = 0;
    gClusterMarkerFields[1].type = SP::PropValF(1);              gClusterMarkerFields[1].type_aux = SP::PropValF(0);
    gClusterMarkerFields[1].argument_index = 0;                gClusterMarkerFields[1].default_value = SP::PropValF(1);
    gClusterMarkerFields[1].field_flags = 8;                   gClusterMarkerFields[1].enum_table = 0;   gClusterMarkerFields[2].name = 0;

    gClusterMarkerFields[2].name_hash = SP::sHash(0);          gClusterMarkerFields[2].variable_offset = 0x1c;  gClusterMarkerFields[2].variable_aux_offset = 0;
    gClusterMarkerFields[2].type = SP::PropValF(3);              gClusterMarkerFields[2].type_aux = SP::PropValF((int)&DT_CELL);
    gClusterMarkerFields[2].argument_index = 0;                gClusterMarkerFields[2].default_value = SP::PropValF(0);
    gClusterMarkerFields[2].field_flags = 0;                   gClusterMarkerFields[2].enum_table = 0;   gClusterMarkerFields[3].name = "parts";

    gClusterMarkerFields[3].name_hash = SP::sHash("parts");    gClusterMarkerFields[3].variable_offset = 0x40;  gClusterMarkerFields[3].variable_aux_offset = 0;
    gClusterMarkerFields[3].type = SP::PropValF(1);              gClusterMarkerFields[3].type_aux = SP::PropValF(0);
    gClusterMarkerFields[3].argument_index = 0;                gClusterMarkerFields[3].default_value = SP::PropValF(5);
    gClusterMarkerFields[3].field_flags = 2;                   gClusterMarkerFields[3].enum_table = 0;   gClusterMarkerFields[4].name = "count";

    gClusterMarkerFields[4].name_hash = SP::sHash("count");    gClusterMarkerFields[4].variable_offset = 0x2c;  gClusterMarkerFields[4].variable_aux_offset = 0;
    gClusterMarkerFields[4].type = SP::PropValF(2);              gClusterMarkerFields[4].type_aux = SP::PropValF(0);
    gClusterMarkerFields[4].argument_index = 0;                gClusterMarkerFields[4].default_value = SP::PropValF(-1.0f);
    gClusterMarkerFields[4].field_flags = 2;                   gClusterMarkerFields[4].enum_table = 0;   gClusterMarkerFields[5].name = "count_med";

    gClusterMarkerFields[5].name_hash = SP::sHash("count_med"); gClusterMarkerFields[5].variable_offset = 0x34; gClusterMarkerFields[5].variable_aux_offset = 0;
    gClusterMarkerFields[5].type = SP::PropValF(2);              gClusterMarkerFields[5].type_aux = SP::PropValF(0);
    gClusterMarkerFields[5].argument_index = 0;                gClusterMarkerFields[5].default_value = SP::PropValF(-1.0f);
    gClusterMarkerFields[5].field_flags = 2;                   gClusterMarkerFields[5].enum_table = 0;   gClusterMarkerFields[6].name = "count_easy";

    gClusterMarkerFields[6].name_hash = SP::sHash("count_easy"); gClusterMarkerFields[6].variable_offset = 0x30; gClusterMarkerFields[6].variable_aux_offset = 0;
    gClusterMarkerFields[6].type = SP::PropValF(2);              gClusterMarkerFields[6].type_aux = SP::PropValF(0);
    gClusterMarkerFields[6].argument_index = 0;                gClusterMarkerFields[6].default_value = SP::PropValF(-1.0f);
    gClusterMarkerFields[6].field_flags = 2;                   gClusterMarkerFields[6].enum_table = 0;   gClusterMarkerFields[7].name = "count_hard";

    gClusterMarkerFields[7].name_hash = SP::sHash("count_hard"); gClusterMarkerFields[7].variable_offset = 0x38; gClusterMarkerFields[7].variable_aux_offset = 0;
    gClusterMarkerFields[7].type = SP::PropValF(2);              gClusterMarkerFields[7].type_aux = SP::PropValF(0);
    gClusterMarkerFields[7].argument_index = 0;                gClusterMarkerFields[7].default_value = SP::PropValF(-1.0f);
    gClusterMarkerFields[7].field_flags = 2;                   gClusterMarkerFields[7].enum_table = 0;   gClusterMarkerFields[8].name = "size";

    gClusterMarkerFields[8].name_hash = SP::sHash("size");     gClusterMarkerFields[8].variable_offset = 0x3c;  gClusterMarkerFields[8].variable_aux_offset = 0;
    gClusterMarkerFields[8].type = SP::PropValF(5);              gClusterMarkerFields[8].type_aux = SP::PropValF(0);
    gClusterMarkerFields[8].argument_index = 0;                gClusterMarkerFields[8].default_value = SP::PropValF(1);
    gClusterMarkerFields[8].field_flags = 2;                   gClusterMarkerFields[8].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_kTilings);
    gClusterMarkerFields[9].name = "zOffset";

    gClusterMarkerFields[9].name_hash = SP::sHash("zOffset");  gClusterMarkerFields[9].variable_offset = 0xc;   gClusterMarkerFields[9].variable_aux_offset = 0;
    gClusterMarkerFields[9].type = SP::PropValF(2);              gClusterMarkerFields[9].type_aux = SP::PropValF(0);
    gClusterMarkerFields[9].argument_index = 0;                gClusterMarkerFields[9].default_value = SP::PropValF(0.0f);
    gClusterMarkerFields[9].field_flags = 2;                   gClusterMarkerFields[9].enum_table = 0;   gClusterMarkerFields[10].name = "zOffsetMax";

    gClusterMarkerFields[10].name_hash = SP::sHash("zOffsetMax"); gClusterMarkerFields[10].variable_offset = 0x10; gClusterMarkerFields[10].variable_aux_offset = 0;
    gClusterMarkerFields[10].type = SP::PropValF(2);             gClusterMarkerFields[10].type_aux = SP::PropValF(0);
    gClusterMarkerFields[10].argument_index = 0;               gClusterMarkerFields[10].default_value = SP::PropValF(0.0f);
    gClusterMarkerFields[10].field_flags = 2;                  gClusterMarkerFields[10].enum_table = 0;  gClusterMarkerFields[11].name = "linear";

    gClusterMarkerFields[11].name_hash = SP::sHash("linear");  gClusterMarkerFields[11].variable_offset = 0x44; gClusterMarkerFields[11].variable_aux_offset = 0;
    gClusterMarkerFields[11].type = SP::PropValF(6);             gClusterMarkerFields[11].type_aux = SP::PropValF(0);
    gClusterMarkerFields[11].argument_index = 0;               gClusterMarkerFields[11].default_value = SP::PropValF(0);
    gClusterMarkerFields[11].field_flags = 2;                  gClusterMarkerFields[11].enum_table = 0;  gClusterMarkerFields[12].name = 0;

    gClusterMarkerFields[12].name_hash = SP::sHash(0);         gClusterMarkerFields[12].variable_offset = -1;   gClusterMarkerFields[12].variable_aux_offset = 0;
    gClusterMarkerFields[12].type = SP::PropValF(0);             gClusterMarkerFields[12].type_aux = SP::PropValF(0);
    gClusterMarkerFields[12].argument_index = 0;               gClusterMarkerFields[12].default_value = SP::PropValF(0);
    gClusterMarkerFields[12].field_flags = 0;                  gClusterMarkerFields[12].enum_table = 0;
}

// @ 0x01377a10
void InitPropTable_15a77cc(void)
{
    gPopulateFields[0].name_hash = SP::sHash("scale");    gPopulateFields[0].variable_offset = 0;     gPopulateFields[0].variable_aux_offset = 0;
    gPopulateFields[0].type = SP::PropValF(5);              gPopulateFields[0].type_aux = SP::PropValF(0);
    gPopulateFields[0].argument_index = 0;                gPopulateFields[0].default_value = SP::PropValF(0);
    gPopulateFields[0].field_flags = 4;                   gPopulateFields[0].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_kTilings);
    gPopulateFields[1].name = "maskTexture";

    gPopulateFields[1].name_hash = SP::sHash("maskTexture"); gPopulateFields[1].variable_offset = 4;  gPopulateFields[1].variable_aux_offset = 4;
    gPopulateFields[1].type = SP::PropValF(7);              gPopulateFields[1].type_aux = SP::PropValF(0);
    gPopulateFields[1].argument_index = 0;                gPopulateFields[1].default_value = SP::PropValF(0);
    gPopulateFields[1].field_flags = 6;                   gPopulateFields[1].enum_table = 0;   gPopulateFields[2].name = "distribute";

    gPopulateFields[2].name_hash = SP::sHash("distribute"); gPopulateFields[2].variable_offset = 0xc; gPopulateFields[2].variable_aux_offset = 8;
    gPopulateFields[2].type = SP::PropValF((int)&g_dtDistribute); gPopulateFields[2].type_aux = SP::PropValF(4);
    gPopulateFields[2].argument_index = 0;                gPopulateFields[2].default_value = SP::PropValF(0);
    gPopulateFields[2].field_flags = 4;                   gPopulateFields[2].enum_table = 0;   gPopulateFields[3].name = "cluster";

    gPopulateFields[3].name_hash = SP::sHash("cluster");  gPopulateFields[3].variable_offset = 0xc;   gPopulateFields[3].variable_aux_offset = 8;
    gPopulateFields[3].type = SP::PropValF((int)&g_dtCluster); gPopulateFields[3].type_aux = SP::PropValF(4);
    gPopulateFields[3].argument_index = 0;                gPopulateFields[3].default_value = SP::PropValF(0);
    gPopulateFields[3].field_flags = 4;                   gPopulateFields[3].enum_table = 0;   gPopulateFields[4].name = "plant";

    gPopulateFields[4].name_hash = SP::sHash("plant");    gPopulateFields[4].variable_offset = 0xc;   gPopulateFields[4].variable_aux_offset = 8;
    gPopulateFields[4].type = SP::PropValF((int)&g_dtPlant); gPopulateFields[4].type_aux = SP::PropValF(4);
    gPopulateFields[4].argument_index = 0;                gPopulateFields[4].default_value = SP::PropValF(0);
    gPopulateFields[4].field_flags = 4;                   gPopulateFields[4].enum_table = 0;   gPopulateFields[5].name = "encounter";

    gPopulateFields[5].name_hash = SP::sHash("encounter"); gPopulateFields[5].variable_offset = 0xc;  gPopulateFields[5].variable_aux_offset = 8;
    gPopulateFields[5].type = SP::PropValF((int)&g_dtEncounter); gPopulateFields[5].type_aux = SP::PropValF(4);
    gPopulateFields[5].argument_index = 0;                gPopulateFields[5].default_value = SP::PropValF(0);
    gPopulateFields[5].field_flags = 4;                   gPopulateFields[5].enum_table = 0;   gPopulateFields[6].name = 0;

    gPopulateFields[6].name_hash = SP::sHash(0);          gPopulateFields[6].variable_offset = -1;    gPopulateFields[6].variable_aux_offset = 0;
    gPopulateFields[6].type = SP::PropValF(0);              gPopulateFields[6].type_aux = SP::PropValF(0);
    gPopulateFields[6].argument_index = 0;                gPopulateFields[6].default_value = SP::PropValF(0);
    gPopulateFields[6].field_flags = 0;                   gPopulateFields[6].enum_table = 0;
}

// @ 0x01377cf0
void InitPropTable_16b2e0c(void)
{
    gWorldLevelEntryFields[0].name_hash = SP::sHash(0);          gWorldLevelEntryFields[0].variable_offset = 0;     gWorldLevelEntryFields[0].variable_aux_offset = 0;
    gWorldLevelEntryFields[0].type = SP::PropValF(3);              gWorldLevelEntryFields[0].type_aux = SP::PropValF((int)&g_dtPopulation);
    gWorldLevelEntryFields[0].argument_index = 0;                gWorldLevelEntryFields[0].default_value = SP::PropValF(0);
    gWorldLevelEntryFields[0].field_flags = 0;                   gWorldLevelEntryFields[0].enum_table = 0;   gWorldLevelEntryFields[1].name = "startTile";

    gWorldLevelEntryFields[1].name_hash = SP::sHash("startTile"); gWorldLevelEntryFields[1].variable_offset = 4;    gWorldLevelEntryFields[1].variable_aux_offset = 0;
    gWorldLevelEntryFields[1].type = SP::PropValF(6);              gWorldLevelEntryFields[1].type_aux = SP::PropValF(0);
    gWorldLevelEntryFields[1].argument_index = 0;                gWorldLevelEntryFields[1].default_value = SP::PropValF(0);
    gWorldLevelEntryFields[1].field_flags = 2;                   gWorldLevelEntryFields[1].enum_table = 0;   gWorldLevelEntryFields[2].name = "playerSize";

    gWorldLevelEntryFields[2].name_hash = SP::sHash("playerSize"); gWorldLevelEntryFields[2].variable_offset = 8;   gWorldLevelEntryFields[2].variable_aux_offset = 0;
    gWorldLevelEntryFields[2].type = SP::PropValF(5);              gWorldLevelEntryFields[2].type_aux = SP::PropValF(0);
    gWorldLevelEntryFields[2].argument_index = 0;                gWorldLevelEntryFields[2].default_value = SP::PropValF(-1);
    gWorldLevelEntryFields[2].field_flags = 2;                   gWorldLevelEntryFields[2].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_kTilings);
    gWorldLevelEntryFields[3].name = 0;

    gWorldLevelEntryFields[3].name_hash = SP::sHash(0);          gWorldLevelEntryFields[3].variable_offset = -1;    gWorldLevelEntryFields[3].variable_aux_offset = 0;
    gWorldLevelEntryFields[3].type = SP::PropValF(0);              gWorldLevelEntryFields[3].type_aux = SP::PropValF(0);
    gWorldLevelEntryFields[3].argument_index = 0;                gWorldLevelEntryFields[3].default_value = SP::PropValF(0);
    gWorldLevelEntryFields[3].field_flags = 0;                   gWorldLevelEntryFields[3].enum_table = 0;
}

// @ 0x01377ec0
void InitPropTable_16b209c(void)
{
    gWorldAdvectEntryFields[0].name_hash = SP::sHash(0);          gWorldAdvectEntryFields[0].variable_offset = 0;     gWorldAdvectEntryFields[0].variable_aux_offset = 0;
    gWorldAdvectEntryFields[0].type = SP::PropValF(5);              gWorldAdvectEntryFields[0].type_aux = SP::PropValF(0);
    gWorldAdvectEntryFields[0].argument_index = 0;                gWorldAdvectEntryFields[0].default_value = SP::PropValF(0);
    gWorldAdvectEntryFields[0].field_flags = 0;                   gWorldAdvectEntryFields[0].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_kTilings);
    gWorldAdvectEntryFields[1].name = 0;

    gWorldAdvectEntryFields[1].name_hash = SP::sHash(0);          gWorldAdvectEntryFields[1].variable_offset = 0x14;  gWorldAdvectEntryFields[1].variable_aux_offset = 0x14;
    gWorldAdvectEntryFields[1].type = SP::PropValF(7);              gWorldAdvectEntryFields[1].type_aux = SP::PropValF(0);
    gWorldAdvectEntryFields[1].argument_index = 1;                gWorldAdvectEntryFields[1].default_value = SP::PropValF(0);
    gWorldAdvectEntryFields[1].field_flags = 0;                   gWorldAdvectEntryFields[1].enum_table = 0;   gWorldAdvectEntryFields[2].name = "playerSize";

    gWorldAdvectEntryFields[2].name_hash = SP::sHash("playerSize"); gWorldAdvectEntryFields[2].variable_offset = 4;   gWorldAdvectEntryFields[2].variable_aux_offset = 0;
    gWorldAdvectEntryFields[2].type = SP::PropValF(5);              gWorldAdvectEntryFields[2].type_aux = SP::PropValF(0);
    gWorldAdvectEntryFields[2].argument_index = 0;                gWorldAdvectEntryFields[2].default_value = SP::PropValF(-1);
    gWorldAdvectEntryFields[2].field_flags = 2;                   gWorldAdvectEntryFields[2].enum_table = reinterpret_cast<EA::ArgScript::cEnumParseInfo*>(&g_kTilings);
    gWorldAdvectEntryFields[3].name = "strength";

    gWorldAdvectEntryFields[3].name_hash = SP::sHash("strength"); gWorldAdvectEntryFields[3].variable_offset = 8;    gWorldAdvectEntryFields[3].variable_aux_offset = 0;
    gWorldAdvectEntryFields[3].type = SP::PropValF(2);              gWorldAdvectEntryFields[3].type_aux = SP::PropValF(0);
    gWorldAdvectEntryFields[3].argument_index = 0;                gWorldAdvectEntryFields[3].default_value = SP::PropValF(3.5f);
    gWorldAdvectEntryFields[3].field_flags = 2;                   gWorldAdvectEntryFields[3].enum_table = 0;   gWorldAdvectEntryFields[4].name = "variance";

    gWorldAdvectEntryFields[4].name_hash = SP::sHash("variance"); gWorldAdvectEntryFields[4].variable_offset = 0xc;  gWorldAdvectEntryFields[4].variable_aux_offset = 0;
    gWorldAdvectEntryFields[4].type = SP::PropValF(2);              gWorldAdvectEntryFields[4].type_aux = SP::PropValF(0);
    gWorldAdvectEntryFields[4].argument_index = 0;                gWorldAdvectEntryFields[4].default_value = SP::PropValF(0.0f);
    gWorldAdvectEntryFields[4].field_flags = 2;                   gWorldAdvectEntryFields[4].enum_table = 0;   gWorldAdvectEntryFields[5].name = "period";

    gWorldAdvectEntryFields[5].name_hash = SP::sHash("period");   gWorldAdvectEntryFields[5].variable_offset = 0x10;  gWorldAdvectEntryFields[5].variable_aux_offset = 0;
    gWorldAdvectEntryFields[5].type = SP::PropValF(2);              gWorldAdvectEntryFields[5].type_aux = SP::PropValF(0);
    gWorldAdvectEntryFields[5].argument_index = 0;                gWorldAdvectEntryFields[5].default_value = SP::PropValF(1.0f);
    gWorldAdvectEntryFields[5].field_flags = 2;                   gWorldAdvectEntryFields[5].enum_table = 0;   gWorldAdvectEntryFields[6].name = 0;

    gWorldAdvectEntryFields[6].name_hash = SP::sHash(0);          gWorldAdvectEntryFields[6].variable_offset = -1;    gWorldAdvectEntryFields[6].variable_aux_offset = 0;
    gWorldAdvectEntryFields[6].type = SP::PropValF(0);              gWorldAdvectEntryFields[6].type_aux = SP::PropValF(0);
    gWorldAdvectEntryFields[6].argument_index = 0;                gWorldAdvectEntryFields[6].default_value = SP::PropValF(0);
    gWorldAdvectEntryFields[6].field_flags = 0;                   gWorldAdvectEntryFields[6].enum_table = 0;
}

// @ 0x013781a0
void InitPropTable_15a7754(void)
{
    gWorldFields[0].name_hash = SP::sHash("populate"); gWorldFields[0].variable_offset = 4;    gWorldFields[0].variable_aux_offset = 0;
    gWorldFields[0].type = SP::PropValF((int)&g_dtLevelEntry); gWorldFields[0].type_aux = SP::PropValF(4);
    gWorldFields[0].argument_index = 0;                gWorldFields[0].default_value = SP::PropValF(0);
    gWorldFields[0].field_flags = 4;                   gWorldFields[0].enum_table = 0;   gWorldFields[1].name = "advect";

    gWorldFields[1].name_hash = SP::sHash("advect");   gWorldFields[1].variable_offset = 0xc;   gWorldFields[1].variable_aux_offset = 8;
    gWorldFields[1].type = SP::PropValF((int)&g_dtAdvectEntry); gWorldFields[1].type_aux = SP::PropValF(4);
    gWorldFields[1].argument_index = 0;                gWorldFields[1].default_value = SP::PropValF(0);
    gWorldFields[1].field_flags = 4;                   gWorldFields[1].enum_table = 0;   gWorldFields[2].name = 0;

    gWorldFields[2].name_hash = SP::sHash(0);          gWorldFields[2].variable_offset = -1;    gWorldFields[2].variable_aux_offset = 0;
    gWorldFields[2].type = SP::PropValF(0);              gWorldFields[2].type_aux = SP::PropValF(0);
    gWorldFields[2].argument_index = 0;                gWorldFields[2].default_value = SP::PropValF(0);
    gWorldFields[2].field_flags = 0;                   gWorldFields[2].enum_table = 0;
}

// @ 0x01378300
void InitPropTable_16b1bc4(void)
{
    g_16b1bc0[0].name_hash = SP::sHash(0);          g_16b1bc0[0].variable_offset = 0;     g_16b1bc0[0].variable_aux_offset = 0;
    g_16b1bc0[0].type = SP::PropValF(1);              g_16b1bc0[0].type_aux = SP::PropValF(0);
    g_16b1bc0[0].argument_index = 0;                g_16b1bc0[0].default_value = SP::PropValF(0);
    g_16b1bc0[0].field_flags = 8;                   g_16b1bc0[0].enum_table = 0;   g_16b1bc0[1].name = 0;

    g_16b1bc0[1].name_hash = SP::sHash(0);          g_16b1bc0[1].variable_offset = 4;     g_16b1bc0[1].variable_aux_offset = 0;
    g_16b1bc0[1].type = SP::PropValF(2);              g_16b1bc0[1].type_aux = SP::PropValF(0);
    g_16b1bc0[1].argument_index = 0;                g_16b1bc0[1].default_value = SP::PropValF(0);
    g_16b1bc0[1].field_flags = 0;                   g_16b1bc0[1].enum_table = 0;   g_16b1bc0[2].name = 0;

    g_16b1bc0[2].name_hash = SP::sHash(0);          g_16b1bc0[2].variable_offset = -1;    g_16b1bc0[2].variable_aux_offset = 0;
    g_16b1bc0[2].type = SP::PropValF(0);              g_16b1bc0[2].type_aux = SP::PropValF(0);
    g_16b1bc0[2].argument_index = 0;                g_16b1bc0[2].default_value = SP::PropValF(0);
    g_16b1bc0[2].field_flags = 0;                   g_16b1bc0[2].enum_table = 0;
}

// @ 0x013792c0
void InitPropTable_15a68b4(void)
{
    gLookTableProps[0].hash = SP::sHash("up");
    gLookTableProps[0].f04 = 0;
    gLookTableProps[0].f08 = 4;
    gLookTableProps[0].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_UP);
    gLookTableProps[0].f10 = SP::PropValF(4);
    gLookTableProps[0].f14 = 0;
    gLookTableProps[0].f18 = SP::PropValF(0);
    gLookTableProps[0].f1c = 4;
    gLookTableProps[0].f20 = 0;
    gLookTableProps[0].f24 = (int)"forward";

    gLookTableProps[1].hash = SP::sHash("forward");
    gLookTableProps[1].f04 = 0;
    gLookTableProps[1].f08 = 4;
    gLookTableProps[1].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_FORWARD);
    gLookTableProps[1].f10 = SP::PropValF(4);
    gLookTableProps[1].f14 = 0;
    gLookTableProps[1].f18 = SP::PropValF(0);
    gLookTableProps[1].f1c = 4;
    gLookTableProps[1].f20 = 0;
    gLookTableProps[1].f24 = (int)"left";

    gLookTableProps[2].hash = SP::sHash("left");
    gLookTableProps[2].f04 = 0;
    gLookTableProps[2].f08 = 4;
    gLookTableProps[2].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_LEFT);
    gLookTableProps[2].f10 = SP::PropValF(4);
    gLookTableProps[2].f14 = 0;
    gLookTableProps[2].f18 = SP::PropValF(0);
    gLookTableProps[2].f1c = 4;
    gLookTableProps[2].f20 = 0;
    gLookTableProps[2].f24 = (int)"right";

    gLookTableProps[3].hash = SP::sHash("right");
    gLookTableProps[3].f04 = 0;
    gLookTableProps[3].f08 = 4;
    gLookTableProps[3].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_RIGHT);
    gLookTableProps[3].f10 = SP::PropValF(4);
    gLookTableProps[3].f14 = 0;
    gLookTableProps[3].f18 = SP::PropValF(0);
    gLookTableProps[3].f1c = 4;
    gLookTableProps[3].f20 = 0;
    gLookTableProps[3].f24 = (int)"pursue_target";

    gLookTableProps[4].hash = SP::sHash("pursue_target");
    gLookTableProps[4].f04 = 0;
    gLookTableProps[4].f08 = 4;
    gLookTableProps[4].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_PURSUE_TARGET);
    gLookTableProps[4].f10 = SP::PropValF(4);
    gLookTableProps[4].f14 = 0;
    gLookTableProps[4].f18 = SP::PropValF(0);
    gLookTableProps[4].f1c = 4;
    gLookTableProps[4].f20 = 0;
    gLookTableProps[4].f24 = (int)"flee_target";

    gLookTableProps[5].hash = SP::sHash("flee_target");
    gLookTableProps[5].f04 = 0;
    gLookTableProps[5].f08 = 4;
    gLookTableProps[5].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_FLEE_TARGET);
    gLookTableProps[5].f10 = SP::PropValF(4);
    gLookTableProps[5].f14 = 0;
    gLookTableProps[5].f18 = SP::PropValF(0);
    gLookTableProps[5].f1c = 4;
    gLookTableProps[5].f20 = 0;
    gLookTableProps[5].f24 = (int)"object";

    gLookTableProps[6].hash = SP::sHash("object");
    gLookTableProps[6].f04 = 0;
    gLookTableProps[6].f08 = 4;
    gLookTableProps[6].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_OBJECT);
    gLookTableProps[6].f10 = SP::PropValF(4);
    gLookTableProps[6].f14 = 0;
    gLookTableProps[6].f18 = SP::PropValF(0);
    gLookTableProps[6].f1c = 4;
    gLookTableProps[6].f20 = 0;
    gLookTableProps[6].f24 = (int)"food";

    gLookTableProps[7].hash = SP::sHash("food");
    gLookTableProps[7].f04 = 0;
    gLookTableProps[7].f08 = 4;
    gLookTableProps[7].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_FOOD);
    gLookTableProps[7].f10 = SP::PropValF(4);
    gLookTableProps[7].f14 = 0;
    gLookTableProps[7].f18 = SP::PropValF(0);
    gLookTableProps[7].f1c = 4;
    gLookTableProps[7].f20 = 0;
    gLookTableProps[7].f24 = (int)"predator";

    gLookTableProps[8].hash = SP::sHash("predator");
    gLookTableProps[8].f04 = 0;
    gLookTableProps[8].f08 = 4;
    gLookTableProps[8].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_PREDATOR);
    gLookTableProps[8].f10 = SP::PropValF(4);
    gLookTableProps[8].f14 = 0;
    gLookTableProps[8].f18 = SP::PropValF(0);
    gLookTableProps[8].f1c = 4;
    gLookTableProps[8].f20 = 0;
    gLookTableProps[8].f24 = (int)"destination";

    gLookTableProps[9].hash = SP::sHash("destination");
    gLookTableProps[9].f04 = 0;
    gLookTableProps[9].f08 = 4;
    gLookTableProps[9].f0c = SP::PropValF((int)g_16b0e7c);
    gLookTableProps[9].f10 = SP::PropValF(4);
    gLookTableProps[9].f14 = 0;
    gLookTableProps[9].f18 = SP::PropValF(0);
    gLookTableProps[9].f1c = 4;
    gLookTableProps[9].f20 = 0;
    gLookTableProps[9].f24 = (int)"cursor";

    gLookTableProps[10].hash = SP::sHash("cursor");
    gLookTableProps[10].f04 = 0;
    gLookTableProps[10].f08 = 4;
    gLookTableProps[10].f0c = SP::PropValF((int)g_16b0e18);
    gLookTableProps[10].f10 = SP::PropValF(4);
    gLookTableProps[10].f14 = 0;
    gLookTableProps[10].f18 = SP::PropValF(0);
    gLookTableProps[10].f1c = 4;
    gLookTableProps[10].f20 = 0;
    gLookTableProps[10].f24 = (int)"player";

    gLookTableProps[11].hash = SP::sHash("player");
    gLookTableProps[11].f04 = 0;
    gLookTableProps[11].f08 = 4;
    gLookTableProps[11].f0c = SP::PropValF((int)DT_LOOK_TABLE_ENTRY_DESTINATION);
    gLookTableProps[11].f10 = SP::PropValF(4);
    gLookTableProps[11].f14 = 0;
    gLookTableProps[11].f18 = SP::PropValF(0);
    gLookTableProps[11].f1c = 4;
    gLookTableProps[11].f20 = 0;
    gLookTableProps[11].f24 = 0;

    gLookTableProps[12].hash = SP::sHash(0);
    gLookTableProps[12].f04 = 0xffffffff;
    gLookTableProps[12].f08 = 0;
    gLookTableProps[12].f0c = SP::PropValF(0);
    gLookTableProps[12].f10 = SP::PropValF(0);
    gLookTableProps[12].f14 = 0;
    gLookTableProps[12].f18 = SP::PropValF(0);
    gLookTableProps[12].f1c = 0;
    gLookTableProps[12].f20 = 0;
}

// @ 0x013797c0
void InitPropTable_16b2434(void)
{
    gWeightProps[0].hash = SP::sHash(0);
    gWeightProps[0].f04 = 0;
    gWeightProps[0].f08 = 0;
    gWeightProps[0].f0c = SP::PropValF(5);
    gWeightProps[0].f10 = SP::PropValF(0);
    gWeightProps[0].f14 = 0;
    gWeightProps[0].f18 = SP::PropValF(0);
    gWeightProps[0].f1c = 8;
    gWeightProps[0].f20 = 0;
    gWeightProps[0].f24 = 0;

    gWeightProps[1].hash = SP::sHash(0);
    gWeightProps[1].f04 = 4;
    gWeightProps[1].f08 = 4;
    gWeightProps[1].f0c = SP::PropValF(7);
    gWeightProps[1].f10 = SP::PropValF(0);
    gWeightProps[1].f14 = 0;
    gWeightProps[1].f18 = SP::PropValF(0);
    gWeightProps[1].f1c = 0;
    gWeightProps[1].f20 = 0;
    gWeightProps[1].f24 = (int)"weight";

    gWeightProps[2].hash = SP::sHash("weight");
    gWeightProps[2].f04 = 8;
    gWeightProps[2].f08 = 0;
    gWeightProps[2].f0c = SP::PropValF(2);
    gWeightProps[2].f10 = SP::PropValF(0);
    gWeightProps[2].f14 = 0;
    gWeightProps[2].f18 = PropValF(1.0f);
    gWeightProps[2].f1c = 2;
    gWeightProps[2].f20 = 0;
    gWeightProps[2].f24 = 0;

    gWeightProps[3].hash = SP::sHash(0);
    gWeightProps[3].f04 = 0xffffffff;
    gWeightProps[3].f08 = 0;
    gWeightProps[3].f0c = SP::PropValF(0);
    gWeightProps[3].f10 = SP::PropValF(0);
    gWeightProps[3].f14 = 0;
    gWeightProps[3].f18 = SP::PropValF(0);
    gWeightProps[3].f1c = 0;
    gWeightProps[3].f20 = 0;
}

// @ 0x01379970
void InitPropTable_16b1a0c(void)
{
    gWeightSpeedDangerProps[0].hash = SP::sHash(0);
    gWeightSpeedDangerProps[0].f04 = 0;
    gWeightSpeedDangerProps[0].f08 = 0;
    gWeightSpeedDangerProps[0].f0c = SP::PropValF(5);
    gWeightSpeedDangerProps[0].f10 = SP::PropValF(0);
    gWeightSpeedDangerProps[0].f14 = 0;
    gWeightSpeedDangerProps[0].f18 = SP::PropValF(1);
    gWeightSpeedDangerProps[0].f1c = 8;
    gWeightSpeedDangerProps[0].f20 = 0;
    gWeightSpeedDangerProps[0].f24 = (int)"weight";

    gWeightSpeedDangerProps[1].hash = SP::sHash("weight");
    gWeightSpeedDangerProps[1].f04 = 8;
    gWeightSpeedDangerProps[1].f08 = 0;
    gWeightSpeedDangerProps[1].f0c = SP::PropValF(2);
    gWeightSpeedDangerProps[1].f10 = SP::PropValF(0);
    gWeightSpeedDangerProps[1].f14 = 0;
    gWeightSpeedDangerProps[1].f18 = PropValF(1.0f);
    gWeightSpeedDangerProps[1].f1c = 2;
    gWeightSpeedDangerProps[1].f20 = 0;
    gWeightSpeedDangerProps[1].f24 = (int)"speedMin";

    gWeightSpeedDangerProps[2].hash = SP::sHash("speedMin");
    gWeightSpeedDangerProps[2].f04 = 0xc;
    gWeightSpeedDangerProps[2].f08 = 0;
    gWeightSpeedDangerProps[2].f0c = SP::PropValF(1);
    gWeightSpeedDangerProps[2].f10 = SP::PropValF(0);
    gWeightSpeedDangerProps[2].f14 = 0;
    gWeightSpeedDangerProps[2].f18 = SP::PropValF(-1);
    gWeightSpeedDangerProps[2].f1c = 2;
    gWeightSpeedDangerProps[2].f20 = 0;
    gWeightSpeedDangerProps[2].f24 = (int)"speedMax";

    gWeightSpeedDangerProps[3].hash = SP::sHash("speedMax");
    gWeightSpeedDangerProps[3].f04 = 0x10;
    gWeightSpeedDangerProps[3].f08 = 0;
    gWeightSpeedDangerProps[3].f0c = SP::PropValF(1);
    gWeightSpeedDangerProps[3].f10 = SP::PropValF(0);
    gWeightSpeedDangerProps[3].f14 = 0;
    gWeightSpeedDangerProps[3].f18 = SP::PropValF(-1);
    gWeightSpeedDangerProps[3].f1c = 2;
    gWeightSpeedDangerProps[3].f20 = 0;
    gWeightSpeedDangerProps[3].f24 = (int)"dangerMin";

    gWeightSpeedDangerProps[4].hash = SP::sHash("dangerMin");
    gWeightSpeedDangerProps[4].f04 = 0x14;
    gWeightSpeedDangerProps[4].f08 = 0;
    gWeightSpeedDangerProps[4].f0c = SP::PropValF(1);
    gWeightSpeedDangerProps[4].f10 = SP::PropValF(0);
    gWeightSpeedDangerProps[4].f14 = 0;
    gWeightSpeedDangerProps[4].f18 = SP::PropValF(-1);
    gWeightSpeedDangerProps[4].f1c = 2;
    gWeightSpeedDangerProps[4].f20 = 0;
    gWeightSpeedDangerProps[4].f24 = (int)"dangerMax";

    gWeightSpeedDangerProps[5].hash = SP::sHash("dangerMax");
    gWeightSpeedDangerProps[5].f04 = 0x18;
    gWeightSpeedDangerProps[5].f08 = 0;
    gWeightSpeedDangerProps[5].f0c = SP::PropValF(1);
    gWeightSpeedDangerProps[5].f10 = SP::PropValF(0);
    gWeightSpeedDangerProps[5].f14 = 0;
    gWeightSpeedDangerProps[5].f18 = SP::PropValF(-1);
    gWeightSpeedDangerProps[5].f1c = 2;
    gWeightSpeedDangerProps[5].f20 = 0;
    gWeightSpeedDangerProps[5].f24 = 0;

    gWeightSpeedDangerProps[6].hash = SP::sHash(0);
    gWeightSpeedDangerProps[6].f04 = 0xffffffff;
    gWeightSpeedDangerProps[6].f08 = 0;
    gWeightSpeedDangerProps[6].f0c = SP::PropValF(0);
    gWeightSpeedDangerProps[6].f10 = SP::PropValF(0);
    gWeightSpeedDangerProps[6].f14 = 0;
    gWeightSpeedDangerProps[6].f18 = SP::PropValF(0);
    gWeightSpeedDangerProps[6].f1c = 0;
    gWeightSpeedDangerProps[6].f20 = 0;
}

// @ 0x01379c40
void InitPropTable_15a78e4(void)
{
    gCreaturePollinatedProps[0].hash = SP::sHash("creature");
    gCreaturePollinatedProps[0].f04 = 4;
    gCreaturePollinatedProps[0].f08 = 0;
    gCreaturePollinatedProps[0].f0c = SP::PropValF((int)DT_RANDOM_CREATURE_ENTRY_LOCAL);
    gCreaturePollinatedProps[0].f10 = SP::PropValF(4);
    gCreaturePollinatedProps[0].f14 = 0;
    gCreaturePollinatedProps[0].f18 = SP::PropValF(0);
    gCreaturePollinatedProps[0].f1c = 4;
    gCreaturePollinatedProps[0].f20 = 0;
    gCreaturePollinatedProps[0].f24 = (int)"pollinated";

    gCreaturePollinatedProps[1].hash = SP::sHash("pollinated");
    gCreaturePollinatedProps[1].f04 = 4;
    gCreaturePollinatedProps[1].f08 = 0;
    gCreaturePollinatedProps[1].f0c = SP::PropValF((int)DT_RANDOM_CREATURE_ENTRY_POLLINATED);
    gCreaturePollinatedProps[1].f10 = SP::PropValF(4);
    gCreaturePollinatedProps[1].f14 = 0;
    gCreaturePollinatedProps[1].f18 = SP::PropValF(0);
    gCreaturePollinatedProps[1].f1c = 4;
    gCreaturePollinatedProps[1].f20 = 0;
    gCreaturePollinatedProps[1].f24 = 0;

    gCreaturePollinatedProps[2].hash = SP::sHash(0);
    gCreaturePollinatedProps[2].f04 = 0xffffffff;
    gCreaturePollinatedProps[2].f08 = 0;
    gCreaturePollinatedProps[2].f0c = SP::PropValF(0);
    gCreaturePollinatedProps[2].f10 = SP::PropValF(0);
    gCreaturePollinatedProps[2].f14 = 0;
    gCreaturePollinatedProps[2].f18 = SP::PropValF(0);
    gCreaturePollinatedProps[2].f1c = 0;
    gCreaturePollinatedProps[2].f20 = 0;
}

// @ 0x01379da0
void InitPropTable_16b25ec(void)
{
    g_16b25ec[0].hash = SP::sHash(0);
    g_16b25ec[0].f04 = 0;
    g_16b25ec[0].f08 = 0;
    g_16b25ec[0].f0c = SP::PropValF(1);
    g_16b25ec[0].f10 = SP::PropValF(0);
    g_16b25ec[0].f14 = 0;
    g_16b25ec[0].f18 = SP::PropValF(1);
    g_16b25ec[0].f1c = 8;
    g_16b25ec[0].f20 = 0;
    g_16b25ec[0].f24 = 0;

    g_16b25ec[1].hash = SP::sHash(0);
    g_16b25ec[1].f04 = 4;
    g_16b25ec[1].f08 = 0;
    g_16b25ec[1].f0c = SP::PropValF(5);
    g_16b25ec[1].f10 = SP::PropValF(0);
    g_16b25ec[1].f14 = 0;
    g_16b25ec[1].f18 = SP::PropValF(0);
    g_16b25ec[1].f1c = 0;
    g_16b25ec[1].f20 = (int)g_1482b60;
    g_16b25ec[1].f24 = 0;

    g_16b25ec[2].hash = SP::sHash(0);
    g_16b25ec[2].f04 = 0xc;
    g_16b25ec[2].f08 = 0;
    g_16b25ec[2].f0c = SP::PropValF(3);
    g_16b25ec[2].f10 = SP::PropValF((int)DT_LOOK_TABLE);
    g_16b25ec[2].f14 = 1;
    g_16b25ec[2].f18 = SP::PropValF(0);
    g_16b25ec[2].f1c = 0;
    g_16b25ec[2].f20 = 0;
    g_16b25ec[2].f24 = 0;

    g_16b25ec[3].hash = SP::sHash(0);
    g_16b25ec[3].f04 = 0xffffffff;
    g_16b25ec[3].f08 = 0;
    g_16b25ec[3].f0c = SP::PropValF(0);
    g_16b25ec[3].f10 = SP::PropValF(0);
    g_16b25ec[3].f14 = 0;
    g_16b25ec[3].f18 = SP::PropValF(0);
    g_16b25ec[3].f1c = 0;
    g_16b25ec[3].f20 = 0;
}

// @ 0x01379f80
void InitPropTable_16b1e1c(void)
{
    g_16b1e1c[0].hash = SP::sHash(0);
    g_16b1e1c[0].f04 = 0;
    g_16b1e1c[0].f08 = 0;
    g_16b1e1c[0].f0c = SP::PropValF(1);
    g_16b1e1c[0].f10 = SP::PropValF(0);
    g_16b1e1c[0].f14 = 0;
    g_16b1e1c[0].f18 = SP::PropValF(0);
    g_16b1e1c[0].f1c = 8;
    g_16b1e1c[0].f20 = 0;
    g_16b1e1c[0].f24 = 0;

    g_16b1e1c[1].hash = SP::sHash(0);
    g_16b1e1c[1].f04 = 4;
    g_16b1e1c[1].f08 = 0;
    g_16b1e1c[1].f0c = SP::PropValF(5);
    g_16b1e1c[1].f10 = SP::PropValF(0);
    g_16b1e1c[1].f14 = 0;
    g_16b1e1c[1].f18 = SP::PropValF(0);
    g_16b1e1c[1].f1c = 0;
    g_16b1e1c[1].f20 = (int)g_1482b60;
    g_16b1e1c[1].f24 = 0;

    g_16b1e1c[2].hash = SP::sHash(0);
    g_16b1e1c[2].f04 = 8;
    g_16b1e1c[2].f08 = 0;
    g_16b1e1c[2].f0c = SP::PropValF(3);
    g_16b1e1c[2].f10 = SP::PropValF((int)DT_LOOK_TABLE);
    g_16b1e1c[2].f14 = 1;
    g_16b1e1c[2].f18 = SP::PropValF(0);
    g_16b1e1c[2].f1c = 0;
    g_16b1e1c[2].f20 = 0;
    g_16b1e1c[2].f24 = 0;

    g_16b1e1c[3].hash = SP::sHash(0);
    g_16b1e1c[3].f04 = 0xffffffff;
    g_16b1e1c[3].f08 = 0;
    g_16b1e1c[3].f0c = SP::PropValF(0);
    g_16b1e1c[3].f10 = SP::PropValF(0);
    g_16b1e1c[3].f14 = 0;
    g_16b1e1c[3].f18 = SP::PropValF(0);
    g_16b1e1c[3].f1c = 0;
    g_16b1e1c[3].f20 = 0;
}

// @ 0x0137a130
void InitPropTable_16b2d6c(void)
{
    g_16b2d6c[0].hash = SP::sHash(0);
    g_16b2d6c[0].f04 = 0;
    g_16b2d6c[0].f08 = 0;
    g_16b2d6c[0].f0c = SP::PropValF(1);
    g_16b2d6c[0].f10 = SP::PropValF(0);
    g_16b2d6c[0].f14 = 0;
    g_16b2d6c[0].f18 = SP::PropValF(2);
    g_16b2d6c[0].f1c = 8;
    g_16b2d6c[0].f20 = 0;
    g_16b2d6c[0].f24 = 0;

    g_16b2d6c[1].hash = SP::sHash(0);
    g_16b2d6c[1].f04 = 4;
    g_16b2d6c[1].f08 = 0;
    g_16b2d6c[1].f0c = SP::PropValF(5);
    g_16b2d6c[1].f10 = SP::PropValF(0);
    g_16b2d6c[1].f14 = 0;
    g_16b2d6c[1].f18 = SP::PropValF(0);
    g_16b2d6c[1].f1c = 0;
    g_16b2d6c[1].f20 = (int)g_1482b60;
    g_16b2d6c[1].f24 = 0;

    g_16b2d6c[2].hash = SP::sHash(0);
    g_16b2d6c[2].f04 = 0x10;
    g_16b2d6c[2].f08 = 0;
    g_16b2d6c[2].f0c = SP::PropValF(3);
    g_16b2d6c[2].f10 = SP::PropValF((int)DT_LOOK_TABLE);
    g_16b2d6c[2].f14 = 1;
    g_16b2d6c[2].f18 = SP::PropValF(0);
    g_16b2d6c[2].f1c = 0;
    g_16b2d6c[2].f20 = 0;
    g_16b2d6c[2].f24 = 0;

    g_16b2d6c[3].hash = SP::sHash(0);
    g_16b2d6c[3].f04 = 0xffffffff;
    g_16b2d6c[3].f08 = 0;
    g_16b2d6c[3].f0c = SP::PropValF(0);
    g_16b2d6c[3].f10 = SP::PropValF(0);
    g_16b2d6c[3].f14 = 0;
    g_16b2d6c[3].f18 = SP::PropValF(0);
    g_16b2d6c[3].f1c = 0;
    g_16b2d6c[3].f20 = 0;
}

// @ 0x0137a2e0
void InitPropTable_15a63dc(void)
{
    gLookAlgorithmProps[0].hash = SP::sHash("player");
    gLookAlgorithmProps[0].f04 = 0;
    gLookAlgorithmProps[0].f08 = 4;
    gLookAlgorithmProps[0].f0c = SP::PropValF((int)g_16b0cfc);
    gLookAlgorithmProps[0].f10 = SP::PropValF(4);
    gLookAlgorithmProps[0].f14 = 0;
    gLookAlgorithmProps[0].f18 = SP::PropValF(0);
    gLookAlgorithmProps[0].f1c = 4;
    gLookAlgorithmProps[0].f20 = 0;
    gLookAlgorithmProps[0].f24 = (int)"npc";

    gLookAlgorithmProps[1].hash = SP::sHash("npc");
    gLookAlgorithmProps[1].f04 = 0;
    gLookAlgorithmProps[1].f08 = 4;
    gLookAlgorithmProps[1].f0c = SP::PropValF((int)DT_LOOK_ALGORITHM_ENTRY_NPC);
    gLookAlgorithmProps[1].f10 = SP::PropValF(4);
    gLookAlgorithmProps[1].f14 = 0;
    gLookAlgorithmProps[1].f18 = SP::PropValF(0);
    gLookAlgorithmProps[1].f1c = 4;
    gLookAlgorithmProps[1].f20 = 0;
    gLookAlgorithmProps[1].f24 = (int)"epic";

    gLookAlgorithmProps[2].hash = SP::sHash("epic");
    gLookAlgorithmProps[2].f04 = 0;
    gLookAlgorithmProps[2].f08 = 4;
    gLookAlgorithmProps[2].f0c = SP::PropValF((int)DT_LOOK_ALGORITHM_ENTRY_PLAYER);
    gLookAlgorithmProps[2].f10 = SP::PropValF(4);
    gLookAlgorithmProps[2].f14 = 0;
    gLookAlgorithmProps[2].f18 = SP::PropValF(0);
    gLookAlgorithmProps[2].f1c = 4;
    gLookAlgorithmProps[2].f20 = 0;
    gLookAlgorithmProps[2].f24 = 0;

    gLookAlgorithmProps[3].hash = SP::sHash(0);
    gLookAlgorithmProps[3].f04 = 0xffffffff;
    gLookAlgorithmProps[3].f08 = 0;
    gLookAlgorithmProps[3].f0c = SP::PropValF(0);
    gLookAlgorithmProps[3].f10 = SP::PropValF(0);
    gLookAlgorithmProps[3].f14 = 0;
    gLookAlgorithmProps[3].f18 = SP::PropValF(0);
    gLookAlgorithmProps[3].f1c = 0;
    gLookAlgorithmProps[3].f20 = 0;
}

// @ 0x0137a490
void InitPropTable_16b17b4(void)
{
    g_16b17b4[0].name  = SP::sHash(0);
    g_16b17b4[0].type  = 0;
    g_16b17b4[0].unk08 = 0;
    g_16b17b4[0].val0  = SP::PropValF(8);
    g_16b17b4[0].val1  = SP::PropValF(0);
    g_16b17b4[0].index = 0;
    g_16b17b4[0].defVal = SP::PropValF((int)g_15a5dfc);
    g_16b17b4[0].unk1C = 0;
    g_16b17b4[0].unk20 = 0;
    g_16b17b4[0].unk24 = 0;

    g_16b17b4[1].name  = SP::sHash(0);
    g_16b17b4[1].type  = 0xc;
    g_16b17b4[1].unk08 = 0;
    g_16b17b4[1].val0  = SP::PropValF(2);
    g_16b17b4[1].val1  = SP::PropValF(0);
    g_16b17b4[1].index = 1;
    g_16b17b4[1].defVal = PropValF(1.0f);
    g_16b17b4[1].unk1C = 0;
    g_16b17b4[1].unk20 = 0;
    g_16b17b4[1].unk24 = 0;

    g_16b17b4[2].name  = SP::sHash(0);
    g_16b17b4[2].type  = 0xffffffff;
    g_16b17b4[2].unk08 = 0;
    g_16b17b4[2].val0  = SP::PropValF(0);
    g_16b17b4[2].val1  = SP::PropValF(0);
    g_16b17b4[2].index = 0;
    g_16b17b4[2].defVal = SP::PropValF(0);
    g_16b17b4[2].unk1C = 0;
    g_16b17b4[2].unk20 = 0;
}

// @ 0x0137a5e0
void InitPropTable_15a674c(void)
{
    gColorProps[0].name  = SP::sHash("color");
    gColorProps[0].type  = 4;
    gColorProps[0].unk08 = 0;
    gColorProps[0].val0  = SP::PropValF((int)DT_BACKGROUNDMAP_ENTRY);
    gColorProps[0].val1  = SP::PropValF(4);
    gColorProps[0].index = 0;
    gColorProps[0].defVal = SP::PropValF(0);
    gColorProps[0].unk1C = 4;
    gColorProps[0].unk20 = 0;
    gColorProps[0].unk24 = 0;

    gColorProps[1].name  = SP::sHash(0);
    gColorProps[1].type  = 0xffffffff;
    gColorProps[1].unk08 = 0;
    gColorProps[1].val0  = SP::PropValF(0);
    gColorProps[1].val1  = SP::PropValF(0);
    gColorProps[1].index = 0;
    gColorProps[1].defVal = SP::PropValF(0);
    gColorProps[1].unk1C = 0;
    gColorProps[1].unk20 = 0;
}

// @ 0x0137a6e0
void InitPropTable_16b1d04(void)
{
    g_16b1d04[0].name  = SP::sHash(0);
    g_16b1d04[0].type  = 4;
    g_16b1d04[0].unk08 = 0;
    g_16b1d04[0].val0  = SP::PropValF(1);
    g_16b1d04[0].val1  = SP::PropValF(0);
    g_16b1d04[0].index = 0;
    g_16b1d04[0].defVal = SP::PropValF(1);
    g_16b1d04[0].unk1C = 8;
    g_16b1d04[0].unk20 = 0;
    g_16b1d04[0].unk24 = 0;

    g_16b1d04[1].name  = SP::sHash(0);
    g_16b1d04[1].type  = 0;
    g_16b1d04[1].unk08 = 0;
    g_16b1d04[1].val0  = SP::PropValF(7);
    g_16b1d04[1].val1  = SP::PropValF(0);
    g_16b1d04[1].index = 0;
    g_16b1d04[1].defVal = SP::PropValF(0);
    g_16b1d04[1].unk1C = 0;
    g_16b1d04[1].unk20 = 0;
    g_16b1d04[1].unk24 = 0;

    g_16b1d04[2].name  = SP::sHash(0);
    g_16b1d04[2].type  = 8;
    g_16b1d04[2].unk08 = 0;
    g_16b1d04[2].val0  = SP::PropValF(2);
    g_16b1d04[2].val1  = SP::PropValF(0);
    g_16b1d04[2].index = 1;
    g_16b1d04[2].defVal = PropValF(-1.0f);
    g_16b1d04[2].unk1C = 0;
    g_16b1d04[2].unk20 = 0;
    g_16b1d04[2].unk24 = 0;

    g_16b1d04[3].name  = SP::sHash(0);
    g_16b1d04[3].type  = 0xc;
    g_16b1d04[3].unk08 = 0;
    g_16b1d04[3].val0  = SP::PropValF(2);
    g_16b1d04[3].val1  = SP::PropValF(0);
    g_16b1d04[3].index = 2;
    g_16b1d04[3].defVal = PropValF(-1.0f);
    g_16b1d04[3].unk1C = 0;
    g_16b1d04[3].unk20 = 0;
    g_16b1d04[3].unk24 = 0;

    g_16b1d04[4].name  = SP::sHash(0);
    g_16b1d04[4].type  = 0x10;
    g_16b1d04[4].unk08 = 0;
    g_16b1d04[4].val0  = SP::PropValF(2);
    g_16b1d04[4].val1  = SP::PropValF(0);
    g_16b1d04[4].index = 3;
    g_16b1d04[4].defVal = PropValF(-1.0f);
    g_16b1d04[4].unk1C = 0;
    g_16b1d04[4].unk20 = 0;
    g_16b1d04[4].unk24 = 0;

    g_16b1d04[5].name  = SP::sHash(0);
    g_16b1d04[5].type  = 0x14;
    g_16b1d04[5].unk08 = 0;
    g_16b1d04[5].val0  = SP::PropValF(2);
    g_16b1d04[5].val1  = SP::PropValF(0);
    g_16b1d04[5].index = 4;
    g_16b1d04[5].defVal = PropValF(-1.0f);
    g_16b1d04[5].unk1C = 0;
    g_16b1d04[5].unk20 = 0;
    g_16b1d04[5].unk24 = 0;

    g_16b1d04[6].name  = SP::sHash(0);
    g_16b1d04[6].type  = 0xffffffff;
    g_16b1d04[6].unk08 = 0;
    g_16b1d04[6].val0  = SP::PropValF(0);
    g_16b1d04[6].val1  = SP::PropValF(0);
    g_16b1d04[6].index = 0;
    g_16b1d04[6].defVal = SP::PropValF(0);
    g_16b1d04[6].unk1C = 0;
    g_16b1d04[6].unk20 = 0;
}

// @ 0x0137a9c0
void InitPropTable_16b3014(void)
{
    g_16b3014[0].name  = SP::sHash(0);
    g_16b3014[0].type  = 4;
    g_16b3014[0].unk08 = 0;
    g_16b3014[0].val0  = SP::PropValF(1);
    g_16b3014[0].val1  = SP::PropValF(0);
    g_16b3014[0].index = 0;
    g_16b3014[0].defVal = SP::PropValF(0);
    g_16b3014[0].unk1C = 8;
    g_16b3014[0].unk20 = 0;
    g_16b3014[0].unk24 = 0;

    g_16b3014[1].name  = SP::sHash(0);
    g_16b3014[1].type  = 0;
    g_16b3014[1].unk08 = 0;
    g_16b3014[1].val0  = SP::PropValF(7);
    g_16b3014[1].val1  = SP::PropValF(0);
    g_16b3014[1].index = 0;
    g_16b3014[1].defVal = SP::PropValF(0);
    g_16b3014[1].unk1C = 0;
    g_16b3014[1].unk20 = 0;
    g_16b3014[1].unk24 = 0;

    g_16b3014[2].name  = SP::sHash(0);
    g_16b3014[2].type  = 8;
    g_16b3014[2].unk08 = 0;
    g_16b3014[2].val0  = SP::PropValF(2);
    g_16b3014[2].val1  = SP::PropValF(0);
    g_16b3014[2].index = 1;
    g_16b3014[2].defVal = PropValF(-1.0f);
    g_16b3014[2].unk1C = 0;
    g_16b3014[2].unk20 = 0;
    g_16b3014[2].unk24 = 0;

    g_16b3014[3].name  = SP::sHash(0);
    g_16b3014[3].type  = 0xc;
    g_16b3014[3].unk08 = 0;
    g_16b3014[3].val0  = SP::PropValF(2);
    g_16b3014[3].val1  = SP::PropValF(0);
    g_16b3014[3].index = 2;
    g_16b3014[3].defVal = PropValF(-1.0f);
    g_16b3014[3].unk1C = 0;
    g_16b3014[3].unk20 = 0;
    g_16b3014[3].unk24 = 0;

    g_16b3014[4].name  = SP::sHash(0);
    g_16b3014[4].type  = 0x10;
    g_16b3014[4].unk08 = 0;
    g_16b3014[4].val0  = SP::PropValF(2);
    g_16b3014[4].val1  = SP::PropValF(0);
    g_16b3014[4].index = 3;
    g_16b3014[4].defVal = PropValF(-1.0f);
    g_16b3014[4].unk1C = 0;
    g_16b3014[4].unk20 = 0;
    g_16b3014[4].unk24 = 0;

    g_16b3014[5].name  = SP::sHash(0);
    g_16b3014[5].type  = 0x14;
    g_16b3014[5].unk08 = 0;
    g_16b3014[5].val0  = SP::PropValF(2);
    g_16b3014[5].val1  = SP::PropValF(0);
    g_16b3014[5].index = 4;
    g_16b3014[5].defVal = PropValF(-1.0f);
    g_16b3014[5].unk1C = 0;
    g_16b3014[5].unk20 = 0;
    g_16b3014[5].unk24 = 0;

    g_16b3014[6].name  = SP::sHash(0);
    g_16b3014[6].type  = 0xffffffff;
    g_16b3014[6].unk08 = 0;
    g_16b3014[6].val0  = SP::PropValF(0);
    g_16b3014[6].val1  = SP::PropValF(0);
    g_16b3014[6].index = 0;
    g_16b3014[6].defVal = SP::PropValF(0);
    g_16b3014[6].unk1C = 0;
    g_16b3014[6].unk20 = 0;
}

// @ 0x0137ac90
void InitPropTable_16b2b3c(void)
{
    g_16b2b3c[0].name  = SP::sHash(0);
    g_16b2b3c[0].type  = 4;
    g_16b2b3c[0].unk08 = 0;
    g_16b2b3c[0].val0  = SP::PropValF(1);
    g_16b2b3c[0].val1  = SP::PropValF(0);
    g_16b2b3c[0].index = 0;
    g_16b2b3c[0].defVal = SP::PropValF(2);
    g_16b2b3c[0].unk1C = 8;
    g_16b2b3c[0].unk20 = 0;
    g_16b2b3c[0].unk24 = 0;

    g_16b2b3c[1].name  = SP::sHash(0);
    g_16b2b3c[1].type  = 0;
    g_16b2b3c[1].unk08 = 0;
    g_16b2b3c[1].val0  = SP::PropValF(7);
    g_16b2b3c[1].val1  = SP::PropValF(0);
    g_16b2b3c[1].index = 0;
    g_16b2b3c[1].defVal = SP::PropValF(0);
    g_16b2b3c[1].unk1C = 0;
    g_16b2b3c[1].unk20 = 0;
    g_16b2b3c[1].unk24 = 0;

    g_16b2b3c[2].name  = SP::sHash(0);
    g_16b2b3c[2].type  = 8;
    g_16b2b3c[2].unk08 = 0;
    g_16b2b3c[2].val0  = SP::PropValF(2);
    g_16b2b3c[2].val1  = SP::PropValF(0);
    g_16b2b3c[2].index = 1;
    g_16b2b3c[2].defVal = PropValF(-1.0f);
    g_16b2b3c[2].unk1C = 0;
    g_16b2b3c[2].unk20 = 0;
    g_16b2b3c[2].unk24 = 0;

    g_16b2b3c[3].name  = SP::sHash(0);
    g_16b2b3c[3].type  = 0xc;
    g_16b2b3c[3].unk08 = 0;
    g_16b2b3c[3].val0  = SP::PropValF(2);
    g_16b2b3c[3].val1  = SP::PropValF(0);
    g_16b2b3c[3].index = 2;
    g_16b2b3c[3].defVal = PropValF(-1.0f);
    g_16b2b3c[3].unk1C = 0;
    g_16b2b3c[3].unk20 = 0;
    g_16b2b3c[3].unk24 = 0;

    g_16b2b3c[4].name  = SP::sHash(0);
    g_16b2b3c[4].type  = 0x10;
    g_16b2b3c[4].unk08 = 0;
    g_16b2b3c[4].val0  = SP::PropValF(2);
    g_16b2b3c[4].val1  = SP::PropValF(0);
    g_16b2b3c[4].index = 3;
    g_16b2b3c[4].defVal = PropValF(-1.0f);
    g_16b2b3c[4].unk1C = 0;
    g_16b2b3c[4].unk20 = 0;
    g_16b2b3c[4].unk24 = 0;

    g_16b2b3c[5].name  = SP::sHash(0);
    g_16b2b3c[5].type  = 0x14;
    g_16b2b3c[5].unk08 = 0;
    g_16b2b3c[5].val0  = SP::PropValF(2);
    g_16b2b3c[5].val1  = SP::PropValF(0);
    g_16b2b3c[5].index = 4;
    g_16b2b3c[5].defVal = PropValF(-1.0f);
    g_16b2b3c[5].unk1C = 0;
    g_16b2b3c[5].unk20 = 0;
    g_16b2b3c[5].unk24 = 0;

    g_16b2b3c[6].name  = SP::sHash(0);
    g_16b2b3c[6].type  = 0xffffffff;
    g_16b2b3c[6].unk08 = 0;
    g_16b2b3c[6].val0  = SP::PropValF(0);
    g_16b2b3c[6].val1  = SP::PropValF(0);
    g_16b2b3c[6].index = 0;
    g_16b2b3c[6].defVal = SP::PropValF(0);
    g_16b2b3c[6].unk1C = 0;
    g_16b2b3c[6].unk20 = 0;
}

// @ 0x0137af90
void InitPropTable_16b2a24(void)
{
    g_16b2a24[0].name  = SP::sHash(0);
    g_16b2a24[0].type  = 4;
    g_16b2a24[0].unk08 = 0;
    g_16b2a24[0].val0  = SP::PropValF(1);
    g_16b2a24[0].val1  = SP::PropValF(0);
    g_16b2a24[0].index = 0;
    g_16b2a24[0].defVal = SP::PropValF(3);
    g_16b2a24[0].unk1C = 8;
    g_16b2a24[0].unk20 = 0;
    g_16b2a24[0].unk24 = 0;

    g_16b2a24[1].name  = SP::sHash(0);
    g_16b2a24[1].type  = 0;
    g_16b2a24[1].unk08 = 0;
    g_16b2a24[1].val0  = SP::PropValF(7);
    g_16b2a24[1].val1  = SP::PropValF(0);
    g_16b2a24[1].index = 0;
    g_16b2a24[1].defVal = SP::PropValF(0);
    g_16b2a24[1].unk1C = 0;
    g_16b2a24[1].unk20 = 0;
    g_16b2a24[1].unk24 = 0;

    g_16b2a24[2].name  = SP::sHash(0);
    g_16b2a24[2].type  = 8;
    g_16b2a24[2].unk08 = 0;
    g_16b2a24[2].val0  = SP::PropValF(2);
    g_16b2a24[2].val1  = SP::PropValF(0);
    g_16b2a24[2].index = 1;
    g_16b2a24[2].defVal = PropValF(-1.0f);
    g_16b2a24[2].unk1C = 0;
    g_16b2a24[2].unk20 = 0;
    g_16b2a24[2].unk24 = 0;

    g_16b2a24[3].name  = SP::sHash(0);
    g_16b2a24[3].type  = 0xc;
    g_16b2a24[3].unk08 = 0;
    g_16b2a24[3].val0  = SP::PropValF(2);
    g_16b2a24[3].val1  = SP::PropValF(0);
    g_16b2a24[3].index = 2;
    g_16b2a24[3].defVal = PropValF(-1.0f);
    g_16b2a24[3].unk1C = 0;
    g_16b2a24[3].unk20 = 0;
    g_16b2a24[3].unk24 = 0;

    g_16b2a24[4].name  = SP::sHash(0);
    g_16b2a24[4].type  = 0x10;
    g_16b2a24[4].unk08 = 0;
    g_16b2a24[4].val0  = SP::PropValF(2);
    g_16b2a24[4].val1  = SP::PropValF(0);
    g_16b2a24[4].index = 3;
    g_16b2a24[4].defVal = PropValF(-1.0f);
    g_16b2a24[4].unk1C = 0;
    g_16b2a24[4].unk20 = 0;
    g_16b2a24[4].unk24 = 0;

    g_16b2a24[5].name  = SP::sHash(0);
    g_16b2a24[5].type  = 0x14;
    g_16b2a24[5].unk08 = 0;
    g_16b2a24[5].val0  = SP::PropValF(2);
    g_16b2a24[5].val1  = SP::PropValF(0);
    g_16b2a24[5].index = 4;
    g_16b2a24[5].defVal = PropValF(-1.0f);
    g_16b2a24[5].unk1C = 0;
    g_16b2a24[5].unk20 = 0;
    g_16b2a24[5].unk24 = 0;

    g_16b2a24[6].name  = SP::sHash(0);
    g_16b2a24[6].type  = 0xffffffff;
    g_16b2a24[6].unk08 = 0;
    g_16b2a24[6].val0  = SP::PropValF(0);
    g_16b2a24[6].val1  = SP::PropValF(0);
    g_16b2a24[6].index = 0;
    g_16b2a24[6].defVal = SP::PropValF(0);
    g_16b2a24[6].unk1C = 0;
    g_16b2a24[6].unk20 = 0;
}

// @ 0x0137b270
void InitPropTable_16b24d4(void)
{
    g_16b24d4[0].name  = SP::sHash(0);
    g_16b24d4[0].type  = 4;
    g_16b24d4[0].unk08 = 0;
    g_16b24d4[0].val0  = SP::PropValF(1);
    g_16b24d4[0].val1  = SP::PropValF(0);
    g_16b24d4[0].index = 0;
    g_16b24d4[0].defVal = SP::PropValF(4);
    g_16b24d4[0].unk1C = 8;
    g_16b24d4[0].unk20 = 0;
    g_16b24d4[0].unk24 = 0;

    g_16b24d4[1].name  = SP::sHash(0);
    g_16b24d4[1].type  = 0;
    g_16b24d4[1].unk08 = 0;
    g_16b24d4[1].val0  = SP::PropValF(7);
    g_16b24d4[1].val1  = SP::PropValF(0);
    g_16b24d4[1].index = 0;
    g_16b24d4[1].defVal = SP::PropValF(0);
    g_16b24d4[1].unk1C = 0;
    g_16b24d4[1].unk20 = 0;
    g_16b24d4[1].unk24 = 0;

    g_16b24d4[2].name  = SP::sHash(0);
    g_16b24d4[2].type  = 8;
    g_16b24d4[2].unk08 = 0;
    g_16b24d4[2].val0  = SP::PropValF(2);
    g_16b24d4[2].val1  = SP::PropValF(0);
    g_16b24d4[2].index = 1;
    g_16b24d4[2].defVal = PropValF(-1.0f);
    g_16b24d4[2].unk1C = 0;
    g_16b24d4[2].unk20 = 0;
    g_16b24d4[2].unk24 = 0;

    g_16b24d4[3].name  = SP::sHash(0);
    g_16b24d4[3].type  = 0xc;
    g_16b24d4[3].unk08 = 0;
    g_16b24d4[3].val0  = SP::PropValF(2);
    g_16b24d4[3].val1  = SP::PropValF(0);
    g_16b24d4[3].index = 2;
    g_16b24d4[3].defVal = PropValF(-1.0f);
    g_16b24d4[3].unk1C = 0;
    g_16b24d4[3].unk20 = 0;
    g_16b24d4[3].unk24 = 0;

    g_16b24d4[4].name  = SP::sHash(0);
    g_16b24d4[4].type  = 0x10;
    g_16b24d4[4].unk08 = 0;
    g_16b24d4[4].val0  = SP::PropValF(2);
    g_16b24d4[4].val1  = SP::PropValF(0);
    g_16b24d4[4].index = 3;
    g_16b24d4[4].defVal = PropValF(-1.0f);
    g_16b24d4[4].unk1C = 0;
    g_16b24d4[4].unk20 = 0;
    g_16b24d4[4].unk24 = 0;

    g_16b24d4[5].name  = SP::sHash(0);
    g_16b24d4[5].type  = 0x14;
    g_16b24d4[5].unk08 = 0;
    g_16b24d4[5].val0  = SP::PropValF(2);
    g_16b24d4[5].val1  = SP::PropValF(0);
    g_16b24d4[5].index = 4;
    g_16b24d4[5].defVal = PropValF(-1.0f);
    g_16b24d4[5].unk1C = 0;
    g_16b24d4[5].unk20 = 0;
    g_16b24d4[5].unk24 = 0;

    g_16b24d4[6].name  = SP::sHash(0);
    g_16b24d4[6].type  = 0xffffffff;
    g_16b24d4[6].unk08 = 0;
    g_16b24d4[6].val0  = SP::PropValF(0);
    g_16b24d4[6].val1  = SP::PropValF(0);
    g_16b24d4[6].index = 0;
    g_16b24d4[6].defVal = SP::PropValF(0);
    g_16b24d4[6].unk1C = 0;
    g_16b24d4[6].unk20 = 0;
}

// @ 0x0137b550
void E311_InitTilingTable(void)
{
    using SP::PropValF;   // the TU's PropValF overload set lives in namespace SP; the slice called the global one (same three overloads)
    g_e311Table[0]  = SP::sHash(0);
    g_e311Table[1]  = 4;
    g_e311Table[2]  = 0;
    g_e311Table[3]  = PropValF(1);
    g_e311Table[4]  = PropValF(0);
    g_e311Table[5]  = 0;
    g_e311Table[6]  = PropValF(5);
    g_e311Table[7]  = 8;
    g_e311Table[8]  = 0;
    g_e311Table[9]  = 0;
    g_e311Table[10] = SP::sHash(0);
    g_e311Table[11] = 0;
    g_e311Table[12] = 0;
    g_e311Table[13] = PropValF(7);
    g_e311Table[14] = PropValF(0);
    g_e311Table[15] = 0;
    g_e311Table[16] = PropValF(0);
    g_e311Table[17] = 0;
    g_e311Table[18] = 0;
    g_e311Table[19] = 0;
    g_e311Table[20] = SP::sHash(0);
    g_e311Table[21] = 8;
    g_e311Table[22] = 0;
    g_e311Table[23] = PropValF(2);
    g_e311Table[24] = PropValF(0);
    g_e311Table[25] = 1;
    g_e311Table[26] = PropValF(kMinusOne);
    g_e311Table[27] = 0;
    g_e311Table[28] = 0;
    g_e311Table[29] = 0;
    g_e311Table[30] = SP::sHash(0);
    g_e311Table[31] = 0xc;
    g_e311Table[32] = 0;
    g_e311Table[33] = PropValF(2);
    g_e311Table[34] = PropValF(0);
    g_e311Table[35] = 2;
    g_e311Table[36] = PropValF(kMinusOne);
    g_e311Table[37] = 0;
    g_e311Table[38] = 0;
    g_e311Table[39] = 0;
    g_e311Table[40] = SP::sHash(0);
    g_e311Table[41] = 0x10;
    g_e311Table[42] = 0;
    g_e311Table[43] = PropValF(2);
    g_e311Table[44] = PropValF(0);
    g_e311Table[45] = 3;
    g_e311Table[46] = PropValF(kMinusOne);
    g_e311Table[47] = 0;
    g_e311Table[48] = 0;
    g_e311Table[49] = 0;
    g_e311Table[50] = SP::sHash(0);
    g_e311Table[51] = 0x14;
    g_e311Table[52] = 0;
    g_e311Table[53] = PropValF(2);
    g_e311Table[54] = PropValF(0);
    g_e311Table[55] = 4;
    g_e311Table[56] = PropValF(kMinusOne);
    g_e311Table[57] = 0;
    g_e311Table[58] = 0;
    g_e311Table[59] = (u32)"tilingGrid";
    g_e311Table[60] = SP::sHash("tilingGrid");
    g_e311Table[61] = 0x18;
    g_e311Table[62] = 0;
    g_e311Table[63] = PropValF(5);
    g_e311Table[64] = PropValF(0);
    g_e311Table[65] = 0;
    g_e311Table[66] = PropValF(0);
    g_e311Table[67] = 2;
    g_e311Table[68] = (u32)&g_kTilings;
    g_e311Table[69] = 0;
    g_e311Table[70] = SP::sHash(0);
    g_e311Table[71] = 0xffffffff;
    g_e311Table[72] = 0;
    g_e311Table[73] = PropValF(0);
    g_e311Table[74] = PropValF(0);
    g_e311Table[75] = 0;
    g_e311Table[76] = PropValF(0);
    g_e311Table[77] = 0;
    g_e311Table[78] = 0;
}

// @ 0x0137b890
void E315_InitEffectMapTable(void)
{
    using SP::PropValF;   // see 0137b550: restores the slice's three overloads of PropValF
    g_e315Table[0]  = SP::sHash("background");
    g_e315Table[1]  = 4;
    g_e315Table[2]  = 0;
    g_e315Table[3]  = PropValF(&DT_EFFECTMAP_ENTRY_BACKGROUND);
    g_e315Table[4]  = PropValF(4);
    g_e315Table[5]  = 0;
    g_e315Table[6]  = PropValF(0);
    g_e315Table[7]  = 4;
    g_e315Table[8]  = 0;
    g_e315Table[9]  = (u32)"foreground";
    g_e315Table[10] = SP::sHash("foreground");
    g_e315Table[11] = 4;
    g_e315Table[12] = 0;
    g_e315Table[13] = PropValF(&DT_EFFECTMAP_ENTRY_FOREGROUND);
    g_e315Table[14] = PropValF(4);
    g_e315Table[15] = 0;
    g_e315Table[16] = PropValF(0);
    g_e315Table[17] = 4;
    g_e315Table[18] = 0;
    g_e315Table[19] = (u32)"tracer";
    g_e315Table[20] = SP::sHash("tracer");
    g_e315Table[21] = 4;
    g_e315Table[22] = 0;
    g_e315Table[23] = PropValF(&DT_EFFECTMAP_ENTRY_TRACER);
    g_e315Table[24] = PropValF(4);
    g_e315Table[25] = 0;
    g_e315Table[26] = PropValF(0);
    g_e315Table[27] = 4;
    g_e315Table[28] = 0;
    g_e315Table[29] = (u32)"tracer_background";
    g_e315Table[30] = SP::sHash("tracer_background");
    g_e315Table[31] = 4;
    g_e315Table[32] = 0;
    g_e315Table[33] = PropValF(&DT_EFFECTMAP_ENTRY_TRACER_BACKGROUND);
    g_e315Table[34] = PropValF(4);
    g_e315Table[35] = 0;
    g_e315Table[36] = PropValF(0);
    g_e315Table[37] = 4;
    g_e315Table[38] = 0;
    g_e315Table[39] = (u32)"skybox";
    g_e315Table[40] = SP::sHash("skybox");
    g_e315Table[41] = 4;
    g_e315Table[42] = 0;
    g_e315Table[43] = PropValF(&DT_EFFECTMAP_ENTRY_SKYBOX);
    g_e315Table[44] = PropValF(4);
    g_e315Table[45] = 0;
    g_e315Table[46] = PropValF(0);
    g_e315Table[47] = 4;
    g_e315Table[48] = 0;
    g_e315Table[49] = (u32)"tile_background";
    g_e315Table[50] = SP::sHash("tile_background");
    g_e315Table[51] = 4;
    g_e315Table[52] = 0;
    g_e315Table[53] = PropValF(&DT_EFFECTMAP_ENTRY_TILE_BACKGROUND);
    g_e315Table[54] = PropValF(4);
    g_e315Table[55] = 0;
    g_e315Table[56] = PropValF(0);
    g_e315Table[57] = 4;
    g_e315Table[58] = 0;
    g_e315Table[59] = 0;
    g_e315Table[60] = SP::sHash(0);
    g_e315Table[61] = 0xffffffff;
    g_e315Table[62] = 0;
    g_e315Table[63] = PropValF(0);
    g_e315Table[64] = PropValF(0);
    g_e315Table[65] = 0;
    g_e315Table[66] = PropValF(0);
    g_e315Table[67] = 0;
    g_e315Table[68] = 0;
}

// globals this file uses, with the values the game starts with
extern "C" char g_1482c20[260] = { 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, -128, 0, 0, 0 };  // 0x01482c20
extern "C" { char DT_LOOK_TABLE[88]; }  // 0x016ad3a4
extern "C" { char DT_CELL[44]; }  // 0x016ad4b0
extern "C" { char DT_LOOK_TABLE_ENTRY_FOOD[44]; }  // 0x016ad560
extern "C" { char DT_LOOK_TABLE_ENTRY_RIGHT[44]; }  // 0x016ad58c
extern "C" { char DT_LOOK_TABLE_ENTRY_FORWARD[44]; }  // 0x016ad5b8
extern "C" { char DT_BACKGROUNDMAP_ENTRY[4096]; }  // 0x016ad66c
extern "C" { char DT_LOOT_TABLE_ENTRY_CELL[44]; }  // 0x016b0a54
extern "C" { char DT_LOOK_TABLE_ENTRY_FLEE_TARGET[44]; }  // 0x016b0b04
extern "C" { char DT_LOOK_TABLE_ENTRY_OBJECT[92]; }  // 0x016b0b30
extern "C" { char DT_LOOK_TABLE_ENTRY_DESTINATION[44]; }  // 0x016b0c10
extern "C" { char DT_RANDOM_CREATURE_ENTRY_LOCAL[44]; }  // 0x016b0c4c
extern "C" { char DT_LOOK_TABLE_ENTRY_PREDATOR[44]; }  // 0x016b0c78
extern "C" { char g_16b0cfc[44]; }  // 0x016b0cfc
extern "C" { char DT_LOOK_TABLE_ENTRY_UP[108]; }  // 0x016b0dac
extern "C" { char g_16b0e18[44]; }  // 0x016b0e18
extern "C" { char DT_LOOK_TABLE_ENTRY_LEFT[56]; }  // 0x016b0e44
extern "C" { char g_16b0e7c[44]; }  // 0x016b0e7c
extern "C" { char DT_LOOT_TABLE_ENTRY_NOTHING[104]; }  // 0x016b0ea8
extern "C" { char DT_LOOK_TABLE_ENTRY_PURSUE_TARGET[44]; }  // 0x016b0f10
extern "C" { char DT_LOOT_TABLE_ENTRY_TABLE[44]; }  // 0x016b0f8c
extern "C" { char DT_RANDOM_CREATURE_ENTRY_POLLINATED[48]; }  // 0x016b0fb8
extern "C" { char DT_LOOK_ALGORITHM_ENTRY_NPC[56]; }  // 0x016b0fe8
extern "C" { char DT_LOOT_TABLE[44]; }  // 0x016b1020
extern "C" { char DT_BACKGROUNDMAP[44]; }  // 0x016b104c
extern "C" { char DT_LOOK_ALGORITHM[44]; }  // 0x016b1078
extern "C" { char DT_LOCALIZED_STRING[44]; }  // 0x016b116c
extern "C" { char DT_EAT_DATA[44]; }  // 0x016b0ee4
extern "C" { char DT_AI_DATA[44]; }  // 0x016b0a28
extern "C" { char DT_EFFECTMAP[44]; }  // 0x016b0d80
extern "C" { char g_dtCellType[44]; }  // 0x016ad3d0
extern "C" { char g_dtRandom[44]; }  // 0x016ad428
extern "C" { char DT_LOOK_ALGORITHM_ENTRY_PLAYER[204]; }  // 0x016b10d0
cFieldDef gDistributeMarkerFields[11];  // 0x016b1198
cFieldDef gPlantMarkerFields[11];  // 0x016b1580
cFieldDef g_16b1bc0[3];  // 0x016b1bc0
int G[512];  // 0x016b312c
extern "C" int g_dtPopulation = 0;  // 0x016b0a80
extern "C" int g_dtLevelEntry = 0;  // 0x016b10a4
extern "C" int g_dtEncounter = 0;  // 0x016b0ca4
extern "C" int g_dtAdvectEntry = 0;  // 0x016b0f3c
extern "C" int g_dtCluster = 0;  // 0x016b0d28
extern "C" int g_dtPlant = 0;  // 0x016b0bb8
extern "C" int g_dtDistribute = 0;  // 0x016ad3fc

// ---- items of slices s0137b550, s0137bcc0, s0137d7e0, s0137d820, s0137e100 begin
u32 g_transportTable[29];              // 0x015a7b14
extern float kScale10;                  // 0x01473c70 +10.0f
extern "C" char g_dtCellType[], DT_EFFECTMAP[], DT_BACKGROUNDMAP[], DT_LOOK_ALGORITHM[];
extern int g_enumGameMode;    // 0x01482bf0
extern int g_enumControlMethod;
extern int g_enumEditorMethod;
extern int g_enumTutorialMethod;
extern int g_enumEndingMethod;
extern int g_enumEyeMethod;
extern "C" char g_dtRandom[];
extern int g_defaultColor;    // 0x015a5dfc

// @ 0x0137bb60
void FUN_0137bb60(void)
{
    g_transportTable[0]  = SP::sHash("teleportCost");
    g_transportTable[1]  = 0;
    g_transportTable[2]  = 0;
    g_transportTable[3]  = PropValF(1);
    g_transportTable[4]  = PropValF(0);
    g_transportTable[5]  = 0;
    g_transportTable[6]  = PropValF(10);
    g_transportTable[7]  = 6;
    g_transportTable[8]  = 0;
    g_transportTable[9]  = (u32)"teleportRange";
    g_transportTable[10] = SP::sHash("teleportRange");
    g_transportTable[11] = 4;
    g_transportTable[12] = 0;
    g_transportTable[13] = PropValF(2);
    g_transportTable[14] = PropValF(0);
    g_transportTable[15] = 0;
    g_transportTable[16] = PropValF(kScale10);
    g_transportTable[17] = 6;
    g_transportTable[18] = 0;
    g_transportTable[19] = 0;
    g_transportTable[20] = SP::sHash(0);
    g_transportTable[21] = 0xffffffff;
    g_transportTable[22] = 0;
    g_transportTable[23] = PropValF(0);
    g_transportTable[24] = PropValF(0);
    g_transportTable[25] = 0;
    g_transportTable[26] = PropValF(0);
    g_transportTable[27] = 0;
    g_transportTable[28] = 0;
}

namespace SP {
#define OBJ  PropValF(3), PropValF((int)&g_dtCellType), 0, PropValF(0), 4, 0
#define FLT(v) PropValF(2), PropValF(0), 0, PropValF(v), 6, 0

// @ 0x0137bcc0
SP::cFieldDef FIELDS_DT_CELL_GLOBALS[] = {
    /* 0*/ { "world_1", sHash("world_1"), 4, 0, OBJ },
    /* 1*/ { "worldBackground_1", sHash("worldBackground_1"), 0x18, 0, OBJ },
    /* 2*/ { "world_2", sHash("world_2"), 8, 0, OBJ },
    /* 3*/ { "worldBackground_2", sHash("worldBackground_2"), 0x1c, 0, OBJ },
    /* 4*/ { "world_3", sHash("world_3"), 0xc, 0, OBJ },
    /* 5*/ { "worldBackground_3", sHash("worldBackground_3"), 0x20, 0, OBJ },
    /* 6*/ { "world_4", sHash("world_4"), 0x10, 0, OBJ },
    /* 7*/ { "worldBackground_4", sHash("worldBackground_4"), 0x24, 0, OBJ },
    /* 8*/ { "world_5", sHash("world_5"), 0x14, 0, OBJ },
    /* 9*/ { "worldBackground_5", sHash("worldBackground_5"), 0x28, 0, OBJ },
    /*10*/ { "worldRandom", sHash("worldRandom"), 0x2c, 0, OBJ },
    /*11*/ { "worldRandomBg", sHash("worldRandomBg"), 0x30, 0, OBJ },
    /*12*/ { "startingCellKey", sHash("startingCellKey"), 0x38, 0x38, PropValF(7), PropValF(0), 0, PropValF(0), 6, 0 },
    /*13*/ { "startCell", sHash("startCell"), 0x34, 0, PropValF(3), PropValF((int)&DT_CELL), 0, PropValF(0), 4, 0 },
    /*14*/ { "effectMapEntry", sHash("effectMapEntry"), 0x3c, 0, PropValF(3), PropValF((int)&DT_EFFECTMAP), 0, PropValF(0), 4, 0 },
    /*15*/ { "backgroundMapEntry", sHash("backgroundMapEntry"), 0x40, 0, PropValF(3), PropValF((int)&DT_BACKGROUNDMAP), 0, PropValF(0), 4, 0 },
    /*16*/ { "flowMultiplier", sHash("flowMultiplier"), 0x44, 0, FLT(25.0f) },
    /*17*/ { "npcSpeedMultiplier", sHash("npcSpeedMultiplier"), 0x48, 0, FLT(1.0f) },
    /*18*/ { "npcTurnSpeedMultiplier_Jet", sHash("npcTurnSpeedMultiplier_Jet"), 0x4c, 0, FLT(1.0f) },
    /*19*/ { "npcTurnSpeedMultiplier_Flagella", sHash("npcTurnSpeedMultiplier_Flagella"), 0x50, 0, FLT(1.0f) },
    /*20*/ { "npcTurnSpeedMultiplier_Cilia", sHash("npcTurnSpeedMultiplier_Cilia"), 0x54, 0, FLT(1.0f) },
    /*21*/ { "densityRock", sHash("densityRock"), 0x58, 0, FLT(100.0f) },
    /*22*/ { "densitySolid", sHash("densitySolid"), 0x5c, 0, FLT(10.0f) },
    /*23*/ { "densityLiquid", sHash("densityLiquid"), 0x60, 0, FLT(1.0f) },
    /*24*/ { "densityAir", sHash("densityAir"), 0x64, 0, FLT(0.1f) },
    /*25*/ { "backgroundDistance", sHash("backgroundDistance"), 0x68, 0, FLT(10.0f) },
    /*26*/ { "minDragCollisionSpeed", sHash("minDragCollisionSpeed"), 0x6c, 0, FLT(0.1f) },
    /*27*/ { "minImpactCollisionSpeed", sHash("minImpactCollisionSpeed"), 0x70, 0, FLT(1.0f) },
    /*28*/ { "ciliaSpeedAsJet", sHash("ciliaSpeedAsJet"), 0x74, 0, FLT(1.0f) },
    /*29*/ { "flagellaSpeedAsJet", sHash("flagellaSpeedAsJet"), 0x78, 0, FLT(1.0f) },
    /*30*/ { "flagellaSpeedAsCilia", sHash("flagellaSpeedAsCilia"), 0x7c, 0, FLT(1.0f) },
    /*31*/ { "ciliaSpeedAsFlagella", sHash("ciliaSpeedAsFlagella"), 0x80, 0, FLT(1.0f) },
    /*32*/ { "keyLookAlgorithm", sHash("keyLookAlgorithm"), 0x84, 0, PropValF(3), PropValF((int)&DT_LOOK_ALGORITHM), 0, PropValF(0), 4, 0 },
    /*33*/ { "beachDistance", sHash("beachDistance"), 0x88, 0, FLT(20.0f) },
    /*34*/ { "finishLineDistance", sHash("finishLineDistance"), 0x8c, 0, FLT(20.0f) },
    /*35*/ { "noPartSpeed", sHash("noPartSpeed"), 0x90, 0, FLT(1.0f) },
    /*36*/ { "flagellaRampMinFactor", sHash("flagellaRampMinFactor"), 0x94, 0, FLT(0.5f) },
    /*37*/ { "flagellaRampTime", sHash("flagellaRampTime"), 0x98, 0, FLT(2.0f) },
    /*38*/ { "flagellaRampResetAngle", sHash("flagellaRampResetAngle"), 0x9c, 0, FLT(30.0f) },
    /*39*/ { "flagellaTurnSpeedRampStart", sHash("flagellaTurnSpeedRampStart"), 0xa0, 0, FLT(1.0f) },
    /*40*/ { "flagellaTurnSpeedRampEnd", sHash("flagellaTurnSpeedRampEnd"), 0xa4, 0, FLT(2.0f) },
    /*41*/ { "flagellaTurnSpeedMin", sHash("flagellaTurnSpeedMin"), 0xa8, 0, FLT(3.0f) },
    /*42*/ { "flagellaTurnSpeedMax", sHash("flagellaTurnSpeedMax"), 0xac, 0, FLT(10.0f) },
    /*43*/ { "ciliaTurnSpeed", sHash("ciliaTurnSpeed"), 0xb0, 0, FLT(0.75f) },
    /*44*/ { "jetTurnSpeed", sHash("jetTurnSpeed"), 0xb4, 0, FLT(3.0f) },
    /*45*/ { "startLevelNoCreatureRadius", sHash("startLevelNoCreatureRadius"), 0xb8, 0, FLT(10.0f) },
    /*46*/ { "startLevelNoAnythingRadius", sHash("startLevelNoAnythingRadius"), 0xbc, 0, FLT(3.0f) },
    /*47*/ { "numHighLOD_FG", sHash("numHighLOD_FG"), 0xc0, 0, PropValF(1), PropValF(0), 0, PropValF(10), 6, 0 },
    /*48*/ { "numHighLOD_BG", sHash("numHighLOD_BG"), 0xc4, 0, PropValF(1), PropValF(0), 0, PropValF(2), 6, 0 },
    /*49*/ { "percentAnimalFood", sHash("percentAnimalFood"), 0xc8, 0, FLT(0.35f) },
    /*50*/ { "percentPlantFood", sHash("percentPlantFood"), 0xcc, 0, FLT(0.35f) },
    /*51*/ { "gameMode", sHash("gameMode"), 0, 0, PropValF(5), PropValF(0), 0, PropValF(0), 6, (EA::ArgScript::cEnumParseInfo*)&g_enumGameMode },
    /*52*/ { "controlMethod", sHash("controlMethod"), 0xd4, 0, PropValF(5), PropValF(0), 0, PropValF(0), 6, (EA::ArgScript::cEnumParseInfo*)&g_enumControlMethod },
    /*53*/ { "editorMethod", sHash("editorMethod"), 0xd8, 0, PropValF(5), PropValF(0), 0, PropValF(0), 6, (EA::ArgScript::cEnumParseInfo*)&g_enumEditorMethod },
    /*54*/ { "tutorialMethod", sHash("tutorialMethod"), 0xdc, 0, PropValF(5), PropValF(0), 0, PropValF(0), 6, (EA::ArgScript::cEnumParseInfo*)&g_enumTutorialMethod },
    /*55*/ { "endingMethod", sHash("endingMethod"), 0xe0, 0, PropValF(5), PropValF(0), 0, PropValF(0), 6, (EA::ArgScript::cEnumParseInfo*)&g_enumEndingMethod },
    /*56*/ { "eyeMethod", sHash("eyeMethod"), 0xe4, 0, PropValF(5), PropValF(0), 0, PropValF(0), 6, (EA::ArgScript::cEnumParseInfo*)&g_enumEyeMethod },
    /*57*/ { "timeToGoldyCinematic", sHash("timeToGoldyCinematic"), 0xe8, 0, FLT(15.0f) },
    /*58*/ { "missionTime", sHash("missionTime"), 0xec, 0, FLT(10.0f) },
    /*59*/ { "missionResetTime", sHash("missionResetTime"), 0xf0, 0, FLT(3.0f) },
    /*60*/ { "escapeMinDistance", sHash("escapeMinDistance"), 0xf4, 0, FLT(8.0f) },
    /*61*/ { "escapeMaxDistance", sHash("escapeMaxDistance"), 0xf8, 0, FLT(20.0f) },
    /*62*/ { "escapeDelayMedium", sHash("escapeDelayMedium"), 0xfc, 0, FLT(20.0f) },
    /*63*/ { "escapeTimerHard", sHash("escapeTimerHard"), 0x100, 0, FLT(20.0f) },
    /*64*/ { "nonAnimatingJetMovementFactor", sHash("nonAnimatingJetMovementFactor"), 0x108, 0, FLT(10.0f) },
    /*65*/ { "nonAnimatingCiliaMovementFactor", sHash("nonAnimatingCiliaMovementFactor"), 0x104, 0, FLT(10.0f) },
    /*66*/ { "mateTriggerDistance", sHash("mateTriggerDistance"), 0x10c, 0, FLT(4.0f) },
    /*67*/ { "mateSpawnDistance", sHash("mateSpawnDistance"), 0x110, 0, FLT(1.0f) },
    /*68*/ { 0, sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0 },
};
#undef OBJ
#undef FLT
} // namespace SP

// reflection descriptors (s0137d7e0 etc. and s0137e100)
namespace SP {
extern cFieldDef FIELDS_DT_ATTACHMENT_STRUCTURE[];
extern cFieldDef FIELDS_DT_ATTACHMENT_EFFECT[];
extern cFieldDef FIELDS_DT_ATTACHMENT_MODEL[];
extern cFieldDef FIELDS_DT_ATTACHMENT_CREATURE[];
extern cFieldDef FIELDS_DT_ATTACHMENT_RANDOM_CREATURE[];
}

// @ 0x0137d7e0
SP::cTypeDef g_desc_016ad640("cSPAttachment", SP::FIELDS_DT_ATTACHMENT_STRUCTURE,
    EA::Hash::FNV1_String8("cSPAttachment", 0x811c9dc5, 1), 0x28, 0, 0, 0, 0, 0, 0);

// ---- items of slice s0137d820 begin
#define CBLK0   PropValF(5), PropValF(0), 0
namespace SP {
// @ 0x0137d820
SP::cFieldDef FIELDS_DT_ATTACHMENT_STRUCTURE[] = {
    { 0, sHash(0), 4, 0, PropValF(5), PropValF(0), 0, PropValF(2), 8, 0 },
    { 0, sHash(0), 8, 0, PropValF(3), PropValF((int)&structure_desc), 0, PropValF(0), 0, 0 },
    { "bone", sHash("bone"), 0, 0, PropValF(1), PropValF(0), 0, PropValF(-1), 2, 0 },
    { 0, sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0 },
};
// @ 0x0137d9d0
SP::cFieldDef FIELDS_DT_ATTACHMENT_EFFECT[] = {
    { 0, sHash(0), 4, 0, PropValF(5), PropValF(0), 0, PropValF(1), 8, 0 },
    { 0, sHash(0), 0x10, 0x10, PropValF(7), PropValF(0), 0, PropValF(0), 0, 0 },
    { "bone", sHash("bone"), 0, 0, PropValF(1), PropValF(0), 0, PropValF(-1), 2, 0 },
    { "levelMin", sHash("levelMin"), 0x14, 0, PropValF(5), PropValF(0), 0, PropValF(-1), 2, (EA::ArgScript::cEnumParseInfo*)&g_kTilings },
    { "levelMax", sHash("levelMax"), 0x18, 0, PropValF(5), PropValF(0), 0, PropValF(-1), 2, (EA::ArgScript::cEnumParseInfo*)&g_kTilings },
    { 0, sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0 },
};
// @ 0x0137dc50
SP::cFieldDef FIELDS_DT_ATTACHMENT_MODEL[] = {
    { 0, sHash(0), 4, 0, PropValF(5), PropValF(0), 0, PropValF(0), 8, 0 },
    { 0, sHash(0), 0x10, 0x10, PropValF(7), PropValF(0), 0, PropValF(0), 0, 0 },
    { "bone", sHash("bone"), 0, 0, PropValF(1), PropValF(0), 0, PropValF(-1), 2, 0 },
    { "color", sHash("color"), 0x1c, 0, PropValF(8), PropValF(0), 0, PropValF((int)&g_defaultColor), 2, 0 },
    { 0, sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0 },
};
// @ 0x0137de60
SP::cFieldDef FIELDS_DT_ATTACHMENT_CREATURE[] = {
    { 0, sHash(0), 4, 0, PropValF(5), PropValF(0), 0, PropValF(3), 8, 0 },
    { 0, sHash(0), 0x10, 0x10, PropValF(7), PropValF(0), 0, PropValF(0), 0, 0 },
    { 0, sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0 },
};
// @ 0x0137dfb0
SP::cFieldDef FIELDS_DT_ATTACHMENT_RANDOM_CREATURE[] = {
    { 0, sHash(0), 4, 0, PropValF(5), PropValF(0), 0, PropValF(4), 8, 0 },
    { 0, sHash(0), 0xc, 0, PropValF(3), PropValF((int)&g_dtRandom), 0, PropValF(0), 0, 0 },
    { 0, sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0 },
};
} // namespace SP
#undef CBLK0
// ---- items of slice s0137d820 end

// @ 0x0137d990
SP::cTypeDef g_desc_016ad4dc("cSPAttachment", SP::FIELDS_DT_ATTACHMENT_EFFECT,
    EA::Hash::FNV1_String8("cSPAttachment", 0x811c9dc5, 1), 0x28, 0, 0, 0, 0, 0, 0);

// @ 0x0137dc10
SP::cTypeDef g_desc_016ad534("cSPAttachment", SP::FIELDS_DT_ATTACHMENT_MODEL,
    EA::Hash::FNV1_String8("cSPAttachment", 0x811c9dc5, 1), 0x28, 0, 0, 0, 0, 0, 0);

// @ 0x0137de20
SP::cTypeDef g_desc_16b0aac("cSPAttachment", SP::FIELDS_DT_ATTACHMENT_CREATURE,
    EA::Hash::FNV1_String8("cSPAttachment", 0x811c9dc5, 1), 0x28, 0, 0, 0, 0, 0, 0);

// @ 0x0137df70
SP::cTypeDef g_desc_16ad508("cSPAttachment", SP::FIELDS_DT_ATTACHMENT_RANDOM_CREATURE,
    EA::Hash::FNV1_String8("cSPAttachment", 0x811c9dc5, 1), 0x28, 0, 0, 0, 0, 0, 0);

// @ 0x0137e0c0
extern SP::cFieldDef g_fields_16b1530[];
SP::cTypeDef g_desc_016b0d54("cSPAttachment", g_fields_16b1530,
    EA::Hash::FNV1_String8("cSPAttachment", 0x811c9dc5, 1), 0x28, 0, 0, 0, 0, 0, 0);

// @ 0x0137e100
SP::cFieldDef g_fields_16b1530[] = {
  {0, SP::sHash(0), 4, 0, PropValF(5), PropValF(0), 0, PropValF(5), 8, 0},
  {0, SP::sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0},
};

extern SP::cFieldDef cSPAttachment_fields[];
// @ 0x0137e1b0
SP::cTypeDef cSPAttachment_desc("cSPAttachment", cSPAttachment_fields,
    EA::Hash::FNV1_String8("cSPAttachment", 0x811c9dc5, 1), 0x28, 0, 0, 0, 0, 0, 0);

// @ 0x0137e1f0
SP::cFieldDef cSPAttachment_fields[] = {
  {0, SP::sHash(0), 4, 0, PropValF(5), PropValF(0), 0, PropValF(6), 8, 0},
  {"color", SP::sHash("color"), 0x1c, 0, PropValF(8), PropValF(0), 0, PropValF((int)&g_defaultColor), 2, 0},
  {0, SP::sHash(0), -1, 0, PropValF(0), PropValF(0), 0, PropValF(0), 0, 0},
};

extern SP::cFieldDef structure_fields[];
// @ 0x0137e310
SP::cTypeDef structure_desc("structure", structure_fields,
    EA::Hash::FNV1_String8("structure", 0x811c9dc5, 1), 0x1c, 1, 0, 0, 0, 0, 0);

#define T(x) PropValF((int)(x))
// @ 0x0137e350
SP::cFieldDef structure_fields[] = {
  {"structure", SP::sHash("structure"), 0x14, 0x18, T(&g_desc_016ad640), T(4), 0, T(0), 4, 0},
  {"model", SP::sHash("model"), 0x14, 0x18, T(&g_desc_016ad534), T(4), 0, T(0), 4, 0},
  {"effect", SP::sHash("effect"), 0x14, 0x18, T(&g_desc_016ad4dc), T(4), 0, T(0), 4, 0},
  {"creature", SP::sHash("creature"), 0x14, 0x18, T(&g_desc_16b0aac), T(4), 0, T(0), 4, 0},
  {"random_creature", SP::sHash("random_creature"), 0x14, 0x18, T(&g_desc_16ad508), T(4), 0, T(0), 4, 0},
  {"player_creature", SP::sHash("player_creature"), 0x14, 0x18, T(&g_desc_016b0d54), T(4), 0, T(0), 4, 0},
  {"debug", SP::sHash("debug"), 0x14, 0x18, T(&cSPAttachment_desc), T(4), 0, T(0), 4, 0},
  {"onDeath", SP::sHash("onDeath"), 0, 0, T(7), T(0), 0, T(0), 6, 0},
  {"onDeathSmall", SP::sHash("onDeathSmall"), 4, 4, T(7), T(0), 0, T(0), 6, 0},
  {"onDeathLarge", SP::sHash("onDeathLarge"), 8, 8, T(7), T(0), 0, T(0), 6, 0},
  {"onHatch", SP::sHash("onHatch"), 0xc, 0xc, T(7), T(0), 0, T(0), 6, 0},
  {"onStartHatch", SP::sHash("onStartHatch"), 0x10, 0x10, T(7), T(0), 0, T(0), 6, 0},
  {0, SP::sHash(0), -1, 0, T(0), T(0), 0, T(0), 0, 0},
};
#undef T
// ---- items of slices s0137b550, s0137bcc0, s0137d7e0, s0137d820, s0137e100 end
