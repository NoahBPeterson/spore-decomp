// src/game/SPGonzago/_at_00fe0000.cpp -- migrated from slice(s) s00feff80, s00fef140, s00fea240, s00fe8630, s00fe76d0, s00fe68a0, s00fe3b10 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00fe0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_1494390[];
extern "C" char g_14943c0[];
extern "C" char g_14943d0[];
extern "C" char g_14948a4[];
char gBrushVarListTable[0xec];

#include "sse_helpers.h"
#include "game/types.h"
#include "eastl/map.h"
#include "SP/cISerializableObject.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
#include "EA/Variant.h"
#include <math.h>
#include "SP/cGameNounManager.h"
#include "SP/cEmpire.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cGonzagoSimulator.h"
#include "SP/cStarManager.h"
#include "SP/cPlanetRecord.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/cViewer.h"
#include <stddef.h>
#include <string.h>
#include <new>
#include "SP/cSPMission.h"
#include "cSPVector3.h"
#include "SP/cBuildingData.h"
#include "SP/cCityData.h"
#include "SP/cCivData.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSpatialObject.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTribe.h"
#include "SP/cTribeData.h"
#include "SP/cVehicleData.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SPEditors/EditorHelpers.h"
#include "SP/SpeciesTuningStandIns.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameNounManagerHelpers.h"
#include "Spui/SPUIHelpers.h"
#include "EA/Locale/EALocale.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/SpeciesManagerTypes.h"   // SPBake/SPEditorSpeciesManager.cpp
#include "SP/cGameTimeManager.h"
#include "SP/cTerrainEditor.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/IWindow.h"
#include "eastl/fixed_string.h"
// defined in other src/game files
namespace SP {
class cAppModeSpace_s00fd_eac0 {   // SPGonzago/SPAppModeSpace.cpp
public:
    void EnterPlanetTransition();                                                             // 0x00fdf5f0
};
float AngleBetweenNormalizedVectors(const rw::math::fpu::Vector3Template<float, 0>& a,
                                    const rw::math::fpu::Vector3Template<float, 0>& b,
                                    const rw::math::fpu::Vector3Template<float, 0>& planeNormal);  // 0x006994a0
}
namespace App { class PropertyList_s005b_eaf0; }
int GetEditorPropertyList(const EA::ResourceMan::Key& key, App::PropertyList_s005b_eaf0*& out);  // 0x005bf0e0
extern "C" bool TryGetUIntProperty(void* list, unsigned key, unsigned* out) throw(...);           // 0x00410370
struct GlobalUI { void* FindWindowByID(void* id); };                       // 0x00e012b0
struct cEmpire_s00c3_0f90 { int* GetCityKey(); };                          // 0x00c30f90
struct V_00d01790 { void f(unsigned n); };                                 // 0x00d01790
extern "C" void* __fastcall FUN_00f13810(void* self);
extern "C" void* __fastcall FUN_00f13890(void* self);
extern "C" void __fastcall FUN_00f138c0(void* self);
struct Owner { void Reset(); };                                            // 0x00f14980
struct PartHolder { void Cleanup(); };                                     // 0x00f16260
class cScenarioPaletteOwner { public: void Shutdown(); };                  // 0x00f16fd0
struct cSPUISpace_s0106_78e0 { void FUN_01067f60(unsigned int a); };       // 0x01067f60
struct cPlanetModel_s00b8_d190 { int FUN_00b8d9b0(); };                    // 0x00b8d9b0
namespace SP { namespace Editor { class cEditorLaunchData_s005a_8d20 { public: cEditorLaunchData_s005a_8d20(); }; } }   // 0x005a9080
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);                                        // 0x00921580
struct VObj;
struct FixedWStr;
int GetUniverseContext();                           // 0x01021080
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);  // 0x00806de0, real 4-arg overload
bool c8b520(int);  // 0x00c8b520

// ---- items of slice s00fe3b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tRBNode;
struct tRBNode {                        // eastl::rbtree_node_base
    tRBNode* mpNodeRight;               // +0x00
    tRBNode* mpNodeLeft;                // +0x04
    tRBNode* mpNodeParent;              // +0x08
    uint32_t mColor;                    // +0x0c
};
struct tPairNode {                      // rbtree node holding pair<const unsigned, unsigned>
    tRBNode  mBase;                     // +0x00
    uint32_t mKey;                      // +0x10
    uint32_t mValue;                    // +0x14
};
class tU32Tree {
public:
    uint32_t    mBase00;                // +0x00
    tRBNode     mAnchor;                // +0x04
    uint32_t    mnSize;                 // +0x14
    uint32_t    mAllocator18;           // +0x18
    tPairNode** find(tPairNode** ppOut, const uint32_t* pKey) const; // 0x00e5c780
    void        DoNukeSubtree(tRBNode* pNode);                       // 0x009a9600
    tPairNode*  begin() const { return (tPairNode*)mAnchor.mpNodeLeft; }
    tPairNode*  end() const { return (tPairNode*)&mAnchor; }
    ~tU32Tree()                                                      // inline in the original
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
    }
    void clear()                                                     // inline in the original
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
        mAnchor.mpNodeRight = &mAnchor;
    }
};
class cStarContext;
class cGalaxyPlanet {
public:
    uint32_t       mPad00[0x13c / 4];   // +0x000
    cGalaxyPlanet* mpOwner13c;          // +0x13c
    int32_t        GetSystemId();                                    // 0x00b8de30
};
class cStarContext {
public:
    uint32_t mPad00[0x48 / 4];          // +0x00
    int32_t  mnSystemId;                // +0x48
};
class cBadgeEntry {
public:
    virtual void AddRef();                                           // +0x00
    virtual void Release();                                          // +0x04
};
struct cEmpire;
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...);    // 0x00c30c60
struct tStarManager_s00ba_6430 {
    tU32Tree* GetBadgeTree();                 // 0x00ba6430
};
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char* self, int edx_unused, int a4, int a8);   // 0x00aea5d0
extern "C" void __fastcall FUN_00ae8ea0(char* self, int edx_unused);                  // 0x00ae8ea0
class tBadgeVec {
public:
    cBadgeEntry** mpBegin;              // +0x00
    cBadgeEntry** mpEnd;                // +0x04
    cBadgeEntry** mpCapacity;           // +0x08
    uint32_t      mPad0c;               // +0x0c
    uint32_t      mPad10;               // +0x10
    __forceinline void grow(cBadgeEntry** ppEnd, const class tBadgeRef* pValue) { ((void(__thiscall*)(void*, cBadgeEntry**, const tBadgeRef*))&FUN_00aea5d0)(this, ppEnd, pValue); }   // 0x00aea5d0
    void push_back(const class tBadgeRef& r);                        // inline in the original
};
class tBadgeRef {
public:
    cBadgeEntry* mpObject;              // +0x00
    explicit tBadgeRef(cBadgeEntry* pObject) : mpObject(pObject)
    {
        if (pObject != 0)
            pObject->AddRef();
    }
    tBadgeRef(const tBadgeRef& r) : mpObject(r.mpObject)
    {
        if (mpObject != 0)
            mpObject->AddRef();
    }
    ~tBadgeRef()
    {
        if (mpObject != 0)
            mpObject->Release();
    }
};
void tBadgeVec::push_back(const tBadgeRef& r)
{
    if (mpEnd < mpCapacity) {
        cBadgeEntry** pSlot = mpEnd;
        ++mpEnd;
        if (pSlot) {
            *pSlot = r.mpObject;
            r.mpObject->AddRef();
        }
        return;
    }
    grow(mpEnd, &r);
}
// ---- items of slice s00fe3b10 end

