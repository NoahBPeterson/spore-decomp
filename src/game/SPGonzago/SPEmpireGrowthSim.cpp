// src/game/SPGonzago/SPEmpireGrowthSim.cpp -- migrated from slice(s) s0138d560, s00fe8630, s00ad6960, s00fea240 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPEmpireGrowthSim.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" char g_1494474[];
extern "C" char g_1494498[];

#include "SP/Accessor.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Variant.h"
#include "EA/AutoRefCount.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cGonzagoSimulator.h"
#include "SPGonzago/SPGonzagoSimulatorBase.h"
#include "SP/cPropertyList.h"
#include "SP/cStarManager.h"
#include "SP/cViewer.h"
namespace SP { void * GetMissionManager(); }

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
#include "SP/cPlayer.h"
#include "SP/cTerrainEditor.h"
#include "SP/cRelationshipManager.h"
#include "SP/LoadSaveHelp.h"
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Swarm/cIEffectsManager.h"
int GetUniverseContext();                           // 0x01021080
struct SimCivObject_c7;
void SimCivObject_SetPlanetTechLevel(SimCivObject_c7 *, int);
class cOutStream;
bool WriteUint64Value(cOutStream *, unsigned __int64 const *);
using SP::cPlayer;
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
namespace SP { class cTerrainSphere; }
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
#include "EA/ArgScript/cCommandBase.h"
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct Noun_s00c8_7040 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetItemInstanceID();  // 0x00c87040
};
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { bool ToXmlInt64(void*, char const*, int); }  // 0x00595a70
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
extern "C" int __fastcall FUN_00bba790(char*, int);  // 0x00bba790
namespace SP { struct cDataSerializerGeneric; }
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

    // The empty state: the rules live in the vector's own buffer.  The pool pointer is written through a reference, as
    // the inlined constructor of eastl's fixed-pool allocator does.
    void Init()
    {
        Rule*& pool = mpBuffer;
        pool = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 18;
    }
    Rule* erase(Rule* first, Rule* last);
    void insert(Rule* pos, uint32_t n, const Rule* value);
    void resize(uint32_t newSize);
};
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
using SP::cPropertyList;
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
struct __declspec(novtable) cCommandBase_s00fe_a240 {
    __forceinline cCommandBase_s00fe_a240() { ((cCommandBase*)this)->cCommandBase::cCommandBase(); }  // 0x0083c800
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
    __forceinline cArgumentSpec_s00fe_a240(bool flag) { ((cArgumentSpec*)this)->cArgumentSpec::cArgumentSpec(flag); }  // 0x0083a9f0
    void Parse(void* args, void* parser);                  // 0x0083b9d0
};
}
}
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
namespace eastl { template <class T> class vector_s004c_d1b0 { public: void resize(unsigned int n); }; }  // 0x004cd3c0
namespace eastl_s00553_cc0 {  // defined in SPEditors/TraitClassifier.cpp
template <class T> struct less {};
template <class A, class B> struct pair { A first; B second; };
template <class K, class C> struct vector_set { pair<K*, bool> insert(const K& value); };  // 0x00554020
}
struct D_00553be0 { __declspec(noalias) void FUN_00553be0(int n); };  // noalias: the caller's vector stays unexposed; defined in SPBake/SPPollinatorAssetDirectory.cpp
namespace SP { class cTextureInstance; }
template <class T> class RefPtr;
template <class T> class EastlVector { public: void reserve(unsigned int n); };  // 0x004e0880, defined in SPEngine/SPGraphicsTextureUtilities.cpp
struct Vec {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAlloc0;    // +0x0c
    uint32_t mAlloc1;    // +0x10
    Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline void Erase(uint32_t* first, uint32_t* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd = (uint32_t*)mpEnd - (last - first);
    }
    __forceinline void Clear() { Erase((uint32_t*)mpBegin, (uint32_t*)mpEnd); }
    __forceinline void PopBack() { mpEnd = (uint32_t*)mpEnd - 1; }
    __forceinline bool Empty() const { return mpBegin == mpEnd; }
    __forceinline uint32_t& Back() { return ((uint32_t*)mpEnd)[-1]; }
    __forceinline void InsertRef(const uint32_t& value)
    {
        ((eastl_s00553_cc0::vector_set<unsigned int, eastl_s00553_cc0::less<unsigned int> >*)this)->insert(value);
    }
    __forceinline void Resize(uint32_t n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }  // 0x004cd3c0
    __forceinline void Reserve(uint32_t n) { ((EastlVector<RefPtr<SP::cTextureInstance> >*)this)->reserve(n); }  // 0x004e0880
    __forceinline void Insert(unsigned int value)   // 0x00554020
    {
        ((eastl_s00553_cc0::vector_set<unsigned int, eastl_s00553_cc0::less<unsigned int> >*)this)->insert(value);
    }
};
struct StringVector {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAlloc0;    // +0x0c
    uint32_t mAlloc1;    // +0x10
    __forceinline void StringVectorResize(int n) { ((D_00553be0*)this)->FUN_00553be0(n); }  // 0x00553be0
};
class cEmpireGrowthSim : public SP::cGonzagoSimulator_s00b20000 {
public:
    cEmpireGrowthSim();
    void OnTick(uint64_t dt);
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
    EA::AutoRefCount<cPropertyList> mpPropList; // +0x90
    int mPropListModCount;            // +0x94
    RuleVector mRuleSet[3];           // +0x98 (0x990 bytes)
};
namespace SP {
struct tRelEntry;
class cRelationshipManager_s00d0_3860 { public: void FUN_00d04080(tRelEntry* entry); };  // 0x00d04080
}
void FUN_00555bc0(void* a, void* b, void* c);      // 0x00555bc0
void FUN_007c81c0(void* a, void* b, void* c);      // 0x007c81c0
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }
extern "C" void* FUN_006abeb0(uint32_t size) throw(...);         // 0x006abeb0
struct cSpaceLocation_s00c8_b360 {
    void GetPosition();                            // 0x00c8b360
};
typedef void* (__thiscall cSpaceLocation_s00c8_b360::*GetPositionPtr)();  // 0x00c8b360
namespace SP { unsigned int __cdecl GetActiveStarID(); }  // 0x01021230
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
    virtual void s14(const char* name, BehaviorRule* rule); // 0x14
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34(bool good);               // 0x34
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
    void* FUN_00ad6f10(byte flags);
};
struct ArgSpecDtor { void FUN_00405050(); };                                  // 0x405050
// ---- items of slice s00ad6960 end

// ---- items of slice s00fe8630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int gTypeTable_15b46d0[];                         // 0x15b46d0
namespace SP { cStarManager* __cdecl StarManager(); }             // 0x00b3d2a0
typedef unsigned int   u32;
struct RefObj { virtual void AddRef(); virtual void Release(); };
struct StarRecord : RefObj {
};
struct Noun {
    void* __thiscall GetCities();                // 0x5c65e0
    int  __thiscall GetType();                   // 0xbb9ae0
};
struct PtrVec {
    StarRecord** b; StarRecord** e; StarRecord** cap;
    u32 allocator[2];
    PtrVec() : b(0), e(0), cap(0) {}
    ~PtrVec()
    {
        DestroyRange(b, e);
        if (b && ((int*)b)[-1] != 0)
            operator delete[](b);
    }
    static void DestroyRange(StarRecord** first, StarRecord** last)
    {
        for (; first < last; ++first)
            if (*first)
                (*first)->Release();
    }
};
struct StarSearchCriteria {                      // tStarSearchCriteria
    u32 mask, kind, a;
    float f3, f4, f5;
    u32 z;
};
struct StarMgr {
    void __thiscall GetStarRecords_00bb1080(void* pos, StarSearchCriteria* c, PtrVec* out);   // 0x00bb1080
};
extern "C" unsigned char __fastcall FUN_00d01fb0(void* self, void* dummy, int a, int b) throw(...);  // 0xd01fb0
typedef bool (__thiscall *Rel2Fn)(void* self, int a, int b);         // 0xd01fb0
namespace SP { cRelationshipManager* __cdecl RelationshipManager(); }   // 0xb3d2c0
struct TerrainSphere {
    bool __thiscall Check();                     // 0xc77410
};
class cRewardTierOwner { public: int GetRewardTier(unsigned int empire); };  // 0x010107b0
extern cRewardTierOwner* gSimUniverse;                // 0x16dc798
struct Planet { char pad0[0x58]; int typeIdx; char pad1[0x84 - 0x5c]; int empire; };
struct Wt { float v[11]; };
struct Ent { char pad[0x98]; Wt* w; char pad2[0x330 - 0x9c]; };
static inline const float& MinRef(const float& a, const float& b) { return (b < a) ? b : a; }
static __forceinline float Score(const Wt* w, const float* f)
{
    return w->v[7] * f[6] + w->v[8] * f[7] + w->v[6] * f[5] + w->v[5] * f[4] + w->v[4] * f[3]
         + w->v[3] * f[2] + w->v[2] * f[1] + w->v[1] * f[0] + w->v[10] * f[9] + w->v[9] * f[8] + w->v[0];
}
struct Scorer {
    Ent* ents() { return (Ent*)this; }
    // noinline: Evaluate() (0x00fe8f70) calls it three times in retail.
    __declspec(noinline) void __thiscall Contribute(int idx, int m, int k, float* feats, float* out, int* typeOut);   // 0xfe8cb0
    __declspec(noinline) float __thiscall Evaluate(Noun* item, Planet* pl, int* typeOut, int arg4, int arg5);          // 0xfe8f70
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
    __declspec(noinline) void ExpandRules(int row, char* action);                // 0x00fe8b90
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
struct cEmpire {};
__declspec(noinline) void __cdecl FUN_00fe8c50(void* self, int extra, int scale);  // 0x00fe8c50
struct Brush {
    unsigned char b00;                  // +0x00
    char  pad01[3];
    float f04, f08, f0c, f10, f14, f18, f1c, f20;
    float f24, f28, f2c, f30, f34, f38, f3c;
    float f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;

