// src/game/SPGonzago/SPTribeInputStrategy.cpp -- migrated from slice(s) s00cd16a0, s00ccfc20, s00cd0aa0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeInputStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"
#include "SP/cGameNounManager.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cPlanet.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSpatialObject.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTribe.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/MissionMgr.h"
#include "SP/cTerrainEditor.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { void* GetActivePlanet(); }
namespace SP { cPlanetModel* PlanetModel(); }
extern "C" void* gPropertyManager;
struct VariantLocal {  // defined in SPGonzago/MoreSmallFunctions.cpp
    VariantLocal* FUN_00b19970(int);  // 0x00b19970
};
struct cStateMachineHost {  // defined in SPGonzago/SPCreatureInputStrategy.cpp
    void LoadStateMachine(char const*);  // 0x00b1b410
    void DeclareState(int state, const char* name);  // 0x00b1c080
};
struct IntVecNode;
class IntVecMap { public: void DoNuke(IntVecNode* node); };  // 0x00b1b830, _at_00b10000.cpp
struct IObj;
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj*, int) throw(...);  // 0x00ac80d0
struct VObj;
extern "C" void* FUN_00ac7880(VObj*) throw(...);  // 0x00ac7880
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
struct cDescNode;
namespace SP { class cTerrainSphere; }
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
struct cDescTree {  // defined in SPGonzago/SPAppData.cpp
    void Free(cDescNode*);  // 0x00e4b990
};
struct IRefLite;
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    char FUN_00c74400(void*);  // 0x00c74400
    void FUN_00c74470(void*);  // 0x00c74470
};
struct cPtrVec {  // defined in SPGonzago/SPFormationUtilities.cpp
    void PushBack(void**);  // 0x00afc470
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }
struct TM {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    void SetMission(void*);  // 0x00cd3bf0
};
extern "C" void ShowSelection(void*, unsigned int, int, float, char) throw(...);  // 0x00ccece0
struct PropertyHolder;
extern "C" int GetTutorialToolPrice(PropertyHolder*, int, int) throw(...);  // 0x004e1c30
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
char FUN_00db5e80(void*, void*);  // 0x00db5e80, SPTribeBehaviorTrees.cpp
namespace SP { inline char DomesticateAnimal(void* animal, void* tribe) { return ::FUN_00db5e80(animal, tribe); } }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// unnamed retail callees and globals (address in the comment)
static const float gDefaultGatherRadius = 10.0f;               // 0x01473c70

// ---- items of slice s00cd0aa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
namespace EA {
class Variant_s00cd_0aa0 {
public:

    uint8_t m_pad000[0x0c];                      // +0x00
    uint32_t m_nFlags;                           // +0x0c
};
}
class cNounTarget {
public:
virtual void N00();
virtual void N04();
virtual void N08();
virtual void N0c();
virtual void N10();
virtual void N14();
virtual void N18();
virtual void N1c();
    virtual int GetKindV20();                    // +0x20
    virtual void N24();
    virtual void N28();
    virtual Vector3* GetPositionV2c();           // +0x2c
};
class cTribeCursorData {
public:
virtual void T00();
virtual void T04();
virtual void T08();
virtual void T0c();
virtual void T10();
virtual void T14();
virtual void T18();
virtual void T1c();
virtual void T20();
virtual void T24();
virtual void T28();
    virtual Vector3* GetAnchorV2c();             // +0x2c
    virtual void T30();
    virtual float GetRadiusV34();                // +0x34

    uint8_t m_pad038[0x77 - 0x38];               // +0x38
    uint8_t m_bFlags77;                          // +0x77
};
class cSimNoun {
public:
virtual void K00();
virtual void K04();
virtual void K08();
virtual void K0c();
virtual void K10();
virtual void K14();
virtual void K18();
virtual void K1c();
virtual void K20();
virtual void K24();
virtual void K28();
virtual void K2c();
virtual void K30();
virtual void K34();
virtual void K38();
virtual void K3c();
virtual void K40();
virtual void K44();
virtual void K48();
virtual void K4c();
virtual void K50();
virtual void K54();
    virtual void* GetMissionV58();               // +0x58
};
class cTribe_s00cd_0aa0;
class cSPCreatureCitizen_s00cd_0aa0 {
public:
};
class cSPUIInputOwner {
public:
    virtual void O00();
    virtual void O04();
    virtual void O08();
    virtual void* GetV0c(uint32_t nKey);         // +0x0c
};
class cTribe_s00cd_0aa0 {
public:
virtual void C00();
virtual void C04();
virtual void C08();
virtual void C0c();
virtual void C10();
virtual void C14();
virtual void C18();
virtual void C1c();
virtual void C20();
virtual void C24();
virtual void C28();
virtual void C2c();
virtual void C30();
virtual void C34();
virtual void C38();
virtual void C3c();
virtual void C40();
virtual void C44();
virtual void C48();
virtual void C4c();
virtual void C50();
virtual void C54();
virtual void C58();
virtual void C5c();
virtual void C60();
virtual void C64();
virtual void C68();
virtual void C6c();
virtual void C70();
virtual void C74();
virtual void C78();
virtual void C7c();
virtual void C80();
virtual void C84();
virtual void C88();
virtual void C8c();
virtual void C90();
virtual void C94();
virtual void C98();
virtual void C9c();
    virtual void Ca0();
    virtual int GetResourceCountA4();            // +0xa4
};
struct PtrSlot {
public:
virtual void S00();
virtual void S04();
virtual void S08();
virtual void S0c();
virtual void S10();
virtual void S14();
virtual void S18();
virtual void S1c();
virtual void S20();
virtual void S24();
virtual void S28();
virtual void S2c();
virtual void S30();
virtual void S34();
virtual void S38();
virtual void S3c();
virtual void S40();
virtual void S44();
virtual void S48();
virtual void S4c();
virtual void S50();
virtual void S54();
virtual void S58();
virtual void S5c();
virtual void S60();
virtual void S64();
virtual void S68();
virtual void S6c();
virtual void S70();
virtual void S74();
virtual void S78();
virtual void S7c();
virtual void S80();
virtual void S84();
virtual void S88();
virtual void S8c();
virtual void S90();
virtual void S94();
virtual void S98();
virtual void S9c();
virtual void Sa0();
virtual void Sa4();
virtual void Sa8();
virtual void Sac();
virtual void Sb0();
virtual void Sb4();
    virtual void Sb8();
    virtual void Sbc();
    virtual void Sc0();                          // +0xc0
    virtual void ReleaseSc4();                   // +0xc4
};
class cSpatialSubObject {
public:
    uint8_t m_pad000[0x12c];                     // +0x000
    int32_t m_nKind12c;                          // +0x12c
};
struct cSpatialObjectList {
    PtrSlot** m_pBegin;                   // +0x00
    PtrSlot** m_pEnd;                     // +0x04
    PtrSlot** m_pCapacity;                // +0x08
    void* m_pStorage[0x1e];                      // +0x0c

};
struct cAutoObjectRef {
    void* FUN_00ad72e0(cAutoObjectRef* source);  // 0x00ad72e0, _at_00ad0000.cpp
    void *Assign(PtrSlot *pObject) { return FUN_00ad72e0((cAutoObjectRef*)pObject); }