// ---- items of slice s00fe68a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uintptr_t;
void*  __cdecl FUN_010666a0(void);                               // 0x010666a0
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* __cdecl MessageServer(); }  // 0x0067dcc0
int FUN_00c028b0(int* profile, char b);                           // 0x00c028b0
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
static inline unsigned* GetCityKey(void* empire) { return (unsigned*)((cEmpire_s00c3_0f90*)empire)->GetCityKey(); }
static inline void ReserveStars(void* vec, unsigned n) { ((V_00d01790*)vec)->f(n); }
struct KeyWords { uint32_t a, b, c; };   // a resource key without its zeroing constructor
struct Vec {                    // eastl vector header
    void*    mBegin;            // +0x00
    void*    mEnd;              // +0x04
    void*    mCapacity;         // +0x08
    uint32_t mPad0c;            // +0x0c
    uint32_t mPad10;            // +0x10
    Vec() : mBegin(0), mEnd(0), mCapacity(0) {}
};
struct Rbtree {                 // eastl set header
    int  mCompare;                      // +0x00
    eastl::rbtree_node_base mAnchor;    // +0x04
    uint32_t mnSize;                    // +0x14
    uint32_t mAllocator;                // +0x18
    Rbtree() : mAnchor() { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct cCachedEventData {
    void*    mpVtbl;            // +0x00
    void*    mHandler;          // +0x04  (EA::Messaging::AutoHandler)
    void*    mArg08;            // +0x08
    uint32_t mArg0c;            // +0x0c
    uint32_t mArg10;            // +0x10
    uint32_t mArg14;            // +0x14
    Vec      mPlayerAllyColonyPlanets;   // +0x18
    Vec      mColonizedPlanetList;       // +0x2c
    Vec      mGrobPlanetList;            // +0x40
    Vec      mHomeworldStarsList;        // +0x54
    Vec      mNearbyEmpireStars;         // +0x68
    Vec      mNearbyKnownEmpireStars;    // +0x7c
    Rbtree   mNearbyEmpires;             // +0x90
    Rbtree   mLocalEmpires;              // +0xac
    Rbtree   mActiveEmpires;             // +0xc8
    Rbtree   mInactivePlayers;           // +0xe4
    int      mBioProtectedPlanetCount;   // +0x100
    int      mLoyaltyBoostedPlanetCount; // +0x104

    cCachedEventData();                                  // 0x00fe68a0
    ~cCachedEventData();                                 // 0x00fe6a00
    void InsertRange(void* first, void* last);           // 0x00fe6ad0
    void RebuildInactivePlayersCache();                  // 0x00fe6b20
    void RebuildNearbyEmpireStarsCache();                // 0x00fe6bc0
    void RebuildAllyColonyPlanetCache();                 // 0x00fe6dc0
    void RebuildPlayerColonyPlanetCache();               // 0x00fe6e40
    bool HandleMessage(unsigned int msg, void* arg);     // 0x00fe6fb0
    void Flush();                                        // 0x00fe7020
    void Prime();                                        // 0x00fe7100
    void Init();                                         // 0x00fe7160
    void Shutdown();                                     // 0x00fe71c0
};
struct cHelper7210 {
    uint8_t mPad00[0xb8];
    uint8_t mbFieldB8;          // +0xb8

    bool HandleEvent(uint32_t msg, int* arg);   // 0x00fe7210
};
struct cSimOwner {
    void*   mpVtbl;             // +0x00
    void*   mpVtbl2;            // +0x04
    void*   mField08;           // +0x08
    uint8_t pad0c[0x04];        // +0x0c
    uint8_t mStopwatch[0x18];   // +0x10  (EA::Stopwatch)
    uint8_t mbField28;          // +0x28
    uint8_t pad29[0x03];
    cSimOwner* mpField2c;       // +0x2c
    void*   mField30;           // +0x30
    uint8_t pad34[0x88];
    uint8_t mbFieldBC;          // +0xbc

    cSimOwner();                            // 0x00fe75d0
    void* Destroy(int flags);               // 0x00fe7680
};
// ---- items of slice s00fe68a0 end

// ---- items of slice s00fe76d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_015b44f8 = 1.5707964f;   // 0x15b44f8   1.5707964f (pi/2)
extern "C" float DAT_013eb8a0 = 0.25f;   // 0x13eb8a0   0.25f
static const float kHalf = 0.5f;   // 0x1471064   0.5f
extern "C" float DAT_013f9428 = 0.001f;   // 0x13f9428   0.001f
extern "C" float DAT_013ef56c = -0.001f;   // 0x13ef56c  -0.001f
extern "C" float DAT_013f89bc = 1e-05f;   // 0x13f89bc   1e-05f
extern "C" float DAT_01477fbc = 200.0f;   // 0x1477fbc   200.0f
extern "C" unsigned int DAT_015b444c = 0x408a0000;   // 0x15b444c
extern "C" unsigned int DAT_01488848;   // 0x1488848
extern "C" unsigned int DAT_015da7c4;   // 0x15da7c4
extern "C" unsigned int DAT_015da7c8;   // 0x15da7c8
extern "C" unsigned int DAT_015da7cc;   // 0x15da7cc
extern "C" unsigned int DAT_015da7d0;   // 0x15da7d0
namespace SP { void* GetCommGraphicsManager(void); }                                              // 0xb3d490
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }                                              // 0x10212a0
void* FUN_00aed4d0(void);                                              // 0xaed4d0

void __cdecl ForwardWindowMessage_7590(uint32_t a1, uint32_t a2);  // 0xfe7590
FixedWStr* FUN_00eb96a0(FixedWStr* out, int a, int b);                 // 0xeb96a0
void* EA_COM_interface_cast(VObj* p);                                  // 0xfe7290 interface_cast
struct KeyForwarder { bool SetGridWindow(EA::UTFWin::IWindow* window); };
struct Fns {
    void  f12680(int a);                         // 0xf12680
    void  f150d0(void* v);                       // 0xf150d0 Owner::Load
    void  f17b00(void* v);                       // 0xf17b00
    void  g6ec1c0(const wchar_t* src);           // 0x6ec1c0
    void  gb1dee0(void* obj);                    // 0xb1dee0
    char  ec5a60(void* ctx, int a, int b);       // 0xec5a60
    void  ae7e10(unsigned a, unsigned b, int c, int d);  // 0xae7e10
};
struct IWinL {
virtual void  a00();
virtual void a04();
virtual void a08();
    virtual void* a0c(unsigned int id);
virtual void  a10();
virtual void a14();
virtual void a18();
virtual void  a1c();
virtual void a20();
virtual void a24();
    virtual unsigned int a28();
virtual void  a2c();
virtual void a30();
virtual void a34();
    virtual float* a38();
virtual void  a3c();
virtual void a40();
virtual void a44();
virtual void  a48();
virtual void a4c();
virtual void a50();
virtual void  a54();
virtual void a58();
virtual void a5c();
virtual void  a60();
virtual void a64();
virtual void a68();
    virtual void  a6c(void* p);
virtual void  a70();
virtual void a74();
virtual void a78();
    virtual void  a7c(int a, int b);
    virtual char  a80(const void* s);
};
struct IWinG {
virtual void  a00();
virtual void a04();
virtual void a08();
    virtual void* a0c(unsigned int id);
virtual void  a10();
virtual void a14();
virtual void a18();
virtual void  a1c();
virtual void a20();
virtual void a24();
    virtual void  a28(int a, int b);
};
struct Brush {
    unsigned char b00;
    char  pad01[3];
    cSPVector3 mUp;          // +0x04
    float f10;
    cSPVector3 mAxis;        // +0x14
    float f20;
    float f24, f28, f2c, f30, f34, f38, f3c;
    float f40;
    cSPVector3 mDirection;   // +0x44, mAxis normalised
    cSPVector3 mSide;        // +0x50
    cSPVector3 mOffset;      // +0x5c

    void f8450();
};
struct NewObj {                      // freshly constructed editor-launch object
virtual void  n00();
virtual void n04();
virtual void* n08();
};
struct SpUIntVector { void DoInsertValue(unsigned* position, const unsigned& value); };   // 0x004558a0 eastl::vector::DoInsertValue
struct SimpleVec {
    unsigned* begin; unsigned* end; unsigned* cap;
};
static void vecPush(SimpleVec* v, unsigned val)
{
    unsigned* p = v->end;
    if (p < v->cap) {
        v->end = p + 1;
        if (p != 0)
            *p = val;
    } else {
        ((SpUIntVector*)v)->DoInsertValue(p, val);
    }
}
struct MsgObj { virtual void m00(); virtual void m04(); virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
                virtual void m18(); virtual unsigned m1c(); };
struct MsgSrv { virtual void m00(); virtual void m04(); virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
                virtual void v20(void* a, unsigned b);
virtual void m24();
virtual void m28();
                virtual void v2c(void* a, unsigned b, int c); };
struct AppV { virtual void a00(); virtual void a04(); virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
virtual void a20();
virtual void a24();
virtual void a28();
virtual void a2c();
virtual void a30();
virtual void a34();
virtual void a38();
virtual void a3c();
virtual void a40();
virtual void a44();
virtual void a48();
virtual void a4c();
              virtual void* a50(); };
struct AppCam { virtual void c00(); virtual void c04(); virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
virtual void c1c();
virtual void c20();
virtual void c24();
virtual void c28();
virtual void c2c();
virtual void c30();
virtual void c34();
virtual void* c38();
virtual void c3c();
virtual void c40();
virtual void c44();
virtual void c48();
virtual void c4c();
virtual void c50();
virtual void c54();
virtual void c58();
virtual void c5c();
                virtual void c60();
                virtual void c64(int a); };
struct AedV { virtual void a00(); virtual void a04(); virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
virtual void a20();
              virtual void a24(); virtual void a28(unsigned, unsigned, void*, void*); };
struct CBr {
    char   pad00[4];
    void*  f04;
    unsigned f08;
    char   pad0c[4];
    EA::Stopwatch mStopwatch;
    unsigned char f28;
    char   pad29[3];
    void*  f2c;
    char   f30[0x8c];
    unsigned char fbc;
    char   padbd[0x43];

