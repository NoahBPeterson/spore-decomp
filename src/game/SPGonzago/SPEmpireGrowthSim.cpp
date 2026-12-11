// src/game/SPGonzago/SPEmpireGrowthSim.cpp -- migrated from slice(s) s0138d560, s00fe8630, s00ad6960, s00fea240 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPEmpireGrowthSim.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_1494474[];
extern "C" char g_1494498[];

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Variant.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cGonzagoSimulator.h"
#include "SP/cPropertyList.h"
#include "SP/cStarManager.h"
#include "SP/cViewer.h"

// unnamed retail callees and globals (address in the comment)
extern char sEmptyString;      // 0x013ec47c
extern char sGameModeSpace;                       // 0x01654c05
float g_TickRate = 60000.0f;                           // 0x0145c19c
#include <stddef.h>
#include <string.h>
#include <new>
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cEmpire.h"
#include <math.h>
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
namespace SP { class cTerrainSphere; }
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
struct S_0083c750 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void f();  // 0x0083c750
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct Noun_s00c8_7040 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetItemInstanceID();  // 0x00c87040
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { bool ToXmlInt64(void*, char const*, int); }  // 0x00595a70
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
class cOutStream;
bool WriteUint64Value(cOutStream*, unsigned __int64 const*);  // 0x00aff870
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadUint64(Simulator::ISerializerReadStream*, void*); }  // 0x00aff840
namespace eastl { class allocator; }
void FormatUInt64(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ec0
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
    bool A1f20(unsigned int, unsigned int);  // 0x00d01f20
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    bool IsSoothingSongActive();  // 0x00c75650
};
struct GrowthState {  // defined in SPGonzago/_at_00fe0000.cpp
    bool ShouldGrow();  // 0x00fe8990
};
void operator delete[](void*);  // 0x00f47380
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
int Func6fe00(int);  // 0x00c6fe00
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
void* CopyStrings(void*, void*, void*);  // 0x007c8b70

// ---- items of slice s00fea240 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Rule {
    float baseValue;        // +0x00
    float weights[10];      // +0x04
};
struct RuleVector {
    Rule* mpBegin;          // +0x00
    Rule* mpEnd;            // +0x04
    Rule* mpCapacity;       // +0x08
    uint32_t mAllocPad0;    // +0x0c
    Rule* mpBuffer;         // +0x10
    uint32_t mAllocPad1;    // +0x14
    Rule mBuffer[18];       // +0x18 (0x318 bytes)

    Rule* erase(Rule* first, Rule* last);
    void insert(Rule* pos, uint32_t n, const Rule* value);
    void resize(uint32_t newSize);
};
Rule* CopyRange(Rule* first, Rule* last, Rule* dst);                                             // 0x00b3d890
void FillConstruct(Rule* dst, uint32_t n, const Rule* value);                                    // 0x00fe8df0
void UninitCopy(void* out, Rule* first, Rule* last, Rule* dst, Rule* tag);                        // 0x00fe8db0
void CopyBackward(Rule* first, Rule* last, Rule* dst);                                            // 0x00fe8f20
extern "C" void FUN_00fe8d80(Rule* first, Rule* last, const Rule* value) throw(...);                                    // 0x00fe8d80
static const char* const kAllocFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct Property {
    void* mpData;        // +0x00
    uint32_t mPad04;
    uint32_t mCount;     // +0x08
    uint32_t mPad0c;
    uint16_t mFlags;     // +0x10
    uint16_t mType;      // +0x12
    int* GetInt();       // 0x0041e990
};
struct cPropertyList {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t key, Property** out); // +0x24
    uint32_t mPad04[11];       // +0x04..0x30
    int mModificationCount;    // +0x30
    int mDescriptionCount;     // +0x34
    int GetModificationCount(); // 0x006237a0
};
struct IPropertyManager {
    virtual void m00();
    virtual void m04();
    virtual void m08();
    virtual void m0c();
    virtual void m10();
    virtual void m14();
    virtual void m18();
    virtual void m1c();
    virtual void m20();
    virtual void m24();
    virtual void m28();
    virtual void m2c(uint32_t a, uint32_t b, cPropertyList** out); // +0x2c
};
namespace EA {
namespace ArgScript {
struct cCommandBase_s00fe_a240 {
    cCommandBase_s00fe_a240();                              // 0x0083c800
    virtual void Execute(void* args);            // slot 0
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    void* mpParser;      // +0x04
    void* mpState;       // +0x08
    uint32_t mRefCount;  // +0x0c
};
}
}
namespace EA {
namespace ArgScript {
struct cArgumentSpec_s00fe_a240 {
    uint8_t mData[0xc8];
    cArgumentSpec_s00fe_a240(bool flag);                              // 0x0083a9f0
    void Parse(void* args, void* parser);                  // 0x0083b9d0
};
}
}
void ConstructSpec(EA::ArgScript::cArgumentSpec_s00fe_a240* spec, const char* name, ...); // 0x0083bcd0
class BehaviorRule : public EA::ArgScript::cCommandBase_s00fe_a240 {
public:
    BehaviorRule();
    virtual void Execute(void* args);

    EA::ArgScript::cArgumentSpec_s00fe_a240 mArgSpec; // +0x10
    float mBaseValue;          // +0xd8
    float mNearMe;             // +0xdc
    float mNearEnemy;          // +0xe0
    float mNearNeutral;        // +0xe4
    float mNearAlly;           // +0xe8
    float mEmpireStars;        // +0xec
    float mEmpireColonies;     // +0xf0
    float mFriend;             // +0xf4
    float mEnemy;              // +0xf8
    float mRelationship;       // +0xfc
    float mPlayer;             // +0x100
    char* mActionName;         // +0x104
    char* mColorName;          // +0x108
};
struct Vec {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAlloc0;    // +0x0c
    uint32_t mAlloc1;    // +0x10
    void Reserve(uint32_t n);        // 0x004cd3c0
    void* InsertSet_00554020(void* out, const void* value);   // 0x00554020 (ret 8)
};
class cGonzagoSimulator {
public:
    cGonzagoSimulator();   // 0x00b5b6c0
    void* mpVtable0;       // +0x00
    uint32_t mPad04;       // +0x04
    void* mpVtable8;       // +0x08
    uint32_t mPad0c;       // +0x0c
};
struct StringVector {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    void StringVectorResize(uint32_t n); // 0x00553be0
};
class cEmpireGrowthSim : public cGonzagoSimulator {
public:
    cEmpireGrowthSim();
    void OnTick(uint32_t dtLo, uint32_t dtHi);
    void TakeTurn(uint32_t empireID);                 // 0x00fe9580
    bool IsPlayerProtected();                         // 0x00fe8990
    uint8_t FillOutBehaviorRules(uint32_t mode, StringVector* list);