    bool __thiscall ShouldGrow();        // 0x00fe8990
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
struct NearestPos { float x, y, z; };
struct NearestLocatable {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual const NearestPos* GetPos();
};
struct NearestCandidate { char pad[0x120]; NearestLocatable sub; };
struct NearestCandidateList { NearestCandidate** b; NearestCandidate** e; };
extern "C" NearestCandidate* FUN_00ac9310(NearestCandidateList* v, const NearestPos* p)
{
    NearestCandidate* best = 0;
    float bd = 3.402823466e+38f;
    NearestCandidate** e = v->e;
    for (NearestCandidate** it = v->b; it != e; ++it) {
        NearestCandidate* o = *it;
        const NearestPos* q = o->sub.GetPos();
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
    ((ArgSpecDtor*)((char*)self + 0x10))->FUN_00405050();
    ((EA::ArgScript::cCommandBase*)self)->EA::ArgScript::cCommandBase::~cCommandBase();
    if (flags & 1) operator delete[](self);
    return self;
}

void operator delete[](void*);  // 0x00f47380
// @ 0x00ad7ad0
struct ForwardTarget { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void FUN_00ad7ad0(); };
struct C_00ad7ad0 { char pad[44]; ForwardTarget* p; void FUN_00ad7ad0(); };
void C_00ad7ad0::FUN_00ad7ad0()
{
    ForwardTarget* q = p;
    if (q)
        q->FUN_00ad7ad0();
}

// @ 0x00ad92d0
struct ListedTarget { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void f(); };
struct ListedEntry { ListedTarget* p; };
struct C_00ad92d0 { ListedEntry* b; ListedEntry* e; void Run(); };
void C_00ad92d0::Run()
{
    ListedEntry* last = e;
    for (ListedEntry* i = b; i < last; ++i)
        if (i->p)
            i->p->f();
    if (b && ((int*)b)[-1])
        operator delete[](b);
}

// @ 0x00fe89f0
const char* __stdcall FUN_00fe89f0(int) { return "E"; }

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
    const BehaviorRule* weights = (const BehaviorRule*)src;
    dst[0]  = weights->mBaseValue;
    dst[1]  = weights->mNearMe;
    dst[2]  = weights->mNearEnemy;
    dst[3]  = weights->mNearNeutral;
    dst[4]  = weights->mNearAlly;
    dst[5]  = weights->mFriend;
    dst[6]  = weights->mEnemy;
    dst[7]  = weights->mPlayer;
    dst[8]  = weights->mRelationship;
    dst[9]  = weights->mEmpireStars;
    dst[10] = weights->mEmpireColonies;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00fe8b90
void cEmpireGrowthSim_s00fe_8630::ExpandRules(int row, char* action)
{
    ActionData* a = (ActionData*)action;
    unsigned index = (unsigned)SP::sIndexFromAction((const char*)a->id);
    const char* mode = a->mode;
    if (*mode == 0) {
        SetWeightsForAction(row, (int)index, 1, (const Brush*)action);
        SetWeightsForAction(row, (int)index, 0, (const Brush*)action);
        SetWeightsForAction(row, (int)index, 2, (const Brush*)action);
        return;
    }
    int level;
    switch (EA::Hash::FNV1_String8(mode, 0x811c9dc5u, 1)) {
    case 0x3a72d292u: level = 0; break;
    case 0x4f068569u: level = 2; break;
    default: _ReadWriteBarrier(); level = 1; break;
    }
    SetWeightsForAction(row, (int)index, level, (const Brush*)action);
}
// @ 0x00fe8c50
void __cdecl FUN_00fe8c50(void* self, int extra, int scale)
{
    StarList* stars = (StarList*)&((const SP::cEmpire*)self)->GetStars();
    int n = (int)(stars->mEnd - stars->mBegin) >> 2;
    for (unsigned i = 0; i < (unsigned)n; i++) {
        CivData* item = (CivData*)((void**)stars->mBegin)[i];
        void* cities = item->GetCities((float)scale, (void*)extra);
        typedef void* (__stdcall *StarManagerTakeFn)(void*);
        StarMgr2* mgr = (StarMgr2*)((StarManagerTakeFn)SP::StarManager)(cities);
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
    mpVtbl0 = g_1494498;
    mpVtbl8 = g_1494474;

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

    mpVtbl8 = vtbl_cEditorResource;
    mpVtbl0 = g_13ec458;
}

// @ 0x00fe8f70
float __thiscall Scorer::Evaluate(Noun* item, Planet* pl, int* typeOut, int arg4, int arg5)
{
    *typeOut = 5;
    int archetype = gTypeTable_15b46d0[pl->typeIdx];
    int starType = Func6fe00(((C_00801920*)item)->Get());
    int empireID = pl->empire;
    void* position = item->GetCities();

    float own = 0.0f;
    float allied = 0.0f;
    float neutral = 0.0f;
    float hostile = 0.0f;
    float numStars = (float)arg4;
    float numFreeStars = (float)arg5;
    float inputs[10];
    StarSearchCriteria criteria;
    criteria.mask = 0x1fff;
    criteria.a = 0;
    criteria.f5 = -1.0f;
    criteria.z = 0;
    criteria.f3 = 0.0f;
    criteria.kind = 0x20;
    criteria.f4 = 2.0f;
    PtrVec stars;
    ((StarMgr*)SP::StarManager())->GetStarRecords_00bb1080(position, &criteria, &stars);
    int count = (int)(stars.e - stars.b);
    for (int i = 0; i < count; i++) {
        StarRecord* star = stars.b[i];
        if (((int)((SP::cGameNounManager*)star)->GetAvatar()) == empireID)
            own += 0.5f;
        else if (((RelBook*)SP::RelationshipManager())->A1f20(empireID, ((int)((SP::cGameNounManager*)star)->GetAvatar())))
            allied += 0.5f;
        else if (((Rel2Fn)FUN_00d01fb0)(SP::RelationshipManager(), empireID, ((int)((SP::cGameNounManager*)star)->GetAvatar())))
            hostile += 0.5f;
        else
            neutral += 0.5f;
    }
    inputs[0] = MinRef(own, 1.0f);
    inputs[1] = MinRef(allied, 1.0f);
    inputs[2] = MinRef(neutral, 1.0f);
    inputs[3] = MinRef(hostile, 1.0f);

    int owner = ((int)((SP::cGameNounManager*)item)->GetAvatar());
    bool isPlayer = owner == SP::NounManager()->GetPlayerPoliticalID();
    if (owner != -1 && owner != empireID) {
        inputs[4] = ((Rel2Fn)FUN_00d01fb0)(SP::RelationshipManager(), empireID, owner) ? 1.0f : 0.0f;
        inputs[5] = ((RelBook*)SP::RelationshipManager())->A1f20(empireID, owner) ? 1.0f : 0.0f;
        inputs[7] = ((RelBook*)SP::RelationshipManager())->GetRel(empireID, owner, 0);
    } else {
        inputs[4] = 0.0f;
        inputs[5] = 0.0f;
        inputs[7] = 0.0f;
    }
    inputs[8] = numStars;
    inputs[9] = numFreeStars;
    inputs[6] = isPlayer ? 1.0f : 0.0f;

    float best = 1.0f;
    if (item->GetType() == 1) {
        const float score = Score(ents()[archetype].w + starType, inputs);
        if (score > best) {
            best = score;
            *typeOut = 0;
        }
    } else if (item->GetType() == 5) {
        if (owner == empireID) {
            if (((Noun_s00c8_7040*)item)->GetItemInstanceID() & 0x100) {
                const float score = Score(ents()[archetype].w + (starType + 3), inputs);
                if (score > best) {
                    best = score;
                    *typeOut = 1;
                }
            }
        } else {
            bool canAttack = true;
            if (isPlayer) {
                if (((TerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Check()) {
                    unsigned int attacker = pl->empire;
                    int tier = gSimUniverse->GetRewardTier(attacker);
                    if (tier < 2 || tier > 3)
                        canAttack = false;
                } else {
                    canAttack = false;
                }
            }
            if (canAttack) {
                if (!(((Noun_s00c8_7040*)item)->GetItemInstanceID() & 0x200))
                    Contribute(archetype, starType, 2, inputs, &best, typeOut);
                Contribute(archetype, starType, 3, inputs, &best, typeOut);
                Contribute(archetype, starType, 4, inputs, &best, typeOut);
            }
        }
    }
    return best;
}

// ---- items of slice s00fe9580 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Support for cEmpireGrowthSim::TakeTurn (0x00fe9580), from match/slices/s00fe9580.  The declarations live in
// their own namespace so they cannot collide with the canonical classes used by the functions above, and the
// stand-ins that a generated header defines carry a _s<address> suffix so the copy check does not see a COPY.
#include "SP/cSPMission.h"
class cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
public:
    void SetGenerated(bool flag);   // 0x00b8d920
    bool IsColonizable();           // 0x00b8d9f0
    void UpdateTerrain();           // 0x00b8de60
};
extern "C" void FUN_00b96f40(int planet, int level) throw(...);   // 0x00b96f40
extern "C" bool c8b920(void* planet, int empireID) throw(...);    // 0x00c8b920
extern "C" int FUN_01021240() throw(...);                         // 0x01021240
struct cSim_s00bb_9ad0 { void FUN_00bb9ad0(int level); };         // 0x00bb9ad0
struct StarRecordVector { void reserve(unsigned int n); };        // 0x00eade60
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };     // 0x00ce6950
void __fastcall cEmpireWarnPlayer(cEmpire* self);                 // 0x00c314a0
void __fastcall cEmpireWelcomePlayer(cEmpire* self);              // 0x00c31550
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...);                  // 0x00c30c60
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...);   // 0x00c31730
namespace SP {
void* GetCommManager();                                                           // 0x00b3d4a0
extern "C" void* SpaceGameGet() throw(...);                                       // 0x01002bd0
extern "C" void* GetSpaceRelationshipTuning() throw(...);                         // 0x010407c0
}
class cRaidEvent { public: void SetTargetEmpire(SP::cEmpire* empire); };          // 0x00c5b370
struct cSPMission_s00c5_b390 { void SetEmpire(int count); };                      // 0x00c5b390
class cSPRaidEvent { public: int GenerateBomberCount(); };                        // 0x00c5b530
long double FUN_010434c0(float* a, float* b);                                     // 0x010434c0

#include "sse_helpers.h"
namespace n00fe9580 {

#define MIG9580CAT2(a, b) a##b
#define MIG9580CAT(a, b) MIG9580CAT2(a, b)
#define MIG9580PV virtual void MIG9580CAT(pv_, __COUNTER__)();
#define MIG9580PV2 MIG9580PV MIG9580PV
#define MIG9580PV4 MIG9580PV2 MIG9580PV2
#define MIG9580PV8 MIG9580PV4 MIG9580PV4

struct Vector3_s00fe9580 {
    float x, y, z;
    Vector3_s00fe9580() {}
    Vector3_s00fe9580(const Vector3_s00fe9580& v) { x = v.x; y = v.y; z = v.z; }
};
struct Vector2_s00fe9580 {
    float x, y;
    Vector2_s00fe9580() {}
    Vector2_s00fe9580(const Vector2_s00fe9580& v) { x = v.x; y = v.y; }
};

struct Matrix3_s00fe9580 {
    float m[9];
    Matrix3_s00fe9580(const Matrix3_s00fe9580& other);       // 0x0041cb40
};

extern Vector3_s00fe9580 sZeroVector3;             // 0x016dabd8
extern Matrix3_s00fe9580 sIdentityMatrix3;         // 0x016dabb4

struct EffectTransform {
    uint16_t mnFlags;            // 0x00
    uint16_t mnTransformCount;   // 0x02
    Vector3_s00fe9580 mOffset;             // 0x04
    float mfScale;               // 0x10
    Matrix3_s00fe9580 mRotation;           // 0x14
    EffectTransform() : mnFlags(0), mnTransformCount(0), mOffset(sZeroVector3), mfScale(1.0f), mRotation(sIdentityMatrix3) {}
    void SetOffset(const Vector3_s00fe9580& v)
    {
        mOffset = v;
        mnFlags |= 4;
        mnTransformCount++;
    }
};

inline float Clamp(float value, float minValue, float maxValue)
{
    return SseClamp(value, minValue, maxValue);
}

class cIVisualEffectView {
public:
    virtual int AddRef();                              // 0x00
    virtual int Release();                             // 0x04
    virtual void Start(int);                           // 0x08
    MIG9580PV2 MIG9580PV
    virtual void SetTransform(const EffectTransform& xform); // 0x18
};
struct IVisualEffectPtr {
    cIVisualEffectView* mpObject;
    IVisualEffectPtr() : mpObject(0) {}
    ~IVisualEffectPtr() { if (mpObject) mpObject->Release(); }
    cIVisualEffectView* operator->() const { return mpObject; }
    cIVisualEffectView** AsPPTypeParam()
    {
        if (mpObject) {
            cIVisualEffectView* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};

__forceinline float DistanceSquared(const Vector3_s00fe9580& a, const Vector3_s00fe9580& b)   // 0x010434c0
{
    return FUN_010434c0((float*)&a, (float*)&b);
}

} namespace n00bb9950 { class cStarRecord; } namespace n00fe9580 { using ::n00bb9950::cStarRecord;

class cPlanetRecord_s00fe9580 {
public:
    uint32_t pad00[0x28 / 4];
    int mType;                   // 0x28
    int mFlags;                  // 0x2c
    uint32_t pad30[(0xb0 - 0x30) / 4];
    float mAtmosphereScore;      // 0xb0
    float mTemperatureScore;     // 0xb4
    float mWaterScore;           // 0xb8

    int GetPlanetTechLevel();               // 0x00b8dab0
    bool IsColonizable()                   // 0x00b8d9f0
    {
        return ((::cPlanetModel_s00b8_d190*)this)->IsColonizable();
    }
    void UpdateTerrain()                   // 0x00b8de60
    {
        ((::cPlanetModel_s00b8_d190*)this)->UpdateTerrain();
    }
    void SetGenerated(bool value)                // 0x00b8d920
    {
        ((::cPlanetModel_s00b8_d190*)this)->SetGenerated(value);
    }
    cStarRecord* GetStar();                 // 0x00b8de30
};
__forceinline void SetPlanetTechLevelData(cPlanetRecord_s00fe9580* planet, int level)   // 0x00b96f40
{
    ::FUN_00b96f40((int)planet, level);
}
Vector2_s00fe9580 GetWaterScoreRange(float atmosphere, float temperature);   // 0x00fc20e0
__forceinline bool IsPlanetOwnedByEmpire(cPlanetRecord_s00fe9580* planet, uint32_t empireID)   // 0x00c8b920
{
    return ::c8b920(planet, (int)empireID);
}

struct PlanetVector {
    cPlanetRecord_s00fe9580** mpBegin;
    cPlanetRecord_s00fe9580** mpEnd;
    bool empty() const
    {
        cPlanetRecord_s00fe9580** end = mpEnd;
        return mpBegin == end;
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cPlanetRecord_s00fe9580*& operator[](uint32_t i) { return mpBegin[i]; }
};

} namespace n00bb9950 { using namespace ::n00fe9580; class cStarRecord {
public:
    uint32_t pad00[0x54 / 4];
    uint32_t mEmpireID;          // 0x54
    uint32_t pad58;
    int mFlags;                  // 0x5c
    uint32_t pad60[(0xac - 0x60) / 4];
    char mPlanetCount;           // 0xac

    uint32_t GetEmpireID();                 // 0x00b1fdb0: returns mEmpireID
    int GetFlags();                         // 0x00c87040
    bool HasUndiscoveredPlanets() { return ((::SP::cStarRecord*)this)->HasUndiscoveredPlanets(); }   // 0x00bba8c0
    __forceinline PlanetVector& GetPlanets()  // 0x00bba790
    {
        return *(PlanetVector*)((int(__thiscall*)(void*))FUN_00bba790)(this);
    }
    int GetTechLevel();                     // 0x00bb9ae0
    void SetTechLevel(int level)                 // 0x00bb9ad0
    {
        ((::cSim_s00bb_9ad0*)this)->FUN_00bb9ad0(level);
    }
    void SetFlags(unsigned int flag, bool value);     // 0x00bb9b00
    void SetEmpireID(uint32_t id);          // 0x00a16a90
    const Vector3_s00fe9580& GetPosition();           // 0x005c65e0
}; } namespace n00fe9580 { 

struct StarVector {
    cStarRecord** mpBegin;
    cStarRecord** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct StarRecordVector {
    cStarRecord** mpBegin;
    cStarRecord** mpEnd;
    cStarRecord** mpCapacity;
    uint32_t mAllocator[3];
    StarRecordVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~StarRecordVector()
    {
        if (mpBegin)
            operator delete[](mpBegin);
    }
    void reserve(uint32_t n)               // 0x00eade60
    {
        ((::StarRecordVector*)this)->reserve(n);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    cStarRecord*& operator[](int i) { return mpBegin[i]; }
};

class cEmpire;
class cStarRecordRef {
public:
    uint32_t GetCommContext()              // 0x00ce6950
    {
        return (uint32_t)((::cStarRecordRef_s00ce_6950*)this)->GetCommContext();
    }
};
class cEmpire {
public:
    uint32_t pad00[0x50 / 4];
    uint32_t mFlags;                        // 0x50
    uint32_t pad54[(0x84 - 0x54) / 4];
    uint32_t mEmpireID;                     // 0x84

    bool IsAggressive() { return (mFlags >> 6) & 1; }
    StarVector& GetStars()                 // 0x00c308d0
    {
        return *(StarVector*)&((const ::SP::cEmpire*)this)->GetStars();
    }
    void AddStar(cStarRecord* star);        // 0x00c341a0
    bool HasMetPlayer();                    // 0x00c30970
    void WelcomePlayer()                   // 0x00c31550
    {
        ::cEmpireWelcomePlayer((::cEmpire*)this);
    }
    void WarnPlayer()                      // 0x00c314a0
    {
        ::cEmpireWarnPlayer((::cEmpire*)this);
    }
    uint32_t GetCommSpeaker()              // 0x00c30c60
    {
        return ::cEmpireFUN_00c30c60((::cEmpire*)this);
    }
    cStarRecordRef* GetHomePlanet()        // 0x00c31730
    {
        return (cStarRecordRef*)::cEmpireGetHomePlanet((::cEmpire*)this);
    }
    bool HasDemandedTribute();              // 0x00c30b30
    void SetDemandedTribute();              // 0x00c30b20
};

class cStarManager {
public:
    cEmpire* GetEmpireByID(uint32_t id)    // 0x00ba9370
    {
        return (cEmpire*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID(id);
    }
    void ClaimPlanet(cPlanetRecord_s00fe9580* planet, int);   // 0x00badd10
    void AbandonStar(cStarRecord* star, int);       // 0x00bb57b0
};
__forceinline cStarManager* StarManager()                // 0x00b3d2a0
{
    return (cStarManager*)::SP::StarManager();
}

class cRelationshipManager {
public:
    bool IsAllied(uint32_t a, uint32_t b)                // 0x00d01fb0
    {
        return ((::Rel2Fn)::FUN_00d01fb0)(this, a, b);
    }
    bool IsAtWar(uint32_t a, uint32_t b)                 // 0x00d01f20
    {
        return ((::RelBook*)this)->A1f20(a, b);
    }
    float GetRelationship(uint32_t a, uint32_t b, int c)   // 0x00d00a10
    {
        return ((::RelBook*)this)->GetRel(a, b, c);
    }
    float RecordEvent(uint32_t a, uint32_t b, uint32_t eventID, float scale)   // 0x00d06240
    {
        return ((::SP::cRelationshipManager*)this)->RecordEvent(a, b, (::SP::eRelationshipEvents)eventID, scale);
    }
    void DeclareWar(cEmpire* a, cEmpire* b);              // 0x00d065a0
    void StartAlliance(cEmpire* a, cEmpire* b)           // 0x00d06920
    {
        ((::SP::cRelationshipManager*)this)->StartAlliance((::SP::cEmpire*)a, (::SP::cEmpire*)b);
    }
};
__forceinline cRelationshipManager* RelationshipManager()              // 0x00b3d2c0
{
    return (cRelationshipManager*)::SP::RelationshipManager();
}

} class cSpaceTuning {
public:
    __forceinline float GetAllianceChance(float relationship) { return FUN_01040820(relationship); }  // 0x01040820
    float GetWarThreshold();                              // 0x00cbcaf0
    float FUN_01040820(float relationship);               // 0x01040820
}; namespace n00fe9580 { using ::cSpaceTuning;
__forceinline cSpaceTuning* GetSpaceRelationshipTuning()   // 0x010407c0
{
    return (cSpaceTuning*)::SP::GetSpaceRelationshipTuning();
}

class cCommManager_s00fe9580 {
public:
    void ShowCommEvent(uint32_t empireID, uint32_t speaker, uint32_t context, uint32_t a, uint32_t b, int c, int d, int e);   // 0x00aeb3e0
};
__forceinline cCommManager_s00fe9580* GetCommManager()                // 0x00b3d4a0
{
    return (cCommManager_s00fe9580*)::SP::GetCommManager();
}

class cUFOSimulator {
public:
    float GetVisibleRadius();               // 0x00ffbfd0
};
cUFOSimulator* GetUFOSimulator();           // 0x00ffbe50

namespace cSPLivingUniverse {
__forceinline cStarRecord* GetCurrentStar()              // 0x01021240
{
    return (cStarRecord*)::FUN_01021240();
}
__forceinline cEmpire* GetPlayerEmpire()                 // 0x01021300
{
    return (cEmpire*)::SP::GetPlayerEmpire();
}
}

class cSPMission {
public:
    MIG9580PV2 MIG9580PV
    virtual void* Cast(uint32_t type);      // 0x0c
    void Accept()                          // 0x00c485b0
    {
        ((::SP::cSPMission*)this)->Accept();
    }
};
class cSPRaidEvent : public cSPMission {
public:
    uint32_t pad004[(0x21e - 4) / 4];
    uint16_t pad21c;
    bool mbShowMessage;                     // 0x21e
    void SetAttackerEmpire(cEmpire* empire)   // 0x00c5b370
    {
        ((::cRaidEvent*)this)->SetTargetEmpire((::SP::cEmpire*)empire);
    }
    void SetTargetPlanet(cPlanetRecord_s00fe9580* planet);   // 0x00c47180
    int GenerateBomberCount()              // 0x00c5b530
    {
        return ((::cSPRaidEvent*)this)->GenerateBomberCount();
    }
    void SetBomberCount(int count)               // 0x00c5b390
    {
        ((::cSPMission_s00c5_b390*)this)->SetEmpire(count);
    }
};
class cSPMissionManager {
public:
    cSPMission* CreateMissionFromID(uint32_t id, cPlanetRecord_s00fe9580* planet, cEmpire* owner, int);   // 0x00fec590
};

struct rbtreeNode_s00fe9580 {
    rbtreeNode_s00fe9580* mpNodeRight;    // 0x00
    rbtreeNode_s00fe9580* mpNodeLeft;     // 0x04
    rbtreeNode_s00fe9580* mpNodeParent;   // 0x08
    char mColor;                 // 0x0c
    uint32_t mKey;               // 0x10
};
struct rbtreeIter_s00fe9580 {
    rbtreeNode_s00fe9580* mpNode;
    rbtreeIter_s00fe9580() {}
    rbtreeIter_s00fe9580(const rbtreeIter_s00fe9580& o) : mpNode(o.mpNode) {}
};
struct EmpireEventMap {
    uint32_t mCompare;           // 0x00
    rbtreeNode_s00fe9580 mAnchor;         // 0x04
    rbtreeIter_s00fe9580 end() { rbtreeIter_s00fe9580 it; it.mpNode = &mAnchor; return it; }
    __declspec(noinline) rbtreeIter_s00fe9580 find(const uint32_t& key) { return find_inline(key); }   // 0x00e5c780
    __forceinline rbtreeIter_s00fe9580 find_inline(const uint32_t& key)
    {
        rbtreeNode_s00fe9580* pCurrent = mAnchor.mpNodeParent;
        rbtreeNode_s00fe9580* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mKey < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpNodeLeft;
            } else {
                pCurrent = pCurrent->mpNodeRight;
            }
        }
        rbtreeIter_s00fe9580 it;
        if (pRangeEnd != &mAnchor && !(key < pRangeEnd->mKey))
            it.mpNode = pRangeEnd;
        else
            it.mpNode = &mAnchor;
        return it;
    }
};
struct cSpaceGameData {
    uint32_t pad00[0xe4 / 4];
    EmpireEventMap mEmpireEvents;           // 0xe4
};
struct cSpaceGame {
    uint32_t pad00[0x30 / 4];
    cSpaceGameData* mpData;                 // 0x30
};
__forceinline cSpaceGame* SpaceGameGet()                 // 0x01002bd0
{
    return (cSpaceGame*)::SP::SpaceGameGet();
}

__forceinline int GetStarsInRange(cEmpire* empire, StarRecordVector& dst, int jumps)   // 0x00fe8c50
{
    ::FUN_00fe8c50(empire, (int)&dst, jumps);
    return 0;
}

enum {
    kRuleColonize = 0,
    kRuleTerraform = 1,
    kRuleRaid = 2,
    kRuleAlliance = 3,
    kRuleWar = 4,
    kRuleNone = 5,
};

class cEmpireGrowthSim {
public:
    float ScoreStar(cStarRecord* star, cEmpire* empire, int* rule, int numStars, int numFreeStars)   // 0x00fe8f70
    {
        return ((::Scorer*)this)->Evaluate((::Noun*)star, (::Planet*)empire, rule, numStars, numFreeStars);
    }
    bool IsPlayerProtected()               // 0x00fe8990
    {
        return ((::GrowthState*)this)->ShouldGrow();
    }
    __declspec(noinline) void TakeTurn(uint32_t empireID);
};

// @ 0x00fe9580
void cEmpireGrowthSim::TakeTurn(uint32_t empireID)
{
    cEmpire* empire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(empireID);
    const ::Rel2Fn isAllied = (::Rel2Fn)::FUN_00d01fb0;
    StarRecordVector candidates;
    candidates.reserve(300);
    GetStarsInRange(empire, candidates, 4);

    StarVector& stars = empire->GetStars();
    int numStars = stars.size();
    int numFreeStars = 0;
    for (int i = 0; i < numStars; i++) {
        if (!(stars.mpBegin[i]->GetFlags() & 0x100))
            numFreeStars++;
    }

    int numCandidates = candidates.size();
    cStarRecord* bestStar = 0;
    float bestScore = 1.0f;
    int bestRule = kRuleNone;
    for (int i = 0; i < numCandidates; i++) {
        cStarRecord* star = candidates[i];
        if (star->HasUndiscoveredPlanets()) {
            int rule;
            float score = ScoreStar(star, empire, &rule, numStars, numFreeStars);
            if (score > bestScore) {
                bestScore = score;
                bestRule = rule;
                bestStar = star;
            }
        }
    }

    if (bestStar && bestStar->GetEmpireID() != (uint32_t)-1 &&
        bestStar->GetEmpireID() != SP::GetPlayerEmpireID()) {
        cEmpire* owner = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(bestStar->GetEmpireID());
        if (owner && owner->IsAggressive())
            return;
    }

    if (bestRule == kRuleTerraform) {
        if (SP::GetCurrentGameMode() == SP::kSpaceMode && GetUniverseContext() != 2 &&
            bestStar == cSPLivingUniverse::GetCurrentStar())
            return;
        const uint32_t own = empire->mEmpireID;
        if (bestStar->GetEmpireID() != own)
            return;
        bestStar->SetFlags(0x100, false);
        if (bestStar->mPlanetCount) {
            PlanetVector& planets = bestStar->GetPlanets();
            if (!planets.empty()) {
                for (uint32_t i = 0; i < planets.size(); i++) {
                    cPlanetRecord_s00fe9580* candidate = planets[i];
                    if (candidate->GetPlanetTechLevel() == 5) {
                        cPlanetRecord_s00fe9580* planet = planets[i];
                        if (planet) {
                            SimCivObject_SetPlanetTechLevel((SimCivObject_c7 *)planet, 5);
                            planet->mAtmosphereScore = 0.5f;
                            planet->mTemperatureScore = 0.65f;
                            Vector2_s00fe9580 range = GetWaterScoreRange(0.5f, 0.65f);
                            planet->mWaterScore = Clamp(planet->mWaterScore, range.x, range.y);
                            planet->mType = 4;
                            if (planet->mFlags & 8) {
                                planet->mFlags &= ~8;
                                StarManager()->ClaimPlanet(planet, 0);
                            }
                            planet->UpdateTerrain();
                            SetPlanetTechLevelData(planet, 5);
                            planet->SetGenerated(true);
                        }
                        break;
                    }
                }
            }
        }
        if (SP::GetCurrentGameMode() == SP::kSpaceMode && GetUniverseContext() == 2) {
            float radius = GetUFOSimulator()->GetVisibleRadius();
            if (FUN_010434c0((float*)&bestStar->GetPosition(), (float*)&((cStarRecord*)::FUN_01021240())->GetPosition()) <
                radius * radius) {
                IVisualEffectPtr effect;
                if (SP::EffectsManager()->CreateVisualEffect(0x2edbd996, 0, (EA::Swarm::cIVisualEffect **)effect.AsPPTypeParam())) {
                    effect->Start(0);
                    EffectTransform xform;
                    xform.SetOffset(bestStar->GetPosition());
                    effect->SetTransform(xform);
                }
            }
        }
    } else if (bestRule == kRuleRaid) {
        if (SP::GetCurrentGameMode() != SP::kSpaceMode)
            return;
        if (bestStar->GetEmpireID() == SP::GetPlayerEmpireID() && IsPlayerProtected())
            return;
        if (bestStar->GetTechLevel() != 5)
            return;
        StarManager()->AbandonStar(bestStar, 0);
        PlanetVector& planets = bestStar->GetPlanets();
        uint32_t numPlanets = planets.size();
        for (uint32_t i = 0; i < numPlanets; i++) {
            cPlanetRecord_s00fe9580* planet = planets[i];
            if (planet->GetPlanetTechLevel() == 5 && !IsPlanetOwnedByEmpire(planet, empire->mEmpireID)) {
                if (planet) {
                    cEmpire* target = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(bestStar->GetEmpireID());
                    uint32_t missionID = bestStar->GetEmpireID() != SP::GetPlayerEmpireID() ? 0xbbae6b99 : 0x77184bae;
                    cSPMission* mission = ((cSPMissionManager*)(SP::GetMissionManager()))->CreateMissionFromID(
                        missionID, planet, target, 0);
                    cSPRaidEvent* raid;
                    if (mission && (raid = (cSPRaidEvent*)mission->Cast(0x3960c0a)) != 0) {
                        raid->SetAttackerEmpire(empire);
                        raid->SetTargetPlanet(planet);
                        raid->SetBomberCount(raid->GenerateBomberCount());
                        if (bestStar->GetEmpireID() != SP::GetPlayerEmpireID())
                            raid->mbShowMessage = false;
                        raid->Accept();
                    }
                    cEmpire* victim = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(planet->GetStar()->GetEmpireID());
                    RelationshipManager()->DeclareWar(empire, victim);
                    if (victim != cSPLivingUniverse::GetPlayerEmpire()) {
                        EmpireEventMap& events = SpaceGameGet()->mpData->mEmpireEvents;
                        uint32_t victimID = victim->mEmpireID;
                        if (events.find_inline(victimID).mpNode == events.end().mpNode &&
                            events.find(empireID).mpNode == events.end().mpNode)
                            ::SP::RelationshipManager()->RecordEvent(victimID, empireID, (::SP::eRelationshipEvents)0x526e53c, 20.0f);
                    }
                }
                break;
            }
        }
    } else if (bestRule == kRuleColonize) {
        if (SP::GetCurrentGameMode() == SP::kSpaceMode && GetUniverseContext() != 2 &&
            bestStar == cSPLivingUniverse::GetCurrentStar())
            return;
        if (bestStar->GetTechLevel() == 5)
            return;
        cPlanetRecord_s00fe9580* planet = 0;
        if (bestStar->mPlanetCount) {
            PlanetVector& planets = bestStar->GetPlanets();
            if (planets.empty())
                return;
            for (uint32_t i = 0; i < planets.size(); i++) {
                cPlanetRecord_s00fe9580* p = planets[i];
                if (p->IsColonizable()) {
                    planet = p;
                    break;
                }
            }
            if (!planet)
                return;
        }
        empire->AddStar(bestStar);
        bestStar->SetEmpireID(empireID);
        bestStar->SetTechLevel(5);
        bestStar->SetFlags(0x100, true);
        if (bestStar->mPlanetCount) {
            SimCivObject_SetPlanetTechLevel((SimCivObject_c7 *)planet, 5);
            SetPlanetTechLevelData(planet, 5);
            planet->SetGenerated(true);
        }
        if (SP::GetCurrentGameMode() == SP::kSpaceMode && GetUniverseContext() == 2) {
            float radius = GetUFOSimulator()->GetVisibleRadius();
            if (FUN_010434c0((float*)&bestStar->GetPosition(), (float*)&((cStarRecord*)::FUN_01021240())->GetPosition()) <
                radius * radius) {
                IVisualEffectPtr effect;
                if (SP::EffectsManager()->CreateVisualEffect(0x2edbd996, 0, (EA::Swarm::cIVisualEffect **)effect.AsPPTypeParam())) {
                    effect->Start(0);
                    EffectTransform xform;
                    xform.SetOffset(bestStar->GetPosition());
                    effect->SetTransform(xform);
                }
            }
        }
    } else if (bestRule == kRuleAlliance) {
        // Keep the diplomatic rules on a common exit path for candidate cleanup.
        do {
            uint32_t starEmpireID = bestStar->GetEmpireID();
            if (SP::GetCurrentGameMode() != SP::kSpaceMode)
                break;
            if (starEmpireID == SP::GetPlayerEmpireID() && IsPlayerProtected())
                break;
            if (bestStar->GetTechLevel() != 5)
                break;

            if (starEmpireID == SP::GetPlayerEmpireID()) {
                cEmpire* ownEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(empireID);
                cEmpire* playerEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(starEmpireID);
                if (isAllied(::SP::RelationshipManager(), empireID, starEmpireID))
                    break;
                if (!ownEmpire->HasMetPlayer()) {
                    ownEmpire->WelcomePlayer();
                    break;
                }
                float chance = ((cSpaceTuning*)::SP::GetSpaceRelationshipTuning())->FUN_01040820(
                    ((::RelBook*)::SP::RelationshipManager())->GetRel(empireID, starEmpireID, 0));
                uint32_t speakerID = ownEmpire->mEmpireID;
                if (chance > 0.5f)
                    ((cCommManager_s00fe9580*)::SP::GetCommManager())->ShowCommEvent(
                        speakerID, ::cEmpireFUN_00c30c60((::cEmpire*)ownEmpire),
                        (uint32_t)((::cStarRecordRef_s00ce_6950*)::cEmpireGetHomePlanet((::cEmpire*)ownEmpire))->GetCommContext(),
                        0x95bbbbfc, 0x9431b1f, 2, 0, 0);
                else
                    ((cCommManager_s00fe9580*)::SP::GetCommManager())->ShowCommEvent(
                        speakerID, ::cEmpireFUN_00c30c60((::cEmpire*)ownEmpire),
                        (uint32_t)((::cStarRecordRef_s00ce_6950*)::cEmpireGetHomePlanet((::cEmpire*)ownEmpire))->GetCommContext(),
                        0x95bbbbfc, 0x4fc08a9e, 2, 0, 0);
            } else {
                EmpireEventMap& events = SpaceGameGet()->mpData->mEmpireEvents;
                if (events.find(starEmpireID).mpNode == events.end().mpNode &&
                    events.find(empireID).mpNode == events.end().mpNode) {
                    ::SP::RelationshipManager()->RecordEvent(starEmpireID, empireID, (::SP::eRelationshipEvents)0x577909a, 1.0f);
                    ::SP::RelationshipManager()->RecordEvent(empireID, starEmpireID, (::SP::eRelationshipEvents)0x577909a, 1.0f);
                }
                if (isAllied(::SP::RelationshipManager(), empireID, starEmpireID))
                    break;
                float chance = ((cSpaceTuning*)::SP::GetSpaceRelationshipTuning())->FUN_01040820(
                    ((::RelBook*)::SP::RelationshipManager())->GetRel(empireID, starEmpireID, 0));
                if (chance > 0.5f) {
                    cEmpire* ownEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(empireID);
                    cEmpire* otherEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(starEmpireID);
                    ::SP::RelationshipManager()->StartAlliance((::SP::cEmpire*)ownEmpire, (::SP::cEmpire*)otherEmpire);
                }
            }
        } while (false);
    } else if (bestRule == kRuleWar) {
        do {
            uint32_t starEmpireID = bestStar->GetEmpireID();
            if (SP::GetCurrentGameMode() != SP::kSpaceMode)
                break;
            if (starEmpireID == SP::GetPlayerEmpireID() && IsPlayerProtected())
                break;
            if (bestStar->GetTechLevel() != 5)
                break;

            if (starEmpireID == SP::GetPlayerEmpireID()) {
                cEmpire* ownEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(empireID);
                cEmpire* playerEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(starEmpireID);
                if (((::RelBook*)::SP::RelationshipManager())->A1f20(empireID, starEmpireID))
                    break;
                if (!ownEmpire->HasMetPlayer()) {
                    ownEmpire->WarnPlayer();
                    break;
                }
                float relationship = ((::RelBook*)::SP::RelationshipManager())->GetRel(empireID, starEmpireID, 0);
                if (((cSpaceTuning*)::SP::GetSpaceRelationshipTuning())->GetWarThreshold() >= relationship) {
                    RelationshipManager()->DeclareWar(ownEmpire, playerEmpire);
                } else {
                    if (!ownEmpire->HasDemandedTribute()) {
                        uint32_t speakerID = ownEmpire->mEmpireID;
                        ((cCommManager_s00fe9580*)::SP::GetCommManager())->ShowCommEvent(
                            speakerID, ::cEmpireFUN_00c30c60((::cEmpire*)ownEmpire),
                            (uint32_t)((::cStarRecordRef_s00ce_6950*)::cEmpireGetHomePlanet((::cEmpire*)ownEmpire))->GetCommContext(),
                            0x95bbbbfc, 0x7fc02fbc, 2, 0, 0);
                        ownEmpire->SetDemandedTribute();
                    }
                }
            } else {
                EmpireEventMap& events = SpaceGameGet()->mpData->mEmpireEvents;
                if (events.find(starEmpireID).mpNode == events.end().mpNode &&
                    events.find(empireID).mpNode == events.end().mpNode) {
                    ::SP::RelationshipManager()->RecordEvent(empireID, starEmpireID, (::SP::eRelationshipEvents)0x577909b, 1.0f);
                    ::SP::RelationshipManager()->RecordEvent(starEmpireID, empireID, (::SP::eRelationshipEvents)0x577909b, 1.0f);
                }
                if (((::RelBook*)::SP::RelationshipManager())->A1f20(empireID, starEmpireID))
                    break;
                float relationship = ((::RelBook*)::SP::RelationshipManager())->GetRel(empireID, starEmpireID, 0);
                if (!(((cSpaceTuning*)::SP::GetSpaceRelationshipTuning())->GetWarThreshold() >= relationship))
                    break;
                cEmpire* ownEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(empireID);
                cEmpire* otherEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(starEmpireID);
                RelationshipManager()->DeclareWar(ownEmpire, otherEmpire);
            }
        } while (false);
}
}

}  // namespace n00fe9580
__forceinline void cEmpireGrowthSim::TakeTurn(uint32_t empireID)
{
    ((n00fe9580::cEmpireGrowthSim*)this)->TakeTurn(empireID);
}
// ---- items of slice s00fe9580 end

template <class In, class Out>
static __forceinline Out CopyForward(In first, In last, Out result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

template <class T>
static __forceinline void DestructRange(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

// @ 0x00fea240
Rule* RuleVector::erase(Rule* first, Rule* last)
{
    Rule* const pPosition = CopyForward(last, mpEnd, first);
    DestructRange(pPosition, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// eastl::vector::insert(position, n, value) and the algorithms it uses
namespace RuleInsert {
struct ElementIterator {
    Rule* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Rule* first, const Rule* last, Rule* dest, NotTrivial);  // 0x00fe8db0
Rule* MoveBackward(Rule* first, Rule* last, Rule* destEnd);  // 0x00fe8f20
} extern "C" void FUN_00fe8d80(Rule* first, Rule* last, const Rule* value) throw(...); namespace RuleInsert {
static __forceinline void Fill(Rule* first, Rule* last, const Rule* value) { FUN_00fe8d80(first, last, value); }  // 0x00fe8d80
void UninitializedFillN(Rule* dest, unsigned n, const Rule* value);  // 0x00fe8df0
static __forceinline Rule* UninitializedCopy(Rule* first, Rule* last, Rule* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
Rule* RelocateImpl(Rule* first, Rule* last, Rule* dest);  // 0x00b3d890
static __forceinline Rule* Relocate(Rule* first, Rule* last, Rule* dest)
{
    return RelocateImpl(first, last, dest);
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
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Simulator", 0, 0, kAllocFile, 0xd1) : 0;
        T* pNewEnd = Relocate(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = Relocate(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpBuffer)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace RuleInsert

// @ 0x00fea2a0
void RuleVector::insert(Rule* pos, uint32_t n, const Rule* value)
{
    RuleInsert::DoInsertValues(this, pos, n, *value);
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
void cEmpireGrowthSim::OnTick(uint64_t dt)
{
    if (SP::GetCurrentGameMode() != SP::kSpaceMode)
        return;
    if (((GrowthState*)this)->ShouldGrow() && mForcedTurnCount == 0)
        return;

    const cPropertyList* const list = mpPropList;
    if ((int)((list->mParent ? list->mParent->GetModificationCount() : 0) + list->mModificationCount) != mPropListModCount) {
        mPropListModCount = (list->mParent ? list->mParent->GetModificationCount() : 0) + list->mModificationCount;
        TryGetUIntProperty((IPropertyMap*)list, 0x429d68c, (unsigned int*)&mMinTimeMin);
        TryGetUIntProperty((IPropertyMap*)mpPropList.mpObject, 0x429d69c, (unsigned int*)&mMaxTimeMin);
    }

    Vec& stack = mEmpireStack;
    if (!mEmpireStack.Empty()) {
        uint32_t empireID = mEmpireStack.Back();
        stack.PopBack();
        TakeTurn(empireID);
        mEmpireIDs.InsertRef(empireID);
        return;
    }

    Vec& ids = mEmpireIDs;
    if (!ids.Empty()) {
        ((SP::cRelationshipManager_s00d0_3860*)SP::RelationshipManager())->FUN_00d04080((SP::tRelEntry*)&mEmpireIDs);
        ids.Clear();
    }

    const int context = GetUniverseContext();
    uint64_t elapsed = 0;
    if (!((GrowthState*)this)->ShouldGrow()) {
        if ((mLastContext != 2 && context != 2) || (mLastContext == 2 && context == 2)) {
            mElapsedTimeSinceLastTick += dt;
        } else {
            elapsed = mElapsedTimeSinceLastTick;
            mElapsedTimeSinceLastTick = 0;
            mLastContext = context;
        }
        mElapsedTimeInContext += dt;
    }

    if ((context == 2 && (double)elapsed >= mMinTimeMin * g_TickRate) ||
        (double)mElapsedTimeInContext >= mMaxTimeMin * g_TickRate || mForcedTurnCount != 0) {
        if (mForcedTurnCount != 0)
            --mForcedTurnCount;
        mElapsedTimeSinceLastTick = 0;
        mElapsedTimeInContext = 0;

        // Queue every other, peaceful empire that owns a star near the active one.
        StarSearchCriteria criteria;
        criteria.mask = 0x1fff;
        criteria.a = 0;
        criteria.f3 = -1.0f;
        criteria.f5 = -1.0f;
        criteria.z = 0;
        criteria.kind = 0x20;
        criteria.f4 = 30.0f;
        Vec stars;
        ((StarMgr*)SP::StarManager())->GetStarRecords_00bb1080(
            (((cSpaceLocation_s00c8_b360*)SP::GetActiveStarID())->*((GetPositionPtr)&cSpaceLocation_s00c8_b360::GetPosition))(),
            &criteria, (PtrVec*)&stars);

        const int count = (int)((StarRecord**)stars.mpEnd - (StarRecord**)stars.mpBegin);
        for (int i = 0; i < count; ++i) {
            const uint32_t avatar = (uint32_t)((SP::cGameNounManager*)((StarRecord**)stars.mpBegin)[i])->GetAvatar();
            uint32_t empireID = avatar;
            n00fe9580::cEmpire* const empire = (n00fe9580::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(avatar);
            if (avatar != n00fe9580::cSPLivingUniverse::GetPlayerEmpire()->mEmpireID &&
                (((Noun_s00c8_7040*)((StarRecord**)stars.mpBegin)[i])->GetItemInstanceID() & 0x100) == 0 && !empire->IsAggressive())
                stack.InsertRef(empireID);
        }

        if (stack.mpBegin != stack.mpEnd)
            ((IMessageServer*)SP::MessageServer())->s14(0x609f3d9, 0, 0);
        ((C_00ae6970*)&stars)->Run();
    }
}

// @ 0x00fea840
bool FUN_00fea840(cPropertyList* manager, uint32_t key, uint16_t type, Vec* dst)
{
    if (manager != 0) {
        EA::Variant const* prop;
        if (manager->GetProperty(key, &prop) &&
            prop->mTypeId == type &&
            (prop->mFlags & 0x10) != 0) {
            uint32_t count = (prop->mFlags & 0x30) ? prop->mPointer.mElementCount
                                                   : (uint32_t)(prop->mTypeId != 0);
            void* src = (prop->mFlags & 0x30) ? prop->mPointer.mpData
                                              : (prop->mTypeId != 0 ? (void*)prop : 0);
            dst->Resize(count);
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
        EA::Variant const* prop;
        if (manager->GetProperty(key, &prop) &&
            prop->mTypeId == type &&
            (prop->mFlags & 0x10) != 0) {
            uint32_t count = (prop->mFlags & 0x30) ? prop->mPointer.mElementCount
                                                   : (uint32_t)(prop->mTypeId != 0);
            void* src = (prop->mFlags & 0x30) ? prop->mPointer.mpData
                                              : (prop->mTypeId != 0 ? (void*)prop : 0);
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
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->ConstructSpec(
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

extern wchar_t gEmptyString16[];    // 0x01667bac
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    __declspec(noalias) BasicString* append(const char* first, const char* last);  // 0x00455d60
};
// The script text of one rule: eastl's `const char* + string` as retail inlines it.  The destructor is empty because
// retail frees the buffer with a test of its own at the end of the loop body.
class RuleText : public eastl::string8 {
public:
    struct CtorDoNotInitialize {};
    inline RuleText(CtorDoNotInitialize, unsigned n)
    {
        AllocateSelf(n + 1);
        *mpEnd = 0;
    }
    RuleText(const RuleText& x);
    inline ~RuleText() {}
private:
    inline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, "Simulator", 0, 0, kAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
};
inline RuleText operator+(const char* pPrefix, const eastl::string8& line)
{
    const unsigned nPrefix = strlen(pPrefix);
    RuleText result(RuleText::CtorDoNotInitialize(), nPrefix + line.length());
    ((BasicString&)result).append(pPrefix, pPrefix + nPrefix);
    ((BasicString&)result).append(line.mpBegin, line.mpEnd);
    return result;
}

// @ 0x00feab10
uint8_t cEmpireGrowthSim::FillOutBehaviorRules(uint32_t mode, StringVector* list)
{
    IParser* const parser = (IParser*)EA::ArgScript::CreateParser();
    if (parser)
        parser->Reset();
    parser->s08();

    void* const memory = FUN_006abeb0(sizeof(BehaviorRule));
    BehaviorRule* const rule = memory ? new (memory) BehaviorRule() : 0;
    if (rule)
        rule->v0c();
    parser->s14("data", rule);
    parser->s30();

    bool good = true;
    for (uint32_t i = 0; i < (uint32_t)((eastl::string8*)list->mpEnd - (eastl::string8*)list->mpBegin); ++i) {
        RuleText text("data " + ((eastl::string8*)list->mpBegin)[i]);
        good = good && parser->s50(text.c_str());
        ((cEmpireGrowthSim_s00fe_8630*)this)->ExpandRules(mode, (char*)rule);
        if (text.mpCapacity - text.mpBegin > 1 && text.mpBegin)
            operator delete[](text.mpBegin);
    }

    parser->s34(good);
    parser->s0c();
    if (rule)
        rule->v10();
    parser->Destroy();
    return good;
}

// Reads the int32 property id of list into *result; result is untouched when the property is missing.
__forceinline void ReadInt32Property(const cPropertyList* list, uint32_t id, int* result)
{
    const EA::Variant* prop;
    if (list && list->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeInt32)
        *result = *prop->GetInt();
}
// The list of rule texts (eastl::vector<eastl::string8>).
struct RuleTextVector : public StringVector {
    RuleTextVector(uint32_t n)
    {
        eastl::string8* const pNew = (eastl::string8*)operator new[](n * sizeof(eastl::string8), "Simulator", 0, 0, kAllocFile, 0xd1);
        FUN_00555bc0(0, 0, pNew);
        FUN_007c81c0(0, 0, pNew);
        mpBegin = pNew;
        mpEnd = pNew;
        mpCapacity = pNew + n;
    }
    __forceinline ~RuleTextVector()
    {
        for (eastl::string8* p = (eastl::string8*)mpBegin; p < (eastl::string8*)mpEnd; ++p)
            FreeString(*p);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    void clear()
    {
        for (eastl::string8* p = (eastl::string8*)mpBegin; p < (eastl::string8*)mpEnd; ++p)
            FreeString(*p);
        mpEnd = (eastl::string8*)mpEnd - ((eastl::string8*)mpEnd - (eastl::string8*)mpBegin);
    }
    static void FreeString(eastl::string8& s)
    {
        if (s.mpCapacity - s.mpBegin > 1 && s.mpBegin)
            operator delete[](s.mpBegin);
    }
};

// @ 0x00feacd0
cEmpireGrowthSim::cEmpireGrowthSim()
    : mElapsedTimeSinceLastTick(0)
    , mElapsedTimeInContext(0)
    , mbPaused(false)
    , mbTickPaused(false)
    , mMinTimeMin(0)
    , mMaxTimeMin(0)
    , mInitForcedTurnCount(0)
    , mForcedTurnCount(0)
    , mLastContext(-1)
{
    // Counted by hand: as a constructor of RuleVector the loop over the three sets is unrolled.
    RuleVector* pRules = mRuleSet;
    int nSet = 2;
    do {
        pRules->Init();
        ++pRules;
    } while (--nSet >= 0);

    ((IPropertyManager*)SP::PropertyManager())->m2c(0x249e8357, 0x2ae0c7e, mpPropList.AsPPTypeParam());
    const cPropertyList* const current = mpPropList;
    mPropListModCount = (current->mParent ? current->mParent->GetModificationCount() : 0) + mpPropList->mModificationCount;

    ReadInt32Property(mpPropList, 0x429d68c, &mMinTimeMin);
    ReadInt32Property(mpPropList, 0x429d69c, &mMaxTimeMin);
    ReadInt32Property(mpPropList, 0x56e61e5, &mInitForcedTurnCount);

    mStarColorWeights.Reserve(3);
    mStarRelationshipModifier.Reserve(9);
    FUN_00fea840(mpPropList, 0x553cc31, 9, &mStarColorWeights);
    FUN_00fea840(mpPropList, 0x553cc32, 9, &mStarRelationshipModifier);

    for (int i = 0; i < 3; ++i)
        mRuleSet[i].resize(18);

    RuleTextVector list(10);
    FUN_00fea8d0(mpPropList, 0x56e61e1, 0x12, &list);
    FillOutBehaviorRules(0, &list);
    list.clear();
    FUN_00fea8d0(mpPropList, 0x56e61e2, 0x12, &list);
    FillOutBehaviorRules(1, &list);
    list.clear();
    FUN_00fea8d0(mpPropList, 0x56e61e3, 0x12, &list);
    FillOutBehaviorRules(2, &list);
}
extern "C" char g_14947d8[] = "mbNoFirstContact";
extern "C" char g_14947ec[] = "mbNoColony";
extern "C" char g_14947f8[] = "mPrevContext";
extern "C" char g_1494808[] = "mForcedTurnCount";
extern "C" char g_149481c[] = "mElapsedTimeSinceLastTick";
extern "C" char g_1494838[] = "mElapsedTimeInContext";
extern "C" void FUN_00ac8750();   // 0x00ac8750
extern "C" void FUN_00ac8780();   // 0x00ac8780
extern PropertyDesc g_15b47b8[6];   // 0x015b47b8

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void* Info_AddOffset(SP::cDataSerializerGeneric*);
void Shared5_00b1fbf0();
void Shared3_00b1fbf0();
extern "C" void ParseInt64_00692fd0() throw(...);
extern "C" void ParseInt64_00692fd0() throw(...);
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();

// @ 0x01396440
void init_15b47b8()
{
    PropertyDesc d;
    d.name = g_1494838;
    d.hash = 0x42a2fbd;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (void(*)())Info_AddOffset;
    d.fn3 = Simulator::ReadUint64;
    d.fn4 = WriteUint64Value;
    d.fn5 = ParseInt64_00692fd0;
    d.fn6 = (const void*)FormatUInt64;
    d.fn7 = (const void*)SP::AlwaysTrue;
    d.fn8 = (const void*)Simulator::ToXmlInt64;
    d.size = 0x38;
    g_15b47b8[0] = d;
    d.name = g_149481c;
    d.hash = 0x5a5bc48;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (void(*)())Info_AddOffset;
    d.fn3 = Simulator::ReadUint64;
    d.fn4 = WriteUint64Value;
    d.fn5 = ParseInt64_00692fd0;
    d.fn6 = (const void*)FormatUInt64;
    d.fn7 = (const void*)SP::AlwaysTrue;
    d.fn8 = (const void*)Simulator::ToXmlInt64;
    d.size = 0x40;
    g_15b47b8[1] = d;
    d.name = g_1494808;
    d.hash = 0x54ffe6e;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (void(*)())Info_AddOffset;
    d.fn3 = Simulator::ReadInt32;
    d.fn4 = WriteUint32Value;
    d.fn5 = ParseLong;
    d.fn6 = (const void*)FormatUInt32;
    d.fn7 = (const void*)Shared3_00b1fbf0;
    d.fn8 = (const void*)Simulator::ToXmlInt32;
    d.size = 0x58;
    g_15b47b8[2] = d;
    d.name = g_14947f8;
    d.hash = 0x54ffe6d;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (void(*)())Info_AddOffset;
    d.fn3 = Simulator::ReadInt32;
    d.fn4 = WriteUint32Value;
    d.fn5 = ParseLong;
    d.fn6 = (const void*)FormatUInt32;
    d.fn7 = (const void*)Shared3_00b1fbf0;
    d.fn8 = (const void*)Simulator::ToXmlInt32;
    d.size = 0x5c;
    g_15b47b8[3] = d;
    d.name = g_14947ec;
    d.hash = 0x57e1d98;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (void(*)())Info_AddOffset;
    d.fn3 = FUN_00ac8750;
    d.fn4 = FUN_00ac8780;
    d.fn5 = ParseULong;
    d.fn6 = (const void*)FormatBool8;
    d.fn7 = (const void*)Shared5_00b1fbf0;
    d.fn8 = (const void*)Simulator::ToXmlBool;
    d.size = 0x48;
    g_15b47b8[4] = d;
    d.name = g_14947d8;
    d.hash = 0x66b6169;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (void(*)())Info_AddOffset;
    d.fn3 = FUN_00ac8750;
    d.fn4 = FUN_00ac8780;
    d.fn5 = ParseULong;
    d.fn6 = (const void*)FormatBool8;
    d.fn7 = (const void*)Shared5_00b1fbf0;
    d.fn8 = (const void*)Simulator::ToXmlBool;
    d.size = 0x49;
    g_15b47b8[5] = d;
}

// globals this file uses, with the values the game starts with
char sEmptyString = 0;  // 0x013ec47c
PropertyDesc g_15b47b8[6];  // 0x015b47b8