    PtrSlot* m_pObject;                   // +0x00
};
class cGameTerrainCursor {
public:
virtual void G00();
virtual void G04();
virtual void G08();
virtual void G0c();
virtual void G10();
virtual void G14();
virtual void G18();
virtual void G1c();
virtual void G20();
virtual void G24();
virtual void G28();
virtual void G2c();
virtual void G30();
virtual void G34();
virtual void G38();
virtual void G3c();
virtual void G40();
virtual void G44();
virtual void G48();
virtual void G4c();
virtual void G50();
virtual void G54();
virtual void G58();
    virtual void GetObjectsV5c(cSpatialObjectList* pList);  // +0x5c
};
class cGameNounManager_s00cd_0aa0 {
public:

};
class cTerrainSphere_s00cd_0aa0 {
public:
};
class cPlanet_s00cd_0aa0 {
public:
};
struct cTerrainHit {
    Vector3 m_vNormal;                           // +0x00
    uint8_t m_pad00c[0x24];                      // +0x0c
};
class cPlanetSurface {
public:
    void Build(Vector3* pOut, const Vector3* pDir);  // 0x00b81630
};
class cTerrainCursorBuilder {
public:
virtual void B00();
virtual void B04();
virtual void B08();
virtual void B0c();
virtual void B10();
virtual void B14();
virtual void B18();
virtual void B1c();
virtual void B20();
virtual void B24();
virtual void B28();
virtual void B2c();
virtual void B30();
virtual void B34();
    virtual void BuildHit(cTerrainHit* pHit, int32_t nFlags, Vector3 vOffset);  // +0x38
};
class cTribeModeStrategy {
public:
};
class cSPUIEventObject {
public:
virtual void E00();
virtual void E04();
virtual void E08();
virtual void E0c();
    virtual void E10();
    void Post(uint32_t nKey);                    // 0x00cd0830
};
class cGameState {
public:
    uint8_t m_pad000[0x0c];                      // +0x00
    int32_t m_nPendingAmount;                    // +0x0c
};
struct cGameData;
struct Vector3_s00cc_efb0;
int GetTribeCursorID(cGameData* pObject, const Vector3_s00cc_efb0* pPickPos);  // 0x00ccefb0, SPTribeModeStrategy.cpp
namespace SP {
class cTribeInputStrategy {
public:
    // the tribe cursor this strategy serves (0 when unavailable)
    static int32_t __cdecl GetTribeCursorId(cSPUIInputOwner* pOwner, int32_t nFlags)  // 0x00ccefb0
    {
        return ::GetTribeCursorID((::cGameData*)pOwner, (const ::Vector3_s00cc_efb0*)nFlags);
    }

    // select the tribe mode and its target noun
    void SetTribeMode(int32_t nMode, void* pTarget, void* pExtra);  // 0x00cd07c0

    // attach the noun whose data the mode reads

    // switch the space cursor

    // place the cursor ring on a terrain position

    void Init(cSPUIInputOwner* pOwner);          // 0x00cd0aa0