    Vec mStarColorWeights;            // +0x10
    Vec mStarRelationshipModifier;    // +0x24
    uint64_t mElapsedTimeSinceLastTick; // +0x38
    uint64_t mElapsedTimeInContext;     // +0x40
    uint8_t mbPaused;                 // +0x48
    uint8_t mbTickPaused;             // +0x49
    uint16_t mPad4a;                  // +0x4a
    int mMinTimeMin;                  // +0x4c
    int mMaxTimeMin;                  // +0x50
    int mInitForcedTurnCount;         // +0x54
    int mForcedTurnCount;             // +0x58
    int mLastContext;                 // +0x5c
    Vec mEmpireStack;                 // +0x60
    uint32_t mPad74;                  // +0x74
    Vec mEmpireIDs;                   // +0x78
    uint32_t mPad8c;                  // +0x8c
    cPropertyList* mpPropList;        // +0x90
    int mPropListModCount;            // +0x94
    RuleVector mRuleSet[3];           // +0x98 (0x990 bytes)
};
int GetUniverseContext();                         // 0x01021080
void* GetPlayerEmpire();                          // 0x01021300
void FUN_00d04080(void* rp);                       // 0x00d04080
void* RelationshipManager(Vec* set);               // 0x00b3d2c0
void FUN_00555bc0(void* a, void* b, void* c);      // 0x00555bc0
void FUN_007c81c0(void* a, void* b, void* c);      // 0x007c81c0
void* CreateParser();                              // 0x008408d0
extern "C" void* FUN_006abeb0(uint32_t size) throw(...);         // 0x006abeb0
void PlayoutBehavior(BehaviorRule* rule, const char* text);              // 0x00fe8b90
struct StarQuery {
    void* FUN_00c8b360();                          // 0x00c8b360 GetPosition
};
StarQuery* __cdecl FUN_01021230();                 // 0x01021230
extern float g_13eb1bc;                            // 0x013eb1bc
extern const float g_14853bc = 30.0f;                      // 0x014853bc
struct IMessageServer {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14(uint32_t id, int a, int b);   // +0x14
};
struct IParser {
    virtual void Reset();                          // 0x00
    virtual void Destroy();                        // 0x04
    virtual void s08();                            // 0x08
    virtual void s0c();                            // 0x0c
    virtual void s10();                            // 0x10
    virtual void s14(const char* name, BehaviorRule* rule, void* extra); // 0x14
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34(uint32_t flag);               // 0x34
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual bool s50(const char* text);            // 0x50
};
// ---- items of slice s00fea240 end

// ---- items of slice s00ad6960 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  byte;
struct CArgCmd2 {
    void FUN_00ad6960(void* a);
    void FUN_00ad6bc0(void* a);
    void* FUN_00ad6ec0(byte flags);
    void* FUN_00ad6f10(byte flags);
};
struct ArgSpecDtor { void dtor(); };                                  // 0x405050
struct CmdBaseDtor { };                                  // 0x83c750
// ---- items of slice s00ad6960 end

// ---- items of slice s00fe8630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int gTypeTable_15b46d0[];                         // 0x15b46d0
extern "C" void* __stdcall StarManagerTake(void* cities);        // 0x00b3d2a0
typedef unsigned int   u32;
struct RefObj { virtual void AddRef(); virtual void Release(); };
struct StarRecord : RefObj {
    int __thiscall GetAvatar();                  // 0xb1fdb0
};
struct Noun {
    void* __thiscall GetCities();                // 0x5c65e0
    int  __thiscall GetAvatar();                 // 0xb1fdb0
    int  __thiscall GetType();                   // 0xbb9ae0
};
struct Filter {                                  // argument of GetStarRecords
    u32 mask, kind, a, b;
    float two, minusOne;
    u32 z;
};
struct PtrVec {
    StarRecord** b; StarRecord** e; StarRecord** cap;
    PtrVec() : b(0), e(0), cap(0) {}
};
struct StarSearchCriteria {                      // tStarSearchCriteria
    u32 mask, kind, a;
    float f3, f4, f5;
    u32 z;
};
struct StarMgr {
    void __thiscall GetStarRecords(void* cities, Filter* f, PtrVec* out);   // 0xbb1080
    void __thiscall GetStarRecords_00bb1080(void* pos, StarSearchCriteria* c, PtrVec* out);   // 0x00bb1080
    void* __thiscall GetEmpireByID_00ba9370(u32 id);                         // 0x00ba9370
};
StarMgr* __cdecl StarManager();                  // 0xb3d2a0
struct RelMgr {
    bool  __thiscall Rel2(int a, int b);         // 0xd01fb0
};
RelMgr* __cdecl RelationshipManager();           // 0xb3d2c0
struct TerrainSphere {
    bool __thiscall Check();                     // 0xc77410
};
struct NounMgr {
};
struct SimUniverse {
    int __thiscall EmpireKind(int empire);       // 0x10107b0
};
extern SimUniverse* gSimUniverse;                // 0x16dc798
struct Planet { char pad0[0x58]; int typeIdx; char pad1[0x84 - 0x5c]; int empire; };
struct Wt { float v[11]; };
struct Ent { char pad[0x98]; Wt* w; char pad2[0x330 - 0x9c]; };
static inline const float& MinRef(const float& a, const float& b) { return (b < a) ? b : a; }
static __forceinline float Score(const Wt* w, const float* f, float p4, float p5)
{
    return w->v[7] * f[6] + w->v[8] * f[7] + w->v[6] * f[5] + w->v[5] * f[4] + w->v[4] * f[3]
         + w->v[3] * f[2] + w->v[2] * f[1] + w->v[1] * f[0] + w->v[10] * p5 + w->v[9] * p4 + w->v[0];
}
struct Scorer {
    char pad[0];
    Ent* ents() { return (Ent*)this; }
    void __thiscall Contribute(int idx, int m, int k, float* feats, float* out, int* typeOut);   // 0xfe8cb0
    float __thiscall Evaluate(Noun* item, Planet* pl, int* typeOut, int arg4, int arg5);          // 0xfe8f70
};
struct Brush;                       // fwd (the rule-set is shared with the brush code)
struct RefCounted { virtual void rc00(); virtual void rc04(); };
struct Ent330 {                      // a 0x330-byte rule block
    void* mpBuffer;                  // +0x00
    char  pad04[0x10 - 0x04];
    void* mpCap;                     // +0x10
    char  pad14[0x330 - 0x14];
};
struct cEmpireGrowthSim_s00fe_8630 {
    void*       mpVtbl0;             // +0x00   primary vtable
    u32         pad04[1];
    void*       mpVtbl8;             // +0x08   secondary vtable
    u32         pad0c[1];
    void*       mpBlock10;           // +0x10   refcounted block (count at [p-4])
    char        pad14[0x24 - 0x14];
    void*       mpBlock24;           // +0x24   refcounted block (count at [p-4])
    char        pad28[0x60 - 0x28];
    void*       mpBlock60;           // +0x60
    char        pad64[0x78 - 0x64];
    void*       mpBlock78;           // +0x78
    char        pad7c[0x90 - 0x7c];
    RefCounted* mpRef90;             // +0x90
    char        pad94[0x98 - 0x94];
    Ent330      mBlocks[3];          // +0x98   three rule blocks, stride 0x330