    void  RefreshNumbers_72b0();             // 0x00fe72b0
    void  RefreshNumbers_73c0();             // 0x00fe73c0
    void  RefreshPips_74a0();                // 0x00fe74a0
    void  f76d0(int p);
    void  f7d70();
    void* f7b80();
    void  f7e10();
    char  f7e60(unsigned p2, void** msg);
};
// ---- items of slice s00fe76d0 end

// ---- items of slice s00fe8630 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define NOINLINE __declspec(noinline)
typedef unsigned int   u32;
struct Brush_s00fe_8630;                       // fwd (the rule-set is shared with the brush code)
struct Brush_s00fe_8630 {
    unsigned char b00;                  // +0x00
    char  pad01[3];
    float f04, f08, f0c, f10, f14, f18, f1c, f20;
    float f24, f28, f2c, f30, f34, f38, f3c;
    float f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;

    bool __thiscall ShouldGrow();        // 0x00fe8990
    char __thiscall ReadBrush(void* stream);   // 0x00fe8880
    void DeriveFields() { ((Brush*)this)->f8450(); }   // 0x00fe8450
};
static bool f8380(float* value, const Brush* p, float p1, float p2);   // 0x00fe8380
struct VarListSerializer {               // 0x00a14 bytes
    char mData[0xa14];
    void ctor(void* owner, int id, int tag)               // 0x00692f90
    {
        ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(owner, (SP::cDataSerializerGeneric*)id, tag);
    }
    char Read(void* stream)                               // 0x00693e10
    {
        return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseIStream*)stream);
    }
};
struct SpVectorV3 {
    void __thiscall resize(int n);       // 0x00473810
    char* mpBegin;                       // +0x00
    char* mpEnd;                         // +0x04
    char* mpCap;                         // +0x08
};
struct TriggerMgr { char pad00[0x2c]; int mode; };   // mode at +0x2c
struct TribeState {
    unsigned int __thiscall GetStage();              // 0x00fe42a0
};
struct GrowthState {
    char pad00[0x48];
    unsigned char b48;                               // +0x48
    unsigned char b49;                               // +0x49

    bool __thiscall ShouldGrow();
};
// ---- items of slice s00fe8630 end

// ---- items of slice s00fea240 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VtableHolder {
    void* mpVtable;   // +0x00
    void* mpField4;   // +0x04
};
// ---- items of slice s00fea240 end

// ---- items of slice s00fef140 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00b8de30();
#pragma warning(disable : 4100)
typedef unsigned char u8;
struct cReqElem;
extern "C" bool  __cdecl FUN_00c8b450(int nStarType);                // 0x00c8b450: a gas (or binary) star type
float __cdecl FUN_00c84c60(int nStarType, int nZone);                // 0x00c84c60: the radius where a zone starts
struct PlanetData_s00c709d0;
float __cdecl FUN_00c70e20(PlanetData_s00c709d0* pPlanet, int nMode);   // 0x00c70e20: the planet's orbit radius
struct C_00801920 { int Get(); };                                    // 0x00801920
struct cStarRecordView;
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);    // 0x00bba790: the star's planet records
namespace n00bb57b0 {
struct Manager;
struct Group_s00bb57b0;
void __fastcall UpdateGroupMembers(Manager* mgr, int, Group_s00bb57b0* group, int arg);   // 0x00bb57b0: brings the star's planet records up to date
}
typedef const eastl::vector<SP::cPlanetRecord*, eastl::sp_vector_allocator>& (__thiscall* GetPlanetRecordsFn)(cStarRecordView*);
extern "C" bool  __cdecl FUN_00fefcd0(cStarRecordView*, SP::cPlanetRecord**, bool*, bool*);
struct spVecF {
    float* mpBegin;                                      // +0x00
    float* mpEnd;                                        // +0x04
    u32    mCap;                                         // +0x08
    u32    mAlloc;                                       // +0x0c
    u32    mExtra;                                       // +0x10

};
struct cReqElem {
    u32    mField_00;                                    // +0x00
    u32    mField_04;                                    // +0x04
    spVecF mVec_08;                                      // +0x08
    spVecF mVec_1c;                                      // +0x1c
    u32    mField_30;                                    // +0x30
    u32    mField_34;                                    // +0x34

};
struct cBioFunctor {                                     // FUN_00fefe90 argument
    void* FUN_00b8de30();                                // 0x00b8de30
};
struct IVt0 { virtual void slot0(); virtual void slot1(); };  // refcounted object vtable
// ---- items of slice s00fef140 end

// ---- items of slice s00feff80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
class cGameNounManager_s00fe_ff80;                               // stand-in name kept for GatherSpawnCandidates' symbol
}
namespace SP {
class cRefTarget {
public:
    virtual void AddRef();                 // +0x00
    virtual void Release();                // +0x04
};
}
namespace SP {
class cRefVector {
public:
    void PushBack(cRefTarget* pTarget);    // 0x00aea5d0

    cRefTarget** mpBegin;                  // +0x00
    cRefTarget** mpEnd;                    // +0x04
    cRefTarget** mpCapacity;               // +0x08
};
}
namespace SP {
class cBehavior;
}
namespace SP {
class cCitizenMind;
}
namespace SP {
class cNearNoun {
public:
    const Vec3* GetPosition();             // 0x00c6acc0
};
}
namespace SP {
class cBehaviorManager {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void va();
virtual void vb();
virtual void vc();
virtual void vd();
    virtual void RegisterBehavior(cBehavior* pBehavior);    // +0x38
};
}
namespace SP {
class cCitizen {
public:
virtual void v0();
virtual void v1();
virtual void v2();
    virtual cBehavior* GetBehavior(uint32_t nBehaviorId);   // +0x0c
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void va();
virtual void vb();
virtual void vc();
virtual void vd();
virtual void ve();
virtual void vf();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual void Activate();                                // +0x54

    char mPad58[0xb62 - 0x58];             // +0x058
    uint8_t mFieldB62;                     // +0x0b62
};
}
namespace SP {
class cCitizenMind {
public:
    char mPad00[0x71];
    uint8_t mField71;                      // +0x71
    char mPad72[3];
    uint8_t mField75;                      // +0x75
};
}
namespace SP {
extern Vec3 gCityCentrePosition;                              // 0x016daccc
}
namespace SP {
void* CastingManager();                                       // 0x00b3d480
}
namespace SP {
uint32_t RandomUint32Uniform(uint32_t nRange);                // 0x00a68fb0
}
namespace SP {
void GatherSpawnCandidates(cRefVector* pOut, cGameNounManager_s00fe_ff80* pNouns, void* pTuning);
}
namespace SP {
void ShuffleSpawnCandidates(cRefVector* pCandidates);         // 0x00fefec0
}
__declspec(noalias) void FUN_00fefec0(void** vec);
inline void SP::ShuffleSpawnCandidates(SP::cRefVector* pCandidates) { FUN_00fefec0((void**)pCandidates); }
namespace SP {
cCitizen* CreateCitizen(const Vec3* pPosition, uint32_t nOwner, bool bAdult, void* pParent,
                        int32_t nA, int32_t nB);              // 0x00c099e0
}
namespace SP {
void InitCitizenTool(cCitizen* pCitizen, uint32_t nToolId);    // 0x00c03170
}
namespace SP {
void RegisterCitizen(cCitizen* pCitizen);                      // 0x00acd2d0
}
namespace SP {
void BindCitizenHome(cCitizen* pCitizen, uint32_t nBehaviorId);  // 0x00c1d430
}
namespace SP {
}
namespace SP {
static inline bool IsParkedAtCityCentre(cNearNoun* pNoun)
{
    const Vec3* pPosition = pNoun->GetPosition();
    return pPosition->x == gCityCentrePosition.x && pPosition->y == gCityCentrePosition.y
        && pPosition->z == gCityCentrePosition.z;
}
}
namespace SP { void* GetActivePlanet(); }
// ---- items of slice s00feff80 end

// @ 0x00fe3b10
bool FUN_00fe3b10(cGalaxyPlanet* pPlanet)
{
    if (GetUniverseContext() == 0) {
        void* pActive = SP::GetActivePlanet();
        if (pPlanet != 0 && pActive == pPlanet)
            return true;
    }
    return false;
}
extern "C" void* SpaceGameGet();