    uint8_t m_pad000[0x58];                      // +0x00 .. +0x57 (base strategy)
};
}
extern "C" cGameTerrainCursor* __cdecl SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
void* __cdecl FUN_00c9d9e0();                    // 0x00c9d9e0
extern "C" void* __cdecl FUN_00c0c380(void* pNoun) throw(...);         // 0x00c0c380
extern "C" void* __cdecl FUN_00c22df0(void* pOwner) throw(...);        // 0x00c22df0
extern "C" PtrSlot* __cdecl FUN_00c9f000(void* pEntry) throw(...);        // 0x00c9f000
namespace SP {
struct cGameBundle_s00cee330;
struct cGameBundleContainer_s00cee330 { cGameBundle_s00cee330* GetBundle() const; };  // 0x00cee330, _at_00ce0000.cpp
}
extern "C" cTribeModeStrategy* __cdecl TribeMissionManager() throw(...);  // 0x00cd3440
extern "C" void* __stdcall FUN_00cce9b0(cSpatialObjectList* pList, int32_t nMode, void* pOwner, int32_t nFlags) throw(...);  // 0x00cce9b0
cSPUIEventObject* __cdecl FUN_0067cac0(uint32_t nKey);     // 0x0067cac0
void* __cdecl FUN_00b3d4c0(void* pObject, int32_t nA, int32_t nB);  // 0x00b3d4c0
int32_t __cdecl GetRecorderState();              // 0x00435e90
void __cdecl RecordEvent2(unsigned int pName, unsigned int nState);  // 0x00435ed0
extern Vector3 gDefaultCursorOffset;             // 0x0169b1c8
extern "C" cGameState* g_pSList;                   // 0x0169b41c
static const uint32_t kNounKey = 0x017f243b;
static const uint32_t kCursorDataKey = 0x01186577;
// ---- items of slice s00cd0aa0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Vector3 gDefaultCursorOffset;             // 0x0169b1c8
extern "C" cGameState* g_pSList;                   // 0x0169b41c

// ---- items of slice s00ccfc20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PtrVec_s00cd0550 {
    void**  mpBegin;    // +0x00
    void**  mpEnd;      // +0x04
    void**  mpCap;      // +0x08
    void*   mPad0c;     // +0x0c
    void**  mpBuf;      // +0x10  points at the inline storage
    void push_back(void** value);                // 0x00cd0a70
    void insert(void** position, void** value);  // 0x00cd0550
};
struct StackVec {
    void**  mpBegin;    // +0x00
    void**  mpEnd;      // +0x04
    void**  mpCap;      // +0x08
    void*   mX0c;       // +0x0c
    void*   mX10;       // +0x10
    void*   mX14;       // +0x14
    void*   mBuf[16];   // +0x18
    void init()
    {
        mX14    = 0;
        mpBegin = &mBuf[0];
        mpEnd   = &mBuf[0];
        mpCap   = &mBuf[16];
    }
};
struct CInput {
    void F_ccfc20(void* arg);                            // 0x00ccfc20
    void F_ccfcf0(void* vec, int key, void* a, void* b); // 0x00ccfcf0
    int  F_cd0830(void* arg);                            // 0x00cd0830
    void F_cd0950();                                     // 0x00cd0950
    void F_cd02d0(void* pos);                            // 0x00cd02d0
    int  F_cd0660(void* flags, void* pos, void* c);      // 0x00cd0660
};
// ---- items of slice s00ccfc20 end

// ---- items of slice s00cd16a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator {
struct cListRoot {
    void* mpNext;                                            // +0x00
    void* mpPrev;                                            // +0x04
};
}
namespace Simulator {
struct cNested1c {
    uint32_t  mTag00;                                        // +0x00
    cListRoot mRoot;                                         // +0x04  self-referential sentinel
    void*     mpValue0c;                                     // +0x0c
    uint8_t   mFlag10;                                       // +0x10
    uint32_t  mPad14;                                        // +0x14
    uint32_t  mPad18;                                        // +0x18

    void Reset(void);                                        // inlined by the caller
};
}
namespace Simulator {
struct IntVecMap {
    uint32_t  mTag00;                                        // +0x00
    cListRoot mRoot;                                         // +0x04  self-referential sentinel
    void*     mpValue0c;                                     // +0x0c
    uint8_t   mFlag10;                                       // +0x10
    uint32_t  mPad14;                                        // +0x14
    uint32_t  mPad18;                                        // +0x18
    cNested1c mNested1c;                                     // +0x1c

    void DoNuke(void* value) { ((::IntVecMap*)this)->DoNuke((::IntVecNode*)value); }  // 0x00b1b830
    void Reset(void);                                        // inlined by the caller
};
}
namespace Simulator {
struct cScenarioEditModeInputStrategy {
    void*    mpVtable;                                       // +0x00
    IntVecMap   mSub;                                           // +0x04

    void* Destroy(uint8_t flags);
    void  InitUIStateMachines(int mode);
};
}
namespace Simulator {
struct cStateMachineHost {
    uint32_t mPad00[4];                                      // +0x00 .. +0x0f
    void*    mpOwner;                                        // +0x10

    cStateMachineHost(void* owner);                          // 0x00b198d0
    void DeclareState(int state, const char* name) { ((::cStateMachineHost*)this)->DeclareState(state, name); }  // 0x00b1c080
    void Finish();                                           // 0x00b19b60
    ~cStateMachineHost();                                    // 0x0083c750
};
}
namespace Simulator {
inline void cNested1c::Reset(void)
{
    ((cDescTree*)this)->Free((cDescNode*)mpValue0c);
    mRoot.mpNext = &mRoot;
    mRoot.mpPrev = &mRoot;
    mpValue0c = 0;
    mFlag10 = 0;
    mPad14 = 0;
}
}
namespace Simulator {
inline void IntVecMap::Reset(void)
{
    DoNuke(mpValue0c);
    mRoot.mpNext = &mRoot;
    mRoot.mpPrev = &mRoot;
    mpValue0c = 0;
    mFlag10 = 0;
    mPad14 = 0;
}
}
// ---- items of slice s00cd16a0 end

// @ 0x00cd07c0
void SP::cTribeInputStrategy::SetTribeMode(int32_t nMode, void* pTarget, void* pExtra)
{
    StackVec vec;
    vec.init();

    void* tc = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, void*)) (*(void***)tc)[0x5c / 4])(tc, &vec);

    ((CInput*)this)->F_ccfcf0(&vec, nMode, pTarget, pExtra);
    ((ObjVec_s00ad_92d0*)&vec)->Destroy();
}