    void  SetWeightsForAction(int rule, int row, int index, const Brush* src);   // 0x00fe8b00
    void  ExpandRules(int row, char* action);                                    // 0x00fe8b90
    ~cEmpireGrowthSim_s00fe_8630();                                                         // 0x00fe8e20
};
struct ActionData {
    char pad00[0x104];
    unsigned int id;                     // +0x104
    char* mode;                          // +0x108
};
struct StarMgr2 { void __thiscall FUN_00bb1200(); };             // 0x00bb1200
struct CivData { void* __thiscall GetCities(float a, void* b); };// 0x005c65e0
struct StarList { char* mBegin; char* mEnd; };
struct cEmpire {
    StarList* __thiscall GetStars();                             // 0x00c308d0
};
void __cdecl FUN_00fe8c50(void* self, int extra, int scale);      // 0x00fe8c50
struct Brush {
    unsigned char b00;                  // +0x00
    char  pad01[3];
    float f04, f08, f0c, f10, f14, f18, f1c, f20;
    float f24, f28, f2c, f30, f34, f38, f3c;
    float f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;

    bool __thiscall ShouldGrow();        // 0x00fe8990
    char __thiscall ReadBrush(void* stream);   // 0x00fe8880
    void __thiscall DeriveFields();            // 0x00fe8450
};
// ---- items of slice s00fe8630 end

// ---- items of slice s0138d560 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyDesc {
    const char* name;    // +0x00
    unsigned int hash;   // +0x04
    unsigned int size;   // +0x08  byte size of the value
    unsigned int unk0c;  // +0x0c  uninitialised in the original
    unsigned int unk10;  // +0x10  uninitialised in the original
    unsigned int unk14;  // +0x14  uninitialised in the original
    const void* fn0;    // +0x18
    const void* fn1;    // +0x1c
    const void* fn2;    // +0x20
    const void* fn3;    // +0x24
    const void* fn4;    // +0x28
    const void* fn5;    // +0x2c
    const void* fn6;    // +0x30
    const void* fn7;    // +0x34
    const void* fn8;    // +0x38
};
// ---- items of slice s0138d560 end

// @ 0x00ac9310
struct Pos_00ac9310 { float x, y, z; };
struct Sub_00ac9310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual const Pos_00ac9310* GetPos();
};
struct Obj_00ac9310 { char pad[0x120]; Sub_00ac9310 sub; };
struct Vec_00ac9310 { Obj_00ac9310** b; Obj_00ac9310** e; };
extern "C" Obj_00ac9310* FUN_00ac9310(Vec_00ac9310* v, const Pos_00ac9310* p)
{
    Obj_00ac9310* best = 0;
    float bd = 3.402823466e+38f;
    Obj_00ac9310** e = v->e;
    for (Obj_00ac9310** it = v->b; it != e; ++it) {
        Obj_00ac9310* o = *it;
        const Pos_00ac9310* q = o->sub.GetPos();
        float d = (q->z - p->z) * (q->z - p->z) + ((q->y - p->y) * (q->y - p->y) + (q->x - p->x) * (q->x - p->x));
        if (d < bd) {
            best = o;
            bd = d;
        }
    }
    return best;
}

// @ 0x00ad6f10
void* CArgCmd2::FUN_00ad6f10(byte flags)
{
    void* self = this;
    ((ArgSpecDtor*)((char*)self + 0x10))->dtor();
    ((S_0083c750*)self)->f();
    if (flags & 1) operator delete[](self);
    return self;
}

void operator delete[](void*);  // 0x00f47380
// @ 0x00ad7ad0
struct V_00ad7ad0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void FUN_00ad7ad0(); };
struct C_00ad7ad0 { char pad[44]; V_00ad7ad0* p; void FUN_00ad7ad0(); };
void C_00ad7ad0::FUN_00ad7ad0()
{
    V_00ad7ad0* q = p;
    if (q)
        q->FUN_00ad7ad0();
}