// @ 0x00fe3b30
bool FUN_00fe3b30(cGalaxyPlanet* pPlanet)
{
    if (SpaceGameGet() == 0)
        return false;
    if (pPlanet == 0)
        return false;
    switch (GetUniverseContext()) {
    case 2:
        return true;
    case 0:
        if (((cGalaxyPlanet*)SP::GetActivePlanet())->mpOwner13c == pPlanet)
            return true;
        return false;
    case 1: {
        int32_t nSystem = ((cStarContext*)(uintptr_t)SP::GetActiveStarID())->mnSystemId;
        if (nSystem == pPlanet->GetSystemId())
            return true;
        return false;
    }
    }
    return false;
}
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00fe3b90 {
    virtual void s0();
};
struct il2c_vc1_s00fe3b90 {
    virtual void s0();
};
struct il2c_vc2_s00fe3b90 {
    virtual void s0(); virtual void s1();
};
struct C_00aea5d0_s00fe3b90 { void FUN_00aea5d0(unsigned int, unsigned int); };
// @ 0x00fe3b90
bool FUN_00fe3b90(tBadgeVec* pBadges)
{
    int t1007 = (int)((tStarManager_s00ba_6430*)(int)SP::StarManager())->GetBadgeTree();
    int t1010 = *(int*)((char*)t1007 + 8);
    int t1011 = t1007 + 4;
    if (t1010 != t1011) {
        do {
            int t1019 = ((int)cEmpireFUN_00c30c60((cEmpire*)((((int)(*(int*)((char*)t1010 + 20)))))));
            if (t1019 != 0) {
                int t1022 = t1019;
                il2c_vc0_s00fe3b90* __restrict rq1 = (il2c_vc0_s00fe3b90*)t1019;
                int v_l4 = t1019;
                rq1->s0();
                int t1026 = *(int*)((char*)pBadges + 4);
                if ((unsigned int)t1026 < (unsigned int)*(int*)((char*)pBadges + 8)) {
                    *(int*)((char*)pBadges + 4) = (int)(((int)(t1026 + 4)));
                    if (t1026 != 0) {
                        *(int*)t1026 = t1019;
                        ((il2c_vc1_s00fe3b90*)t1019)->s0();
                    }
                } else {
                    ((C_00aea5d0_s00fe3b90*)pBadges)->FUN_00aea5d0(t1026, (unsigned int)(((int)((int)&v_l4))));
                    t1019 = v_l4;
                }
                if (t1019 != 0) {
                    ((il2c_vc2_s00fe3b90*)t1019)->s1();
                }
            }
            t1010 = ((int)RBTreeIncrement((RBNode *)t1010));
        } while (t1010 != t1011);
    }
    return true;
}

// @ 0x00fe68a0
cCachedEventData::cCachedEventData()
    : mpVtbl((void*)g_1494390)
    , mHandler(0)
    , mArg08(0)
    , mArg0c(0)
    , mArg10(0)
    , mArg14(0)
    , mBioProtectedPlanetCount(0)
    , mLoyaltyBoostedPlanetCount(0)
{
    ReserveStars(&mColonizedPlanetList, 10);
    ReserveStars(&mPlayerAllyColonyPlanets, 20);
    ReserveStars(&mHomeworldStarsList, 850);
}

struct MsgSrv_7210 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void RemoveListener(uint32_t h, uint32_t msg, uint32_t prio); // +0x2c
};
extern "C" void* AppModeSpace();
// @ 0x00fe7210
bool cHelper7210::HandleEvent(uint32_t msg, int* arg)
{
    if (msg == 0xcc0bf723u && mbFieldB8 != 0) {
        switch (*arg) {
        case 2: {
            void* a = AppModeSpace();
            ((SP::cAppModeSpace_s00fd_eac0*)a)->EnterPlanetTransition();
            break;
        }
        }
        SP::GameTimeManager()->DecPauseGate(0x7e9e4b7u);

        mbFieldB8 = 0;
        uint32_t owner = (uint32_t)this - 4;
        uint32_t handler;
        if (owner != 0)
            handler = (uint32_t)this;
        else
            handler = 0;
        ((MsgSrv_7210*)SP::MessageServer())->RemoveListener(handler, 0xcc0bf723u, 0xffffd8f1u);
    }
    return false;
}

// @ 0x00fe72b0
void CBr::RefreshNumbers_72b0()
{
    void* p = SP::GetPlayerEmpire();
    void* q = GetCityKey(p);

    KeyWords key;
    key.a = ((uint32_t*)q)[0];
    key.b = ((uint32_t*)q)[1];
    key.c = ((uint32_t*)q)[2];

    void* prof = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(EA::ResourceMan::Key*)&key);
    cSPUILayout* layout = *(cSPUILayout**)((char*)FUN_010666a0() + 0x258);

    float sum = GetSkinLevelValue((int)FUN_00c028b0((int*)prof, 1)) + *(float*)((char*)prof + 0x56c);
    int n = SseCeilToInt(sum);

    {
        void* w = layout->FindWindowByID(0x797ec68u, 1);
        wchar_t buf[0x40];
        EA::Locale::SetNumberString((double)n, buf, 0x40, 0);
        ((void(__thiscall*)(void*, void*))VF(w, 0x80))(w, buf);
    }
    {
        void* w = layout->FindWindowByID(0x7fdbb88u, 1);
        wchar_t buf[0x40];
        EA::Locale::SetNumberString((double)*(float*)((char*)prof + 0x66c), buf, 0x40, 0);
        ((void(__thiscall*)(void*, void*))VF(w, 0x80))(w, buf);
    }
}

// @ 0x00fe73c0
void CBr::RefreshNumbers_73c0()
{
    char buf[0x80];

    void* p = SP::GetPlayerEmpire();
    void* q = GetCityKey(p);

    KeyWords key;
    key.a = ((uint32_t*)q)[0];
    key.b = ((uint32_t*)q)[1];
    key.c = ((uint32_t*)q)[2];

    void* prof = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(EA::ResourceMan::Key*)&key);
    void* colLayout = FUN_010666a0();

    float f1 = *(float*)((char*)prof + 0x644);
    cSPUILayout* layout = *(cSPUILayout**)((char*)colLayout + 0x258);

    {
        void* w = layout->FindWindowByID(0x7edc860u, 1);
        EA::Locale::SetNumberString((double)f1, (wchar_t*)buf, 0x40, 0);
        ((void(__thiscall*)(void*, void*))VF(w, 0x80))(w, buf);
    }
    {
        void* w = layout->FindWindowByID(0x7d0ede8u, 1);
        EA::Locale::SetNumberString((double)*(float*)((char*)prof + 0x640), (wchar_t*)buf, 0x40, 0);
        ((void(__thiscall*)(void*, void*))VF(w, 0x80))(w, buf);
    }
}

// @ 0x00fe74a0
void CBr::RefreshPips_74a0()
{
    void* p = SP::GetPlayerEmpire();
    void* q = GetCityKey(p);

    KeyWords key;
    key.a = ((uint32_t*)q)[0];
    key.b = ((uint32_t*)q)[1];
    key.c = ((uint32_t*)q)[2];

    void* prof = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(EA::ResourceMan::Key*)&key);

    int n = *(int*)((char*)prof + 0x668) + *(int*)((char*)prof + 0x664)
          + *(int*)((char*)prof + 0x660) + *(int*)((char*)prof + 0x648);

    cSPUILayout* layout = *(cSPUILayout**)((char*)FUN_010666a0() + 0x258);

    typedef void (__thiscall* Fn)(void*, int, unsigned char);
    {
        void* w = layout->FindWindowByID(0x797f4f3u, 1);
        ((Fn)VF(w, 0x7c))(w, 1, (unsigned char)(n > 0));
    }
    {
        void* w = layout->FindWindowByID(0x797f4f2u, 1);
        ((Fn)VF(w, 0x7c))(w, 1, (unsigned char)(n > 1));
    }
    {
        void* w = layout->FindWindowByID(0x797f4f1u, 1);
        ((Fn)VF(w, 0x7c))(w, 1, (unsigned char)(n > 2));
    }
    {
        void* w = layout->FindWindowByID(0x797f4f0u, 1);
        ((Fn)VF(w, 0x7c))(w, 1, (unsigned char)(n > 3));
    }
}

