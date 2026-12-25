// src/game/SPGonzago/SPWalkAroundInputStrategy.cpp -- migrated from slice(s) s0107d6a0, s0107b260, s0107c4b0, s0107c1e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPWalkAroundInputStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "SP/cInputStrategy.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPMission.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "nSPSkinner/cPaintVarEvalList.h"
typedef nSPSkinner::cPaintVarEvalList::Entry Entry;
using SP::cSPMission;
#include "EA/UTFWinControls/IWinText.h"
using EA::UTFWinControls::IWinText;
using SP::cSPPlanetaryArtifact;
using SP::cInputStrategy;
#include "EA/UTFWin/IWinProc.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPSimulatorSpaceGame.h"
struct cHud_s00a9_8020 {  // defined in Swarm/SmallFunctions.cpp
    bool IsActive();  // 0x00a98020
};
namespace SP { class cGameData; }
namespace SP {
struct cCreatureModeInputStrategy_s00d3_2330 {  // defined in SPGonzago/SPCreatureInputStrategy.cpp
    void Update(unsigned int);  // 0x00d32fb0
}; }
class cSPSpaceToolData_s0104_e060;
struct Key;
namespace SP {
struct cTelemetryItem {  // defined in SPEngine/SPAppTelemetry.cpp
    void SetDataSize(int);  // 0x007eb820
}; }
struct cSPToolManager {  // defined in SPGonzago/SPToolManager.cpp
    bool CreateToolFromToolID(Key const*, cSPSpaceToolData_s0104_e060**);  // 0x0104e340
};
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/HandlerHelpers.h"
using EA::UTFWin::IWinProc;

// ---- items of slice s0107c1e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3
{
    uint32_t x;
    uint32_t y;
    uint32_t z;
};
class CToolManager;
struct CTool;
struct CPlanet;
struct CIntVector;
struct CToolManager;
struct CSpaceTokenTranslator;
class CToolManager
{ public:
    virtual void vfn00();   // slot 0
    virtual void vfn01();   // slot 1  (Release)
    virtual void vfn02();   // slot 2

    /* 004h */ uint8_t mPad_004[0x638 - 0x04];
    /* 638h */ uint32_t mField_638;     // noun id handed to RemoveArtifact
    /* 63ch */ uint8_t mPad_63c[0x64c - 0x63c];
    /* 64ch */ Vec3     mVec_64c;       // position of the pending interaction
    /* 658h */ uint32_t mField_658;     // pending interaction kind (4/5/other)
    /* 65ch */ uint8_t mPad_65c[0x660 - 0x65c];
    /* 660h */ float    mField_660;     // pending interaction timer
 public:
    void CollectSpicePile(void *nA, CToolManager *pNoun);
};
struct CTool
{
    virtual void vfn00();               // slot 0
    virtual void vfn01();               // slot 1
    virtual void vfn02();               // slot 2  (Release)
    virtual void vfn03();               // slot 3
    virtual void vfn04();               // slot 4
    virtual void vfn05();               // slot 5
    virtual uint32_t* vfn06();          // slot 6  (0x018) -> tool id slot

    /* 004h */ uint8_t mPad_004[0x7c - 0x04];
    /* 07ch */ uint32_t mField_7c;      // last id used, mirrored to the translator
};
struct cSPPlayerInventory
{
virtual void d00();
virtual void d01();
virtual void d02();
virtual void d03();
virtual void d04();
virtual void d05();
virtual void d06();
virtual void d07();
virtual void d08();
virtual void d09();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
    virtual void UseTool(void* pTool, uint32_t nA, uint32_t nB);    // slot 32 (0x080)
};
struct CIntVector
{
    /* 000h */ uint8_t   mPad_000[0x0c];
    /* 00ch */ uint32_t* mpData;

};
struct CToolRef
{
    CTool* mpTool;
};
struct CPlanet
{
    /* 000h */ uint8_t mPad_000[0x13c];
    /* 13ch */ void*   mField_13c;
};
struct CSpaceTokenTranslator
{
    /* 000h */ uint8_t  mPad_000[0x14];
    /* 014h */ CTool*   mField_14;
    /* 018h */ uint8_t  mPad_018[0x3c - 0x18];
    /* 03ch */ uint32_t mField_3c;
};
struct cWalkAroundInputStrategy
{
    /* 000h */ uint8_t mPad_000[0x11c];
    /* 11ch */ CToolManager*  mField_11c;      // the noun currently tracked