#define PV4_00cd0830(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct HealthIf_00cd0830 {
    PV4_00cd0830(a) PV4_00cd0830(b) PV4_00cd0830(c) PV4_00cd0830(d) PV4_00cd0830(e) virtual void f0(); virtual void f1();
    virtual float GetMax();                  // +0x58
};
struct AliveIf_00cd0830 {
    PV4_00cd0830(a) PV4_00cd0830(b) PV4_00cd0830(c) PV4_00cd0830(d) PV4_00cd0830(e) virtual void f0(); virtual void f1();
    virtual bool IsAlive();                  // +0x58
};
struct PosIf_00cd0830 {
    PV4_00cd0830(a) PV4_00cd0830(b) virtual void c0(); virtual void c1(); virtual void c2();
    virtual void* GetPosition();             // +0x2c
    virtual void d0();
    virtual float GetRadius();               // +0x34
};
struct TypeIf_00cd0830 {
    PV4_00cd0830(a) PV4_00cd0830(b) PV4_00cd0830(c) PV4_00cd0830(d) PV4_00cd0830(e) virtual void f0(); virtual void f1();
    virtual int GetType();                   // +0x58
};
struct FnC8E7C0_s00c8_e7c0 { bool f(); };  // 0x00c8e7c0, SmallFunctions.cpp
struct Thing_00c9d9e0 {
    void* GetOther();                        // 0x00c9d9e0
    bool IsBusy() { return ((FnC8E7C0_s00c8_e7c0*)this)->f(); }  // 0x00c8e7c0
};
extern "C" void ShowSelection(void* pos, uint32_t id, int a, float radius, char flag) throw(...);   // 0x00ccece0
// @ 0x00cd0830
int CInput::F_cd0830(void* arg)
{
    HealthIf_00cd0830* health = (HealthIf_00cd0830*)((char*)arg + 0x120);
    const float current = *(float*)((char*)arg + 0x158);
    if (current < health->GetMax()) {
        if (((SP::cCombatant*)health)->GetHealthPointPercent() > 0.0f) {
            ((SP::cTribeInputStrategy*)this)->SetTribeMode(0x18, arg, 0);
            return 1;
        }
    }

    switch (((TypeIf_00cd0830*)arg)->GetType()) {
    case 1:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 2:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 3:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 4:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 5:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 6:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 7:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 8:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 9:
        ((SP::cTribeInputStrategy*)this)->SetTribeMode(3, arg, 0);
        return 1;
    case 10: {
        Thing_00c9d9e0* t = (Thing_00c9d9e0*)((Thing_00c9d9e0*)arg)->GetOther();
        if (((AliveIf_00cd0830*)((char*)t + 0x120))->IsAlive()) {
            if (!t->IsBusy()) {
                ((SP::cTribeInputStrategy*)this)->SetTribeMode(0xc, arg, 0);
                PosIf_00cd0830* b = (PosIf_00cd0830*)((char*)arg + 0x34);
                ShowSelection(b->GetPosition(), 0x4ae30884, 0, b->GetRadius(), 1);
            }
        }
        break;
    }
    }
    return 1;
}

void operator delete[](void*);  // 0x00f47380
namespace SP { void* TribeModeStrategy(); }                                 // 0x00cd40b0
struct cTerrainCameraController { void LoadZoomProgram(void* handle); };    // 0x00b11870
struct TimerOwner { void Add(const void* wstr); };                          // 0x00af1450

// @ 0x00cd0950
void CInput::F_cd0950()
{    struct LocalVtbl {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void v18() {}
        virtual void v1c() {}
        virtual void v20() {}
        virtual void v24() {}
        virtual void v28() {}
        virtual void v2c() {}
        virtual void v30() {}
        virtual void v34() {}
        virtual void v38() {}
        virtual void v3c() {}
        virtual void v40() {}
        virtual void v44() {}
        virtual void v48() {}
        virtual void v4c() {}
        virtual void v50() {}
        virtual void v54() {}
        virtual void v58() {}
        virtual void v5c() {}
        virtual void v60() {}
        virtual void v64() {}
        virtual void v68() {}
        virtual void* GetDisplayStrategy() { return 0; }
    };

    cWString str;
    if (*(int*)((char*)this + 0xc8) == 1) {
        *(int*)((char*)this + 0xc8) = 0;
        SP::NounManager()->GetPlayerTribe();
        void* cam = SP::ActiveGameCamera();
        if (cam != 0)
            ((cTerrainCameraController*)cam)->LoadZoomProgram((void*)0xcf0a771b);
        LocalVtbl* inst = (LocalVtbl*)SP::TribeModeStrategy();
        str.mpBegin = 0;
        str.mpEnd = 0;
        str.mpCapacity = 0;
        str.RangeInitialize(L"Free Camera OFF");
        ((TimerOwner*)inst->GetDisplayStrategy())->Add(&str);
        if ((((char*)str.mpCapacity - (char*)str.mpBegin) & ~1) > 2 && str.mpBegin != 0)
            operator delete[](str.mpBegin);
        return;
    }

    *(int*)((char*)this + 0xc8) = 1;
    LocalVtbl* inst = (LocalVtbl*)SP::TribeModeStrategy();
    str.mpBegin = 0;
    str.mpEnd = 0;
    str.mpCapacity = 0;
    str.RangeInitialize(L"Free Camera ON");
    ((TimerOwner*)inst->GetDisplayStrategy())->Add(&str);
    if ((((char*)str.mpCapacity - (char*)str.mpBegin) & ~1) > 2 && str.mpBegin != 0)
        operator delete[](str.mpBegin);
    if (SP::ActiveGameCamera() != 0)
        ((cTerrainCameraController*)SP::ActiveGameCamera())->LoadZoomProgram((void*)0xcf14603b);}