// @ 0x00fe7590
void __cdecl ForwardWindowMessage_7590(uint32_t a1, uint32_t a2)
{
    void* w = ((GlobalUI*)*(void**)((char*)FUN_010666a0() + 0x224))->FindWindowByID((void*)0x7bb7790);
    if (w != 0) {
        void* o = ((void*(__thiscall*)(void*, uint32_t))VF(w, 0xc))(w, 0x8ed27e7au);
        if (o != 0)
            ((void(__thiscall*)(void*, uint32_t, uint32_t))VF(o, 0x28))(o, a1, a2);
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00fe75d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00fe75d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014943c0[];
extern "C" unsigned char g_014943d0[];
#pragma pack(push, 1)
struct il2c_bc0_s00fe75d0 { virtual void f();  __forceinline il2c_bc0_s00fe75d0() {  } };
#pragma pack(pop)
// @ 0x00fe75d0
cSimOwner::cSimOwner()
{
    int t1027;
    int t1004 = (int)this;
    int t1006 = 0;
    ((il2c_bc0_s00fe75d0*)((char*)t1004 + 4))->il2c_bc0_s00fe75d0::il2c_bc0_s00fe75d0();
    int t1007 = t1004 + 16;
    *(int*)t1004 = (int)g_014943d0;
    *(int*)((char*)t1004 + 4) = (int)g_014943c0;
    *(int*)((char*)t1004 + 8) = t1006;
    ((EA::Stopwatch*)t1007)->EA::Stopwatch::Stopwatch((int)t1006, (bool)t1006);
    *(unsigned char*)((char*)t1004 + 40) = (unsigned char)((unsigned char)t1006);
    _ReadWriteBarrier();
    *(int*)((char*)t1004 + 44) = t1006;
    FUN_00f13890((void*)(t1004 + 48));
    *(unsigned char*)((char*)t1004 + 188) = (unsigned char)((unsigned char)t1006);
    ((EA::Stopwatch*)t1007)->SetUnits(4);
    int t1020 = (int)operator new[](92, (char const *)g_013f09b4, (int)t1006, (unsigned int)t1006, (char const *)t1006, (int)t1006);
    if (t1020 != t1006) {
        t1027 = ((int)FUN_00f13810((void*)t1020));
    } else {
        t1027 = 0;
    }
    int t1028 = *(int*)((char*)t1004 + 44);
    if (t1027 != t1028) {
        if (t1027 != t1006) {
            ((il2c_vc0_s00fe75d0*)((t1027 + 4)))->s1();
        }
        *(int*)((char*)t1004 + 44) = t1027;
        if (t1028 != t1006) {
            ((il2c_vc1_s00fe75d0*)((t1028 + 4)))->s2();
        }
    }
    int t1042 = t1004;
}
extern "C" char vtbl_cEditorResource[];

// @ 0x00fe7680
void* cSimOwner::Destroy(int flags)
{
    mpVtbl  = (void*)g_14943d0;
    mpVtbl2 = (void*)g_14943c0;
    FUN_00f138c0((char*)this + 0x30);
    if (mpField2c != 0) {
        cSimOwner* o = (cSimOwner*)((char*)mpField2c + 4);
        ((void(__thiscall*)(void*))VF(o, 8))(o);
    }
    mpVtbl2 = (void*)g_13eb394;
    mpVtbl  = (void*)vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](this);
    return this;
}
extern "C" void* gpGlobalUI;

// eastl::fixed_string<wchar_t, 64>; its destructor is the same code as the 16-character one's.
struct LevelText_00fe76d0 {
    wchar_t* mpBegin;                 // +0x00
    wchar_t* mpEnd;                   // +0x04
    wchar_t* mpCapacity;              // +0x08
    uint32_t mOverflowAllocator;      // +0x0c
    wchar_t* mpPoolBegin;             // +0x10
    wchar_t  mBuffer[64];             // +0x14

    LevelText_00fe76d0()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 64;
        *mpBegin = 0;
    }
    ~LevelText_00fe76d0() { ((eastl::fixed_string<wchar_t, 16, true>*)this)->~fixed_string(); }   // 0x0057cb80
};
struct IUiEffect;
class cSimScreen { public: bool Init(IUiEffect* effect, int key); };   // 0x00f17b00
static inline const float& Smaller_00fe76d0(const float& a, const float& b) { return b < a ? b : a; }
// Fills the bar from the bottom by the given fraction.
static __forceinline void SetBarFraction_00fe76d0(EA::UTFWin::IWindow* bar, const float& fraction)
{
    const EA::RectT<float>& current = bar->GetPhysicalArea();
    EA::RectT<float> area;
    area.mLeft = current.mLeft;
    area.mTop = current.mTop;
    area.mRight = current.mRight;
    area.mBottom = current.mBottom;
    char* const ui = (char*)FUN_010666a0();
    area.mBottom = (*(float*)(ui + 0x690) - area.mTop) * (1.0f - fraction) + area.mTop;
    bar->SetPhysicalArea(area);
}

// @ 0x00fe76d0
void CBr::f76d0(int p)
{
    void* const ui = FUN_010666a0();
    cSPUILayout* const layout = *(cSPUILayout**)((char*)ui + 0x258);
    // __restrict: the original loads pane0's vtable before the last stores of the text buffer below.
    EA::UTFWin::IWindow* const __restrict pane0 = layout->FindWindowByID(0x7550880, true);
    if (!pane0)
        return;
    EA::UTFWin::IWindow* const pane1 = layout->FindWindowByID(0x7550881, true);
    if (!pane1)
        return;

    ForwardWindowMessage_7590(4, 1);

    if (p == 1) {
        pane0->SetFlag(1, true);
        pane1->SetFlag(1, false);
        EA::UTFWin::IWindow* const extra = layout->FindWindowByID(0x7551618, true);
        if (extra)
            extra->SetFlag(1, false);
        ((cScenarioPaletteOwner*)f2c)->Shutdown();
        return;
    }

    LevelText_00fe76d0 text;
    pane0->SetFlag(1, false);
    pane1->SetFlag(1, true);
    EA::UTFWin::IWindow* const extra = layout->FindWindowByID(0x7551618, true);
    if (extra)
        extra->SetFlag(1, true);

    const EA::ResourceMan::Key& key = *(const EA::ResourceMan::Key*)GetCityKey(SP::GetPlayerEmpire());

    if (EA::UTFWin::IWindow* const title = layout->FindWindowByID(0x7cf6498, true)) {
        char* const context = *(char**)((char*)gpGlobalUI + 0x7c);
        *(KeyWords*)(context + 0x14) = (const KeyWords&)key;
        *(unsigned*)(context + 0x20) = 0xffffffff;
        SP::cString name(0x623d2fc0, 0x7ceb16a, 0);
        SP::cString unused(0x623d2fc0, 0x7ceb16b, 0);
        title->SetText(name.c_str());
    }

    EA::UTFWin::IWindow* const icon = layout->FindWindowByID(0x755e358, true);
    EA::AutoRefCount<SP::cPropertyList> properties;
    GetEditorPropertyList(key, (App::PropertyList_s005b_eaf0*&)properties.mpObject);
    int level = 0;
    TryGetUIntProperty(properties.mpObject, 0x5888ef41, (unsigned*)&level);
    int points = 0;
    TryGetUIntProperty(properties.mpObject, 0xcf837237, (unsigned*)&points);
    const int needed = f_00eec580(level + 1);

    wchar_t number[0x20];
    if (EA::UTFWin::IWindow* const label = layout->FindWindowByID(0x7cd1550, true)) {
        EA::Locale::SetNumberString((int64_t)level, number, 0x20);
        label->SetText(number);
    }
    EA::Locale::SetNumberString((int64_t)points, number, 0x20);
    FUN_00eb96a0((FixedWStr*)&text, (int)&DAT_01488848, (int)number);
    EA::Locale::SetNumberString((int64_t)needed, number, 0x20);
    ((Fns*)&text)->g6ec1c0(number);
    SetTooltipText((UIWindowInterface*)icon, text.mpBegin, (void*)-1, 1);

    if (EA::UTFWin::IWindow* const bar = layout->FindWindowByID(0x7cf8048, true)) {
        const float limit = (float)needed - 1.0f;
        const int previous = f_00eec580(level);
        const int value = points;
        const float base = Smaller_00fe76d0((float)previous, limit);
        SetBarFraction_00fe76d0(bar, Smaller_00fe76d0(((float)value - base) / ((float)needed - base), 1.0f));
    }
    SetWindowIconFromLayout((UIWindowInterface*)icon, layout, 0x7d10de0 + level, 0xffffffff);

    if (EA::UTFWin::IWindow* const screen = layout->FindWindowByID(0x7cc9018, true)) {
        KeyWords empireKey = *(KeyWords*)GetCityKey(SP::GetPlayerEmpire());
        ((cSimScreen*)f2c)->Init((IUiEffect*)screen, (int)&empireKey);
    }
    RefreshNumbers_72b0();
    RefreshNumbers_73c0();
    RefreshPips_74a0();

    EA::UTFWin::IWindow* const first = layout->FindWindowByID(0x7cded28, true);
    if (!first)
        return;
    EA::UTFWin::IWindow* const second = layout->FindWindowByID(0x7cded29, true);
    if (!second)
        return;
    if (p == 0) {
        second->SetFlag(1, true);
        first->SetFlag(1, false);
    } else {
        second->SetFlag(1, false);
        first->SetFlag(1, true);
    }
}
extern "C" const char kAppZoneName[];