    void HandleSimulationUpdate(int nDelta);
};
Vec3 gnComparePos;                                      // 0x016e395c
float gfNegativeOne = -1.0f;                            // 0x013eb1bc
CSpaceTokenTranslator* gpSpaceTokenTranslator;          // 0x016e0d08
extern "C" SP::cSPSimulatorSpaceGame* SpaceGameGet() throw(...);              // 0x01002bd0
namespace SP { void* GetActivePlanet(); }
extern "C" void CreateMultiDeliveryObject(Vec3 key, CToolRef* pOut) throw(...);            // 0x00c878d0 (cdecl)
void RemoveArtifact(void* pPlanetSlot, const Vec3& pos, uint32_t nNounId);
static inline SP::cSPUIEventLog* EventLog() { return (SP::cSPUIEventLog*)SP::EventLog(); }

// Cross-file definitions, spelled exactly as the files that define them do.
struct Key_s0107_1a00 { int x, y, z; };
struct cArtifact_s00ad_2620 { Key_s0107_1a00 FUN_00ad2620(); };    // 0x00ad2620, defined in SmallFunctions.cpp
void** __fastcall ReleaseRefMember(void** self);       // 0x00c463d0, defined in SPMission.cpp
struct cDescNode;
struct cDescTree { void Free(cDescNode* pNode); };     // 0x00e4b990, defined in SPAppData.cpp
// ---- items of slice s0107c1e0 end

// ---- items of slice s0107c4b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[1];  // 0x01667bac: shared empty storage, used here by a fixed_vector<bool,1>
extern char g_BoolVecDefault[];   // 0x013ec47c: default (empty) vector<bool> prototype
extern char g_ConnName[];      // 0x0149c750
void __cdecl operator delete[](void*);
struct BoolVec
{
    char* b;
    char* e;
    char* cap;
    void CopyCtor(const void* src);   // FUN_0057cc10
};
struct StateMachine;
struct StateBuilder
{
    uint32_t pad[4];
    int* field;
    StateBuilder(StateMachine* sm);   // 0x00b198d0 (thiscall, ret 4)
    void AddState(int idx, const char* name);   // FUN_00b1c080
    void AddTransition(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j,
                       BoolVec* v, int k);      // FUN_00b1c8d0
    ~StateBuilder();                  // 0x0083c750 EA::ArgScript::cCommandBase::~cCommandBase
};
struct Entry_s0107_c4b0
{
    uint32_t id;
    uint32_t z;
    uint32_t w;
};
struct EntryVec
{
    Entry_s0107_c4b0* b;
    Entry_s0107_c4b0* e;
    Entry_s0107_c4b0* cap;
    void DoInsertValue(Entry_s0107_c4b0* pos, const Entry_s0107_c4b0* v);   // FUN_00b535d0
    void Push(uint32_t id)
    {
        Entry_s0107_c4b0 t = { id, 0, 100 };
        if (e < cap) { Entry_s0107_c4b0* p = e; e = e + 1; if (p) *p = t; }
        else DoInsertValue(e, &t);
    }
};
struct Connector { void Init(EA::Messaging::Server* s, void* h, const char* name, int n); };   // Connector::Init 0x4db620
struct Dispatcher { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void Apply(EntryVec* v, int n); };
Dispatcher* GetDispatcher();   // FUN_00b3d240
static inline void MakeA(BoolVec& v)
{
    char* p = (char*)gEmptyString16;
    v.b = p; v.cap = p + 1;
    memcpy(p, g_BoolVecDefault, (size_t)0);
    *(v.e = (char*)gEmptyString16) = 0;
}
static inline void MakeB(BoolVec& v)
{
    v.b = 0; v.e = 0; v.cap = 0;
    v.CopyCtor(g_BoolVecDefault);
}
struct cWalkAroundInputStrategy_s0107_c4b0
{
    char pad0[4];
    StateMachine* sm() { return (StateMachine*)((char*)this + 4); }
    char pad1[0x44];
    char handler[0xBC];
    char connector[16];
    void Init();  // 0x0107c4b0 (cWalkAroundInputStrategy::Init)
};
// ---- items of slice s0107c4b0 end