// @ 0x00ad92d0
struct V_00ad92d0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void f(); };
struct E_00ad92d0 { V_00ad92d0* p; };
struct C_00ad92d0 { E_00ad92d0* b; E_00ad92d0* e; void Run(); };
void C_00ad92d0::Run()
{
    E_00ad92d0* last = e;
    for (E_00ad92d0* i = b; i < last; ++i)
        if (i->p)
            i->p->f();
    if (b && ((int*)b)[-1])
        operator delete[](b);
}

// @ 0x00fe8aa0
namespace SP {
int sIndexFromAction(char const *const id)
{
    unsigned h = EA::Hash::FNV1_String8((const char*)id, 0x811c9dc5u, 1);
    switch (h) {
    case 0x599f0502u: return 3;
    case 0x0ac4aeedu: return 2;
    case 0x4edcc2bfu: return 1;
    case 0x92d53411u: return 0;
    case 0xd1476d98u: return 4;
    default:          return 0;
    }
}
}  // namespace SP

// @ 0x00fe8b00
void cEmpireGrowthSim_s00fe_8630::SetWeightsForAction(int rule, int row, int index, const Brush* src)
{
    float* dst = (float*)((char*)mBlocks[rule].mpBuffer + (index + row * 3) * 0x2c);
    dst[0]  = ((const float*)src)[0xd8 / 4];
    dst[1]  = ((const float*)src)[0xdc / 4];
    dst[2]  = ((const float*)src)[0xe0 / 4];
    dst[3]  = ((const float*)src)[0xe4 / 4];
    dst[4]  = ((const float*)src)[0xe8 / 4];
    dst[5]  = ((const float*)src)[0xf4 / 4];
    dst[6]  = ((const float*)src)[0xf8 / 4];
    dst[7]  = ((const float*)src)[0x100 / 4];
    dst[8]  = ((const float*)src)[0xfc / 4];
    dst[9]  = ((const float*)src)[0xec / 4];
    dst[10] = ((const float*)src)[0xf0 / 4];
}

// @ 0x00fe8b90
void cEmpireGrowthSim_s00fe_8630::ExpandRules(int row, char* action)
{
    ActionData* a = (ActionData*)action;
    unsigned index = (unsigned)SP::sIndexFromAction((const char*)a->id);
    char* mode = a->mode;
    if (*mode == 0) {
        SetWeightsForAction(row, (int)index, 1, (const Brush*)action);
        SetWeightsForAction(row, (int)index, 0, (const Brush*)action);
        SetWeightsForAction(row, (int)index, 2, (const Brush*)action);
        return;
    }
    unsigned h = EA::Hash::FNV1_String8(mode, 0x811c9dc5u, 1);
    switch (h) {
    case 0x3a72d292u:
        SetWeightsForAction(row, (int)index, 0, (const Brush*)action);
        break;
    case 0x4f068569u:
        SetWeightsForAction(row, (int)index, 2, (const Brush*)action);
        break;
    default:
        SetWeightsForAction(row, (int)index, 1, (const Brush*)action);
        break;
    }
}
// @ 0x00fe8c50
void __cdecl FUN_00fe8c50(void* self, int extra, int scale)
{
    StarList* stars = ((cEmpire*)self)->GetStars();
    int n = (int)(stars->mEnd - stars->mBegin) >> 2;
    for (unsigned i = 0; i < (unsigned)n; i++) {
        CivData* item = (CivData*)((void**)stars->mBegin)[i];
        void* cities = item->GetCities((float)scale, (void*)extra);
        StarMgr2* mgr = (StarMgr2*)StarManagerTake(cities);
        mgr->FUN_00bb1200();
    }
}

// @ 0x00fe8cb0
void Scorer::Contribute(int row, int index, int kind, float* feats, float* best, int* typeOut)
{
    const float* w = (const float*)((char*)((cEmpireGrowthSim_s00fe_8630*)this)->mBlocks[row].mpBuffer
                                     + (index + kind * 3) * 0x2c);
    float s = (((((((((w[10] * feats[9] + w[9] * feats[8]) + w[8] * feats[7]) + w[7] * feats[6])
                   + w[6] * feats[5]) + w[5] * feats[4]) + w[4] * feats[3]) + w[3] * feats[2])
                 + w[2] * feats[1]) + w[1] * feats[0]) + w[0];
    if (*best < s) {
        *best = s;
        *typeOut = kind;
    }
}

// @ 0x00fe8e20
cEmpireGrowthSim_s00fe_8630::~cEmpireGrowthSim_s00fe_8630()
{
    mpVtbl0 = (void*)g_1494498;
    mpVtbl8 = (void*)g_1494474;

    Ent330* p = mBlocks + 3;
    for (int i = 2; i >= 0; --i) {
        --p;
        void* buf = p->mpBuffer;
        if (buf != 0 && buf != p->mpCap)
            operator delete[](buf);
    }

    if (mpRef90 != 0)
        mpRef90->rc04();

    if (mpBlock78 != 0)
        operator delete[](mpBlock78);
    if (mpBlock60 != 0)
        operator delete[](mpBlock60);

    if (mpBlock24 != 0 && *((int*)mpBlock24 - 1) != 0)
        operator delete[](mpBlock24);
    if (mpBlock10 != 0 && *((int*)mpBlock10 - 1) != 0)
        operator delete[](mpBlock10);

    mpVtbl8 = (void*)g_13eb938;
    mpVtbl0 = (void*)g_13ec458;
}