// @ 0x00fe7b80
void* CBr::f7b80()
{
    void* mem = operator new[](0x9c, kAppZoneName, 0, 0, 0, 0);
    void* obj = new (mem) SP::Editor::cEditorLaunchData_s005a_8d20;
    if (obj != 0)
        ((NewObj*)obj)->n04();

    unsigned* e = GetCityKey(SP::GetPlayerEmpire());
    unsigned* od = (unsigned*)obj;
    od[4] = e[0];
    od[5] = e[1];
    od[6] = e[2];
    od[3] = 0xa56567f7u;

    NewObj** slot = (NewObj**)((char*)obj + 0x94);
    NewObj* r = *slot;
    if (r != 0) {
        *slot = 0;
        r->n04();
    }
    od[9]  = DAT_015da7c4;
    od[10] = DAT_015da7c8;
    od[0xb] = DAT_015da7cc;
    od[0xc] = DAT_015da7d0;
    *(unsigned char*)((char*)obj + 0x35) = 0;
    *(unsigned char*)((char*)obj + 0x34) = 0;
    *(unsigned char*)((char*)obj + 0x36) = 0;
    *(unsigned char*)((char*)obj + 0x38) = 0;
    *(unsigned char*)((char*)obj + 0x37) = 0;
    *(unsigned char*)((char*)obj + 0x39) = 0;
    *(unsigned char*)((char*)obj + 0x3c) = 1;
    *(unsigned char*)((char*)obj + 0x6d) = 1;

    void* ts = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (ts != 0) {
        SimpleVec* v = (SimpleVec*)((char*)obj + 0x70);
        vecPush(v, *(unsigned*)((char*)ts + 0x10fc));
        vecPush(v, *(unsigned*)((char*)ts + 0x1100));
        vecPush(v, *(unsigned*)((char*)ts + 0x1104));
        vecPush(v, *(unsigned*)((char*)ts + 0x1108));
        vecPush(v, *(unsigned*)((char*)ts + 0x110c));
    }
    *(unsigned*)((char*)obj + 0x90) = f08;
    *(unsigned char*)((char*)obj + 0x3d) = 1;
    *(unsigned char*)((char*)obj + 0x64) = 1;

    ((Fns*)SP::GameModeManager())->gb1dee0(obj);
    return ((NewObj*)obj)->n08();
}

// @ 0x00fe7d70
void CBr::f7d70()
{
    void* o = FUN_010666a0();
    cSPUILayout* lay = (cSPUILayout*)*(void**)((char*)o + 0x258);
    IWinL* w = (IWinL*)lay->FindWindowByID(0x755f180, 1);
    if (w != 0)
        w->a7c(1, 0);

    ((cSPUISpace_s0106_78e0*)FUN_010666a0())->FUN_01067f60(0);
    ((void(__thiscall*)(void*))&FUN_00ae8ea0)(SP::GetCommGraphicsManager());
    f76d0(1);

    IWinG* w2 = (IWinG*)((GlobalUI*)*(void**)((char*)FUN_010666a0() + 0x224))->FindWindowByID((void*)0x7bb7790);
    if (w2 != 0) {
        IWinG* x = (IWinG*)w2->a0c(0x8ed27e7a);
        if (x != 0)
            x->a28(4, 0);
    }
    SP::GameTimeManager()->DecPauseGate(0x7e9e4b7);
}

// @ 0x00fe7e10
void CBr::f7e10()
{
    f7d70();

    IWinG* w = (IWinG*)((GlobalUI*)*(void**)((char*)FUN_010666a0() + 0x224))->FindWindowByID((void*)0x7bb7790);
    if (w != 0) {
        IWinG* x = (IWinG*)w->a0c(0x8ed27e7a);
        if (x != 0)
            x->a28(4, 0);
    }
    f28 = 0;
}

// @ 0x00fe7e60
char CBr::f7e60(unsigned p2, void** msg)
{
    (void)p2;
    void* o = FUN_010666a0();
    cSPUILayout* lay = (cSPUILayout*)*(void**)((char*)o + 0x258);
    unsigned m2 = (unsigned)msg[2];

    if (m2 == 0x287259f6u) {
        unsigned id = ((MsgObj*)*msg)->m1c();
        f08 = id;

        switch (id) {
        case 0x755e358: {
            IWinL* w1 = (IWinL*)lay->FindWindowByID(0x7cccbd0, 1);
            if (w1 == 0)
                break;
            IWinL* w2 = (IWinL*)lay->FindWindowByID(0x7cc9000, 1);
            if (w2 == 0)
                break;
            bool b1 = (w1->a28() & 1) != 0;
            bool b2 = (w2->a28() & 1) != 0;
            bool ok = (b1 || b2);
            ok &= !(b1 && b2);
            if (!ok)
                break;
            if (b1) {
                w1->a7c(1, 0);
                w2->a7c(1, 1);
                break;
            }
            w1->a7c(1, 1);
            w2->a7c(1, 0);
            void* self30 = (char*)this + 0x30;
            ((PartHolder*)self30)->Cleanup();
            ((Owner*)self30)->Reset();
            EA::UTFWin::IWindow* gridWindow = lay->FindWindowByID(0x7da1928, true);
            if (gridWindow)
                static_cast<KeyForwarder*>(self30)->SetGridWindow(gridWindow);
            unsigned* emp = GetCityKey(SP::GetPlayerEmpire());
            unsigned v[3];
            v[0] = emp[0];
            v[1] = emp[1];
            v[2] = emp[2];
            ((Fns*)self30)->f150d0(v);
            break;
        }
        case 0x5e4f788: {
            f7d70();
            void* planet = SP::GetActivePlanetRecord();
            if (planet == 0)
                break;
            void* x = (void*)((cPlanetModel_s00b8_d190*)planet)->FUN_00b8d9b0();
            if (x == 0)
                break;
            SP::GameTimeManager()->IncPauseGate(0x7e9e4b7);
            unsigned ctx[3];
            ctx[0] = (unsigned)x;
            ctx[1] = 0x366a930du;
            ctx[2] = DAT_015b444c;
            fbc = 1;
            void* handler = (char*)this + 4;
            ((MsgSrv*)SP::MessageServer())->v20(handler, 0xcc0bf723);
            void* ec = *(void**)((char*)gpGlobalUI + 0x1c);
            char r = ((Fns*)ec)->ec5a60(ctx, 0, 0);
            if (r != 0)
                break;
            fbc = 0;
            ((MsgSrv*)SP::MessageServer())->v2c(handler, 0xcc0bf723, 0xffffd8f1);
            SP::GameTimeManager()->DecPauseGate(0x7e9e4b7);
            break;
        }
        case 0x5e4f770:
        case 0x75dd100: {
            f7d70();
            AppV* app = (AppV*)SP::App();
            void* c = app->a50();
            void* ic = EA_COM_interface_cast((VObj*)((AppCam*)c)->c38());
            ((AppCam*)ic)->c64(1);
            break;
        }
        case 0x7ce1750:
        case 0x7ce3cb0:
            f7d70();
            f7b80();
            break;
        case 0x770996a:
            f76d0(1);
            break;
        case 0x7bb9fc8:
            f7d70();
            ForwardWindowMessage_7590(4, 0);
            f28 = 0;
            break;
        case 0x75dd108: {
            f76d0(2);
            void* s = SP::GetPlayerEmpire();
            AedV* g = (AedV*)FUN_00aed4d0();
            unsigned l1, l2;
            g->a28(0x55125425u, *(unsigned*)((char*)s + 0x58), &l1, &l2);
            ((Fns*)SP::GetCommGraphicsManager())->ae7e10(l1, l2, 0, 1);
            break;
        }
        default:
            break;
        }
    } else if (m2 == 0x0cu) {
        ((Fns*)f2c)->f12680(0x14);
        EA::Stopwatch* sw = &mStopwatch;
        if (sw->mnStartTime != 0
            && (float)sw->GetElapsedTimeCycles() * sw->mfStopwatchCyclesToUnitsCoefficient > 200.0f) {
            sw->Stop();
            IWinL* w = (IWinL*)lay->FindWindowByID(0x7551618, 1);
            if (w != 0)
                w->a7c(1, 1);
        }
    }
    return 0;
}

// @ 0x00fe8260
static NOINLINE float f8260(const Brush* p, float p1, float p2, float p3)
{
    float sb = sinf(p2);
    float cb = cosf(p2);
    float sa = sinf(p1);
    float ca = cosf(p1);

    float t1 = sqrtf((1.0f - p->f3c) /
                     (1.0f - (p->f3c * cb) * cb)) * p->f24;
    float t2 = sqrtf((1.0f - p->f3c) /
                     (1.0f - (p->f3c * ca) * ca)) * p->f24;
    float x1 = t1 * sb;
    float x2 = t2 * sa;
    float y1 = t1 * cb;
    float y2 = t2 * ca;

    float d = y2 * x1 - y1 * x2;

    float a = ((p->f28 - p->f30) * (ca * sa - cb * sb) +
               (p->f28 + p->f30) * (p1 - p2)) * DAT_013eb8a0;
    float b = y2 * x1 - y1 * x2 + (x2 - x1) * p->f34;

    return (fabsf(a) - fabsf(d) * kHalf) + fabsf(b) * kHalf -
           (p->f40 / p->f20) * fabsf(p3);
}

// @ 0x00fe8380
static NOINLINE bool f8380(float* value, const Brush* p, float p1, float p2)
{
    float eps = 0.001f;
    for (int i = 0; i < 10; i++) {
        float delta = eps;
        if (p2 < 0.0f)
            delta = DAT_013ef56c;
        float v = *value;
        float f1 = f8260(p, v, p1, p2);
        float f2 = f8260(p, v + delta, p1, p2);
        float step = f1 / ((f2 - f1) / delta);
        *value = v - step;
        if (fabsf(step) < 1e-05f)
            return true;
    }
    return false;
}