// ---- items of slice s0107b260 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(n) virtual void _v##n();
template <class T>
class AutoRefCount_s0107_b260 {
public:
    T* mpObject;                 // +0x00
    AutoRefCount_s0107_b260() : mpObject(0) {}
    ~AutoRefCount_s0107_b260()
    {
        if (mpObject != 0)
            mpObject->Release();
    }
    AutoRefCount_s0107_b260& operator=(T* pObject); // 0x00b5f950
};
namespace EA {
using ::AutoRefCount_s0107_b260;
}
namespace EA {
namespace Messaging {
class AutoHandler_s0107_b260 {
public:
    EA::Messaging::Server* mpServer;        // +0x00
    EA::Messaging::IHandler* mpHandler;     // +0x04
    unsigned int* mpIdArray;       // +0x08
    uint32_t mnIdArrayCount;     // +0x0c
    int32_t mnPriority;          // +0x10
    AutoHandler_s0107_b260()
        : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0),
          mnPriority(0) {}
    ~AutoHandler_s0107_b260()
    {
        if (mpServer != 0) {
            EA::Messaging::Server* pServer = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler(pServer, mpHandler, mpIdArray, mnIdArrayCount,
                                          mnPriority);
        }
    }
};
}
}
class cUIObject {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6)
    virtual void* GetItem();       // +0x1c
    virtual uint32_t GetTypeId();  // +0x20
};
class cToolsEvent {
public:
    cUIObject* mpObject;         // +0x00
    uint32_t mnPad04;            // +0x04
    uint32_t mnType;             // +0x08
    uint32_t mnPad0c;            // +0x0c
    void* mpCard;                // +0x10
};
class cMissionCard {
public:
    virtual void AddRef();          // +0x00
    virtual void Release();         // +0x04
    uint8_t mnPad04[0x178];         // +0x004
    cSPMission* mpParentMission;    // +0x17c
};
class cSPUICursorStrategy {
public:
    VSLOT(0) VSLOT(1)
    virtual ~cSPUICursorStrategy();
    uint8_t mnPad04[4];          // +0x004
};
class IHandlerRC_s0107_b260 {
public:
    VSLOT(0) VSLOT(1)
    virtual ~IHandlerRC_s0107_b260();
};
template <class T>
class RefCountVTemplate {
public:
    VSLOT(0) VSLOT(1)
    virtual ~RefCountVTemplate();
    int32_t mnRefCount;          // +0x004
};
class cCreatureModeInputStrategy : public cInputStrategy,
                                   public cSPUICursorStrategy,
                                   public IWinProc,
                                   public IHandlerRC_s0107_b260,
                                   public RefCountVTemplate<int> {
public:
    cCreatureModeInputStrategy();
    virtual ~cCreatureModeInputStrategy();
    uint8_t mnPad54[0x80];       // +0x054
    AutoRefCount_s0107_b260<IWinText> mHoverText; // +0x0d4
    uint8_t mnPadD8[0x30];       // +0x0d8
    bool HandleMessage(uint32_t nMessage, cToolsEvent* pEvent); // 0x00d37c40
};
class cWalkAroundInputStrategy_s0107_b260 : public cCreatureModeInputStrategy {
public:
    EA::Messaging::AutoHandler_s0107_b260 mAutoHandler;          // +0x108
    AutoRefCount_s0107_b260<cSPPlanetaryArtifact> mpCollectingArtifact; // +0x11c
    cWalkAroundInputStrategy_s0107_b260();  // 0x0107c0b0 (cWalkAroundInputStrategy::cWalkAroundInputStrategy_s0107_b260)
    virtual ~cWalkAroundInputStrategy_s0107_b260();  // 0x0107c0b0 (cWalkAroundInputStrategy::cWalkAroundInputStrategy_s0107_b260)
    bool HandleMessage(uint32_t nMessage, cToolsEvent* pEvent); // 0x0107bf40
};
class cUniverseContext {
public:
};
extern "C" cUniverseContext* GetHud() throw(...); // 0x01015df0
// ---- items of slice s0107b260 end