// @ 0x00cd0a70
void PtrVec_s00cd0550::push_back(void** value)
{
    void** p = mpEnd;
    if (p < mpCap) {
        mpEnd = p + 1;
        if (p != 0)
            *p = *value;
        return;
    }
    insert(p, value);
}

// @ 0x00cd0aa0
void SP::cTribeInputStrategy::Init(cSPUIInputOwner* pOwner)
{
    int32_t nCursorId = GetTribeCursorId(pOwner, 0);
    if (nCursorId == 0)
        return;

    ((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();

    cNounTarget* pNoun = nullptr;
    cTribeCursorData* pCursorData = nullptr;
    if (pOwner != nullptr) {
        pNoun = (cNounTarget*)pOwner->GetV0c(kNounKey);
        pCursorData = (cTribeCursorData*)pOwner->GetV0c(kCursorDataKey);
    }

    switch (nCursorId) {
    case 1:
    {
        cTerrainCursorBuilder* pBuilder = (cTerrainCursorBuilder*)SP::GameViewManager();
        Vector3 vOffset;
        vOffset.x = gDefaultCursorOffset.x;
        vOffset.y = gDefaultCursorOffset.y;
        vOffset.z = gDefaultCursorOffset.z;

        cTerrainHit hit;
        pBuilder->BuildHit(&hit, 0, vOffset);

        Vector3 vPosition;
        ((cPlanetSurface*)::SP::PlanetModel())->Build(&vPosition, &hit.m_vNormal);
        ((CInput*)this)->F_cd02d0(&vPosition);
        return;
    }

    case 9:
        SetTribeMode(0x18, pOwner, 0);
        return;

    case 0xa:
        SetTribeMode(7, pOwner, 0);
        return;

    case 0xb:
        SetTribeMode(0xa, pOwner, 0);
        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x055e9383);
        return;

    case 0xc:
    {
        cSimNoun* pNounLookup = (cSimNoun*)FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x01e4daae);
        FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x018c8f0c);
        void* pMission;
        if (pNounLookup == nullptr)
            pMission = FUN_00c9d9e0();
        else
            pMission = pNounLookup->GetMissionV58();
        ((TM*)TribeMissionManager())->SetMission(pMission);
        SetTribeMode(0xf, pOwner, 0);
        return;
    }

    case 0xe:
    {
        float fThreshold = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0xfd444753,
                                               gDefaultGatherRadius);
        int32_t nThreshold = (int32_t)fThreshold;

        ((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        if (((cTribe_s00cd_0aa0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe())->GetResourceCountA4() < nThreshold) {
            bool bFound = false;
            cSpatialObjectList list;
            list.m_pBegin = (PtrSlot**)list.m_pStorage;
            list.m_pEnd = (PtrSlot**)list.m_pStorage;
            list.m_pCapacity = (PtrSlot**)list.m_pStorage;

            SP_GetGameTerrainCursor()->GetObjectsV5c(&list);
            PtrSlot** pCur = list.m_pBegin;
            while (pCur != list.m_pEnd) {
                PtrSlot* pObject = FUN_00c9f000(*pCur);
                if (pObject != nullptr) {
                    void* pSub = (uint8_t*)pObject + 0x34;
                    if (((cSpatialSubObject*)((SP::cGameBundleContainer_s00cee330*)pSub)->GetBundle()) != nullptr
                        && ((cSpatialSubObject*)((SP::cGameBundleContainer_s00cee330*)pSub)->GetBundle())->m_nKind12c == 5) {
                        bFound = true;
                        break;
                    }
                }
                pCur++;
            }

            g_pSList->m_nPendingAmount = nThreshold;
            FUN_0067cac0(0xa066f949)->Post(0xa066f949);
            ((ObjVec_s00ad_92d0*)&list)->Destroy();
            if (!bFound)
                return;
        }

        Vector3 vAnchor;
        vAnchor = *pCursorData->GetAnchorV2c();

        int32_t nKind = pNoun->GetKindV20();
        cTribe_s00cd_0aa0* pTribe = nullptr;
        if (nKind == 0x01e4daae) {
            pTribe = (cTribe_s00cd_0aa0*)((cSimNoun*)FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x01e4daae))
                         ->GetMissionV58();
        } else if (nKind == 0x018c431c) {
            void* pObj = FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x018c431c);
            void* pCreature = FUN_00ac7880((VObj*)(*(uint32_t*)((uint8_t*)pObj + 0x128)));
            cTribeCursorData* pData =
                (cTribeCursorData*)*(uint32_t*)((uint8_t*)pCreature + 0x260);
            Vector3* pPos = pData->GetAnchorV2c();
            vAnchor.x = pPos->x;
            vAnchor.y = pPos->y;
            vAnchor.z = pPos->z;
            pTribe = (cTribe_s00cd_0aa0*)pCreature;
        } else if (nKind == 0x018eb4b7) {
            pTribe = ((cTribe_s00cd_0aa0*)((SP::cSPCreatureCitizen*)FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x018eb4b7))->GetTribe());
        } else if (nKind == 0x0629bafe) {
            void* pObj = FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x0629bafe);
            pTribe = (cTribe_s00cd_0aa0*)*(uint32_t*)((uint8_t*)pObj + 0x10c);
        }

        ((TM*)TribeMissionManager())->SetMission(pTribe);
        SetTribeMode(9, pTribe, 0);
        float fRadius = pCursorData->GetRadiusV34();
        ShowSelection(&vAnchor, 0x4ae30884, 0, fRadius, 1);
        return;
    }

    case 0xf:
        FUN_0067cac0(0x30d20036)->Post(0x30d20036);
        return;

    case 0x10:
    {
        float fThreshold = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0xfd444753,
                                               gDefaultGatherRadius);
        ((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        if (((cTribe_s00cd_0aa0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe())->GetResourceCountA4()
            < (int32_t)fThreshold) {
            g_pSList->m_nPendingAmount = (int32_t)fThreshold;
            FUN_0067cac0(0xa066f949)->Post(0xa066f949);
            return;
        }

        Vector3 vAnchor;
        vAnchor = *pCursorData->GetAnchorV2c();

        void* pCreature = FUN_00c0c380(pNoun);
        if (pCreature == nullptr)
            return;

        cTribe_s00cd_0aa0* pTribe = ((cTribe_s00cd_0aa0*)((SP::cSPCreatureCitizen*)pCreature)->GetTribe());
        ((TM*)TribeMissionManager())->SetMission(pTribe);
        SetTribeMode(9, pTribe, 0);
        float fRadius = pCursorData->GetRadiusV34();
        ShowSelection(&vAnchor, 0x4ae30884, 0, fRadius, 1);
        return;
    }

    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
        ((CInput*)this)->F_cd0830(FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x018c8f0c));
        return;

    case 0x1b:
        SetTribeMode(0xe, pOwner, 0);
        {
            float fRadius = pCursorData->GetRadiusV34();
            ShowSelection(pCursorData->GetAnchorV2c(), 0x4ae30884, 0, fRadius, 1);
        }
        return;

    case 0x1c:
    case 0x1d:
        SetTribeMode(0x1b, pOwner, 0);
        {
            float fRadius = pCursorData->GetRadiusV34();
            ShowSelection(pCursorData->GetAnchorV2c(), 0x4ae30884, 0, fRadius, 1);
        }
        return;

    case 0x1e:
    case 0x1f:
    case 0x20:
        SetTribeMode(0, pOwner, 0);
        {
            float fRadius = pCursorData->GetRadiusV34();
            ShowSelection(pCursorData->GetAnchorV2c(), 0x4ae30884, 0, fRadius, 1);
        }
        return;

    case 0x21:
    {
        void* pPlace = FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x0629bafe);
        void* pHolder = FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x018c431c);
        void* pTarget;
        if (pHolder == nullptr) {
            pTarget = *(void**)((uint8_t*)pPlace + 0x10c);
        } else {
            void* pCreature = FUN_00ac7880((VObj*)(*(uint32_t*)((uint8_t*)pHolder + 0x128)));
            pTarget = *(void**)((uint8_t*)pCreature + 0x260);
        }
        SetTribeMode(8, pTarget, 0);
        {
            float fRadius = pCursorData->GetRadiusV34();
            cTribeCursorData* pAnchorData =
                (cTribeCursorData*)((uint8_t*)pPlace + 0x34);
            ShowSelection(pAnchorData->GetAnchorV2c(), 0x4ae30884, 0, fRadius, 1);
        }
        return;
    }

    case 0x22:
    {
        Vector3 vPosition;
        ((cPlanetSurface*)::SP::PlanetModel())->Build(&vPosition, pCursorData->GetAnchorV2c());

        EA::Variant_s00cd_0aa0 variant;
        void* pSelection = ((::VariantLocal*)&variant)->FUN_00b19970((int)(&vPosition));
        SetTribeMode(1, 0, pSelection);
        if (variant.m_nFlags & 4)
            ((EA::Variant*)&variant)->Destruct(false);

        ShowSelection(&vPosition, 0xbadb68ea, 0, 1.0f, 0);
        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x055e9382);
        return;
    }

    case 0x23:
        SetTribeMode(0xd, pOwner, 0);
        {
            float fRadius = pCursorData->GetRadiusV34();
            ShowSelection(pCursorData->GetAnchorV2c(), 0x4ae30884, 0, fRadius, 1);
        }
        return;

    case 0x24:
        SetTribeMode(2, FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x02c9cc91), 0);
        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x055e9384);
        return;

    case 0x25:
        SetTribeMode(2, FUN_00c22df0(pOwner), 0);
        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x055e9384);
        return;

    case 0x27:
        SetTribeMode(0x1a, pOwner, 0);
        return;

    case 0x28:
    {
        cSpatialObjectList candidates;
        candidates.m_pBegin = (PtrSlot**)candidates.m_pStorage;
        candidates.m_pEnd = (PtrSlot**)candidates.m_pStorage;
        candidates.m_pCapacity = (PtrSlot**)candidates.m_pStorage;
        SP_GetGameTerrainCursor()->GetObjectsV5c(&candidates);

        cSpatialObjectList selected;
        selected.m_pBegin = (PtrSlot**)selected.m_pStorage;
        selected.m_pEnd = (PtrSlot**)selected.m_pStorage;
        selected.m_pCapacity = (PtrSlot**)selected.m_pStorage;
        ((V_00d01790*)&selected)->f((int32_t)(candidates.m_pEnd - candidates.m_pBegin));

        PtrSlot** pCur = candidates.m_pBegin;
        while (pCur != candidates.m_pEnd) {
            PtrSlot* pObject = FUN_00c9f000(*pCur);
            if (pObject != nullptr && pObject != (PtrSlot*)pNoun
                && ((SP::cSPCreatureCitizen*)pObject)->GetSpecializedTool() == 9) {
                cAutoObjectRef ref;
                ref.Assign((PtrSlot*)((uint8_t*)pObject + 0xc0));
                ((cPtrVec*)&selected)->PushBack((void**)((PtrSlot**)&ref));
                if (ref.m_pObject != nullptr)
                    ref.m_pObject->ReleaseSc4();
            }
            pCur++;
        }

        if (selected.m_pBegin != selected.m_pEnd) {
            if (FUN_00cce9b0(&selected, 5, pOwner, 0) == 0) {
                ((::CInput*)this)->F_ccfc20((void*)(5));
                RecordEvent2((unsigned int)((const char*)0x0cc04a90), GetRecorderState());
            }

            uint8_t bFlag = pCursorData->m_bFlags77;
            float fRadius = pCursorData->GetRadiusV34();
            uint32_t nKey = (bFlag != 0) ? 0x4ae30884 : 0x742deb5b;
            ShowSelection(pCursorData->GetAnchorV2c(), nKey, 0, fRadius, 1);
        }

        ((ObjVec_s00ad_92d0*)&selected)->Destroy();
        ((ObjVec_s00ad_92d0*)&candidates)->Destroy();
        return;
    }

    case 0x29:
    {
        void* pAnimal = FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x018eb45e);
        void* pInfo = ((COps_s00c0_4590*)pAnimal)->FUN_00c04590();
        if (*(int32_t*)((uint8_t*)pInfo + 0x15c) == 7)
            return;

        void* pTameState = ((void* (__cdecl *)(void*, int32_t, int32_t))SP::SpeciesRelationshipManager)((uint8_t*)pAnimal + 0xb28, 0, 0);
        if (((Goal*)pTameState)->Resolve(0, 0, 0) == 6) {
            cTribe_s00cd_0aa0* pTribe = ((cTribe_s00cd_0aa0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe());
            if (!SP::DomesticateAnimal(pAnimal, pTribe))
                return;
            SetTribeMode(0x19, pAnimal, 0);
            return;
        }

        ((MissionMgr*)TribeMissionManager())->AddTutorialMission(0x84f037b0);

        int32_t nPrice = 5;
        SP::cSpeciesArchetype const* pTool = ((SP::cSPCreatureBase*)pAnimal)->GetArchetype();
        if (pTool != nullptr)
            nPrice = GetTutorialToolPrice((PropertyHolder*)(*(void**)((uint8_t*)pTool + 0x43c)),
                                            0xeb69140e, 5);

        if (((cTribe_s00cd_0aa0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe())->GetResourceCountA4() < (int32_t)nPrice) {
            g_pSList->m_nPendingAmount = nPrice;
            FUN_0067cac0(0x6f902625)->Post(0x6f902625);
            return;
        }
        SetTribeMode(0x14, pAnimal, 0);
        return;
    }

    case 0x2a:
        FUN_0067cac0(0x3b052a35)->Post(0x3b052a35);
        // falls through
    case 7:
        ((::CInput*)this)->F_ccfc20((void*)(0x29a));
        return;

    case 0x2b:
        FUN_0067cac0(0xf0fda5c1)->Post(0xf0fda5c1);
        return;

    case 0x2c:
        FUN_0067cac0(0x6b01d763)->Post(0x6b01d763);
        return;

    case 0x30:
    {
        void* pPlace = FUN_00ac80d0_00ac80d0((IObj*)pNoun, 0x018ebadc);
        cPlanet_s00cd_0aa0* pPlanet = ((cPlanet_s00cd_0aa0*)::SP::GetActivePlanet());
        if (((PlanetCls*)pPlanet)->FUN_00c74400((uint8_t*)pPlace + 0x780))
            return;
        ((PlanetCls*)pPlanet)->FUN_00c74470((uint8_t*)pPlace + 0x780);
        return;
    }

    default:
        return;
    }
}