typedef rw::math::fpu::Vector3Template<float, 0> VectorBase;
inline cSPVector3& cSPVector3::operator=(rw::math::fpu::Vector3Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; return *this; }
inline float VectorLength(const VectorBase& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
inline cSPVector3 VectorCross(const VectorBase& a, const VectorBase& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline VectorBase operator*(const VectorBase& v, const float& s) { VectorBase r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline VectorBase operator*(const float& s, const VectorBase& v) { VectorBase r; r.x = s * v.x; r.y = s * v.y; r.z = s * v.z; return r; }
inline cSPVector3 VectorNormalized(const cSPVector3& v) { return cSPVector3(v * (1.0f / VectorLength(v))); }
// @ 0x00fe8450
void Brush::f8450()
{
    if (b00)
        return;
    const float length = VectorLength(mAxis);
    f24 = length / (1.0f - f10);
    f28 = f24 * f24;
    f3c = f10 * f10;
    f34 = f24 * f10;
    f38 = f34 * f34;
    f2c = (float)sqrt(f28 - f38);
    f30 = f2c * f2c;
    f40 = (f30 + f28) * DAT_015b44f8;
    mDirection = VectorNormalized(mAxis);
    mSide = VectorCross(mUp, mDirection);
    mOffset = f34 * (mAxis * (1.0f / length));
}

static inline const rw::math::fpu::Vector3Template<float, 0>& AsVector3(const float* p)
{
    return *(const rw::math::fpu::Vector3Template<float, 0>*)p;
}
// @ 0x00fe8630
static NOINLINE float Brush_f8630(Brush_s00fe_8630* self, const float* addend)
{    float d[3];
    d[0] = self->f5c + addend[0];
    d[1] = self->f60 + addend[1];
    d[2] = self->f64 + addend[2];
    float lenSq = d[0] * d[0];
    lenSq += d[1] * d[1];
    lenSq += d[2] * d[2];
    float inv = 1.0f / sqrtf(lenSq);
    d[0] = d[0] * inv;
    d[1] = d[1] * inv;
    d[2] = d[2] * inv;
    return SP::AngleBetweenNormalizedVectors(AsVector3(&self->f44), AsVector3(d), AsVector3(&self->f04));
}

// @ 0x00fe86d0
static NOINLINE cSPVector3 Brush_f86d0(Brush_s00fe_8630* self, float angle)
{
    float ca = cosf(angle);
    float t = sqrtf((1.0f - self->f3c) /
                    (1.0f - (self->f3c * ca) * ca)) * self->f24;
    float sa = sinf(angle);
    float b = t * sa;
    float a = t * ca;
    struct V3 { float x, y, z; };
    V3 p = { self->f44 * a, self->f48 * a, self->f4c * a };
    V3 q = { self->f50 * b, self->f54 * b, self->f58 * b };
    return cSPVector3(q.x + p.x - self->f5c, q.y + p.y - self->f60, q.z + p.z - self->f64);
}

inline VectorBase operator+(const VectorBase& a, const VectorBase& b) { VectorBase r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline VectorBase operator-(const VectorBase& a, const VectorBase& b) { VectorBase r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
// @ 0x00fe8780
cSPVector3 Brush_f8780(const cSPVector3& position, const cSPVector3& center, Brush_s00fe_8630* self, float angle)
{
    if (self->b00 != 0)
        return position;
    const cSPVector3 offset = position - center;
    float t = Brush_f8630(self, &offset.x);
    if (f8380(&t, (const Brush*)self, t, angle)) {
        return Brush_f86d0(self, t) + center;
    }
    return position;
}

// @ 0x00fe8880
char Brush_s00fe_8630::ReadBrush(void* stream)
{
    VarListSerializer ser;
    ser.ctor(this, (int)gBrushVarListTable, 0x01a80d26);
    char ok = ser.Read(stream);
    if (ok != 0)
        DeriveFields();
    return ok;
}

extern const cSPVector3 g_16dab58;   // 0x016dab58

// @ 0x00fe88d0
void Brush_f88d0(Brush_s00fe_8630* self, SpVectorV3* out, int count)
{
    out->resize(count);
    float step = self->f20 / (float)count;
    cSPVector3 position(((const Brush*)self)->mAxis);
    for (int i = 0; i < count; ++i) {
        ((cSPVector3*)out->mpBegin)[i] = position;
        position = Brush_f8780(position, g_16dab58, self, step);
    }
}

inline bool IsGrowthMode(int mode) { if (mode == 1) return true; if (mode == 2) return true; return false; }
namespace SP { void* TribeRelationshipManager(); }
// @ 0x00fe8990
bool GrowthState::ShouldGrow()
{
    TriggerMgr* mgr = (TriggerMgr*)SP::TribeRelationshipManager();
    if (IsGrowthMode(mgr->mode))
        return true;
    bool result;
    if (b48 != 0 || b49 != 0) {
        result = true;
        void* game = SpaceGameGet();
        if (game != 0) {
            void* tribe = ((SP::cGameNounManager*)game)->GetPlayerTribe();
            result = ((TribeState*)tribe)->GetStage() < 2u;
            if (!result) {
                b48 = 0;
                b49 = 0;
            }
        }
    } else {
        result = false;
    }
    return result;
}

// @ 0x00feb050
void* __fastcall FUN_00feb050(VtableHolder* self)
{
    self->mpVtable = (void*)g_14948a4;
    self->mpField4 = 0;
    return self;
}

// The star record as retail lays it out here (its getters are folded with other classes').
struct cStarRecordView {
    int GetType() { return ((C_00801920*)this)->Get(); }                       // +0x48
    int GetTechLevel() { return ((::SP::cSPEditorVerbIcon*)this)->GetState(); }     // +0x4c
};
enum { kPlanetForcedHot = 0x1000, kPlanetForcedCold = 0x2000 };   // cPlanetRecord::flags

// @ 0x00fefcd0
// Looks at the planets of an undeveloped star: is one hot (inside the habitable zone), is one cold (outside it), and is
// one of the barren planets in between?  With ppPlanet, that must be *ppPlanet, or *ppPlanet receives it when 0.
__declspec(noinline) bool FUN_00fefcd0(cStarRecordView* pStar, SP::cPlanetRecord** ppPlanet, bool* pbHasHot, bool* pbHasCold)
{
    if (pbHasHot)
        *pbHasHot = false;
    if (pbHasCold)
        *pbHasCold = false;
    if (FUN_00c8b450(pStar->GetType()) || !c8b520(pStar->GetType()) || pStar->GetTechLevel() > 1)
        return false;

    bool bHasHabitable = false;
    bool bHasHot = false;
    bool bHasCold = false;
    const eastl::vector<SP::cPlanetRecord*, eastl::sp_vector_allocator>& planets = ((GetPlanetRecordsFn)FUN_00bba790)(pStar);
    for (SP::cPlanetRecord* const* it = planets.mpBegin; it != planets.mpEnd; ++it) {
        if ((*it)->type > SP::kSPBarren)
            return false;
    }
    ((void (__thiscall*)(n00bb57b0::Manager*, n00bb57b0::Group_s00bb57b0*, int))n00bb57b0::UpdateGroupMembers)(
        (n00bb57b0::Manager*)SP::StarManager(), (n00bb57b0::Group_s00bb57b0*)pStar, 0);

    const int nType = pStar->GetType();
    const float fInnerRadius = FUN_00c84c60(nType, 1);
    const float fOuterRadius = FUN_00c84c60(nType, 2);
    for (SP::cPlanetRecord* const* it = planets.mpBegin; it != planets.mpEnd; ++it) {
        SP::cPlanetRecord* pPlanet = *it;
        if (pPlanet->flags & kPlanetForcedHot) {
            bHasHot = true;
        } else if (pPlanet->flags & kPlanetForcedCold) {
            bHasCold = true;
        } else {
            const float fDistance = FUN_00c70e20((PlanetData_s00c709d0*)pPlanet, 1);
            if (fDistance < fInnerRadius) {
                bHasHot = true;
            } else if (fDistance > fOuterRadius) {
                bHasCold = true;
            } else if (pPlanet->type == SP::kSPBarren) {
                if (ppPlanet && *ppPlanet) {
                    if (*ppPlanet == pPlanet)
                        bHasHabitable = true;
                } else {
                    bHasHabitable = true;
                    if (ppPlanet)
                        *ppPlanet = pPlanet;
                }
            }
        }
    }
    if (pbHasHot)
        *pbHasHot = bHasHot;
    if (pbHasCold)
        *pbHasCold = bHasCold;
    return bHasHabitable;
}

// @ 0x00fefe70
void FUN_00fefe70(u32 param1)
{
    FUN_00fefcd0((cStarRecordView*)param1, 0, 0, 0);
}

// @ 0x00fefe90
void FUN_00fefe90(u32 param1, u32 param2, u32 param3)
{
    u32 saved = param1;
    void* r = ((cBioFunctor*)saved)->FUN_00b8de30();
    *(volatile u32*)&param1 = saved;
    FUN_00fefcd0((cStarRecordView*)r, (SP::cPlanetRecord**)&param1, (bool*)param2, (bool*)param3);
}

// @ 0x00fefec0
void FUN_00fefec0(void** vec)
{
    u32 i = 0;
    while (i < (u32)((int)((u8*)vec[1] - (u8*)vec[0]) >> 2)) {
        u32 off = i * 4;
        u8* el = *(u8**)((u8*)vec[0] + off);
        void* sp = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(*(unsigned*)(el + 0x88), *(unsigned*)(el + 0xf0));
        if (sp == 0 || *(u8*)((u8*)sp + 0x388) == 0) {
            ++i;
        } else {
            u8* pEl = (u8*)vec[0] + off;
            IVt0* cur = *(IVt0**)pEl;
            IVt0* last = *(IVt0**)((u8*)vec[1] - 4);
            if (last != cur) {
                if (last != 0)
                    last->slot0();
                *(IVt0**)pEl = last;
                if (cur != 0)
                    cur->slot1();
            }
            vec[1] = (void*)((u8*)vec[1] - 4);
            IVt0* e2 = *(IVt0**)vec[1];
            if (e2 != 0)
                e2->slot1();
        }
    }
}

#include "EA/Random/RandomLinearCongruential.h"
struct Owner;
struct Src;
struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(unsigned int count, int allocator); };       // 0x00b93c60
#include "SPGonzago/SpawnTribesmenCallees.h"
struct TribeRef_00feff80;
extern "C" SP::cCitizen* __cdecl FUN_00c099e0(const SP::Vec3* position, uint32_t profile, int age, SP::cRefTarget* herd, bool isAvatar, bool useVignette);   // 0x00c099e0
extern "C" void __cdecl Fn_00d3d420() throw(...);                                                  // 0x00d3d420
void FUN_00accc30(Owner*, Src*);                                                                   // 0x00accc30
namespace SP { class cGameData; class cGameBehaviorManager; cGameBehaviorManager* BehaviorManager(); }
struct VObj;
extern "C" bool FUN_00b1e500(VObj* object, int id);                                               // 0x00b1e500
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }                          // 0x01601760

// eastl::vector<EA::AutoRefCount<cTribe> >, copied out of the noun manager's list
struct TribeAllocator_00feff80 { u32 mWords[2]; };
struct TribeCopyTag_00feff80 {};
struct TribeIterator_00feff80 {
    SP::cRefTarget** mIterator;
    explicit TribeIterator_00feff80(SP::cRefTarget** p) : mIterator(p) {}
};
extern "C" TribeIterator_00feff80 __cdecl UninitCopyRefs_00829110(TribeIterator_00feff80 first, TribeIterator_00feff80 last, TribeIterator_00feff80 dest, TribeCopyTag_00feff80 tag);   // 0x00829110
struct TribeRef_00feff80 {                                                                         // EA::AutoRefCount
    SP::cRefTarget* mpObject;
    TribeRef_00feff80(SP::cRefTarget* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ~TribeRef_00feff80() { if (mpObject) mpObject->Release(); }
    TribeRef_00feff80& operator=(SP::cRefTarget* object)
    {
        if (object != mpObject) {
            SP::cRefTarget* const previous = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (previous)
                previous->Release();
        }
        return *this;
    }
};
struct TribeVectorBase_00feff80 {
    TribeRef_00feff80* mpBegin;                                                                    // +0x00
    TribeRef_00feff80* mpEnd;                                                                      // +0x04
    TribeRef_00feff80* mpCapacity;                                                                 // +0x08
    TribeAllocator_00feff80 mAllocator;                                                            // +0x0c
    TribeVectorBase_00feff80(u32 count, const TribeAllocator_00feff80& allocator) { ((V_00b93c60*)this)->init(count, (int)&allocator); }
};
struct TribeVector_00feff80 : TribeVectorBase_00feff80 {
    TribeVector_00feff80(const TribeVector_00feff80& other)
        : TribeVectorBase_00feff80((u32)(other.mpEnd - other.mpBegin), other.mAllocator)
    {
        TribeCopyTag_00feff80 tag;
        const TribeIterator_00feff80 copied(UninitCopyRefs_00829110(TribeIterator_00feff80((SP::cRefTarget**)other.mpBegin), TribeIterator_00feff80((SP::cRefTarget**)other.mpEnd),
                                                                TribeIterator_00feff80((SP::cRefTarget**)mpBegin), tag));
        mpEnd = (TribeRef_00feff80*)copied.mIterator;
    }
    ~TribeVector_00feff80()
    {
        TribeRef_00feff80* const last = mpEnd;
        for (TribeRef_00feff80* p = mpBegin; p < last; ++p)
            p->~TribeRef_00feff80();
        if (mpBegin && ((u32*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    TribeRef_00feff80& back() { return *(mpEnd - 1); }
    void pop_back()
    {
        --mpEnd;
        mpEnd->~TribeRef_00feff80();
    }
    void push_back(const TribeRef_00feff80& value)
    {
        if (mpEnd < mpCapacity) {
            TribeRef_00feff80* const slot = mpEnd++;
            if (slot)
                ::new (slot) TribeRef_00feff80(value.mpObject);
        } else {
            ((void (__thiscall*)(void*, TribeRef_00feff80*, const TribeRef_00feff80&))&FUN_00aea5d0)(this, mpEnd, value);
        }
    }
};
struct TribeList_00feff80 { u32 mField00; TribeVector_00feff80 mVector; };
struct TribeNouns_00feff80;
extern "C" int __fastcall FUN_00b21340(char* self, int, int create, int destroy, int filter, int match, int type);   // 0x00b21340
static __forceinline TribeVector_00feff80& Tribes_00feff80(TribeNouns_00feff80* nouns)
{
    return ((TribeList_00feff80* (__thiscall*)(TribeNouns_00feff80*, void*, void*, void*, void*, u32))&FUN_00b21340)(nouns, (void*)&CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00accc30, (void*)&FUN_00b1e500, 0x1be418e)->mVector;
}
template <class T> static inline const T& Min_00feff80(const T& a, const T& b) { return a < b ? a : b; }

// Spawns members of random tribes until there are enough of them, some at each tribe, and lists the tribes used.
// @ 0x00feff80
namespace SP {
void sSpawnTribesmen(uint32_t nOwner, int nCount, int nMinSlot, int nMaxSlot, uint32_t nToolId, uint32_t nBehaviorId, cRefVector* pTargets)
{
    SP::PlanetModel();
    TribeNouns_00feff80* const nouns = (TribeNouns_00feff80*)SP::NounManager();
    VO* const casting = (VO*)CastingManager();
    int spawned = 0;
    TribeVector_00feff80 tribes(Tribes_00feff80(nouns));
    FUN_00fefec0((void**)&tribes);

    if (!tribes.empty()) {
        while (spawned < nCount) {
            int members = sMathRandom.RandomUint32Uniform(nMaxSlot - nMinSlot + 1) + nMinSlot;
            const int left = nCount - spawned;
            members = Min_00feff80(members, left);
            cRefTarget* tribe = 0;
            // Tribes that stand at the origin are not on the planet: draw another.
            while (!tribes.empty() && (!tribe || IsParkedAtCityCentre((cNearNoun*)tribe))) {
                const int index = sMathRandom.RandomUint32Uniform(tribes.size());
                tribe = tribes.mpBegin[index].mpObject;
                tribes.mpBegin[index] = tribes.back().mpObject;
                tribes.pop_back();
            }
            if (!tribe) {
                ((VecAutoRef*)&tribes)->assign((const VecAutoRef&)Tribes_00feff80(nouns));
                FUN_00fefec0((void**)&tribes);
                if (tribes.empty())
                    return;
            } else {
                ((TribeVector_00feff80*)pTargets)->push_back(TribeRef_00feff80(tribe));
                for (int i = 0; i < members; ++i) {
                    const cSPVector3 position(*(const cSPVector3*)((cNearNoun*)tribe)->GetPosition());
                    const int draw = sMathRandom.RandomUint32Uniform(10);
                    cCitizen* const citizen = FUN_00c099e0((const Vec3*)&position, nOwner, draw >= 2, tribe, false, true);
                    if (citizen) {
                        ((IVM02_s00c0_3170*)citizen)->FUN_00c03170(nToolId);
                        casting->FUN_00acd2d0(citizen);
                        ((bool*)citizen)[0xb62] = true;
                        ((cSPCreatureBase_s00c1_c9f0*)citizen)->FUN_00c1d430(nBehaviorId);
                        ++spawned;
                        cBehaviorManager* const behaviors = (cBehaviorManager*)SP::BehaviorManager();
                        cBehavior* const behavior = citizen->GetBehavior(0x11c0ba3);
                        behaviors->RegisterBehavior(behavior);
                        cCitizenMind* const mind = (cCitizenMind*)citizen->GetBehavior(0x116dd1b);
                        if (mind) {
                            mind->mField71 = 0;
                            mind->mField75 = 1;
                        }
                        citizen->Activate();
                    }
                }
            }
        }
    }
}
}  // namespace SP

// Globals this file owns
namespace SP {
Vec3 gCityCentrePosition;   // 0x016daccc
}