// ---- items of slice s0107d6a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl __debugbreak(void);
#pragma intrinsic(__debugbreak)
#define VFN(p, slot) (((void**)*(void**)p)[(slot)/4])
struct IntVecNode;
struct IntVecMap {
    void DoNuke(IntVecNode* node);   // 0x00b1b830
};
struct cInputList {
    int   m00;       // +0x00
    void* mpLeft;    // +0x04
    void* mpRight;   // +0x08
    int   mSize;     // +0x0c
    bool  mFlag;     // +0x10
    char  pad11[3];
    int   m14;       // +0x14
};
class cWalkAroundInputStrategy_s0107_d6a0 {
public:
    char       pad00[4];    // +0x00
    cInputList mHooks;      // +0x04
    char       pad1c[4];    // +0x1c
    cInputList mHandlers;   // +0x20
    char       pad38[0xd0]; // +0x38..+0x107
    int        mHandlerId;  // +0x108
    int        mHandlerArg0;// +0x10c
    int        mHandlerArg1;// +0x110
    int        mHandlerArg2;// +0x114
    int        mHandlerArg3;// +0x118
    void*      mObject;     // +0x11c
    void Shutdown();  // 0x0107d6a0 (cWalkAroundInputStrategy::Shutdown)
};
// ---- items of slice s0107d6a0 end

#include <math.h>
#include "EA/Messaging/Server.h"
#include "SP/cSPUIEventLog.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
#pragma intrinsic(sqrt)
struct Vec3_0107bf40 {
    float x, y, z;
    Vec3_0107bf40(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
inline Vec3_0107bf40 operator-(const Vec3_0107bf40& a, const Vec3_0107bf40& b) { return Vec3_0107bf40(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Spatial_0107bf40 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const Vec3_0107bf40& GetPosition();   // +0x2c
};
struct Castable_0107bf40 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* Cast(uint32_t type);   // +0x0c
};
struct Artifact_0107bf40 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* Cast(uint32_t type);   // +0x0c
    uint32_t pad04[12];
    Spatial_0107bf40 mSpatial;            // +0x34
    uint32_t pad38[(0x660 - 0x38) / 4];
    float mCollectTime;             // +0x660
};
// A tagged value: the flags tell whether the object is stored by pointer or in place.
struct Value_0107bf40 {
    Castable_0107bf40* mpPointer;         // +0x00
    uint32_t pad04[3];
    uint16_t mFlags;                // +0x10
    uint16_t mType;                 // +0x12
    Castable_0107bf40* GetObject()
    {
        if (mFlags & 0x30)
            return mpPointer;
        if (mType == 0)
            return 0;
        return (Castable_0107bf40*)this;
    }
};
struct EventSource_0107bf40 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual Value_0107bf40* GetValue(int index);   // +0x1c
};
struct Event_0107bf40 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual EventSource_0107bf40* GetSource();   // +0x10
};
struct Avatar_0107bf40 {
    uint32_t pad00[0xc0 / 4];
    Spatial_0107bf40 mSpatial;            // +0xc0
};
struct Hud_0107bf40 {
    __forceinline bool IsActive() { return ((cHud_s00a9_8020*)this)->IsActive(); }
    Avatar_0107bf40* GetAvatar();         // 0x00ff0420
};
namespace SP {
struct IMessageData;
class cCreatureModeInputStrategy_s00d3_5190 {   // defined in SPCreatureInputStrategy.cpp
public:
    virtual bool HandleMessage(unsigned int message, IMessageData* data);   // 0x00d35190
};
}
// HandleMessage belongs to the handler base at +0x48 of the strategy: +0xd4 here is mpCollectingArtifact at +0x11c.
struct Handler_0107bf40 {
    uint32_t pad00[0xd4 / 4];
    AutoRefCount_s0107_b260<Artifact_0107bf40> mpCollectingArtifact;
    __forceinline bool HandleBaseMessage(uint32_t message, Event_0107bf40* event)   // 0x00d35190
    {
        return ((SP::cCreatureModeInputStrategy_s00d3_5190*)this)
            ->SP::cCreatureModeInputStrategy_s00d3_5190::HandleMessage(message, (SP::IMessageData*)event);
    }
};
extern float kScale10;                          // 0x01473c70 (10.0f): collect distance
inline Castable_0107bf40* CastTo_0107bf40(Castable_0107bf40* object, uint32_t type) { return object ? (Castable_0107bf40*)object->Cast(type) : 0; }