// ---- supporting types for 0x00cd1470 ----
class cSPUITCCCursorStrategy { public: void RegisterCursors(); };   // 0x00cce610
namespace Simulator { class cCommunityEditor { public: cCommunityEditor(); private: char mData[0x2fc]; }; }   // 0x00d0d200
struct IWindow;
struct cCommunityEditor_s00d0_a160 {
    void Init(uint32_t const* pLayoutId, uint32_t propKey, IWindow* pBudget, uint8_t bFlag);   // 0x00d0a760
};
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
namespace EA { namespace Messaging { Server* GetServer(); } }          // 0x00883860
extern const uint32_t kTribeEditorMessages[40];                     // 0x01476c28
extern uint32_t const kTribeEditorLayoutFilename;                   // 0x0169b214
extern uint32_t g_msgToken169b1c4;                                      // 0x0169b1c4
extern const float kFifteen;                                        // 0x014007f4
extern float gDefaultFloatValue;                                    // 0x015d9c6c
#define SLOTS4_s00cd1470(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
struct ITerrainCursor_s00cd1470 {
    SLOTS4_s00cd1470(0) SLOTS4_s00cd1470(1) SLOTS4_s00cd1470(2) SLOTS4_s00cd1470(3) SLOTS4_s00cd1470(4) SLOTS4_s00cd1470(5)
    SLOTS4_s00cd1470(6) SLOTS4_s00cd1470(7) SLOTS4_s00cd1470(8) SLOTS4_s00cd1470(9) SLOTS4_s00cd1470(10)
    virtual void vb0(); virtual void vb4();
    virtual void SetMode(int mode);                                 // +0xb8
};
struct IInputManager_s00cd1470 {
    SLOTS4_s00cd1470(0) SLOTS4_s00cd1470(1) SLOTS4_s00cd1470(2) SLOTS4_s00cd1470(3)
    virtual void RegisterMessage(uint32_t id, const char* name);    // +0x40
};
struct Property_s00cd1470 {
    void*    mpData;                                                // +0x00
    char     pad04[0x0c];
    uint8_t  mFlags;                                                // +0x10
    uint8_t  pad11;
    uint16_t mType;                                                 // +0x12
    __forceinline const void* Value() const { return (mFlags & 0x30) ? mpData : (mType ? this : 0); }
    __forceinline const float* GetFloat() const { return (mType == 0xd || mType == 0x10) ? (const float*)Value() : &gDefaultFloatValue; }
};
struct IPropertyList_s00cd1470 {
    SLOTS4_s00cd1470(0) SLOTS4_s00cd1470(1)
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property_s00cd1470*& result);   // +0x24
};
#undef SLOTS4_s00cd1470
static __forceinline float PropertyFloat_s00cd1470(uint32_t id, const float& fallback)
{
    Property_s00cd1470* property;
    if (gPropertyManager && ((IPropertyList_s00cd1470*)gPropertyManager)->GetProperty(id, property))
        return *property->GetFloat();
    return fallback;
}
struct IRefCounted_s00cd1470 {                                      // the editor's first base
    virtual void v00();
    virtual void v04();
    virtual void AddRef();                                          // +0x08
    virtual void Release();                                         // +0x0c
};
struct EditorRef_s00cd1470 {                                        // EA::AutoRefCount
    IRefCounted_s00cd1470* mpObject;
    __forceinline EditorRef_s00cd1470& operator=(Simulator::cCommunityEditor* editor)
    {
        IRefCounted_s00cd1470* const object = (IRefCounted_s00cd1470*)editor;
        if (object != mpObject) {
            IRefCounted_s00cd1470* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
static __forceinline void AddHandler_s00cd1470(EA::Messaging::AutoHandler& handlers, EA::Messaging::Server* server,
                                                EA::Messaging::IHandler* handler, const uint32_t* ids, uint32_t count)
{
    handlers.mpServer = server;
    handlers.mpHandler = handler;
    handlers.mpIdArray = (unsigned int*)ids;
    handlers.mnIdArrayCount = count;
    handlers.mnPriority = 0;
    if (server && handler) {
        for (uint32_t i = 0; i < count; ++i)
            server->AddHandler(handler, ids[i]);
    }
}
struct InputStrategy_s00cd1470 { virtual void v00(); char pad04[0x3c - 4]; };
struct cTribeEditorInputStrategy_s00cd1470 : InputStrategy_s00cd1470, EA::Messaging::IHandler {
    int mPad40;
    EA::Messaging::AutoHandler mAutoHandler;                         // +0x44
    float mDragDistanceSquared;                                     // +0x58, name inferred
    EditorRef_s00cd1470 mEditor;                                    // +0x5c
    Simulator::IntVecMap mStates;                                   // +0x60
    void Init();
};

// @ 0x00cd1470
// The tribe editor's input strategy starts: cursors, messages, the community editor and the state machine.
void cTribeEditorInputStrategy_s00cd1470::Init()
{
    ((cSPUITCCCursorStrategy*)this)->RegisterCursors();
    ((ITerrainCursor_s00cd1470*)SP_GetGameTerrainCursor())->SetMode(0);
    AddHandler_s00cd1470(mAutoHandler, SP::MessageServer(), this, kTribeEditorMessages, 40);

    IInputManager_s00cd1470* const input = (IInputManager_s00cd1470*)SP::GameInputManager();
    input->RegisterMessage(0x4518420, "TribeBanContent");
    input->RegisterMessage(0x4518420, "BanContentToolToggled");
    input->RegisterMessage(0x6203086, "TribeInspectAsset");
    input->RegisterMessage(0x6203086, "InspectAssetToolToggled");

    mEditor = new("Simulator/cCommunityEditor", 0, 0, 0, 0) Simulator::cCommunityEditor();
    if (mEditor.mpObject)
        ((cCommunityEditor_s00d0_a160*)mEditor.mpObject)->Init(&kTribeEditorLayoutFilename, 0x19e50d45, 0, 0);

    mStates.Reset();
    mStates.mNested1c.Reset();
    Simulator::cStateMachineHost host(&mStates);
    ((::cStateMachineHost*)&host)->LoadStateMachine("UIMachineTribeEditor");
    host.Finish();
    g_msgToken169b1c4 = 0;
    EA::Messaging::GetServer()->MessageSend(0x706bf688, 0, 0);

    const float distance = PropertyFloat_s00cd1470(0xa32a6182, kFifteen);
    mDragDistanceSquared = distance * distance;
}

// @ 0x00cd16a0
void Simulator::cScenarioEditModeInputStrategy::InitUIStateMachines(int mode)
{
    mSub.Reset();
    mSub.mNested1c.Reset();

    cStateMachineHost host(&mSub);
    host.DeclareState(0, "CISNeutral");
    switch (mode)
    {
    case 0:
        ((::cStateMachineHost*)&host)->LoadStateMachine("UIMachineLeftRightTranslate");
        break;
    case 1:
        ((::cStateMachineHost*)&host)->LoadStateMachine("UIMachineTribeRotate");
        break;
    default:
        ((::cStateMachineHost*)&host)->LoadStateMachine("UIMachineLeftRightTranslate");
        break;
    }
    ((::cStateMachineHost*)&host)->LoadStateMachine("UIMachineTribe");
    host.Finish();
}

// globals this file uses, with the values the game starts with
Vector3 gDefaultCursorOffset;  // 0x0169b1c8

extern "C" void* gPropertyManager = 0;   // 0x0158128c