// @ 0x00fe8f70
float __thiscall Scorer::Evaluate(Noun* item, Planet* pl, int* typeOut, int arg4, int arg5)
{
    *typeOut = 5;
    int idx = gTypeTable_15b46d0[pl->typeIdx];
    int m = Func6fe00(((C_00801920*)item)->Get());
    int emp = pl->empire;
    void* cities = item->GetCities();
    float p4 = (float)arg4;
    float p5 = (float)arg5;
    float acc[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    Filter flt;
    flt.mask = 0x1fff; flt.kind = 0x20; flt.a = 0; flt.b = 0; flt.two = 2.0f; flt.minusOne = -1.0f; flt.z = 0;
    PtrVec recs;
    StarManager()->GetStarRecords(cities, &flt, &recs);
    int n = (int)(recs.e - recs.b);
    for (int i = 0; i < n; i++) {
        StarRecord* r = recs.b[i];
        if (r->GetAvatar() == emp) {
            acc[0] += 0.5f;
        } else if (((RelBook*)RelationshipManager())->A1f20(emp, r->GetAvatar())) {
            acc[1] += 0.5f;
        } else if (RelationshipManager()->Rel2(emp, r->GetAvatar())) {
            acc[3] += 0.5f;
        } else {
            acc[2] += 0.5f;
        }
    }
    float f[10];
    float one = 1.0f;
    one = 1.0f; f[0] = MinRef(acc[0], one);
    one = 1.0f; f[1] = MinRef(acc[1], one);
    one = 1.0f; f[2] = MinRef(acc[2], one);
    one = 1.0f; f[3] = MinRef(acc[3], one);
    int owner = item->GetAvatar();
    int player = ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID();
    bool isPlayer = (owner == player);
    if (owner == -1 || owner == emp) {
        f[4] = 0.0f;
        f[5] = 0.0f;
        f[7] = 0.0f;
    } else {
        f[4] = RelationshipManager()->Rel2(emp, owner) ? 1.0f : 0.0f;
        f[5] = ((RelBook*)RelationshipManager())->A1f20(emp, owner) ? 1.0f : 0.0f;
        f[7] = ((RelBook*)RelationshipManager())->GetRel(emp, owner, 0);
    }
    f[6] = isPlayer ? 1.0f : 0.0f;
    f[8] = p4;
    f[9] = p5;
    float result = 1.0f;
    int t = item->GetType();
    if (t == 1) {
        const Wt* w = ents()[idx].w + m;
        float s = Score(w, f, p4, p5);
        if (s > 1.0f) { *typeOut = 0; result = s; }
    } else if (item->GetType() == 5) {
        if (owner == emp) {
            if (((Noun_s00c8_7040*)item)->GetItemInstanceID() & 0x100) {
                const Wt* w = ents()[idx].w + (m + 3);
                float s = Score(w, f, p4, p5);
                if (s > 1.0f) { *typeOut = 1; result = s; }
            }
        } else {
            bool go = true;
            if (isPlayer) {
                if (!((TerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Check()) go = false;
                else {
                    int kind = gSimUniverse->EmpireKind(pl->empire);
                    if (kind < 2 || kind > 3) go = false;
                }
            }
            if (go) {
                u32 flags = ((Noun_s00c8_7040*)item)->GetItemInstanceID();
                if (!(flags & 0x200)) Contribute(idx, m, 2, f, &result, typeOut);
                Contribute(idx, m, 3, f, &result, typeOut);
                Contribute(idx, m, 4, f, &result, typeOut);
            }
        }
    }
    for (StarRecord** p = recs.b; p < recs.e; ++p)
        if (*p) (*p)->Release();
    if (recs.b && ((int*)recs.b)[-1] != 0) operator delete[](recs.b);
    return result;
}

template <class In, class Out>
static __forceinline Out copy_00fea240(In first, In last, Out result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

template <class T>
static __forceinline void destruct_00fea240(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

// @ 0x00fea240
Rule* RuleVector::erase(Rule* first, Rule* last)
{
    Rule* const pPosition = copy_00fea240(last, mpEnd, first);
    destruct_00fea240(pPosition, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// @ 0x00fea2a0
void RuleVector::insert(Rule* pos, uint32_t n, const Rule* value)
{
    if ((uint32_t)(mpCapacity - mpEnd) < n) {
        int count = (int)(mpEnd - mpBegin);
        uint32_t newCap = (uint32_t)count * 2;
        if (count == 0)
            newCap = 1;
        uint32_t need = (uint32_t)count + n;
        if (need > newCap)
            newCap = need;
        Rule* buf = 0;
        if (newCap)
            buf = (Rule*)operator new[](newCap * 0x2c, "Simulator", 0, 0, kAllocFile, 0xd1);
        Rule* mid = CopyRange(mpBegin, pos, buf);
        FillConstruct(mid, n, value);
        Rule* end = CopyRange(pos, mpEnd, (Rule*)((char*)mid + n * 0x2c));
        Rule* old = mpBegin;
        if (old != 0 && old != mpBuffer)
            operator delete[](old);
        mpBegin = buf;
        mpEnd = end;
        mpCapacity = (Rule*)((char*)buf + newCap * 0x2c);
    } else if (n != 0) {
        Rule tmp = *value;
        Rule* oldEnd = mpEnd;
        uint32_t after = (uint32_t)(oldEnd - pos);
        if (after <= n) {
            uint32_t extra = n - after;
            FillConstruct(oldEnd, extra, &tmp);
            mpEnd = (Rule*)((char*)mpEnd + extra * 0x2c);
            UninitCopy(pos, pos, oldEnd, mpEnd, pos);
            mpEnd = (Rule*)((char*)mpEnd + after * 0x2c);
            FUN_00fe8d80(pos, oldEnd, &tmp);
        } else {
            Rule* split = (Rule*)((char*)oldEnd - n * 0x2c);
            UninitCopy(split, split, oldEnd, oldEnd, pos);
            mpEnd = (Rule*)((char*)mpEnd + n * 0x2c);
            CopyBackward(pos, split, oldEnd);
            FUN_00fe8d80(pos, (Rule*)((char*)pos + n * 0x2c), &tmp);
        }
    }
}

// @ 0x00fea460
void RuleVector::resize(uint32_t newSize)
{
    if (newSize > (uint32_t)(mpEnd - mpBegin)) {
        Rule empty;
        empty.baseValue = 0.0f;
        empty.weights[0] = 0.0f;
        empty.weights[1] = 0.0f;
        empty.weights[2] = 0.0f;
        empty.weights[3] = 0.0f;
        empty.weights[4] = 0.0f;
        empty.weights[5] = 0.0f;
        empty.weights[6] = 0.0f;
        empty.weights[7] = 0.0f;
        empty.weights[8] = 0.0f;
        empty.weights[9] = 0.0f;
        insert(mpEnd, newSize - (uint32_t)(mpEnd - mpBegin), &empty);
    } else {
        erase(mpBegin + newSize, mpEnd);
    }
}

// @ 0x00fea510
void cEmpireGrowthSim::OnTick(uint32_t dtLo, uint32_t dtHi)
{
    if (SP::GetCurrentGameMode() != SP::kSpaceMode)
        return;
    if (((GrowthState*)this)->ShouldGrow() && mForcedTurnCount == 0)
        return;

    cPropertyList* pl = mpPropList;
    int mod = (pl->mModificationCount == 0) ? 0 : ((SP::cPropertyList*)pl)->GetModificationCount();
    int stamp = pl->mDescriptionCount + mod;
    if (stamp != mPropListModCount) {
        int mod2 = (pl->mModificationCount == 0) ? 0 : ((SP::cPropertyList*)pl)->GetModificationCount();
        mPropListModCount = pl->mDescriptionCount + mod2;
        TryGetUIntProperty((IPropertyMap*)pl, 0x429d68c, (unsigned int*)&mMinTimeMin);
        TryGetUIntProperty((IPropertyMap*)mpPropList, 0x429d69c, (unsigned int*)&mMaxTimeMin);
    }

    Vec* volatile stack = &mEmpireStack;   // retail keeps this pointer in a stack slot
    if (stack->mpBegin != stack->mpEnd) {
        uint32_t empireID = ((uint32_t*)mEmpireStack.mpEnd)[-1];
        mEmpireStack.mpEnd = (char*)mEmpireStack.mpEnd - 4;
        TakeTurn(empireID);
        uint32_t out;
        uint32_t value = empireID;
        mEmpireIDs.InsertSet_00554020(&out, &value);
        return;
    }

    if (mEmpireIDs.mpBegin != mEmpireIDs.mpEnd) {
        void* rp = RelationshipManager(&mEmpireIDs);
        FUN_00d04080(rp);
        mEmpireIDs.mpEnd = mEmpireIDs.mpBegin;
    }

    int ctx = GetUniverseContext();
    uint32_t savedLo = 0;
    uint32_t savedHi = 0;
    if (!((GrowthState*)this)->ShouldGrow()) {
        if ((mLastContext == 2) == (ctx == 2)) {
            mElapsedTimeSinceLastTick += ((uint64_t)dtHi << 32) | dtLo;
        } else {
            savedLo = (uint32_t)mElapsedTimeSinceLastTick;
            savedHi = (uint32_t)(mElapsedTimeSinceLastTick >> 32);
            mElapsedTimeSinceLastTick = 0;
            mLastContext = ctx;
        }
        mElapsedTimeInContext += ((uint64_t)dtHi << 32) | dtLo;
    }

    uint64_t saved = ((uint64_t)savedHi << 32) | savedLo;
    if ((ctx == 2 && (double)mMinTimeMin * (double)g_TickRate <= (double)(int64_t)saved) ||
        ((double)mMaxTimeMin * (double)g_TickRate <= (double)(int64_t)mElapsedTimeInContext) ||
        (mForcedTurnCount != 0)) {
        if (mForcedTurnCount != 0)
            mForcedTurnCount -= 1;

        mElapsedTimeSinceLastTick = 0;
        mElapsedTimeInContext = 0;

        PtrVec recs;
        StarSearchCriteria crit = { 0x1fff, 0x20, 0, g_13eb1bc, g_14853bc, g_13eb1bc, 0 };
        void* pos = FUN_01021230()->FUN_00c8b360();
        StarManager()->GetStarRecords_00bb1080(pos, &crit, &recs);

        int count = (int)(recs.e - recs.b);
        for (int i = 0; i < count; ++i) {
            StarRecord* record = recs.b[i];
            int avatar = ((int)((SP::cGameNounManager*)record)->GetAvatar());
            void* empire = ((void*)((::cStarManager_s00ba_8830*)StarManager())->GetEmpireByID(avatar));
            void* playerEmpire = GetPlayerEmpire();
            if (avatar != *(int*)((char*)playerEmpire + 0x84) &&
                (((Noun_s00c8_7040*)record)->GetItemInstanceID() & 0x100) == 0 &&
                ((*(uint32_t*)((char*)empire + 0x50) >> 6) & 1) == 0) {
                uint32_t out;
                uint32_t value = avatar;
                mEmpireIDs.InsertSet_00554020(&out, &value);
            }
        }

        if (stack->mpBegin != stack->mpEnd)
            ((IMessageServer*)SP::MessageServer())->s14(0x609f3d9, 0, 0);
        ((C_00ae6970*)&recs)->Run();
    }
}

// @ 0x00fea840
bool FUN_00fea840(cPropertyList* manager, uint32_t key, uint16_t type, Vec* dst)
{
    if (manager != 0) {
        Property* prop;
        if (manager->GetProperty(key, &prop) &&
            prop->mType == type &&
            (prop->mFlags & 0x10) != 0) {
            uint32_t count = (prop->mFlags & 0x30) ? prop->mCount
                                                   : (uint32_t)(prop->mType != 0);
            void* src = (prop->mFlags & 0x30) ? prop->mpData
                                              : (prop->mType != 0 ? (void*)prop : 0);
            dst->Reserve(count);
            memcpy(dst->mpBegin, src, count * 4);
            return true;
        }
    }
    return false;
}

// @ 0x00fea8d0
bool FUN_00fea8d0(cPropertyList* manager, uint32_t key, uint16_t type, StringVector* dst)
{
    if (manager != 0) {
        Property* prop;
        if (manager->GetProperty(key, &prop) &&
            prop->mType == type &&
            (prop->mFlags & 0x10) != 0) {
            uint32_t count = (prop->mFlags & 0x30) ? prop->mCount
                                                   : (uint32_t)(prop->mType != 0);
            void* src = (prop->mFlags & 0x30) ? prop->mpData
                                              : (prop->mType != 0 ? (void*)prop : 0);
            dst->StringVectorResize(count);
            CopyStrings(src, (char*)src + count * 16, dst->mpBegin);
            return true;
        }
    }
    return false;
}

// @ 0x00fea960
BehaviorRule::BehaviorRule()
: mArgSpec(true) {
    ConstructSpec(&mArgSpec,
                  "Behavior Definition",
                  "<value:float>",
                  &mBaseValue,
                  "base value",
                  "<action:cstring>",
                  &mActionName,
                  "action Type",
                  "-color <name:cstring>",
                  &mColorName,
                  "color of star to deal with",
                  "-nearMe <val:float>",
                  &mNearMe,
                  "value modifier for nearMe",
                  "-nearEnemy <val:float>",
                  &mNearEnemy,
                  "value modifier for nearEnemy",
                  "-nearNeutral <val:float>",
                  &mNearNeutral,
                  "value modifier for nearNeutral",
                  "-nearAlly <val:float>",
                  &mNearAlly,
                  "value modifier for nearAlly",
                  "-relationship <val:float>",
                  &mRelationship,
                  "multiplier for the actual relationship value",
                  "-ally <val:float>",
                  &mFriend,
                  "value modifier for Friendly Star",
                  "-enemy <val:float>",
                  &mEnemy,
                  "value modifier for Enemy Star",
                  "-empireStars <val:float>",
                  &mEmpireStars,
                  "value modifier for number of empire stars",
                  "-empireColonies <val:float>",
                  &mEmpireColonies,
                  "value modifier for number of empire colonies",
                  "-player <val:float>",
                  &mPlayer,
                  "value modifier for player",
                  0);
}

// @ 0x00feaa70
void BehaviorRule::Execute(void* args)
{
    void* parser = mpParser;
    mBaseValue = 0.0f;
    mNearEnemy = 0.0f;
    mNearNeutral = 0.0f;
    mNearAlly = 0.0f;
    mEmpireStars = 0.0f;
    mEmpireColonies = 0.0f;
    mNearMe = 0.0f;
    mFriend = 0.0f;
    mEnemy = 0.0f;
    mPlayer = 0.0f;
    mRelationship = 0.0f;
    mColorName = &sEmptyString;
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->Parse((EA::ArgScript::cArguments*)args, (EA::ArgScript::cIParser*)parser);
}

// @ 0x00feab10
uint8_t cEmpireGrowthSim::FillOutBehaviorRules(uint32_t mode, StringVector* list)
{
    IParser* parser = (IParser*)CreateParser();
    if (parser)
        parser->Reset();
    parser->s08();

    BehaviorRule* rule = (BehaviorRule*)FUN_006abeb0(0x10c);
    if (rule) {
        rule = new (rule) BehaviorRule();
        rule->v0c();
    }
    parser->s14("data", rule, 0);
    parser->s30();

    bool good = true;
    uint32_t count = (uint32_t)(((char*)list->mpEnd - (char*)list->mpBegin) >> 4);
    for (uint32_t i = 0; i < count; ++i) {
        char* text = *(char**)((char*)list->mpBegin + i * 16);
        if (good)
            good = parser->s50(text);
        PlayoutBehavior(rule, text);
    }

    parser->s34(good ? 1 : 0);
    parser->s0c();
    if (rule)
        rule->v10();
    parser->Destroy();
    return (uint8_t)good;
}

// @ 0x00feacd0
cEmpireGrowthSim::cEmpireGrowthSim()
{
    mpVtable0 = (void*)0x01494498;
    mpVtable8 = (void*)0x01494474;

    mStarColorWeights = Vec();
    mStarRelationshipModifier = Vec();
    mElapsedTimeSinceLastTick = 0;
    mElapsedTimeInContext = 0;
    mbPaused = 0;
    mbTickPaused = 0;
    mMinTimeMin = 0;
    mMaxTimeMin = 0;
    mInitForcedTurnCount = 0;
    mForcedTurnCount = 0;
    mLastContext = -1;
    mEmpireStack = Vec();
    mEmpireIDs = Vec();
    mpPropList = 0;

    for (int i = 0; i < 3; ++i) {
        RuleVector& r = mRuleSet[i];
        r.mpBuffer = r.mBuffer;
        r.mpBegin = r.mBuffer;
        r.mpEnd = r.mBuffer;
        r.mpCapacity = r.mBuffer + 18;
    }

    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    if (mpPropList) {
        mpPropList = 0;
    }
    pm->m2c(0x249e8357, 0x2ae0c7e, &mpPropList);

    int mod = (mpPropList->mModificationCount == 0) ? 0 : ((SP::cPropertyList*)mpPropList)->GetModificationCount();
    mPropListModCount = mpPropList->mDescriptionCount + mod;

    Property* prop = 0;
    if (mpPropList->GetProperty(0x429d68c, &prop) && prop->mType == 9)
        mMinTimeMin = *((EA::Variant*)prop)->GetInt();
    if (mpPropList->GetProperty(0x429d69c, &prop) && prop->mType == 9)
        mMaxTimeMin = *((EA::Variant*)prop)->GetInt();
    if (mpPropList->GetProperty(0x56e61e5, &prop) && prop->mType == 9)
        mInitForcedTurnCount = *((EA::Variant*)prop)->GetInt();

    mStarColorWeights.Reserve(3);
    mStarRelationshipModifier.Reserve(9);
    FUN_00fea840(mpPropList, 0x553cc31, 9, &mStarColorWeights);
    FUN_00fea840(mpPropList, 0x553cc32, 9, &mStarRelationshipModifier);

    for (int i = 0; i < 3; ++i)
        mRuleSet[i].resize(0x12);

    void* buf = operator new[](0xa0, "Simulator", 0, 0, kAllocFile, 0xd1);
    FUN_00555bc0(0, 0, buf);
    FUN_007c81c0(0, 0, buf);

    StringVector list = {};
    list.mpBegin = buf;
    list.mpEnd = buf;
    list.mpCapacity = (char*)buf + 0xa0;

    for (uint32_t i = 0; i < 3; ++i) {
        FUN_00fea8d0(mpPropList, 0x56e61e1 + i, 0x12, &list);
        FillOutBehaviorRules(i, &list);
    }

    if (buf)
        operator delete[](buf);
}

extern "C" void FUN_00572810();   // 0x00572810
extern "C" void FUN_00572840();   // 0x00572840
extern "C" void FUN_0057cde0();   // 0x0057cde0
extern "C" void FUN_0057ce00();   // 0x0057ce00
extern "C" void FUN_00595a70();   // 0x00595a70
extern "C" void FUN_00692ca0();   // 0x00692ca0
extern "C" void FUN_00692fd0();   // 0x00692fd0
extern "C" void FUN_00692ff0();   // 0x00692ff0
extern "C" void FUN_00693090();   // 0x00693090
extern "C" void FUN_00694ec0();   // 0x00694ec0
extern "C" void FUN_00694ee0();   // 0x00694ee0
extern "C" void FUN_00694fa0();   // 0x00694fa0
extern "C" char g_14947d8[] = "mbNoFirstContact";
extern "C" char g_14947ec[] = "mbNoColony";
extern "C" char g_14947f8[] = "mPrevContext";
extern "C" char g_1494808[] = "mForcedTurnCount";
extern "C" char g_149481c[] = "mElapsedTimeSinceLastTick";
extern "C" char g_1494838[] = "mElapsedTimeInContext";
extern "C" void FUN_00ac8750();   // 0x00ac8750
extern "C" void FUN_00ac8780();   // 0x00ac8780
extern "C" void FUN_00aff840();   // 0x00aff840
extern "C" void FUN_00aff870();   // 0x00aff870
extern "C" void FUN_00b1fbf0();   // 0x00b1fbf0
extern PropertyDesc g_15b47b8[6];   // 0x015b47b8

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Shared0_00692ca0();
void Row0_00aff840();
void Row0_00aff870();
extern "C" void ParseInt64_00692fd0() throw(...);
void Row0_00694ec0();
void Shared1_00b1fbf0();
void Shared2_00595a70();
void Row1_00aff840();
void Row1_00aff870();
extern "C" void ParseInt64_00692fd0() throw(...);
void Row1_00694ec0();
void Row2_00572810();
void Row2_00572840();
void Row2_00692ff0();
void Row2_00694ee0();
void Shared3_00b1fbf0();
void Shared4_0057cde0();
void Row3_00572810();
void Row3_00572840();
void Row3_00692ff0();
void Row3_00694ee0();
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
void Row4_00693090();
void Row4_00694fa0();
void Shared5_00b1fbf0();
void Shared6_0057ce00();
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
void Row5_00693090();
void Row5_00694fa0();

// @ 0x01396440
void init_15b47b8()
{
    PropertyDesc d;
    d.name = g_1494838;
    d.hash = 0x42a2fbd;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row0_00aff840;
    d.fn4 = (const void*)Row0_00aff870;
    d.fn5 = (const void*)ParseInt64_00692fd0;
    d.fn6 = (const void*)Row0_00694ec0;
    d.fn7 = (const void*)Shared1_00b1fbf0;
    d.fn8 = (const void*)Shared2_00595a70;
    d.size = 0x38;
    g_15b47b8[0] = d;
    d.name = g_149481c;
    d.hash = 0x5a5bc48;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row1_00aff840;
    d.fn4 = (const void*)Row1_00aff870;
    d.fn5 = (const void*)ParseInt64_00692fd0;
    d.fn6 = (const void*)Row1_00694ec0;
    d.fn7 = (const void*)Shared1_00b1fbf0;
    d.fn8 = (const void*)Shared2_00595a70;
    d.size = 0x40;
    g_15b47b8[1] = d;
    d.name = g_1494808;
    d.hash = 0x54ffe6e;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row2_00572810;
    d.fn4 = (const void*)Row2_00572840;
    d.fn5 = (const void*)Row2_00692ff0;
    d.fn6 = (const void*)Row2_00694ee0;
    d.fn7 = (const void*)Shared3_00b1fbf0;
    d.fn8 = (const void*)Shared4_0057cde0;
    d.size = 0x58;
    g_15b47b8[2] = d;
    d.name = g_14947f8;
    d.hash = 0x54ffe6d;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row3_00572810;
    d.fn4 = (const void*)Row3_00572840;
    d.fn5 = (const void*)Row3_00692ff0;
    d.fn6 = (const void*)Row3_00694ee0;
    d.fn7 = (const void*)Shared3_00b1fbf0;
    d.fn8 = (const void*)Shared4_0057cde0;
    d.size = 0x5c;
    g_15b47b8[3] = d;
    d.name = g_14947ec;
    d.hash = 0x57e1d98;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)FUN_00ac8750;
    d.fn4 = (const void*)FUN_00ac8780;
    d.fn5 = (const void*)Row4_00693090;
    d.fn6 = (const void*)Row4_00694fa0;
    d.fn7 = (const void*)Shared5_00b1fbf0;
    d.fn8 = (const void*)Shared6_0057ce00;
    d.size = 0x48;
    g_15b47b8[4] = d;
    d.name = g_14947d8;
    d.hash = 0x66b6169;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)FUN_00ac8750;
    d.fn4 = (const void*)FUN_00ac8780;
    d.fn5 = (const void*)Row5_00693090;
    d.fn6 = (const void*)Row5_00694fa0;
    d.fn7 = (const void*)Shared5_00b1fbf0;
    d.fn8 = (const void*)Shared6_0057ce00;
    d.size = 0x49;
    g_15b47b8[5] = d;
}

// globals this file uses, with the values the game starts with
char sEmptyString = 0;  // 0x013ec47c
PropertyDesc g_15b47b8[6];  // 0x015b47b8