// @ 0x0107bf40
bool cWalkAroundInputStrategy_s0107_b260::HandleMessage(uint32_t nMessage, cToolsEvent* pEvent)
{
    if (!((Hud_0107bf40*)GetHud())->IsActive())
        return false;
    EventSource_0107bf40* const source = pEvent ? ((Event_0107bf40*)pEvent)->GetSource() : 0;
    Value_0107bf40* const value = source ? source->GetValue(0) : 0;
    switch (nMessage) {
    case 0x17dab3f:
        return false;
    case 0x1a53705:
        return false;
    case 0x3f3eb2c:
        return false;
    case 0x2df01f2:
        if (value) {
            Castable_0107bf40* const noun = CastTo_0107bf40(value->GetObject(), 0x17f243b);
            Artifact_0107bf40* const artifact = (Artifact_0107bf40*)CastTo_0107bf40(noun, 0x2dd8c33);
            if ((void*)artifact == (void*)noun) {
                const Vec3_0107bf40& avatarPosition = ((Hud_0107bf40*)GetHud())->GetAvatar()->mSpatial.GetPosition();
                const Vec3_0107bf40 offset = artifact->mSpatial.GetPosition() - avatarPosition;
                if ((float)sqrt((double)((offset.z * offset.z + offset.y * offset.y) + offset.x * offset.x)) < kScale10) {
                    ((Handler_0107bf40*)this)->mpCollectingArtifact = artifact;
                    ((Handler_0107bf40*)this)->mpCollectingArtifact.mpObject->mCollectTime = 1.0f;
                    return true;
                }
            }
        }
        return false;
    default:
        return ((Handler_0107bf40*)this)->HandleBaseMessage(nMessage, (Event_0107bf40*)pEvent);
    }
}

// @ 0x0107c0b0
cWalkAroundInputStrategy_s0107_b260::cWalkAroundInputStrategy_s0107_b260()
{
}

// @ 0x0107c160
cWalkAroundInputStrategy_s0107_b260::~cWalkAroundInputStrategy_s0107_b260()
{
}

// @ 0x0107c1e0
void cWalkAroundInputStrategy::HandleSimulationUpdate(int nDelta)
{
    CToolManager* pNoun = mField_11c;
    if (pNoun != 0)
    {
        pNoun->mField_660 = pNoun->mField_660 - (float)(uint32_t)nDelta * 0.001f;
        if (pNoun->mField_660 < 0.0f)
        {
            pNoun->mField_660 = gfNegativeOne;

            if (pNoun->mVec_64c.x != gnComparePos.x ||
                pNoun->mVec_64c.y != gnComparePos.y ||
                pNoun->mVec_64c.z != gnComparePos.z)
            {
                if (pNoun->mField_638 != 0)
                {
                    uint32_t eState = pNoun->mField_658;
                    CToolRef tool;
                    tool.mpTool = 0;
                    if (eState == 4)
                    {
                        ((CToolManager*)SP::SpaceTrading())->CollectSpicePile(0, pNoun);
                    }
                    else if (eState == 5)
                    {
                        Key_s0107_1a00 posKey = ((cArtifact_s00ad_2620*)pNoun)->FUN_00ad2620();
                        Vec3 pos = *(Vec3*)&posKey;
                        CreateMultiDeliveryObject(pos, (CToolRef*)ReleaseRefMember((void**)&tool.mpTool));
                        if (tool.mpTool != 0)
                            SpaceGameGet()->GetPlayerInventory()->UseTool(tool.mpTool, 0, 1);
                        if (tool.mpTool != 0)
                            tool.mpTool->vfn02();
                    }
                    else
                    {
                        Key_s0107_1a00 posKey = ((cArtifact_s00ad_2620*)pNoun)->FUN_00ad2620();
                        Vec3 pos = *(Vec3*)&posKey;
                        CToolRef* pToolOut = (CToolRef*)ReleaseRefMember((void**)&tool.mpTool);
                        if (((cSPToolManager*)SP::ToolManager())->CreateToolFromToolID((Key const*)&pos, (cSPSpaceToolData_s0104_e060**)pToolOut))
                        {
                            CTool* pTool = tool.mpTool;
                            pTool->mField_7c = mField_11c->mField_638;
                            SpaceGameGet()->GetPlayerInventory()->UseTool(pTool, 0, 1);

                            CIntVector* pInts = (CIntVector*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->f5180(0xf);
                            ((SP::cTelemetryItem*)pInts)->SetDataSize(9);
                            pInts->mpData[7] = *pTool->vfn06();
                            pInts->mpData[8] = 5;

                            gpSpaceTokenTranslator->mField_3c = pTool->mField_7c;
                            gpSpaceTokenTranslator->mField_14 = pTool;
                            EventLog()->PostFeedbackEvent(0xc417e56d, 0x131a9f54, 0, 0, 1, 0);
                        }
                        if (tool.mpTool != 0)
                            tool.mpTool->vfn02();
                    }
                }
            }

            CPlanet* pPlanet = (CPlanet*)SP::GetActivePlanet();
            if (pPlanet != 0)
            {
                Vec3 pos = mField_11c->mVec_64c;
                RemoveArtifact(pPlanet->mField_13c, pos, mField_11c->mField_638);
            }

            SP::NounManager()->RemoveNoun((SP::cGameData*)mField_11c);

            CToolManager* pOld = mField_11c;
            if (pOld != 0)
            {
                mField_11c = 0;
                pOld->vfn01();
            }
        }
    }

    ((SP::cCreatureModeInputStrategy_s00d3_2330*)this)->Update(nDelta);
}

// @ 0x0107c4b0
void cWalkAroundInputStrategy_s0107_c4b0::Init()
{
    StateBuilder b(sm());
    b.AddState(0, "Walk around: neutral");
    b.AddState(1, "Walk around: mouse moving");
    b.AddState(2, "Walk around: ban");
    b.AddState(3, "Walk around: inspect");
    { BoolVec v; MakeA(v); b.AddTransition(0, 10, 0x3ff, 0x16, 0, 0, 0x19edcf3, 0, 1, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(1, 0xb, 0x3ff, 0x16, -1, 0, 0xd02dcc68, 0, 0, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(0, 0xb, 0x3ff, 0x12345678, -1, 0, 0xd02dcc68, 0, 0, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x16, 0xd0036e08, 2, 0x1a53705, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x16, 0x4f176642, 0, 0x1a53705, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x16, 0x3ed590d, 0, 0x3f3eb2c, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x16, 0xd0036e08, 1, 0x17dab3f, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x16, 0x2dd8c33, 0, 0x2df01f2, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x16, -1, 0, 0x1c38e3b, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 0xb, 0x3ff, 0x16, -1, 0, 0x1c38e3b, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x18, -1, 0, 0x35f7b83, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 0xb, 0x3ff, 0x18, -1, 0, 0x35f7b83, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 1, 0x3ff, 0x3ea, -1, 0, 0x6493c83, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 3, 0x3ff, 0x3ea, -1, 0, 0x6493c83, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 1, 0x3ff, 0x3e9, -1, 0, 0x6493c83, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 3, 0x3ff, 0x3e9, -1, 0, 0x6493c83, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x14, -1, 0, 0x50567351, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 1, -1, 0, 0x27c7119, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 2, -1, 0, 0x27c7119, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 3, -1, 0, 0x27c67ea, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 4, -1, 0, 0x27c67ea, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x10, -1, 0, 0x705673e1, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 0xb, 0x3ff, 0x10, -1, 0, 0x705673e1, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x11, -1, 0, 0x705673e9, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 0xb, 0x3ff, 0x11, -1, 0, 0x705673e9, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x13, -1, 0, 0x25db76f, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 0xb, 0x3ff, 0x13, -1, 0, 0x25db76f, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 10, 0x3ff, 0x12, -1, 0, 0x25db76a, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeA(v); b.AddTransition(-1, 0xb, 0x3ff, 0x12, -1, 0, 0x25db76a, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(-1, 10, 0x3ff, 0x16, -1, 0, 0x2c4bfde, 1, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(-1, 0xb, 0x3ff, 0x16, -1, 0, 0x2c4bfde, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(-1, 10, 0x3ff, 0x15, -1, 0, 0x1c41da1, 0, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(2, 1, 0x3ff, 1000, -1, 0, 0xb332763d, -1, 2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(2, 4, 0x3ff, 0x1b, -1, 0, 0xf3327645, 0, 0, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(2, 6, 0x3ff, -1, -1, 0, 0x639939b, -1, 2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(2, 1, 0x3ff, 0x3ea, -1, 0, 0x6493c83, 1, 2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(2, 3, 0x3ff, 0x3ea, -1, 0, 0x6493c83, 0, 2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(3, 1, 0x3ff, 1000, -1, 0, 0x62663dc, -1, 3, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(3, 4, 0x3ff, 0x1b, -1, 0, 0x62663dd, 0, 0, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(3, 1, 0x3ff, 0x3ea, -1, 0, 0x6493c83, 1, 3, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(3, 3, 0x3ff, 0x3ea, -1, 0, 0x6493c83, 0, 3, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }
    { BoolVec v; MakeB(v); b.AddTransition(-1, 10, 0x3ff, -1717986926, -1, 0, 0x274847c, 0x29a, -2, 0, &v, 0); if (v.cap - v.b > 1 && v.b) operator delete[](v.b); }

    EA::Messaging::Server* srv = EA::Messaging::GetServer();
    Connector* c = (Connector*)((char*)this + 0x108);
    c->Init(srv, this ? (char*)this + 0x48 : 0, g_ConnName, 0x15);
    EntryVec vec = { 0, 0, 0 };
    vec.Push(0x23a6ccd);
    vec.Push(0x23a7919);
    vec.Push(0x2dd8c33);
    vec.Push(0x116d858);
    vec.Push(0x23a6cc8);
    GetDispatcher()->Apply(&vec, 1);
    if (vec.b && ((int*)vec.b)[-1] != 0) operator delete[](vec.b);
    if (b.field && b.field[-1] != 0) operator delete[](b.field);
}

// @ 0x0107d6a0
void cWalkAroundInputStrategy_s0107_d6a0::Shutdown()
{
    if (mHandlerId != 0) {
        int id = mHandlerId;
        mHandlerId = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)id, (EA::Messaging::IHandler*)mHandlerArg0, (unsigned int const*)mHandlerArg1, mHandlerArg2, mHandlerArg3);
    }
    cInputList* l = &mHooks;
    ((IntVecMap*)l)->DoNuke((IntVecNode*)l->mSize);
    l->mpRight = &l->mpLeft;
    l->mSize = 0;
    l->mFlag = false;
    l->m14 = 0;
    l->mpLeft = &l->mpLeft;
    l = &mHandlers;
    (((cDescTree*)l)->*&cDescTree::Free)((cDescNode*)l->mSize);
    l->mpRight = &l->mpLeft;
    l->mSize = 0;
    l->mFlag = false;
    l->m14 = 0;
    l->mpLeft = &l->mpLeft;
    void* obj = mObject;
    if (obj != 0) {
        mObject = 0;
        ((void(__thiscall*)(void*))VFN(obj, 4))(obj);
    }
}

// globals this file uses, with the values the game starts with
char g_BoolVecDefault[4];  // 0x013ec47c
char g_ConnName[248] = { -5, -82, 125, 1, 104, -52, 45, -48, -13, -36, -98, 1, 116, 81, -99, 1, -14, 1, -33, 2, 5, 55, -91, 1, 63, -85, 125, 1, 44, -21, -13, 3, -38, -65, -60, 2, -34, -65, -60, 2, -95, 29, -60, 1, 61, 118, 50, -77, 69, 118, 50, -13, -101, -109, 57, 6, -36, 99, 38, 6, -35, 99, 38, 6, -109, -86, 78, 4, -54, -32, 82, 4, 43, 34, 32, 6, 28, 39, 32, 6, 124, -124, 116, 2, 87, 97, 108, 107, 32, 97, 114, 111, 117, 110, 100, 58, 32, 105, 110, 115, 112, 101, 99, 116, 0, 0, 0, 0, 87, 97, 108, 107, 32, 97, 114, 111, 117, 110, 100, 58, 32, 98, 97, 110, 0, 0, 0, 0, 87, 97, 108, 107, 32, 97, 114, 111, 117, 110, 100, 58, 32, 109, 111, 117, 115, 101, 32, 109, 111, 118, 105, 110, 103, 0, 0, 0, 87, 97, 108, 107, 32, 97, 114, 111, 117, 110, 100, 58, 32, 110, 101, 117, 116, 114, 97, 108, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, 0, 0, -128, 0, -1, -1, 127, 127, 53, -6, -114, 60, -31, 46, 101, 66, 84, -8, 45, 64, -37, 15, 73, 64, -37, 15, -55, 63, -37, 15, 73, 63, 0, 0, 0, 52, 0, 0, -128, 127, 0, 0, 127, 67, 0, 0, 0, 0, 0, 0, -16, 127, -1, -1, 127, 127, 0, 0, 64, 75 };  // 0x0149c750
