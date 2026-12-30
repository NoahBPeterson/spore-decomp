// Saved-game / timeline functions from match/slices near 0x00b20000.
// Slice-local types live in slice-named namespaces so the combined
// translation unit has no cross-slice name collisions.

#include "SP/cObstacle.h"
#include "SP/cObstacleManager.h"
#include "SP/cObstacle.h"
#include "EA/Variant.h"
#include "eastl/map.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "cSPVector3.h"
#include "SP/cViewer.h"
#include "SP/cPropertyList.h"
#include "SP/cGameNounManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/GameMode.h"
#include "SP/GonzagoAccessor.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include <string.h>
inline void* operator new(size_t, void* p) throw() { return p; }
#define __PLACEMENT_NEW_INLINE   // the line above is the one <new> would define
#include "EA/Swarm/cDistributeEffect.h"
#include "SP/MathHelpers.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cPlanetRecord.h"
#include "SP/cTerrainDistributeInfo.h"
#include "SP/cTerrainSphere.h"
#include "SP/cIPropertyManager.h"
#include "EA/Messaging/Server.h"
#include "EA/Stopwatch.h"
#include "SP/cBaseCOMFactory.h"
extern bool sRebuildBuildingBodies;                            // 0x0167ece0
float* Matrix33ToQuaternion(float* out, const float* m);       // 0x0046d660
namespace port_00799320 { float* FUN_00799320(float* out, float* in); }  // 0x00799320: out = in normalised
struct Vec3;
struct cPlanetModel_s00b7_ea80 {
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a);  // 0x00b7f190
};
struct C3e8e0 { void f(int* p); };                             // 0x00c3e8e0: sets a plant's model key and profile
struct PointerVec;
struct cGridEntryOwner { void SetActive(bool bActive); };      // 0x00b725e0
namespace SP { namespace Achievements { __forceinline void* GetController(); } }
struct Owner; struct Src; extern "C" void FUN_00acdff0(Owner* owner, Src* src);
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);
extern "C" void* CivModeStrategy();
extern "C" void Fn_00d3d420(void* logHolder);
extern "C" char vtbl_IHandlerRC[];
extern "C" void* g_13eb394[];
extern "C" char vtbl_cEditorResource[];
extern "C" char const kEastlAllocFile[];
extern const wchar_t kEmptyString16[];
extern "C" char g_13f09b4[];
extern "C" float g_fHalf;
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
struct SimSingleton; extern SimSingleton* g_SimSingleton;
extern char g_cityNounTypeId[];
namespace s00b2a8d0 { struct cAbilityRecord_s00b2a8d0; }
namespace s00b2a8d0 { s00b2a8d0::cAbilityRecord_s00b2a8d0 * CopyConstructRange(s00b2a8d0::cAbilityRecord_s00b2a8d0 const *, s00b2a8d0::cAbilityRecord_s00b2a8d0 const *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *); }
namespace s00b2a8d0 { struct cAbilityRecord_s00b2a8d0; }
namespace s00b2a8d0 { s00b2a8d0::cAbilityRecord_s00b2a8d0 * AssignFill(s00b2a8d0::cAbilityRecord_s00b2a8d0 *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
void * SP_GetSaveArea(unsigned int);
namespace SP { void * TribeModeStrategy(); }
namespace SP { class cTerrainSphere; }
namespace SP { SP::cTerrainSphere * ActiveTerrainSphere(); }
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; }
namespace s00b2a8d0 { void SwapRefs(s00b2a8d0::AutoRef_s00b2a8d0 *, s00b2a8d0::AutoRef_s00b2a8d0 *); }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace s00b2a8d0 { struct cAbilityRecord_s00b2a8d0; }
namespace s00b2a8d0 { s00b2a8d0::cAbilityRecord_s00b2a8d0 * AssignRange(s00b2a8d0::cAbilityRecord_s00b2a8d0 *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *); }
void SP_SomethingAllSaveAreas();
typedef unsigned char  uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int   uint32_t;
typedef int            int32_t;
typedef unsigned __int64 uint64_t;
typedef __int64        int64_t;


// Placement allocation functions must be declared at global scope for a
// new-expression to find them (class scope, then global scope is searched).
void* operator new(size_t, const char*, int, int, const char*, int);
void* operator new(size_t, const char*, int, unsigned int, const char*, int);

// @ 0x00b26750
const char* __stdcall FUN_00b26750(int) { return "cSavedGameHeader"; }

// @ 0x00b26780
const char* __stdcall FUN_00b26780(int) { return "cHerdEffects__DEPRECATED"; }

namespace s00b25c30 {

extern const wchar_t g_emptyString16[];
extern uint32_t g_uiModeToken;
extern char     g_uiModeByte;
extern const wchar_t g_leaveGameMessage[];
extern const wchar_t g_leaveGameTitle[];
extern const char g_serializedFieldName[];
extern const char g_quitCommand[];
extern const char g_herdEffectsFactoryName[];
extern uint32_t g_classRegistryGuard;

struct cSPVector3_s00b2f870_s00b20000 { float x, y, z; };

void* __cdecl FUN_00f473a0(size_t, const char*, int, int, const char*, int);
__forceinline void  __cdecl FUN_00f47380(void*);
int   __cdecl FUN_011e07ef(void (__cdecl*)());

class cGameData;
struct tGameDataVector {
    uint32_t mPad00;
    cGameData** mpBegin;
    cGameData** mpEnd;
    uint32_t mPad0c;
};
typedef tGameDataVector* (__cdecl* tVectorCreateFn)();
typedef void (__cdecl* tVectorClearFn)(tGameDataVector*);
typedef void (__cdecl* tVectorAddFn)(tGameDataVector*, cGameData*);
typedef bool (__cdecl* tVectorMatchFn)(cGameData*, uint32_t);

class cLocatable {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const cSPVector3_s00b2f870_s00b20000* GetPosition();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual bool IsActive();
};
class cGameData {
public:
    virtual void v00(); virtual void Release();
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual uint32_t GetPoliticalID();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d();
    virtual cGameData* Cast(uint32_t);
    uint32_t pad04[(0x120 - 0x04) / 4];
    cLocatable mLocation;
    uint32_t pad124[(0x714 - 0x124) / 4];
    int32_t  mObjectState;
    uint32_t pad718[(0xb58 - 0x718) / 4];
    uint32_t mFlagsB58;
    void ClearPosseMemberFlag() { mFlagsB58 &= ~0x100u; }
};
class cEmpire { public: uint32_t mPad00[0x84 / 4]; uint32_t mCivilizationID; };
cEmpire* GetPlayerEmpire();

class cRefCounted {
public:
    virtual void AddRef(); virtual void Release();
    virtual void Activate(int); virtual void Dismiss(int);
};
struct tAutoRefCount {
    cRefCounted* mpObject;
    ~tAutoRefCount() { if (mpObject) mpObject->Release(); }
    void Reset() { if (mpObject) { cRefCounted* p = mpObject; mpObject = 0; p->Release(); } }
};
struct tNounVector {
    cGameData** mpBegin; cGameData** mpEnd; cGameData** mpCapacity;
    uint32_t mPad0c; uint32_t mPad10;
};
struct tRBNode { tRBNode* mpLeft; tRBNode* mpRight; tRBNode* mpParent; uint8_t mColor; uint8_t mPad0d[3]; };
struct tRBTree {
    uint32_t mPad00; tRBNode mAnchor; uint32_t mnSize;
    void FUN_00d0c930(tRBNode*);
    void clear() {
        FUN_00d0c930(mAnchor.mpParent);
        mAnchor.mpLeft = &mAnchor; mAnchor.mpRight = &mAnchor; mAnchor.mpParent = 0;
        mAnchor.mColor = 0; mnSize = 0;
    }
};
struct tNounMap { uint32_t mPad00; tRBTree mTree; };
struct tNounManagerHandler { void* mpServer; void* mpOwner; const uint32_t* mpEventNames; uint32_t mEventCount; uint32_t mPad10; };
struct tUIHandler {
    void* mpHandler; void* mSub04; void* mSub08; void* mSub0c; void* mSub10;
    tUIHandler() { mpHandler = mSub04 = mSub08 = mSub0c = mSub10 = 0; }
    ~tUIHandler() { if (mpHandler) { void* p = mpHandler; mpHandler = 0; EA::Messaging::RemoveHandler((EA::Messaging::Server *)p, (EA::Messaging::IHandler *)mSub04, (const unsigned int *)mSub08, (unsigned int)mSub0c, (int)mSub10); } }
};
struct cWString_s00b20000 {
    const wchar_t* mpBegin; const wchar_t* mpEnd; const wchar_t* mpCapacity; uint32_t mPad0c;
    cWString_s00b20000() { mpCapacity = g_emptyString16 + 1; mpBegin = g_emptyString16; mpEnd = g_emptyString16; }
    ~cWString_s00b20000() {
        if ((int)(((uint32_t)mpCapacity - (uint32_t)mpBegin) & 0xfffffffeU) > 2 && mpBegin)
            FUN_00f47380((void*)mpBegin);
    }
};

class cGameNounManager_s00b20000 {
public:
    uint32_t mPad00[0x40 / 4];
    tNounManagerHandler mAutoHandler;
    tAutoRefCount mAvatar, mAvatarHerd;
    tNounVector mPosseMembers;
    tAutoRefCount mPlayerTribe, mpPlayer;
    void* mNounListNext; void* mNounListPrev;
    tNounVector mTempNouns;
    tNounMap mGameDataVectorMap, mGameDataVectorMapDeleted, mPoliticalMap, mPlanetaryContextPoliticalMap;
    uint32_t mLastPoliticalID; uint32_t mPad108[(0x118 - 0x108) / 4];

    tGameDataVector* GetGameDataVector(tVectorCreateFn, tVectorClearFn, tVectorAddFn, tVectorMatchFn, uint32_t);
    bool IsRegistered();
    void RemoveNoun(cGameData*);
    void ProcessPending();
};

class cRegNode_s00b20000 {
public:
    cRegNode_s00b20000* Construct(void*);
    bool IsRegistered();
    void Build();
    uint32_t mVtbl;
};
extern cRegNode_s00b20000 g_classRegistry0, g_classRegistry1, g_classRegistry2, g_classRegistry3;
inline void InitClassRegistry(cRegNode_s00b20000* pNode, uint32_t maskBit, uint32_t vtable, void (__cdecl* pDestructor)()) {
    if ((g_classRegistryGuard & maskBit) == 0) {
        g_classRegistryGuard |= maskBit;
        pNode->Construct(0);
        pNode->mVtbl = vtable;
        FUN_011e07ef(pDestructor);
    }
    if (!pNode->IsRegistered()) pNode->Build();
}

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
class cCheatManager {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void Execute(const char*);
};
class cOutStream {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void* GetObject();
};
class cIOStream {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual cIOStream* GetWriteStream();
};
extern "C" __forceinline bool __cdecl EA_IO_WriteUint32(cIOStream*, const uint32_t*, int, int);
class cVarListSerializer_s00b20000 {
public:
    cVarListSerializer_s00b20000(void*, const char*, int);
    bool Serialize(cOutStream*);
    uint32_t mPad00[(0xa14) / 4];
};
class cTimelineSerializer { public: void FUN_00b26c20(cOutStream*); };
class cEffectCallback {
public:
    virtual void v00(); virtual void v01();
    virtual bool Bind(uint32_t, int, tAutoRefCount*);
};
class cListenerBase { public: virtual ~cListenerBase() {} };
class cIGonzagoSubsystem_s00b20000 {
public:
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0;
};
class cRefCountTemplate { public: virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0; };
class cGonzagoSubsystem : public cIGonzagoSubsystem_s00b20000, public cRefCountTemplate {
public:
    cGonzagoSubsystem(); ~cGonzagoSubsystem();
    uint32_t mPad0c[5];
};
class cSPUITimeline : public cListenerBase, public cGonzagoSubsystem {
public:
    cSPUITimeline(); ~cSPUITimeline();
    void FUN_00b26790();
    void leave_game(int, int);
    void OnModalWindowStart(int);
    tUIHandler mHandler;
    cWString_s00b20000 mTimeline;
    bool mFlag44, mFlag45, mQuitWhenLeaving, mFlag47;
    tAutoRefCount mModalWindow;
};
class cStarManager { public: bool CanLeaveTimeline(); };
__forceinline cStarManager* StarManager();
void __cdecl UI_CalloutMessageBox(const wchar_t*, const wchar_t*);
} namespace Simulator { struct Attribute { void* apSlots[8]; char* (__cdecl* mpGetBuffer)(void*); }; } namespace s00b25c30 { using ::Simulator::Attribute;
} namespace SP { using namespace ::s00b25c30; class cViewerRequest {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void Request(int);
}; } namespace s00b25c30 { using ::SP::cViewerRequest;
__forceinline cViewerRequest* GamePersistenceManager();

// @ 0x00b26790  warn the player when the timeline cannot be left yet
void cSPUITimeline::FUN_00b26790()
{
    if (!StarManager()->CanLeaveTimeline()) {
        mQuitWhenLeaving = true;
        UI_CalloutMessageBox(g_leaveGameTitle, g_leaveGameMessage);
    }
}

// @ 0x00b269d0  copy the current UI mode byte into a writable string object
void SetDefault_00b269d0(Attribute* pString)
{
    *pString->mpGetBuffer(pString) = g_uiModeByte;
}

// @ 0x00b269f0  forward a one-argument request to the active viewer, if any
void __stdcall FUN_00b269f0(int a)
{
    cViewerRequest* pViewer = GamePersistenceManager();
    if (pViewer != 0)
        return pViewer->Request(a);
}

}  // namespace s00b25c30

namespace s00b26a10 {
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6(int, int, int, int);
};
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_0167df88[4] = { 0 };
extern "C" unsigned char g_0167df8c[4] = { 0 };
extern "C" unsigned char g_0167df90[4] = { 0 };
extern "C" unsigned char g_0167df94[4] = { 0 };
extern "C" unsigned char g_0167df98[4] = { 0 };
struct C_00b3d340 { int GamePersistenceManager(); };

// @ 0x00b26a10
extern "C" void __fastcall FUN_00b26a10(char* self, int edx_unused, int a4, int a8)
{
    int t1002; int t1003; int t1006; int t1009; int t1010;
    unsigned __int64 t8; unsigned int t1014; unsigned __int64 t9;
    unsigned int t1015; int t1016; int v_l8[2]; int t1020; int t1021; int t1025;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00b3d340*)((int)(self)))->GamePersistenceManager();
    if (t1003 != (int)0) {
        t1006 = (int)((int)(a8));
        t1009 = (int)((int)(a4));
        t1010 = (int)(t1003);
        t1003 = (int)((il2c_vc0*)(t1010))->s6((int)(t1009), (int)(t1006));
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 4) != (unsigned char)0) {
        if ((int)(*(int*)g_0167df98) == (int)1) {
            t8 = (unsigned __int64)__rdtsc();
            t1014 = (unsigned int)((unsigned int)(t8));
            t9 = (unsigned __int64)(t8 >> (int)32);
            t1015 = (unsigned int)((unsigned int)(t9));
            *(int*)g_0167df88 = (int)((int)(t1014));
        } else {
            t1016 = (int)((int)&v_l8);
            ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1016));
            t1020 = (int)((*(int*)&v_l8[0]));
            *(int*)&(t1015) = (int)((*(int*)&v_l8[1]));
            *(int*)g_0167df88 = (int)(t1020);
        }
        *(int*)g_0167df8c = (int)((int)(t1015));
        *(int*)g_0167df90 = (int)((int)0);
        *(int*)g_0167df94 = (int)((int)0);
        t1021 = (int)((void*)::SP::MessageServer());
        t1025 = (int)(t1021);
        t1003 = (int)((il2c_vc1*)(t1025))->s6((int)((int)109435898), (int)((int)0), (int)((int)0), (int)((int)0));
    }
    return;
}
}  // namespace s00b26a10

namespace s00b25c30 {

// @ 0x00b26af0  leave the timeline
void cSPUITimeline::leave_game(int a, int b)
{
    if (mModalWindow.mpObject != 0) {
        mModalWindow.mpObject->Dismiss(0);
        if (mModalWindow.mpObject != 0) {
            cRefCounted* pOld = mModalWindow.mpObject;
            mModalWindow.mpObject = 0;
            pOld->Release();
        }
    }
    SP::GameTimeManager()->DecPauseGate(0x4bf38a9);
    SP::MessageServer()->MessageSend(0x67df712, 0, 0);
    if (mQuitWhenLeaving)
        ((s00b25c30::cCheatManager*)::SP::CheatManager())->Execute(g_quitCommand);
}

class cSPUIStringConfig {
public:
    cSPUIStringConfig();
    ~cSPUIStringConfig();
    cWString_s00b20000 mStr00, mStr10, mStr20;
    uint32_t mZero30[20];
    uint32_t mPad80[3];
    uint32_t mAllocatorType, mZero90, mPad94[3];
    uint32_t mZeroA0, mZeroA4, mZeroA8;
    uint8_t mFlagAc, mFlagAd, mPadAe[2];
    uint32_t mZeroB0, mZeroB4, mZeroB8;
};

// @ 0x00b26c20  serialize the timeline field block
void cTimelineSerializer::FUN_00b26c20(cOutStream* pStream)
{
    cIOStream* __restrict writer = (cIOStream*)pStream->GetObject();
    uint32_t version = 0x12326f66;
    cIOStream* pWriteStream = writer->GetWriteStream();
    EA_IO_WriteUint32(pWriteStream, &version, 1, 0);
    cVarListSerializer_s00b20000 serializer((char*)this - 8, g_serializedFieldName, 0x1a80d26);
    serializer.Serialize(pStream);
}

// @ 0x00b26c90  pause the game while a modal window owns the timeline
void cSPUITimeline::OnModalWindowStart(int a)
{
    cEffectCallback* pEffect = (s00b25c30::cEffectCallback *)(SP::EffectsManager()->World(0xeb9968));
    if (pEffect != 0) {
        mModalWindow.Reset();
        if (pEffect->Bind(0x4c4ba0a9, 0, &mModalWindow))
            mModalWindow.mpObject->Activate(0);
    }
    SP::GameTimeManager()->IncPauseGate(0x4bf38a9);
}

// @ 0x00b26db0  destructor of the three-string UI configuration block
cSPUIStringConfig::~cSPUIStringConfig() {}

// @ 0x00b26e10  cSPUITimeline constructor
cSPUITimeline::cSPUITimeline()
    : mFlag44(false), mFlag45(false), mQuitWhenLeaving(false), mFlag47(false)
{
    mModalWindow.mpObject = 0;
    g_uiModeToken = 6;
}

// @ 0x00b26ec0  cSPUITimeline destructor
cSPUITimeline::~cSPUITimeline() {}

class cISerializableObject_s00b20000 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    uint32_t mPad04;
};
} namespace SP { class cGonzagoSimulator_s00b20000 {
public:
    cGonzagoSimulator_s00b20000();                         // 0x00b5b6c0
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    uint32_t mPad04;
}; } namespace s00b25c30 { using ::SP::cGonzagoSimulator_s00b20000;
class cHerdEffects : public cGonzagoSimulator_s00b20000 {
public:
    cISerializableObject_s00b20000 mSerializable;
};
inline void* operator new(size_t size, const char* pName, int flags, int debugFlags,
                          const char* pFile, int line)
{
    return FUN_00f473a0(size, pName, flags, debugFlags, pFile, line);
}

// @ 0x00b26f40  COM factory for the deprecated herd-effects simulator
cISerializableObject_s00b20000* __stdcall FUN_00b26f40(int a, int b)
{
    cHerdEffects* pHerd = new (g_herdEffectsFactoryName, 0, 0, 0, 0) cHerdEffects;
    if (pHerd != 0)
        return &pHerd->mSerializable;
    return 0;
}

}  // namespace s00b25c30
bool RemoveDirectoryRecursive(wchar_t const *, char);
struct T_00affd00;
T_00affd00 * FUN_00affd00(T_00affd00 *, T_00affd00 *, T_00affd00 *);
namespace s00b29820 { struct SgElement24; }
namespace s00b29820 { s00b29820::SgElement24 * FUN_00b2a400(s00b29820::SgElement24 *, s00b29820::SgElement24 *, s00b29820::SgElement24 *); }
namespace s00b2a8d0 { struct cDistributeTile_s00b2a8d0; }
namespace s00b2a8d0 { s00b2a8d0::cDistributeTile_s00b2a8d0 * ConstructTiles(s00b2a8d0::cDistributeTile_s00b2a8d0 const *, s00b2a8d0::cDistributeTile_s00b2a8d0 const *, s00b2a8d0::cDistributeTile_s00b2a8d0 *); }
namespace s00b2a8d0 { struct cAbilityRecord_s00b2a8d0; }
namespace s00b2a8d0 { s00b2a8d0::cAbilityRecord_s00b2a8d0 * AssignFill(s00b2a8d0::cAbilityRecord_s00b2a8d0 *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *); }
namespace s00b2a8d0 { s00b2a8d0::cAbilityRecord_s00b2a8d0 * CopyConstructRange(s00b2a8d0::cAbilityRecord_s00b2a8d0 const *, s00b2a8d0::cAbilityRecord_s00b2a8d0 const *, s00b2a8d0::cAbilityRecord_s00b2a8d0 *); }
namespace s00b2a8d0 { struct DistributionRecord_s00b2b8a0; }
namespace s00b2a8d0 { s00b2a8d0::DistributionRecord_s00b2b8a0 * CopyDistributionRecordsBackward_s00b2ba70(s00b2a8d0::DistributionRecord_s00b2b8a0 *, s00b2a8d0::DistributionRecord_s00b2b8a0 *, s00b2a8d0::DistributionRecord_s00b2b8a0 *); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
struct cSerializerLazy { bool Initialize(); };

void ConstructRegNode_00692f60(void* node, void* data);   // forwards to cRegNode::Construct below
extern "C" wchar_t const * GetDataDir() throw(...);   // 0x00688cb0
namespace eastl { struct string16_s00d18860 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; unsigned int mAllocator; string16_s00d18860 substr(unsigned int, unsigned int) const; }; }   // 0x00453d20
struct View453d20_s00b28c20 {};
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
struct EntryIter { void* p; EntryIter(const EntryIter& o) : p(o.p) {} };   // eastl rbtree iterator
struct EntryMap { EntryIter Find(const unsigned int& key); };      // 0x00e5c780
namespace s00b26fb0 {


extern "C" char g_13ec458[];
extern "C" char g_145fa98[];
extern "C" char g_145faa8[];
extern "C" char g_145fb0c[];
extern "C" void _ReadWriteBarrier(void);

extern uint8_t  DAT_015689ac;
extern uint32_t DAT_015689a8;
extern void*    DAT_0167df60;
extern void*    DAT_0167df64;
extern uint8_t  gDefaultSavedGameFilename;
extern uint8_t  DAT_01654c00, DAT_01654c01, DAT_01654c02;
extern uint8_t  DAT_01654c04, DAT_01654c05, DAT_01654c08;
static const uint32_t ADDR_c00 = 0x01654c00;
static const uint32_t ADDR_c01 = 0x01654c01;
static const uint32_t ADDR_c02 = 0x01654c02;
static const uint32_t ADDR_c04 = 0x01654c04;
static const uint32_t ADDR_c05 = 0x01654c05;

extern "C" {
void* EAAllocate(unsigned int, const char*, int, int, int, int);
__forceinline void  operator_delete(void*);
}
struct WStringFwd { void Assign(const void*, const void*); };
#define WString_Assign(t, a, b) (((WStringFwd*)(t))->Assign((a), (b)))
} using namespace ::s00b26fb0; struct PaintSystemHost { bool SetPlayMode(int); }; namespace s00b26fb0 { using ::PaintSystemHost;
__forceinline PaintSystemHost* FUN_00b3d320();
struct LsStarMgr { void Load(void*); };
struct LsTerrain {
    void SetC75a20(void*); void SetC75580(void*); void SetC75410(int);
};
struct LsNouns { LsTerrain* GetCurrentTerrainSphere(); };
struct LsAchievements { void Reset(); };

extern void* FUN_0057cba0(void*, const void*, const void*);
struct SavedGameTree {
    uint32_t mPrefix_00[3];
    eastl::rbtree_node_base* mpRoot_0c;
    __forceinline void DoNukeSubtree(eastl::rbtree_node_base*);
    ~SavedGameTree() { DoNukeSubtree(mpRoot_0c); }
};
__forceinline void  RangeInitialize(void*, const wchar_t*);
struct SavedGameString {
    wchar_t* begin; wchar_t* end; wchar_t* capacity; void* allocator;
    void CopyFrom(const SavedGameString*);
    __forceinline void RangeInitialize(const wchar_t*);
};
struct SavedGamePath {
    char prefix[0x34];
    SavedGameString path;
    bool hasPath;
    __declspec(noalias) SavedGameString* GetSavedGamePath(SavedGameString* __restrict);
    bool ValidateSavedGameFile(const wchar_t* name, int* major, int* minor);
    void LoadSavedGame(const wchar_t* name);
};
struct SaveAreaPath {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09();
    virtual const wchar_t* GetPath();
};
extern void* FUN_00688f00(void*, void*, void*);
extern void* FUN_00693cd0(void*, void*, void*, void*);
extern void  FUN_00693900();
extern void  FUN_00692ec0(uint32_t);
extern void  FUN_00692ea0();
extern void  FUN_00675250(void*);
} extern void __stdcall FUN_00d414e0(unsigned int); namespace s00b26fb0 { using ::FUN_00d414e0;
extern uint32_t g_dat_1568b08;
__forceinline void  operator_delete__(void*);
extern int   File_Exists(const void*);
extern void* ZoneObject_New(unsigned, const char*, int, int, int, int);
extern void* DatabasePackedFile_Ctor(void*, int, int);
extern void* cObjectDatabase_Ctor(void*, void*);
extern void* cVarListSerializer_s00b20000_Ctor(void*, void*, void*, int);
extern void  cVarListSerializer_s00b20000_Serialize(void*, void*);


void* SavedGameHeader_Assign(void* pself, void* src)
{
    uint8_t* d = (uint8_t*)pself;
    uint8_t* s = (uint8_t*)src;
    if (s != d)
        WString_Assign(d, *(void**)s, *(void**)(s + 4));
    if (s + 0x10 != d + 0x10)
        WString_Assign(d + 0x10, *(void**)(s + 0x10), *(void**)(s + 0x14));
    if (s + 0x20 != d + 0x20)
        WString_Assign(d + 0x20, *(void**)(s + 0x20), *(void**)(s + 0x24));
    for (int off = 0x30; off < 0xac; off += 4)
        *(uint32_t*)(d + off) = *(uint32_t*)(s + off);
    d[0xac] = s[0xac];
    d[0xad] = s[0xad];
    for (int off = 0xb0; off <= 0xb8; off += 4)
        *(uint32_t*)(d + off) = *(uint32_t*)(s + off);
    return pself;
}

// @ 0x00b27170  reset the default saved-game filename and notify
bool ResetDefaultSavedGame()
{
    if ((void*)&DAT_0167df60 != (void*)&gDefaultSavedGameFilename) {
        ((WStringFwd*)&gDefaultSavedGameFilename)->Assign(DAT_0167df60, DAT_0167df64);
    }
    ((::PaintSystemHost*)::SP::GameModeManager())->SetPlayMode(reinterpret_cast<int>(&DAT_01654c08));
    return true;
}

struct SavedGameCleanup {
    void* mpPrimaryTable_00;
    void* mpSecondaryTable_04;
    uint32_t mPrefix_08[3];
    SavedGameTree mTree_14;
    void* Destroy(uint32_t);
};

// @ 0x00b271b0
void* SavedGameCleanup::Destroy(uint32_t flags)
{
    mpPrimaryTable_00 = (void*)g_145faa8;
    mpSecondaryTable_04 = (void*)g_145fa98;
    mTree_14.~SavedGameTree();
    mpSecondaryTable_04 = (void*)g_13ec458;
    mpPrimaryTable_00 = (void*)vtbl_cEditorResource;
    if (flags & 1)
        operator_delete(this);
    return this;
}

// @ 0x00b271f0  load the saved game named by the command string
void __stdcall LoadSavedGame(void* p)
{
    uint8_t* s = (uint8_t*)p;
    DAT_015689ac = 1;
    uint8_t* name = (uint8_t*)ADDR_c00;
    if (*(void**)s == *(void**)(s + 4)) {
        ((WStringFwd*)&DAT_0167df60)->Assign((void*)kEmptyString16, (void*)kEmptyString16);
    } else {
        uint32_t tmp[4];
        void* r = FUN_0057cba0(tmp, s, (void*)DAT_015689a8);
        if (r != (void*)&DAT_0167df60)
            ((WStringFwd*)&DAT_0167df60)->Assign(*(void**)r, *(void**)((uint8_t*)r + 4));
        if (2 < (int)((tmp[2] - tmp[0]) & 0xfffffffeu) && tmp[0] != 0)
            operator_delete((void*)tmp[0]);
    }
    switch (*(uint32_t*)(s + 0xa4)) {
    case 0: name = (uint8_t*)ADDR_c00; break;
    case 1: name = (uint8_t*)ADDR_c01; break;
    case 2: name = (uint8_t*)ADDR_c02; break;
    case 3: name = (uint8_t*)ADDR_c00; break;
    case 4: name = (uint8_t*)ADDR_c04; break;
    case 5: name = (uint8_t*)ADDR_c05; break;
    }
    ((s00b26fb0::LsStarMgr*)::SP::StarManager())->Load(p);
    if (((s00b26fb0::LsNouns*)::SP::NounManager())->GetCurrentTerrainSphere() != 0) {
        ((s00b26fb0::LsNouns*)::SP::NounManager())->GetCurrentTerrainSphere()->SetC75a20(s + 0x58);
        ((s00b26fb0::LsNouns*)::SP::NounManager())->GetCurrentTerrainSphere()->SetC75580(*(void**)(s + 0xb0));
        switch (*(uint32_t*)(s + 0xa0)) {
        case 0: ((s00b26fb0::LsNouns*)::SP::NounManager())->GetCurrentTerrainSphere()->SetC75410(0); break;
        case 1: ((s00b26fb0::LsNouns*)::SP::NounManager())->GetCurrentTerrainSphere()->SetC75410(1); break;
        case 2: ((s00b26fb0::LsNouns*)::SP::NounManager())->GetCurrentTerrainSphere()->SetC75410(2); break;
        }
    }
    ((LsAchievements*)SP::Achievements::GetController())->Reset();
    ((::PaintSystemHost*)::SP::GameModeManager())->SetPlayMode(reinterpret_cast<int>(name));
}

struct LazyHandle {
    virtual ~LazyHandle() {}
    LazyHandle* mpNext;
    int mArg;
    char mResolved;
    LazyHandle(int);
    bool IsResolved();
    bool Resolve();
};
struct LazyHandleC : LazyHandle {
    LazyHandleC() : LazyHandle(0) {}
    virtual ~LazyHandleC() {}
};
struct LazyHandleD : LazyHandle {
    LazyHandleD() : LazyHandle(0) {}
    virtual ~LazyHandleD() {}
};
struct SavedGameMessageServer {
    virtual void m0(); virtual void m1(); virtual void m2();
    virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8();
    virtual void AddListener(void*, uint32_t);
};
SavedGameMessageServer* GetSavedGameMessageServer();
const wchar_t* GetDataDir();
struct SavedGameWString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAllocator;
    void Assign(const wchar_t*, const wchar_t*);
};
extern uint32_t g_SavedGameMsgIds[4];
struct SavedGameStopwatch_s00b20000 { void SetUnits(int); };
extern SavedGameStopwatch_s00b20000 gSavedGameTimerA, gSavedGameTimerB;
struct SavedGameTestHost {
    char pad[0x1c];
    SavedGameMessageServer* mpServer;
    void* mpListener;
    const uint32_t* mpIds;
    int mnIds;
    int mArg;
    SavedGameWString mTestScriptsDir;
    void Init();
};

struct R_s00b27360 {
    static unsigned char g_0167df88[];
    static int __cdecl FUN_0057cba0(...);
    static void __cdecl FUN_00f47380(...);
    static void __cdecl FUN_011e07ef(...);
};
extern "C" void __cdecl FUN_013c2230(...);
extern "C" void __cdecl FUN_013c2240(...);
struct il2c_vc0_s00b27360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_0145f8e0[];
extern "C" unsigned char g_0145f948[];
extern "C" unsigned char g_0145f958[];
extern "C" unsigned char g_0145faf0[];
extern "C" unsigned char g_0167df70[];
extern "C" unsigned char g_0167e06c[];
extern "C" unsigned char g_0167e080[];
extern "C" unsigned char g_0167e094[];
struct C_00423650_s00b27360 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x00b27360
void SavedGameTestHost::Init()
{
    char* il2c_r0;
    int v_l16[4];
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_0167e094) & (unsigned char)1) == (unsigned char)0) {
        *(int*)g_0167e094 = (int)((int)(*(int*)g_0167e094) | 1);
        ::ConstructRegNode_00692f60(g_0167e080, 0);
        *(int*)g_0167e080 = (int)g_0145f948;
        R_s00b27360::FUN_011e07ef((unsigned int)&FUN_013c2240);
    }
    if ((unsigned char)((int)((SP::cBaseCOMFactory*)(int)g_0167e080)->IsRegistered()) == (unsigned char)0) {
        ((cSerializerLazy*)g_0167e080)->Initialize();
    }
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_0167e094) & (unsigned char)2) == (unsigned char)0) {
        *(int*)g_0167e094 = (int)((int)(*(int*)g_0167e094) | 2);
        ::ConstructRegNode_00692f60(g_0167e06c, 0);
        *(int*)g_0167e06c = (int)g_0145f958;
        R_s00b27360::FUN_011e07ef((unsigned int)&FUN_013c2230);
    }
    if ((unsigned char)((int)((SP::cBaseCOMFactory*)(int)g_0167e06c)->IsRegistered()) == (unsigned char)0) {
        ((cSerializerLazy*)g_0167e06c)->Initialize();
    }
    int t1037 = (int)::GetDataDir();
    int t1040 = t1037;
    if (*(unsigned short*)t1037 != 0) {
        do {
            t1040 = t1040 + 2;
        } while (*(unsigned short*)t1040 != 0);
    }
    int t1044 = (int)this + 48;
    ((C_00423650_s00b27360*)t1044)->FUN_00423650(t1037, (unsigned int)(t1037 + (((t1040 - t1037) >> 1) * 2)));
    int t1050 = (int)R_s00b27360::FUN_0057cba0((unsigned int)&v_l16, t1044, g_0145faf0);
    if (t1050 != t1044) {
        ((C_00423650_s00b27360*)t1044)->FUN_00423650((unsigned int)*(int*)t1050, (unsigned int)*(int*)((char*)t1050 + 4));
    }
    int t1060 = (v_l16[0]);
    if ((((v_l16[2]) - t1060) & (-2)) > 2) {
        if (t1060 != 0) {
            R_s00b27360::FUN_00f47380(t1060);
        }
    }
    ((EA::Stopwatch*)g_0167df70)->SetUnits(4);
    ((EA::Stopwatch*)R_s00b27360::g_0167df88)->SetUnits(4);
    int t1074 = (int)this + (-4);
    int t1075 = (int)FUN_0067dcc0();
    int t1078 = t1075;
    il2c_r0 = (char*)this + 28;
    *(int*)il2c_r0 = t1078;
    *(int*)(il2c_r0 + 4) = t1074;
    *(int*)(il2c_r0 + 8) = (int)g_0145f8e0;
    *(int*)(il2c_r0 + 12) = 4;
    *(int*)(il2c_r0 + 16) = 0;
    if (*(int*)il2c_r0 != 0) {
        if (*(int*)(il2c_r0 + 4) != 0) {
            int t1079 = 0;
            do {
                t1075 = (int)((il2c_vc0_s00b27360*)t1078)->s9(t1074, *(int*)((char*)t1079 + (int)g_0145f8e0));
                t1079 = t1079 + 4;
            } while ((unsigned int)t1079 < 16);
        }
    }
}

// @ 0x00b274e0  factory: allocate + construct a 0x68-byte saved-game header
void* __stdcall CreateSavedGameHeader(int, int)
{
    uint8_t* o = (uint8_t*)EAAllocate(0x68, (const char*)g_145fb0c, 0, 0, 0, 0);
    if (o != 0) {
        *(uint32_t*)(o + 8) = 0;
        *(void* volatile*)(o + 4) = (void*)g_13ec458;
        *(void**)(o) = (void*)g_145faa8;
        *(void**)(o + 4) = (void*)g_145fa98;
        _ReadWriteBarrier();
        uint8_t* c = o + 0x18;
        struct Zero12 { uint32_t a, b, d; };
        *(Zero12*)(c + 4) = Zero12();
        *(uint32_t*)(o + 0x20) = 0;
        o[0x24] = 0;
        *(uint32_t*)(o + 0x28) = 0;
        *(uint32_t*)(c) = (uint32_t)(int)c;
        *(uint32_t*)(o + 0x1c) = (uint32_t)(int)c;
        _ReadWriteBarrier();
        *(uint32_t*)(o + 0x5c) = 0;
        *(uint32_t*)(o + 0x60) = 0;
        *(uint32_t*)(o + 0x64) = 0;
        return o;
    }
    return 0;
}

// @ 0x00b27540  build the saved-game path string
SavedGameString* SavedGamePath::GetSavedGamePath(SavedGameString* __restrict out)
{
    if (hasPath) {
        out->CopyFrom(&path);
        return out;
    }
    SaveAreaPath* area = (SaveAreaPath*)SP_GetSaveArea(0x4729a47);
    const wchar_t* name = area->GetPath();
    out->begin = 0;
    out->end = 0;
    out->capacity = 0;
    out->RangeInitialize(name);
    return out;
}

}  // namespace s00b26fb0

struct WString;
namespace s00b27ee0 {

void operator delete(void*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern uint8_t DAT_015689ac;
extern const wchar_t* DAT_015689a8;
extern uint8_t DAT_01654c08;

extern char DAT_0167df60[];

struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    __forceinline void AllocateSelf(int32_t);
    void RangeInitialize(const wchar_t*);
    void CopyInit(const WStr&);
    void Assign(const wchar_t*, const wchar_t*);
    void Substr(WStr*, int32_t, int32_t) const;
    WStr() {}
    WStr(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(p); }
    WStr(const wchar_t* b, const wchar_t* e) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        int32_t n = (int32_t)(e - b);
        AllocateSelf(n + 1);
        memcpy(mpBegin, b, (unsigned)n * 2);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    ~WStr() throw() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0) operator delete(mpBegin);
    }
};
extern WStr gDefaultSavedGameFilename;

struct StarManager {
    bool FUN_00ba9bc0();
    __forceinline void FUN_00bb5640(const void*);
};
struct ModeObj {
    uint8_t mPad[0x20];
    void* mField20;
    void SetPlayMode(const void*);
};
extern "C" WStr* __cdecl PathJoin(WStr*, const WStr*, const wchar_t*);
extern "C" WStr* __cdecl PathPick(WStr*, const WStr*, const WStr*);
extern "C" bool __cdecl EA_IO_File_Exists(const wchar_t*);
extern "C" bool __cdecl EA_IO_File_Remove(const wchar_t*);
extern "C" bool __cdecl EA_IO_File_Copy(const void*, const void*, bool);
extern "C" bool __cdecl EA_IO_File_Copy4(const wchar_t*, const wchar_t*, int, int);
extern "C" uint8_t __cdecl EA_IO_File_Touch(const wchar_t*, int);
extern "C" bool __cdecl EA_IO_Dir_Exists(const wchar_t*);
extern "C" void __cdecl EA_IO_Dir_Remove(const wchar_t*, int);
extern "C" void __cdecl EA_IO_Dir_Create(const wchar_t*);
extern "C" void* __cdecl EA_IO_EntryFindFirst(const wchar_t*, const wchar_t*, int, int);
extern "C" void* __cdecl EA_IO_EntryFindNext(void*, int);
extern "C" void __cdecl EA_IO_EntryFindFinish(void*);
extern "C" void* __stdcall FUN_00b3d320(const void*);
extern "C" void __fastcall SetPlayMode(void*);

struct GameModeSave {
    uint8_t mPad[0x48];
    __forceinline void GetPath(WStr*);
    void FUN_00b279e0(const wchar_t*);
    void FUN_00b27ee0(const wchar_t*);
    int  FUN_00b28070();
    uint8_t FUN_00b282e0();
    uint8_t FUN_00b28750();
    void FUN_00b28850(const WString&);
    void FUN_00b28990();
    uint8_t FUN_00b289e0();
    int FUN_00b28c20();
};

static void TrimTrailingSep(WStr& out, const WStr& path) {
    int32_t n = (int32_t)(path.mpEnd - path.mpBegin);
    int32_t m = n - 1;
    if ((uint32_t)m < (uint32_t)n)
        path.Substr(&out, 0, m);
    else
        out.CopyInit(path);
}

// The wide string (EASTL shape) with its own copy, assignment and destructor.
inline unsigned Length_00b27ee0(const wchar_t* p)
{
    const wchar_t* e = p;
    while (*e) ++e;
    return (unsigned)(e - p);
}
}  // namespace s00b27ee0

// The wide string (EASTL shape). WString and its operator+ (retail 0x00688f00) are the ones of UTFSpore_Win32/FTPClient.cpp;
// the body is in sight here because retail's caller was compiled with it (it keeps the string's begin in a register).
struct WStr_s0042_92a0 {                                                   // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last);  // 0x00429580
    __declspec(noalias) void AllocateSelf(unsigned int n);                 // 0x00429760
};
namespace port_00688f00 {
struct Allocator { Allocator() {} };
struct CtorDoNotInitialize {};
}
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    port_00688f00::Allocator mAllocator;
    WString() {}
    WString(port_00688f00::CtorDoNotInitialize, unsigned n) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        AllocateSelf(n + 1);
        *mpEnd = 0;
    }
    WString(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    WString(const WString& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    ~WString() throw()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0) operator delete[](mpBegin);
    }
    WString& operator=(const WString& x)
    {
        if (&x != this) Assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    WString& operator=(const wchar_t* p)
    {
        Assign(p, p + s00b27ee0::Length_00b27ee0(p));
        return *this;
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const wchar_t* c_str() const { return mpBegin; }
    __forceinline void AllocateSelf(unsigned n);                           // 0x00429760
    __forceinline void RangeInitialize(const wchar_t* p);                  // 0x00579a90
    __forceinline void Assign(const wchar_t* b, const wchar_t* e);         // 0x00423650
    void RangeInitialize(const wchar_t* b, const wchar_t* e)
    {
        const int32_t n = (int32_t)(e - b);
        AllocateSelf(n + 1);
        memcpy(mpBegin, b, (unsigned)n * 2);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
};
namespace port_00688f00 {
using ::WString;
// 0x00688f00
__declspec(noinline) inline WString __cdecl operator+(const WString& a, const WString& b)
{
    WString result(CtorDoNotInitialize(), a.size() + b.size());
    ((::WStr_s0042_92a0*)&result)->Append((const unsigned short*)a.mpBegin, (const unsigned short*)a.mpEnd);
    ((::WStr_s0042_92a0*)&result)->Append((const unsigned short*)b.mpBegin, (const unsigned short*)b.mpEnd);
    return result;
}
// 0x0057cba0: defined in SPEditors/SPAppModeEditorBase.cpp; its body is in sight here because retail's callers were compiled with it
__declspec(noinline) inline WString __cdecl operator+(const WString& a, const wchar_t* p)
{
    const unsigned n = s00b27ee0::Length_00b27ee0(p);
    WString result(CtorDoNotInitialize(), a.size() + n);
    ((::WStr_s0042_92a0*)&result)->Append((const unsigned short*)a.mpBegin, (const unsigned short*)a.mpEnd);
    ((::WStr_s0042_92a0*)&result)->Append((const unsigned short*)p, (const unsigned short*)(p + n));
    return result;
}
}  // namespace port_00688f00
namespace EA { namespace IO { namespace File { bool Exists(const wchar_t* path); } } }   // 0x00931fa0
namespace EA { namespace IO { namespace File { bool Remove(const wchar_t* path); } } }   // 0x00931fd0
namespace n00bb4f30 { namespace port_00bb5640 { struct Item; struct StarManager { void UnlinkStar(Item const*); }; } }  // SPGonzago/_at_00bb0000.cpp
namespace File { bool Create(const wchar_t* path, bool truncate); }   // 0x00931f20 (UTFSpore_Win32/_at_00930000.cpp)

namespace s00b27ee0 {

extern WString g_167df60_00b27ee0;                       // 0x0167df60
extern WString g_167df50_00b27ee0;                       // 0x0167df50 (the default saved game file name)

// @ 0x00b27ee0
void GameModeSave::FUN_00b27ee0(const wchar_t* name) {
    using port_00688f00::operator+;
    DAT_015689ac = 1;
    WString nameStr(name);
    g_167df60_00b27ee0 = nameStr;
    WString path;
    ((::s00b26fb0::SavedGamePath*)this)->GetSavedGamePath((::s00b26fb0::SavedGameString*)&path);
    WString copy(path);
    copy = copy + nameStr;
    if (EA::IO::File::Exists(copy.mpBegin)) {
        g_167df50_00b27ee0 = name;
        ((::PaintSystemHost*)::SP::GameModeManager())->SetPlayMode(reinterpret_cast<int>(&DAT_01654c08));
    }
}

// Wide string derived from WString (EASTL string16 shape) with copy ctor (0x0056e2d0) and substr (0x00453d20)
// bodies visible so cl keeps the source string's mpBegin in a register across calls.
struct SavePathStr : ::WString {
    SavePathStr() {}
    __declspec(noinline) SavePathStr(const SavePathStr& x) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    SavePathStr substr(uint32_t pos, uint32_t n) const {
        uint32_t len = size() - pos;
        uint32_t cnt = n < len ? n : len;
        SavePathStr r;
        r.mpBegin = 0; r.mpEnd = 0; r.mpCapacity = 0;
        r.RangeInitialize(mpBegin + pos, mpBegin + pos + cnt);
        return r;
    }
};

static inline SavePathStr TrimAt(const SavePathStr& path, uint32_t m) {
    if (m < path.size())
        return path.substr(0, m);
    return path;
}

static inline SavePathStr TrimTrailingSep(const SavePathStr& path) {
    return TrimAt(path, path.size() - 1);
}

static inline SavePathStr* JoinPath(SavePathStr* out, const SavePathStr* base, const wchar_t* suffix) {
    return reinterpret_cast<SavePathStr*>(PathJoin(reinterpret_cast<WStr*>(out), reinterpret_cast<const WStr*>(base), suffix));
}

static inline void GetSavePath(GameModeSave* self, SavePathStr* out) {
    self->GetPath(reinterpret_cast<WStr*>(out));
}

// @ 0x00b28070
int GameModeSave::FUN_00b28070() {
    using port_00688f00::operator+;
    SavePathStr path;
    GetSavePath(this, &path);
    StarManager* sm = (StarManager*)::SP::StarManager();
    if (!sm->FUN_00ba9bc0())
        return 2;
    const uint32_t last = path.size() - 1;
    if (EA_IO_Dir_Exists((TrimAt(path, last) + L".old\\").c_str())) {
        if (EA::IO::File::Exists((TrimAt(path, last) + L".old\\complete").c_str()))
            return 0;
        if (EA::IO::File::Exists((TrimAt(path, last) + L".old\\valid").c_str()))
            return 2;
        return 1;
    }
    return 0;
}

// @ 0x00b282e0
uint8_t GameModeSave::FUN_00b282e0() {
    using port_00688f00::operator+;
    SavePathStr path;
    GetSavePath(this, &path);
    const uint32_t last = path.size() - 1;
    const WString oldDir = TrimAt(path, last) + L".old\\";
    EA_IO_Dir_Remove(oldDir.c_str(), 1);
    EA_IO_Dir_Create(oldDir.c_str());
    bool ok = EA_IO_File_Copy((path + L"planetRecords.pkp").c_str(), (oldDir + L"planetRecords.pkp").c_str(), true);
    ok = ok && EA_IO_File_Copy((path + L"planetscripts.pld").c_str(), (oldDir + L"planetscripts.pld").c_str(), true);
    ok = ok && EA_IO_File_Copy((path + L"stars.db").c_str(), (oldDir + L"stars.db").c_str(), true);
    ok = ok && EA_IO_File_Copy((path + L"GGEUserData.dat").c_str(), (oldDir + L"GGEUserData.dat").c_str(), true);
    void* const first = EA_IO_EntryFindFirst(path.c_str(), L"*.spo", 0, 0);
    for (void* entry = first; entry != 0; entry = EA_IO_EntryFindNext(first, 0))
        ok = ok && EA_IO_File_Copy((path + (const wchar_t*)entry).c_str(), (oldDir + (const wchar_t*)entry).c_str(), true);
    EA_IO_EntryFindFinish(first);
    ok = ok && ::File::Create((oldDir + L"valid").c_str(), true);
    return ok;
}

// @ 0x00b28750
uint8_t GameModeSave::FUN_00b28750() {
    SavePathStr path;
    GetSavePath(this, &path);
    SavePathStr dir;
    {
        SavePathStr base = TrimTrailingSep(path);
        JoinPath(&dir, &base, L".old\\");
    }
    {
        SavePathStr base;
        return ::File::Create(JoinPath(&base, &dir, L"complete")->c_str(), true);
    }
}

// @ 0x00b28850
void GameModeSave::FUN_00b28850(const WString& name) {
    using port_00688f00::operator+;
    WString path;
    ((::s00b26fb0::SavedGamePath*)this)->GetSavedGamePath((::s00b26fb0::SavedGameString*)&path);
    WString file(name + DAT_015689a8);
    path = path + WString(file);
    ((::n00bb4f30::port_00bb5640::StarManager*)::SP::StarManager())->UnlinkStar((const ::n00bb4f30::port_00bb5640::Item*)&name);
    if (EA::IO::File::Exists(path.mpBegin))
        EA::IO::File::Remove(path.mpBegin);
}

// @ 0x00b28990
void GameModeSave::FUN_00b28990() {
    FUN_00b279e0(gDefaultSavedGameFilename.mpBegin);
    int mode = SP::GetCurrentGameMode();
    void* p = SP::GameModeManager();
    *(void**)((char*)p + 0x20) = &DAT_01654c08;
    ((::PaintSystemHost*)SP::GameModeManager())->SetPlayMode(mode);
    gDefaultSavedGameFilename.Assign((const wchar_t*)&kEmptyString16, (const wchar_t*)&kEmptyString16);
    mPad[0x44] = 0;
}

// @ 0x00b289e0
uint8_t GameModeSave::FUN_00b289e0() {
    using port_00688f00::operator+;
    SavePathStr path;
    GetSavePath(this, &path);
    EA_IO_Dir_Remove(path.c_str(), 1);
    bool result = true;
    result = result && !EA_IO_Dir_Exists(path.c_str());
    if (result) {
    const uint32_t last = path.size() - 1;
    const WString oldDir = TrimAt(path, last) + L".old\\";
    if (EA_IO_Dir_Exists(oldDir.c_str())) {
        result = result && EA_IO_File_Copy4((TrimAt(path, last) + L".old\\").c_str(), path.c_str(), 1, 1) != 0;
        WString marker = path + L"dbreadinitiated";
        EA::IO::File::Remove(marker.c_str());
        marker = path + L"dbreadcompleted";
        EA::IO::File::Remove(marker.c_str());
        result = result && FUN_00b28750();
    } else {
        EA_IO_Dir_Create(path.c_str());
    }
    }
    return result;
}

struct R_s00b28c20 {
    static int __cdecl FUN_0057cba0(...);
    static void __cdecl FUN_00f47380(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0145fb64[];
struct C_0056e2d0_s00b28c20 { void FUN_0056e2d0(unsigned int); };
// @ 0x00b28c20
int GameModeSave::FUN_00b28c20() {
    int t1007;
    int v_l48[4];
    int t1013;
    int t1022;
    int t1032;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int v_l32[4];
    int t1047;
    int t1051;
    int t1052;
    int t1056;
    int t1057;
    int v_l16[4];
    int t1058;
    int t1061;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1079;
    int t1080;
    int t1081;
    int t1086;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1096;
    t1007 = (this->FUN_00b28070());
    ((s00b26fb0::SavedGamePath*)(int)this)->GetSavedGamePath((s00b26fb0::SavedGameString *__restrict)((int)&v_l48));
    t1013 = t1007;
    switch ((unsigned int)(t1013)) {
      case 2:
        *(unsigned char*)((char*)this + 71) = (unsigned char)1;
        if ((unsigned char)((int)this->FUN_00b289e0()) != (unsigned char)0) {
            t1022 = (v_l48[0]);
            if ((((v_l48[2]) - t1022) & (-2)) > 2) {
                if (t1022 != 0) {
                    R_s00b28c20::FUN_00f47380((unsigned int)t1022);
                    return 1;
                }
            }
        } else {
          default:
            t1032 = (v_l48[0]);
            if ((((v_l48[2]) - t1032) & (-2)) > 2) {
                if (t1032 != 0) {
                    R_s00b28c20::FUN_00f47380((unsigned int)t1032);
                }
            }
            return 2;
          case 1:
            t1041 = (v_l48[1]);
            *(unsigned char*)((char*)this + 71) = (unsigned char)1;
            _ReadWriteBarrier();
            t1042 = *(volatile int*)&v_l48[0];
            t1043 = t1041 - t1042;
            t1044 = t1043 >> 1;
            t1045 = t1044 + (-1);
            if ((unsigned int)t1045 < (unsigned int)t1044) {
                t1046 = (int)&v_l32;
                t1047 = (int)&v_l48;
                (((View453d20_s00b28c20*)t1047)->*reinterpret_cast<void (View453d20_s00b28c20::*)(unsigned int, unsigned int, unsigned int)>(&::eastl::string16_s00d18860::substr))((unsigned int)t1046, (unsigned int)0, (unsigned int)t1045);
            } else {
                t1051 = (int)&v_l48;
                t1052 = (int)&v_l32;
                ((C_0056e2d0_s00b28c20*)t1052)->FUN_0056e2d0((unsigned int)t1051);
            }
            t1056 = (int)&v_l32;
            t1057 = (int)&v_l16;
            t1058 = (int)R_s00b28c20::FUN_0057cba0((unsigned int)t1057, (unsigned int)t1056, (unsigned int)g_0145fb64);
            t1061 = *(int*)t1058;
            RemoveDirectoryRecursive((wchar_t const *)t1061, (char)1);
            t1065 = (v_l16[2]);
            t1066 = (v_l16[0]);
            t1067 = t1065 - t1066;
            t1068 = t1067 & (-2);
            if (t1068 > 2) {
                if (t1066 != 0) {
                    R_s00b28c20::FUN_00f47380((unsigned int)t1066);
                }
            }
            t1072 = (v_l32[2]);
            t1073 = (v_l32[0]);
            t1074 = t1072 - t1073;
            t1075 = t1074 & (-2);
            if (t1075 > 2) {
                if (t1073 != 0) {
                    R_s00b28c20::FUN_00f47380((unsigned int)t1073);
                }
            }
            t1079 = (v_l48[2]);
            t1080 = t1079 - t1042;
            t1081 = t1080 & (-2);
            if (t1081 > 2) {
                if (t1042 != 0) {
                    R_s00b28c20::FUN_00f47380((unsigned int)t1042);
                }
            }
        }
        t1086 = 1;
        return t1086;
      case 0:
        t1088 = (v_l48[2]);
        t1089 = (v_l48[0]);
        t1090 = t1088 - t1089;
        t1091 = t1090 & (-2);
        if (t1091 > 2) {
            if (t1089 != 0) {
                R_s00b28c20::FUN_00f47380((unsigned int)t1089);
            }
        }
        t1096 = 0;
        return t1096;
    }
}

}  // namespace s00b27ee0

namespace s00b28da0 {

extern uint8_t g_str145f924[];
extern uint8_t g_str145ed5c[];
extern uint8_t g_18c6d19[];
extern uint8_t g_18c816a[];

extern const wchar_t* g_u__spo_15689a8;
extern uint8_t g_mode1654c04[];
extern "C" void _ReadWriteBarrier(void);

struct C710Owner {
    void FUN_00c710e0(); void FUN_00c71100();
    void FUN_00c710f0(void*); void FUN_00c710b0(void*);
};
struct NounMgr { void* GetGameDataVector(void*, void*, void*, void*, void*); };
NounMgr* __cdecl NounManager();
struct GDVec { uint32_t pad00; uint32_t* mBegin; uint32_t* mEnd; };
struct VecView { uint32_t* mBegin; uint32_t* mEnd; };
struct TribeData { TribeData* Ctor(uint32_t); };
struct SimObjData { SimObjData* Ctor(uint32_t); };
struct C4F030Obj { void FUN_00d056c0(); };
struct StarMgr { C4F030Obj* FUN_00c4f030(uint32_t); };
StarMgr* __cdecl StarManager();
struct HomeObj {
    uint8_t pad00[0x2c]; uint32_t m2c;
    uint8_t pad30[0x194 - 0x30]; uint32_t m194;
};
struct PlanetIface {
    virtual void v00(); virtual void v04(); virtual uint32_t v08();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(); virtual void v80(); virtual uint32_t v84();
};
struct PlanetObj { uint8_t pad00[0x24]; PlanetIface* mp24; };
typedef PlanetObj ForeignModel;
struct PropListIface {
    virtual uint32_t v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(uint32_t);
};
struct PropMgrIface {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(void*, uint32_t, uint32_t);
};

__forceinline void*  __cdecl FUN_010212f0();
__forceinline void*  __cdecl FUN_00f473a0(uint32_t, const char*, uint32_t, uint32_t, uint32_t, uint32_t);
__forceinline void   __cdecl FUN_00f47380(void*);

} extern "C" void FUN_00accbb0(Owner*, Src*); namespace s00b28da0 {


} struct tGameDataVectorT; tGameDataVectorT* FUN_00b21080(); namespace s00b28da0 {
} void FUN_00b236c0(Owner*, Src*); namespace s00b28da0 {
void   __cdecl FUN_00692ea0();
void   __cdecl FUN_00693900();
void*  __cdecl FUN_00675250(void*);
void   __cdecl FUN_006b2350();
void   __cdecl FUN_006b4840();
void   __cdecl FUN_006a1c40(void*);
void   __cdecl ShutdownEntries(void*);
void*  __cdecl FUN_00ae5c30(void*);
void*  __cdecl FUN_00bb9950();
void   __cdecl FUN_00bb9ad0(uint32_t);
void   __cdecl FUN_00bb9b00(uint32_t, uint32_t);
void*  __cdecl FUN_00ecdba0();
void*  __cdecl PathJoin(void*, const void*, const void*);
void*  __cdecl PathPick(void*, void*, void*);
} void*  __cdecl GetPlayerHomePlanet(); namespace s00b28da0 { using ::GetPlayerHomePlanet;
__forceinline void   __cdecl FUN_00f47380v(void*);
} void   __cdecl FUN_006b4840v(); namespace s00b28da0 { using ::FUN_006b4840v;
void*  __cdecl PathJoinv(void*, const void*, const void*);
struct WideStr {
    wchar_t* mBegin; wchar_t* mEnd; wchar_t* mCap;
    void assign(const wchar_t*, const wchar_t*);
};
extern "C" WideStr g_167df60;
struct StarMgrSave { uint8_t FUN_00baad00(); void* FUN_00bb9950(); };
__forceinline StarMgrSave* __cdecl StarManagerSave();
struct GameModeSaveT { uint8_t FUN_00b282e0(); uint8_t FUN_00b28750(); };
struct PlanetRecT { WideStr* FUN_00ecdba0(); };
struct PlanetsSelT { __forceinline void FUN_00bb9ad0(uint32_t); void FUN_00bb9b00(uint32_t, uint32_t); };
} using namespace ::s00b28da0; struct SimSingleton { SimSingleton* FUN_00ae5c30(); void ShutdownEntries(); }; namespace s00b28da0 { using ::SimSingleton;
struct PropListCtor { PropListCtor* FUN_006a1c40(); };
struct SaveBootstrapT { void FUN_00b28ec0(const wchar_t*, uint8_t); };

struct WideStrA : WideStr { void* mAlloc; };

static inline uint32_t ModeVecCount(NounMgr* nm)
{
    GDVec* v = (GDVec*)nm->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                              (void*)&FUN_00acdff0, (void*)&IsGameDataType,
                                              (void*)&g_cityNounTypeId);
    VecView* view = (VecView*)&v->mBegin;
    return (uint32_t)(view->mEnd - view->mBegin);
}

// @ 0x00b28da0  rebuild the simulator tribe / sim-object data vectors
void __cdecl FUN_00b28da0(void* self)
{
    C710Owner* o = (C710Owner*)self;
    o->FUN_00c710e0();
    o->FUN_00c71100();
    NounMgr* nm = NounManager();
    GDVec* vec = (GDVec*)nm->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                (void*)&FUN_00accbb0, (void*)&IsGameDataType,
                                                (void*)&g_18c6d19);
    VecView* view = (VecView*)&vec->mBegin;
    int n = (int)(view->mEnd - view->mBegin);
    int i = 0;
    if (n > 0) {
        do {
            TribeData* raw = (TribeData*)FUN_00f473a0(0x18, "Simulator", 0, 0, 0, 0);
            void* made;
            if (raw) {
                uint32_t owner = view->mBegin[i];
                made = (void*)raw->Ctor(owner);
            } else {
                made = 0;
            }
            o->FUN_00c710f0(made);
            ++i;
        } while (i < n);
    }
    NounMgr* nm2 = NounManager();
    GDVec* vec2 = (GDVec*)nm2->GetGameDataVector((void*)&FUN_00b21080, (void*)&Fn_00d3d420,
                                                  (void*)&FUN_00b236c0, (void*)&IsGameDataType,
                                                  (void*)&g_18c816a);
    VecView* view2 = (VecView*)&vec2->mBegin;
    int n2 = (int)(view2->mEnd - view2->mBegin);
    int j = 0;
    if (n2 > 0) {
        do {
            SimObjData* raw = (SimObjData*)FUN_00f473a0(0x50, "Simulator", 0, 0, 0, 0);
            void* made;
            if (raw) {
                uint32_t owner = view2->mBegin[j];
                made = (void*)raw->Ctor(owner);
            } else {
                made = 0;
            }
            o->FUN_00c710b0(made);
            ++j;
        } while (j < n2);
    }
    C4F030Obj* r = StarManager()->FUN_00c4f030((uint32_t)FUN_010212f0());
    r->FUN_00d056c0();
    _ReadWriteBarrier();
}

} // namespace s00b28da0
#include "tm.h"
#define _TM_DEFINED   // The game header already declares tm.
#include <time.h>
#include <intrin.h>
#include <wchar.h>
#include "SP/LoadSaveHelp.h"
#include "SP/SlotMessage.h"
#include "SP/cActionCircle.h"
#include "SP/cCivilizationViews.h"
#include "SP/SpeciesManagerTypes.h"
#include "EA/AutoRefCount.h"
namespace EA { namespace UTFWinControls { class IWinText; } }
// Retail folds the smart-pointer assignment and the getter at +0x2c with these definitions.
template<> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText*);
#pragma intrinsic(wcslen)

extern "C" char vtbl_SlotMessage[], vtbl_UI_BehaviorMessage[], g_1897c18[];
extern "C" int __fastcall cEmpireFUN_00c30c60(SP::cEmpire*);
namespace SP { unsigned GetActiveStarID(); }
namespace n00bb3750 {
struct GameObj;
struct cStarRecord {
    virtual void AddRef();
    virtual void Release();
    void FUN_00c8b590(int);
};
struct StarMgr { void FUN_00bb3750(GameObj*, cStarRecord**); };
}
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0*, cPlanet**); };
}
namespace Ns00ae9490 { struct AutoRef { n00bb59b0::cPlanet* mpPlanet; AutoRef* Reset(); }; }
namespace migrated_bae6f0 { struct cUberTool_s00baecc0 { void AppendEntry(void*, bool); }; }
namespace n00bb4ba0 { struct cStarManager { void FUN_00bb4ba0(); void FUN_00bb66f0(); }; }
struct Obj48 { void sub_b570(int); };
int GetUniverseContext();
struct GO_00b268a0 { void Serialize_00b268a0(void*); };
struct SaveClassSet {
    unsigned compare;
    struct Node { Node *right, *left, *parent; unsigned char color; } anchor;
    unsigned size, allocator;
    SaveClassSet() : anchor() { anchor.left = anchor.right = &anchor; anchor.parent = 0; anchor.color = 0; size = 0; }
    void Clear() {
        reinterpret_cast<SavedGameTree*>(this)->DoNukeSubtree(
            reinterpret_cast<eastl::rbtree_node_base*>(anchor.parent));
    }
};
void* CommitJob(const wchar_t*);
void JobCommitFile(const wchar_t*, const wchar_t*);
void FUN_00e5c4d0(void*);
struct C3_s0069_2ea0 { int FUN_00692ea0(); };
struct Binder_00693900 { virtual ~Binder_00693900(); };
namespace mig_006755c0 { struct ISaveStream; struct SaveSubject { int FUN_006755C0(ISaveStream*); }; }
namespace s00b28da0 {
// The stack notification uses the short message layout. No listener slots are owned.
struct SaveNotification {
    const void* vptr;
    volatile long refs;
    unsigned stage, fields[9], argument, extra, mask, tail;
    SaveNotification() {
        argument = 0;
        vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&refs, 0);
        vptr = vtbl_SlotMessage;
        mask = 0;
    }
    ~SaveNotification() { reinterpret_cast<SlotMessage*>(this)->Destruct(); }
};
struct SaveKey { unsigned instance, type, group; };

struct SaveBase : GO_00b268a0 {
    void *primary, *secondary;
    unsigned refs;
    SaveBase() : refs(0) { primary = g_145faa8; secondary = g_145fa98; }
};
struct SaveMetadata : SaveBase {
    unsigned version, kind;
    SaveClassSet classes;
    tm date;
    unsigned mode;
    bool autosave;
    SaveKey key;
    __forceinline SaveMetadata() {
        key.group = key.type = key.instance = 0;
        kind = 3; version = 0x25;
    }
    ~SaveMetadata() {
        primary = g_145faa8; secondary = g_145fa98;
        classes.Clear();
        secondary = g_13ec458; primary = vtbl_cEditorResource;
    }
};
static __forceinline void SavePlanet(HomeObj* home)
{
    Ns00ae9490::AutoRef planet = {0};
    ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet(
        (n00bb59b0::cPlanetRecord_s00bb59b0*)home, &planet.Reset()->mpPlanet);
    FUN_00b28da0(planet.mpPlanet);
    if (planet.mpPlanet)
        ((void (__thiscall*)(void*))(*(void***)planet.mpPlanet)[48])(planet.mpPlanet);
}
struct SaveJob { void* vtable; IC3Target file; };
#define SAVE_CALL(obj, index, type) ((type (__thiscall*)(void*))(*(void***)(obj))[index])(obj)
struct WriteSession { void* vtable; void* job; void* stream; };

// @ 0x00b28ec0  save-game bootstrap
void __fastcall FUN_00b28ec0(void* self, void* dummy, const void* name, uint8_t flag)
{
    if (!name || !wcslen((const wchar_t*)name)) return;
    SaveNotification message;
    message.stage = 1;
    SP::MessageServer()->MessageSend(0x1a0219e, &message, 0);
    SP::cSpeciesProfile_s004d_f2d0* avatar =
        reinterpret_cast<SP::cSPEditorSpeciesManager_s004d_f2d0*>(SP::GetSpeciesManagerInstance())->GetAvatarProfile();
    if (flag && SP::GetPlayerEmpire()) {
        n00bb3750::cStarRecord* star = 0;
        ((n00bb3750::StarMgr*)SP::StarManager())->FUN_00bb3750(
            (n00bb3750::GameObj*)cEmpireFUN_00c30c60(SP::GetPlayerEmpire()), &star);
        if (!star) {
            typedef EA::AutoRefCount<EA::UTFWinControls::IWinText> StarRef;
            *(StarRef*)&star = (EA::UTFWinControls::IWinText*)SP::GetActiveStarID();
        }
        if (avatar) ((Obj48*)star)->sub_b570((int)avatar);
        HomeObj* home = (HomeObj*)GetPlayerHomePlanet();
        switch (SP::GetCurrentGameMode()) {
        case 0x1654c00: star->FUN_00c8b590(0); home->m194 = 0; break;
        case 0x1654c01: star->FUN_00c8b590(1); home->m194 = 1; break;
        case 0x1654c02: star->FUN_00c8b590(2); home->m194 = 2; SavePlanet(home); break;
        case 0x1654c04: star->FUN_00c8b590(4); home->m194 = 4; SavePlanet(home); break;
        case 0x1654c05: star->FUN_00c8b590(5); home->m194 = 5; break;
        }
        bool update;
        memcpy(&update, &flag, sizeof(update));
        ((migrated_bae6f0::cUberTool_s00baecc0*)SP::StarManager())->AppendEntry(star, update);
        if (star) star->Release();
    }
    SaveMetadata data;
    time_t now = time(0);
    tm* local = localtime(&now);
    if (local) data.date = *local;
    else memset(&data.date, 0, sizeof(data.date));
    data.mode = SP::GetCurrentGameMode();
    data.autosave = !flag;
    if (!GetUniverseContext()) {
        // GetPlanetKey shares its address with the orientation getter.
        const SP::cActionCircle* model = reinterpret_cast<const SP::cActionCircle*>(SP::PlanetModel());
        data.key = reinterpret_cast<const SaveKey&>(model->GetOrientation());
    }
    struct ScopedMap : SaveClassSet { ~ScopedMap() { Clear(); } } other;
    ((cGameNounManager_s00b2_5c30*)SP::NounManager())->BuildClassSets(
        reinterpret_cast<SetMap*>(&data.classes), reinterpret_cast<SetMap*>(&other));
    WString path((const wchar_t*)name);
    using port_00688f00::operator+;
    path = path + WString(L".tmp");
    SaveJob* job = (SaveJob*)CommitJob(path.c_str());
    if (job) {
        SAVE_CALL(job, 0, void);
        WriteSession session;
        new (&session) C3ObjB((IC3Target*)job, g_1897c18, g_1897c18, g_1897c18);
        ((C3_s0069_2ea0*)&session)->FUN_00692ea0();
        data.Serialize_00b268a0(session.stream);
        void* system = SP::GonzagoSystem();
        ((void (__thiscall*)(void*,void*))(*(void***)system)[18])(system, session.stream);
        void* output = SAVE_CALL(session.stream, 8, void*);
        mig_006755c0::ISaveStream* stream = SAVE_CALL(output, 6, mig_006755c0::ISaveStream*);
        ((mig_006755c0::SaveSubject*)SP::Achievements::GetController())->FUN_006755C0(stream);
        if (data.mode == 0x1654c00) FUN_00e5c4d0(session.stream);
        ((Binder_00693900*)&session)->Binder_00693900::~Binder_00693900();
    }
    // Retail tests the job only around serialization. Finalization and release are unconditional.
    SAVE_CALL(job, 11, void);
    SAVE_CALL(&job->file, 7, void);
    SAVE_CALL(&job->file, 2, void);
    JobCommitFile(path.c_str(), (const wchar_t*)name);
    if (flag) {
        if (((s00b25c30::cSPUITimeline*)self)->mFlag44)
            ((n00bb4ba0::cStarManager*)SP::StarManager())->FUN_00bb66f0();
        else
            ((n00bb4ba0::cStarManager*)SP::StarManager())->FUN_00bb4ba0();
    }
    message.stage = 6;
    SP::MessageServer()->MessageSend(0x1a0219e, &message, 0);
    SAVE_CALL(job, 1, void);
}
#undef SAVE_CALL

// @ 0x00b294c0  reload / stats path
uint8_t __fastcall FUN_00b294c0(void* self, void* dummy, const void* name, uint8_t flag)
{
    if (StarManagerSave()->FUN_00baad00() == 0)
        return 0;
    if (flag != 0 && ((GameModeSaveT*)self)->FUN_00b282e0() == 0)
        return 0;
    if (name == 0) {
        WideStr* src = ((PlanetRecT*)GetPlayerHomePlanet())->FUN_00ecdba0();
        if (src != &g_167df60)
            g_167df60.assign(src->mBegin, src->mEnd);
        WideStrA joined;
        WideStr* r = (WideStr*)PathJoinv(&joined, &g_167df60, g_u__spo_15689a8);
        if (r != &g_167df60)
            g_167df60.assign(r->mBegin, r->mEnd);
        if (((((char*)joined.mCap - (char*)joined.mBegin)) & ~1) > 2 && joined.mBegin != 0)
            FUN_00f47380v(joined.mBegin);
    } else {
        const wchar_t* p = (const wchar_t*)name;
        while (*p != 0) ++p;
        g_167df60.assign((const wchar_t*)name, (const wchar_t*)name + (p - (const wchar_t*)name));
    }
    for (uint32_t i = 0; i < (uint32_t)(g_167df60.mEnd - g_167df60.mBegin); ++i) {
        wchar_t ch = g_167df60.mBegin[i];
        if (ch == L'\\' || ch == L'/')
            g_167df60.mBegin[i] = L'_';
    }
    if (flag != 0) {
        void* ms = SP::MessageServer();
        typedef void (__thiscall *TEmit)(void*, uint32_t, void*, uint32_t);
        ((TEmit)(*(void***)ms)[5])(ms, 0x680c633, g_167df60.mBegin, 0);
    }
    if (SP::GetCurrentGameMode() != (uint32_t)g_mode1654c04 || ModeVecCount(NounManager()) > 1) {
        SimSingleton* s = g_SimSingleton;
        if (s == 0) {
            void* raw = FUN_00f473a0(0xc8, (const char*)g_str145f924, 0, 0, 0, 0);
            s = raw ? ((SimSingleton*)raw)->FUN_00ae5c30() : 0;
            g_SimSingleton = s;
        }
        s->ShutdownEntries();
    }
    SP_SomethingAllSaveAreas();
    if (flag != 0) {
        PlanetsSelT* planets = (PlanetsSelT*)StarManagerSave()->FUN_00bb9950();
        switch (SP::GetCurrentGameMode()) {
        case 0x1654c00: planets->FUN_00bb9ad0(1); planets->FUN_00bb9b00(0x80, 1); break;
        case 0x1654c01: planets->FUN_00bb9ad0(1); planets->FUN_00bb9b00(0x80, 0); break;
        case 0x1654c02: planets->FUN_00bb9ad0(2); planets->FUN_00bb9b00(0x80, 0); break;
        case 0x1654c04: planets->FUN_00bb9ad0(4); planets->FUN_00bb9b00(0x80, 0); break;
        case 0x1654c05: planets->FUN_00bb9ad0(5); planets->FUN_00bb9b00(0x80, 0); break;
        }
        planets->FUN_00bb9b00(2, 1);
        HomeObj* h = (HomeObj*)GetPlayerHomePlanet();
        if (h != 0)
            h->m2c |= 1;
    }
    FUN_006b4840v();
    {
        PlanetObj* pm = (PlanetObj*)::SP::PlanetModel();
        if (flag != 0) {
            if (pm->mp24 != 0) {
                PlanetObj* m = (PlanetObj*)::SP::PlanetModel();
                m->mp24->v84();
            }
        } else {
            if (pm->mp24 != 0) {
                PlanetObj* m = (PlanetObj*)::SP::PlanetModel();
                m->mp24->v80();
                PlanetObj* m2 = (PlanetObj*)::SP::PlanetModel();
                uint32_t key = ((PlanetIface*)m2->mp24)->v08();
                PropListIface* list = (PropListIface*)FUN_00f473a0(0x38, (const char*)g_str145ed5c, 0, 0, 0, 0);
                list = list ? (PropListIface*)new (list) ::SP::cPropertyList : 0;
                if (list != 0)
                    list->v00();
                list->v2c(key);
                PropMgrIface* mgr = (PropMgrIface*)SP::PropertyManager();
                mgr->v34(list, 0xbb3685dc, 0x4729a47);
                list->v04();
            }
        }
    }
    ((SaveBootstrapT*)self)->FUN_00b28ec0(g_167df60.mBegin, flag);
    FUN_006b4840v();
    if (flag != 0) {
        if (StarManagerSave()->FUN_00baad00() != 0)
            return ((GameModeSaveT*)self)->FUN_00b28750();
        return 0;
    }
    return 1;
}

}  // namespace s00b28da0

struct ObstacleMgr {
    __forceinline void* FindById(unsigned a, unsigned b, unsigned c); int FindById(unsigned int* a, int b, int id); // 0xb74e90
    void Remove(void* o); // 0xb74ef0
    void Query(const float* pos, PointerVec* out, unsigned kind, float height, char flag, const float* extra); // 0xb79c30
    __forceinline unsigned __int64 Fn_00b72410(unsigned hi, unsigned lo); // 0xb72410
};
namespace s00b29820 {

void* operator new(size_t, const char*, int, unsigned, const char*, int);
void  operator delete[](void*);
inline void* operator new(size_t, void* p) throw() { return p; }

struct wstringO;
struct wstring {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    wstring& assign(const wchar_t*, const wchar_t*);
    wstring& assignO(const wstring&);
    wstring& assignO(const wstringO&);
    ~wstring() {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    wstring& operator=(const wstring& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline wstring& operator=(const wchar_t* p) {
        const wchar_t* e = p;
        while (*e) ++e;
        return assign(p, p + (e - p));
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    wchar_t& operator[](unsigned i) { return mpBegin[i]; }
    const wchar_t* c_str() const { return mpBegin; }
};
wstring operator+(const wstring&, const wchar_t*);
struct wstringO {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    ~wstringO() { DeallocateSelf(); }
    void DeallocateSelf();
    const wchar_t* c_str() const { return mpBegin; }
};
extern const wchar_t* const sSaveExtension;

namespace EA {
class Stopwatch_s00b20000 {
public:
    uint64_t GetElapsedCycles() const;
    float GetElapsedTimeFloat() const {
        return (float)(int64_t)GetElapsedCycles() * mfStopwatch_s00b20000CyclesToUnitsCoefficient;
    }
    void Restart(); void Stop();
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatch_s00b20000CyclesToUnitsCoefficient;
};
}
extern EA::Stopwatch_s00b20000 gSaveTimer, gSaveDelayTimer;

struct cStarRecord { void FUN_00bb9ad0(int); void FUN_00bb9b00(uint32_t, bool); };
struct cStarManager { bool FUN_00baad00(); cStarRecord* FUN_00bb9950(); };
cStarManager* StarManager();
struct GameDataPtrVector { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; };
struct tGameDataVector { uint32_t pad0; GameDataPtrVector mData; };
class cGameNounManager_s00b20000 {
public:
    tGameDataVector* GetGameDataVector(void*, void*, void*, void*, uint32_t);
    void RemoveNoun(void*);
};
cGameNounManager_s00b20000* NounManager();

#define V(n) virtual void s##n();
struct IPlanetObject {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
    virtual void Refresh();
};
#undef V
struct cPlanetModelObj { uint32_t pad0[9]; IPlanetObject* mpObject; };
cPlanetModelObj* PlanetModel();
void FUN_006b2350(); void FUN_006b4840();
struct tCalloutConfig; struct tResultKey;
extern tCalloutConfig gCalloutConfigTimer, gCalloutConfigQuick;
extern tResultKey gResultOk, gResultFail;
namespace UI { void CalloutMessageBox(tCalloutConfig*, tResultKey*); }


void __stdcall FUN_00b294c0(const wchar_t*, int);
void  __cdecl   SgMemset(void*, int, unsigned);
__forceinline void* __cdecl   RBTreeIncrement(void*);
extern int g167e09c;
struct SgTarget;
struct SgVec3 { float x, y, z; int IsCloser(const SgTarget&, const SgTarget&) const; };
extern SgVec3 gVec167e0a0;
struct SgModel;
struct SgPlanet {
    char mPad000[0x13c];
    SP::cPlanetRecord* mpPlanetRecord;                      // +0x13c
    SgModel* FUN_008414c0();
};
__forceinline SgPlanet* __cdecl FUN_01021260();
struct SgObstacleMgr {
    __forceinline void* FindById(uint32_t, uint32_t, uint32_t);
    void FUN_00b74ef0(void*);
};
struct cGridEntryOwner {
    char pad[0x64]; uint32_t m64;
    void FUN_00b73de0(int); void SetActive(bool);
};
struct SgNoun { char pad[0x13c]; uint32_t m13c; uint32_t m140; };
struct SgMaskOwner {
    char pad[0x258]; int m258; char pad25c[0x2c0 - 0x25c];
    uint16_t mMask[6][4][4];
    void FUN_00b2a110();
};
struct SgIface35e0 { void FUN_00ff35e0(int); };
struct StageManagerCe0 { char pad[0x3c]; SgIface35e0* m3c; SgMaskOwner* m40; void Apply(uint32_t); };
struct SgRefObj { virtual void AddRef(); virtual void Release(); };
struct SgSmartPtr {
    SgRefObj* p;
    SgSmartPtr() : p(0) {}
    SgSmartPtr(SgRefObj* q) : p(q) { if (p) p->AddRef(); }
    ~SgSmartPtr() { if (p) p->Release(); }
    void Reset() { if (SgRefObj* q = p) { p = 0; q->Release(); } }
};
struct SgEntry {
    uint32_t m0, m4, m8, mC;
    SgSmartPtr mObj;
    uint32_t m14;
    SgEntry(uint32_t, unsigned __int64 key, SgRefObj*);
    ~SgEntry();
};
struct SgElement24 {
    virtual ~SgElement24();
    SgElement24(const SgElement24&);
    SgElement24& operator=(const SgElement24&);
    int m4, m8, mC;
    float f10, f14, f18;
    int m1c, m20;
};
SgElement24* FUN_00b2a3b0(SgElement24*, SgElement24*, SgElement24*);
SgElement24* FUN_00b2a400(SgElement24*, SgElement24*, SgElement24*);

struct SgIPoint {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10();
    virtual const SgVec3* GetPoint() const;
};
struct SgTarget { char pad[0x34]; SgIPoint m34; };
struct SgProjectile { void GetEndPoints(SgVec3*, SgVec3*); };
struct SgTool {
    char pad[0x124]; SgProjectile* m124;
    __forceinline bool FUN_0104cd50(); void* GetStrategy();
};
struct SgInventoryObj {
    char pad[0x34]; SgIPoint m34; SgTool* FUN_00ff3f00();
};
struct SgSpaceGame { SgInventoryObj* GetPlayerInventory(); };
SgSpaceGame* __cdecl SP_SpaceGameGet();
SgSpaceGame* __cdecl SP_GetUFOSimulator();
struct SgNode { char pad[0x10]; uint32_t m10; void* m14; };
struct SgVal { char pad[0x120]; uint32_t m120, m124; };
struct SgPair { uint32_t first; SgVal* second; };
struct SgIter {
    SgNode* mpNode;
    SgIter(const SgIter& x) : mpNode(x.mpNode) {}
    const SgPair& operator*() const { return *(const SgPair*)&mpNode->m10; }
    SgIter& operator++() { mpNode = (SgNode*)RBTreeIncrement(mpNode); return *this; }
    bool operator!=(const SgIter& x) const { return mpNode != x.mpNode; }
};
struct SgIdPred {
    uint32_t idLo, idHi;
    bool operator()(SgPair p) const { return p.second->m120 == idLo && p.second->m124 == idHi; }
};

// @ 0x00b2a100
void FUN_00b2a100()
{
    FUN_00b294c0(L"snapshot.spo", 0);
}

struct PlantKey_s00b2a110 { int mInstance; int mType; int mGroup; bool operator==(const PlantKey_s00b2a110& other) const { return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup; } };
struct PlantLayer_s00b2a110 { PlantKey_s00b2a110 mKey; int mCount; };                      // 0x10
struct PlantCell_s00b2a110 { PlantLayer_s00b2a110 mLayers[3]; char mPad30[0x54 - 0x30]; };  // 0x54
struct PlantModel_s00b2a110 { PlantKey_s00b2a110 mKey; char mPad0c[0x1c - 0xc]; };          // 0x1c
struct PlantManager_s00b2a110 { char mPad00[0x44]; PlantModel_s00b2a110 mModels[3][3]; };
struct PlantPlanet_s00b2a110 { char mPad00[0x54]; PlantCell_s00b2a110 mCells[6][4][4]; };

// @ 0x00b2a110
void SgMaskOwner::FUN_00b2a110()
{
    SgPlanet* planet = FUN_01021260();
    if (planet)
        planet = (SgPlanet*)planet->FUN_008414c0();
    if (!planet) {
        SgMemset((char*)this + 0x2c0, 0, 0xc0);
        return;
    }
    PlantManager_s00b2a110* plants = (PlantManager_s00b2a110*)::SP::GamePlantManager();
    PlantPlanet_s00b2a110* cells = (PlantPlanet_s00b2a110*)planet;
    uint16_t (*masks)[4][4] = mMask;
    for (int a = 0; a < 6; ++a) {
        int changed = 0;
        for (int b = 0; b < 4; ++b) {
            uint16_t* row = masks[a][b];
            for (int c = 0; c < 4; ++c) {
                unsigned mask = 0;
                for (int i = 0; i <= 2; ++i) {
                    if (cells->mCells[a][b][c].mLayers[i].mCount > 0) {
                        const PlantKey_s00b2a110& key = cells->mCells[a][b][c].mLayers[i].mKey;
                        for (int j = 0; j < 3; ++j) {
                            if (plants->mModels[i][j].mKey == key) {
                                mask |= 1 << (i * 3 + j);
                                break;
                            }
                        }
                    }
                }
                if ((row[c] & 0x7fff) != (uint16_t)mask) {
                    row[c] = (uint16_t)(mask | 0x8000);
                    ++changed;
                }
            }
        }
        if (changed)
            ++m258;
    }
}


// @ 0x00b2a2a0
void __stdcall FUN_00b2a2a0(SgNoun* noun, char flag)
{
    if (flag) {
        cGridEntryOwner* o = (cGridEntryOwner*)((::ObstacleMgr*)SP::ObstacleManager())->FindById((unsigned int*)noun->m13c, 0, noun->m140);
        if (o) {
            o->FUN_00b73de0(0);
            if (o->m64 == 0)
                o->SetActive(1);
        }
    }
    ::SP::NounManager()->RemoveNoun((::SP::cGameData*)noun);
}

// @ 0x00b2a380
const char* __stdcall FUN_00b2a380(int) { return "P"; }

// @ 0x00b2a3b0
SgElement24* FUN_00b2a3b0(SgElement24* first, SgElement24* last, SgElement24* dst)
{
    for (; first != last; ++first, ++dst)
        *dst = *first;
    return dst;
}

// @ 0x00b2a400
SgElement24* FUN_00b2a400(SgElement24* first, SgElement24* last, SgElement24* dst)
{
    while (last != first) {
        --last; --dst;
        *dst = *last;
    }
    return dst;
}

// @ 0x00b2a460
SgElement24::SgElement24(const SgElement24& o)
{
    *(volatile int*)&m20 = 0;
    *this = o;
}

// @ 0x00b2a4b0
SgElement24::~SgElement24()
{
    m4 = 0;
    m8 = 0;
    mC = 0;
    f10 = 0.0f;
    f14 = 0.0f;
    f18 = 0.0f;
    m1c = 0;
    m20 = 0;
}

SgElement24& SgElement24::operator=(const SgElement24& o)
{
    m4 = o.m4;
    m8 = o.m8;
    mC = o.mC;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    m1c = o.m1c;
    m20 = o.m20;
    return *this;
}

// @ 0x00b2a540
int SgVec3::IsCloser(const SgTarget& a, const SgTarget& b) const
{
    const SgVec3* pa = a.m34.GetPoint();
    SgVec3 da;
    da.x = x - pa->x;
    da.y = y - pa->y;
    da.z = z - pa->z;
    const SgVec3* pb = b.m34.GetPoint();
    SgVec3 db;
    db.x = x - pb->x;
    db.y = y - pb->y;
    db.z = z - pb->z;
    float ay = da.y * da.y + da.x * da.x;
    return ay + da.z * da.z
        < db.x * db.x + db.y * db.y + db.z * db.z;
}

// @ 0x00b2a620
SgEntry::SgEntry(uint32_t a, unsigned __int64 key, SgRefObj* o)
    : m0(a), m8((uint32_t)key), mC((uint32_t)(key >> 32)), mObj(o)
{
}

// @ 0x00b2a650
__declspec(noinline)
SgEntry::~SgEntry()
{
    m0 = 0xffffffff;
    m8 = 0;
    mC = 0;
    mObj.Reset();
}

// @ 0x00b2a6f0
__declspec(noinline)
void __stdcall FUN_00b2a6f0(SgEntry* e)
{
    SgObstacleMgr* mgr = (SgObstacleMgr*)SP::ObstacleManager();
    cGridEntryOwner* o = (cGridEntryOwner*)mgr->FindById(e->m8, e->mC, e->m0);
    if (o)
        mgr->FUN_00b74ef0(o);
    if (e->mObj.p) {
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)e->mObj.p);
        e->mObj.Reset();
    }
}

// @ 0x00b2a750
void StageManagerCe0::Apply(uint32_t flags)
{
    StageManagerCe0* self = this;
    if (flags & 0xf)
        g167e09c = 0;
    SgIface35e0* p = self->m3c;
    if ((flags & 8) && p)
        p->FUN_00ff35e0(1);
    if (self->m40 && (flags & 0xf))
        self->m40->FUN_00b2a110();
}



// @ 0x00b2a880
SgIter FUN_00b2a880(SgIter first, SgIter last, SgIdPred pred)
{
    for (; first != last; ++first)
        if (pred(*first))
            break;
    return first;
}

}  // namespace s00b29820

struct S { int FUN_00b8f860(); };                           // 0x00b8f860, defined in SPGonzago/_at_00b80000.cpp
namespace s00b2a8d0 {

void* operator new(size_t, const char*, int, unsigned, const char*, int);  // 0x00f473a0
void  operator delete[](void*);                                            // 0x00f47380
inline void* operator new(size_t, void* p) throw() { return p; }

struct IRefCounted_s00b2a8d0 {
    virtual void AddRef();
    virtual uint32_t Release();
};
struct AutoRef_s00b2a8d0 {
    IRefCounted_s00b2a8d0* mpObject;
    AutoRef_s00b2a8d0() : mpObject(0) {}
    AutoRef_s00b2a8d0(const AutoRef_s00b2a8d0& src) : mpObject(src.mpObject)
    { if (mpObject) mpObject->AddRef(); }
    ~AutoRef_s00b2a8d0() { if (mpObject) mpObject->Release(); }
    void Clear() {
        if (mpObject) {
            IRefCounted_s00b2a8d0* pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }
    void AssignObject(IRefCounted_s00b2a8d0* pNew) {
        IRefCounted_s00b2a8d0* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
    }
    void Assign(const AutoRef_s00b2a8d0& src) { AssignObject(src.mpObject); }
};
struct cAbilityRecord_s00b2a8d0 {
    int32_t mId, mPad04, m08, m0c;
    AutoRef_s00b2a8d0 mRef;
    int32_t mPad14;
    cAbilityRecord_s00b2a8d0() {}
    cAbilityRecord_s00b2a8d0(const cAbilityRecord_s00b2a8d0& src);
    cAbilityRecord_s00b2a8d0& operator=(const cAbilityRecord_s00b2a8d0& src) {
        mId = src.mId;
        mRef.Assign(src.mRef);
        m08 = src.m08;
        m0c = src.m0c;
        return *this;
    }
    void Reset() {
        mId = -1; m08 = 0; m0c = 0;
        mRef.Clear();
        if (mRef.mpObject) mRef.mpObject->Release();
    }
};
struct cDistributeTile_s00b2a8d0 {
    virtual void v00();
    int32_t m04, m08, m0c;
    float m10, m14, m18;
    int32_t m1c, m20;
    cDistributeTile_s00b2a8d0(const cDistributeTile_s00b2a8d0& src) : m20(0) {
        m04 = src.m04; m08 = src.m08; m0c = src.m0c;
        m10 = src.m10; m14 = src.m14; m18 = src.m18;
        m1c = src.m1c; m20 = src.m20;
    }
};
struct cNounList_s00b2a8d0 {
    uint32_t mMarks[2]; uint32_t mnCount; void** mpNouns;
    void RemoveNouns(bool bOnlyUnmarked);
};

struct ObjectNodeBase_s00b2a8d0 {
    ObjectNodeBase_s00b2a8d0* mpNodeRight;
    ObjectNodeBase_s00b2a8d0* mpNodeLeft;
    ObjectNodeBase_s00b2a8d0* mpNodeParent;
    uint8_t mColor;
    uint8_t mPad[3];
};
struct ObjectIterator_s00b2a8d0 {
    ObjectNodeBase_s00b2a8d0* mpNode;
    explicit ObjectIterator_s00b2a8d0(ObjectNodeBase_s00b2a8d0* node) : mpNode(node) {}
    ObjectIterator_s00b2a8d0(const ObjectIterator_s00b2a8d0& other) : mpNode(other.mpNode) {}
};
ObjectIterator_s00b2a8d0 FindMatchingObject(ObjectIterator_s00b2a8d0, ObjectIterator_s00b2a8d0, uint32_t, uint32_t); // 0x00b2a880
struct ObjectMap_s00b2a8d0 {
    uint32_t mComparePad;                 // rb_base<C>: 1 byte + 3 padding
    ObjectNodeBase_s00b2a8d0 mAnchor;      // +0x4
    uint32_t mnSize;                       // +0x14
};
struct HashTableIterator_s00b2a8d0 { void* mpNode; void** mpBucket; };
struct input_iterator_tag_s00b2a8d0 {};
int IteratorDistanceImpl(HashTableIterator_s00b2a8d0, HashTableIterator_s00b2a8d0, input_iterator_tag_s00b2a8d0);
__forceinline void* __fastcall NounManager();
__forceinline void __fastcall RemoveNoun(void*, void*);
void* __fastcall BeginObstacleQuery();
void* __cdecl ObstacleIdKey(int32_t, int32_t, int32_t);
void* __fastcall ObstacleManager_FindById(void*);

struct DistVec3_s00b2a8d0 {
    float x, y, z;
    DistVec3_s00b2a8d0(float a, float b, float c) : x(a), y(b), z(c) {}
    DistVec3_s00b2a8d0(const DistVec3_s00b2a8d0& v) : x(v.x), y(v.y), z(v.z) {}
    DistVec3_s00b2a8d0 operator-(const DistVec3_s00b2a8d0& v) const
    { return DistVec3_s00b2a8d0(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
struct DistObj_s00b2a8d0 {
    virtual void AddRef(); virtual void Release();
    char mPadL[0x30];
    struct Loc {
        virtual void l00(); virtual void l04(); virtual void l08(); virtual void l0c();
        virtual void l10(); virtual void l14(); virtual void l18(); virtual void l1c();
        virtual void l20(); virtual void l24(); virtual void l28();
        virtual const DistVec3_s00b2a8d0& GetPosition() const;
    } mLoc;
};
struct DistRef_s00b2a8d0 {
    DistObj_s00b2a8d0* mpObject;
    DistRef_s00b2a8d0(const DistRef_s00b2a8d0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~DistRef_s00b2a8d0() { if (mpObject) mpObject->Release(); }
    DistRef_s00b2a8d0& operator=(const DistRef_s00b2a8d0& x) { return operator=(x.mpObject); }
    DistRef_s00b2a8d0& operator=(DistObj_s00b2a8d0* pObject) {
        if (pObject != mpObject) {
            DistObj_s00b2a8d0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator DistObj_s00b2a8d0*() const { return mpObject; }
};
struct DistCmp_s00b2a8d0 {
    DistVec3_s00b2a8d0 mP;
    bool operator()(DistObj_s00b2a8d0* a, DistObj_s00b2a8d0* b) const {
        const DistVec3_s00b2a8d0 da(mP - a->mLoc.GetPosition());
        const DistVec3_s00b2a8d0 db(mP - b->mLoc.GetPosition());
        return da.SquaredLength() < db.SquaredLength();
    }
};

// Terrain-distribution owner.  The inline base destructors restore the interface and reference-count
// vtables after the record array is destroyed.
class IRefCount_s00b2afb0 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IRefCount_s00b2afb0() {}
};
class IUnknown32_s00b2afb0 : public IRefCount_s00b2afb0 {
public:
    virtual void* AsInterface(uint32_t interfaceId) = 0;
    virtual ~IUnknown32_s00b2afb0() {}
};
template <typename Counter> class RefCountTemplate_s00b2afb0 {
public:
    virtual ~RefCountTemplate_s00b2afb0() {}
    Counter mRefCount;
    RefCountTemplate_s00b2afb0() : mRefCount(0) {}
};
namespace SP {
struct cTerrainDistributeInfo_s00b2afb0 : IUnknown32_s00b2afb0, RefCountTemplate_s00b2afb0<int> {
    struct cTypeInfo {
        AutoRef_s00b2a8d0 mProps;
        float mMinEmitMap, mMaxEmitMap, mSpriteScale;
        uint64_t mResourceIDs[5];
        uint32_t mPad38;
        cTypeInfo() : mMinEmitMap(0.1f), mMaxEmitMap(3.402823466e+38f),
                      mSpriteScale(1.0f), mPad38(0) {
            for (int i = 0; i < 5; ++i) mResourceIDs[i] = 0;
        }
    };
    virtual int AddRef() = 0; virtual int Release(); virtual void* AsInterface(uint32_t) = 0;
    uint32_t mPad0c;
    cTypeInfo mTypeInfo[9];
    uint16_t* mTypeMapData;
    int mTypeMapSize, mTypeMapModCount;
    cTerrainDistributeInfo_s00b2afb0();
};
}

struct cRbNode_s00b2a8d0 {
    cRbNode_s00b2a8d0* mpParent;
    cRbNode_s00b2a8d0* mpRight;
    cRbNode_s00b2a8d0* mpLeft;
    uint32_t mColor;
};
struct cEventNode_s00b2a8d0 : cRbNode_s00b2a8d0 {
    uint32_t mKey, mValue; void* mpEvent; char mPad1c[4];
};
struct RefTarget_s00b2b720 { virtual void AddRef(); };
struct NodeIter_s00b2b720 { int mpNode; NodeIter_s00b2b720(int node) : mpNode(node) {} };
struct View00b2b5b0_s00b2a8d0 {};
struct cEventTree_s00b2a8d0 {
    uint32_t mPad00; cRbNode_s00b2a8d0 mHeader; uint32_t mnCount;
    int EraseKey(const uint32_t*);
    void* Insert(const uint32_t*);
    NodeIter_s00b2b720 InsertAt(cRbNode_s00b2a8d0* pParent, const uint32_t* pKey, bool bForceLeft);
};
void __fastcall TreeFind(cEventTree_s00b2a8d0*, void**, const uint32_t*);
void* __fastcall RBTreeIncrementNode(cRbNode_s00b2a8d0*);
__forceinline void __cdecl RBTreeErase(cRbNode_s00b2a8d0*, cRbNode_s00b2a8d0*);
__forceinline void __cdecl operator_delete_array(void*);

// The distribution manager's multimap: an eastl::hashtable from a 64-bit key, hashed on its low word, to an 8-byte value.
struct DistributionNode {
    uint64_t mKey;                                   // +0x00
    uint32_t mValue[2];                                     // +0x08
    DistributionNode* mpNext;                               // +0x10
};
struct DistributionIterator {
    DistributionNode* mpNode;
    DistributionNode** mpBucket;
    DistributionIterator(DistributionNode* pNode, DistributionNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit DistributionIterator(DistributionNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment_bucket() {
        ++mpBucket;
        while (*mpBucket == 0) ++mpBucket;
        mpNode = *mpBucket;
    }
};
struct DistributionRange {
    DistributionIterator first, second;
    DistributionRange(const DistributionIterator& x, const DistributionIterator& y) : first(x), second(y) {}
};
struct DistributionMultiMap {
    uint32_t mFunctors;                                     // +0x00
    DistributionNode** mpBucketArray;                       // +0x04
    uint32_t mnBucketCount;                                 // +0x08
    __forceinline DistributionNode* DoFindNode(DistributionNode* pNode, const uint64_t& key) {
        for (; pNode; pNode = pNode->mpNext) {
            if (key == pNode->mKey) return pNode;
        }
        return 0;
    }
    DistributionRange equal_range(const uint64_t& key);
};

struct RBTreeHead { int FindRaw(unsigned int, unsigned int); };

// @ 0x00b2a8d0
void __stdcall ConstructFill(cAbilityRecord_s00b2a8d0* pBegin, cAbilityRecord_s00b2a8d0* pEnd)
{
    for (; pBegin < pEnd; ++pBegin)
        pBegin->Reset();
}

// @ 0x00b2ac90
__declspec(noinline) void CopyAddRef(AutoRef_s00b2a8d0* pDest, uint32_t count, const AutoRef_s00b2a8d0* pSrc)
{
    AutoRef_s00b2a8d0* current = pDest;
    for (; count > 0; --count, ++current)
        new (current) AutoRef_s00b2a8d0(*pSrc);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b2acd0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00b2acd0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00b2acd0
cAbilityRecord_s00b2a8d0* AssignFill(cAbilityRecord_s00b2a8d0* pBegin, cAbilityRecord_s00b2a8d0* pEnd, cAbilityRecord_s00b2a8d0* pOut)
{
    if ((*(int*)&pBegin) != (int)pEnd) {
        do {
            *(int*)((char*)((*(int*)&pBegin))) = (int)((-1));
            *(int*)((char*)((*(int*)&pBegin)) + 8) = 0;
            *(int*)((char*)((*(int*)&pBegin)) + 12) = 0;
            _ReadWriteBarrier();
            int t1008 = *(int*)((char*)((*(int*)&pBegin)) + 16);
            if (t1008 != 0) {
                *(int*)((char*)((*(int*)&pBegin)) + 16) = 0;
                ((il2c_vc0_s00b2acd0*)t1008)->s1();
            }
            int t1014 = *(int*)((char*)((*(int*)&pBegin)) + 16);
            if (t1014 != 0) {
                ((il2c_vc1_s00b2acd0*)t1014)->s1();
            }
            (*(int*)&pBegin) = (int)((*(int*)&pBegin) + 24);
            (*(int*)&pOut) = (int)((*(int*)&pOut) + 24);
        } while ((*(int*)&pBegin) != (int)pEnd);
        return (cAbilityRecord_s00b2a8d0*)(*(int*)&pOut);
    }
    return (cAbilityRecord_s00b2a8d0*)((int)((*(int*)&pOut)));
}

extern "C" unsigned char g_0145fd88[];
// @ 0x00b2ad40
cDistributeTile_s00b2a8d0* ConstructTiles(const cDistributeTile_s00b2a8d0* pSrcBegin, const cDistributeTile_s00b2a8d0* pSrcEnd, cDistributeTile_s00b2a8d0* pDest)
{
    if ((*(int*)&pSrcBegin) != (int)pSrcEnd) {
        do {
            if ((*(int*)&pDest) != 0) {
                *(int*)((char*)((*(int*)&pDest))) = (int)g_0145fd88;
                *(volatile int*)((char*)((*(int*)&pDest)) + 32) = 0;
                *(int*)((char*)((*(int*)&pDest)) + 4) = *(int*)((char*)((*(int*)&pSrcBegin)) + 4);
                *(int*)((char*)((*(int*)&pDest)) + 8) = *(int*)((char*)((*(int*)&pSrcBegin)) + 8);
                *(int*)((char*)((*(int*)&pDest)) + 12) = *(int*)((char*)((*(int*)&pSrcBegin)) + 12);
                *(float*)((char*)((*(int*)&pDest)) + 16) = (float)(*(float*)((char*)((*(int*)&pSrcBegin)) + 16));
                *(float*)((char*)((*(int*)&pDest)) + 20) = (float)(*(float*)((char*)((*(int*)&pSrcBegin)) + 20));
                *(float*)((char*)((*(int*)&pDest)) + 24) = (float)(*(float*)((char*)((*(int*)&pSrcBegin)) + 24));
                *(int*)((char*)((*(int*)&pDest)) + 28) = *(int*)((char*)((*(int*)&pSrcBegin)) + 28);
                *(int*)((char*)((*(int*)&pDest)) + 32) = *(int*)((char*)((*(int*)&pSrcBegin)) + 32);
            }
            (*(int*)&pSrcBegin) = (int)((*(int*)&pSrcBegin) + 36);
            (*(int*)&pDest) = (int)((*(int*)&pDest) + 36);
        } while ((*(int*)&pSrcBegin) != (int)pSrcEnd);
    }
    return (cDistributeTile_s00b2a8d0*)((int)((*(int*)&pDest)));
}

// @ 0x00b2ada0
void PromoteHeap_b2ada0(DistRef_s00b2a8d0* first, int topPosition, int position, DistRef_s00b2a8d0 value, DistCmp_s00b2a8d0 compare)
{
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x00b2af00
void SwapRefs(AutoRef_s00b2a8d0* pA, AutoRef_s00b2a8d0* pB)
{
    AutoRef_s00b2a8d0 tmp(*pA);
    pA->Assign(*pB);
    pB->Assign(tmp);
}

// @ 0x00b2af80
__declspec(noinline)
ObjectIterator_s00b2a8d0 FindObject(ObjectMap_s00b2a8d0* objects, uint32_t idLow, uint32_t idHigh)
{
    return FindMatchingObject(ObjectIterator_s00b2a8d0(objects->mAnchor.mpNodeLeft), ObjectIterator_s00b2a8d0(&objects->mAnchor), idLow, idHigh);
}

// Emitting the constructor also emits the implicit virtual destructor, which is 0x00b2afb0.
// @ 0x00b2afb0
SP::cTerrainDistributeInfo_s00b2afb0::cTerrainDistributeInfo_s00b2afb0()
    : mTypeMapData(0), mTypeMapSize(0), mTypeMapModCount(0)
{
}

// @ 0x00b2aff0
cAbilityRecord_s00b2a8d0::cAbilityRecord_s00b2a8d0(const cAbilityRecord_s00b2a8d0& src)
{
    mId = src.mId;
    m08 = src.m08;
    m0c = src.m0c;
    mRef.Assign(src.mRef);
}

// @ 0x00b2b040
cAbilityRecord_s00b2a8d0* AssignRecord(cAbilityRecord_s00b2a8d0* pDest, const cAbilityRecord_s00b2a8d0* pSrc)
{
    *pDest = *pSrc;
    return pDest;
}

// @ 0x00b2b6a0
int HashTableDistance(HashTableIterator_s00b2a8d0 first, HashTableIterator_s00b2a8d0 last)
{
    input_iterator_tag_s00b2a8d0 category;
    return IteratorDistanceImpl(first, last, category);
}

// @ 0x00b2b6d0
extern "C" int __fastcall FUN_00b2b6d0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1011;
    int t1013;
    int t1015;
    int t1016;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1002 = (int)((int)(a8));
    t1004 = (int)((int)(self) + (int)4);
    if (t1001 != (int)0) {
        do {
            if ((unsigned __int64)*(__int64*)((char*)(t1002)) < (unsigned __int64)*(__int64*)((char*)(t1001) + 16)) {
                t1004 = (int)(t1001);
                t1001 = (int)(*(int*)((char*)(t1001) + 4));
            } else {
                t1001 = (int)(*(int*)((char*)(t1001)));
            }
        } while (t1001 != (int)0);
    }
    t1011 = (int)((int)&a8);
    t1013 = (int)((RBTreeHead*)((int)(self)))->FindRaw((unsigned int)(t1011), (unsigned int)(t1002));
    t1015 = (int)(*(int*)((char*)(t1013)));
    t1016 = (int)((int)(a4));
    *(int*)((char*)(t1016) + 4) = (int)(t1004);
    *(int*)((char*)(t1016)) = (int)(t1015);
    return (int)(t1016);
}

// @ 0x00b2b7c0
cAbilityRecord_s00b2a8d0* CopyConstructRange(const cAbilityRecord_s00b2a8d0* pSrcBegin, const cAbilityRecord_s00b2a8d0* pSrcEnd, cAbilityRecord_s00b2a8d0* pDest)
{
    for (; pSrcBegin != pSrcEnd; ++pSrcBegin) {
        if (pDest)
            new (pDest) cAbilityRecord_s00b2a8d0(*pSrcBegin);
        ++pDest;
    }
    return pDest;
}

// @ 0x00b2b830
cAbilityRecord_s00b2a8d0* AssignRange(cAbilityRecord_s00b2a8d0* pSrcBegin, cAbilityRecord_s00b2a8d0* pSrcEnd, cAbilityRecord_s00b2a8d0* pDest)
{
    for (; pSrcBegin != pSrcEnd; ++pSrcBegin) {
        *pDest = *pSrcBegin;
        ++pDest;
    }
    return pDest;
}

// @ 0x00b2b8a0
void AdjustHeap_b2b8a0(DistRef_s00b2a8d0* first, int topPosition, int heapSize, int position, DistRef_s00b2a8d0 value, DistCmp_s00b2a8d0 compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    PromoteHeap_b2ada0(first, topPosition, position, value, compare);
}

// One plant: its key and the ids of its four models.
struct cPlantModelInfo {
    EA::ResourceMan::Key mKey;                              // +0x00
    uint32_t mModelIDs[4];                                  // +0x0c
};
struct cPlantSpecies {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14();
    virtual const cPlantModelInfo* GetModelInfo();          // +0x18
    uint32_t mPad04[27];
    cPlantModelInfo mModelInfo;                             // +0x70
    __forceinline unsigned int GetSizeID() { return reinterpret_cast< ::S*>(this)->FUN_00b8f860(); }
};
// The group that holds the property list of a plant model.
__forceinline unsigned int GetPropertyGroup(const EA::ResourceMan::Key& key) { return (key.mGroup & 0xffff62ff) | 0x6200; }
typedef eastl::map<EA::ResourceMan::Key, cPlantSpecies*> cPlantSpeciesMap;
struct cPlantSpeciesManager {
    cPlantSpeciesMap& GetSpecies();                         // 0x006b42e0
    cPlantSpecies* GetSpeciesFromID(const EA::ResourceMan::Key& id);   // 0x00b90410
};
struct cPlantHit {
    uint32_t mPad00[6];
    uint32_t mModelID;                                      // +0x18
};
struct cPlantQuaternion {
    float x, y, z, w;
};
struct cPlantPosition {
    float x, y, z;
};
// The plants the two functions below make.  The retail spatial object is longer than the development build's.
struct cEffectPlant : public ::SP::cGameData, public ::SP::cSpatialObject {
    char mPadB8[0x130 - 0xb8];
    cPlantPosition mSamplePosition;                         // +0x130
    EA::Swarm::cDistributeEffect* mpEffect;                 // +0x13c
    int mnSample;                                           // +0x140
    enum { kClassId = 0x2a8fb3f, kInterfaceId = 0x2a8fe3c };
};
struct cGamePlant : public ::SP::cGameData, public ::SP::cSpatialObject {
    void SetSpeciesKey(const EA::ResourceMan::Key& key);    // 0x00c3e1b0
    void SetPlantScale(float scale);                        // 0x00c3e210
    enum { kClassId = 0x18c84a9, kInterfaceId = 0xaeb336b4 };
};
// Makes a noun of T's class and returns its T interface, or 0.
template <class T> inline T* CreateNounAs()
{
    ::SP::cGameNounManager* pManager = ::SP::NounManager();
    ::SP::cGameData* pNoun = pManager->CreateNoun((EA::COM::ClassId)T::kClassId);
    if (pNoun)
        return (T*)pNoun->AsInterface((EA::COM::InterfaceId)T::kInterfaceId);
    return 0;
}
// Retail keeps a word of flags where the development build has mIsSelected (+0x50).
inline void SetSpatialFlags(::SP::cSpatialObject* pSpatial, uint32_t nFlags) { (uint32_t&)pSpatial->mIsSelected |= nFlags; }
struct cGamePlantManager {
    uint32_t mPad00[17];                                    // +0x00 .. +0x43
    cPlantModelInfo mPlants[9][3];                          // +0x44
    const cPlantModelInfo* FindPlantByModel(const cPlantHit* pHit);
    cEffectPlant* CreatePlantFromSample(EA::Swarm::cDistributeEffect* pEffect, const EA::Swarm::cDistributeSample* pSamples,
                                        int nSample, const EA::ResourceMan::Key& modelKey);
    cGamePlant* CreatePlant(cSPVector3 position, int, const ::SP::cSpeciesProfile* pProfile, const EA::ResourceMan::Key& speciesKey,
                            const EA::Swarm::cTransform* pTransform);
    void UpdatePlantsNearby();                              // 0x00b2dac0, SPGonzago/_at_00b2dac0.cpp
};

namespace port_00b2b090 {
struct Object { virtual int AddRef(); virtual int Release(); };
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr& operator=(Object* pObject)
    {
        if (mpObject != pObject) {
            Object* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    Object* get() const { return mpObject; }
    void reset()
    {
        Object* const pTemp = mpObject;
        if (pTemp) {
            mpObject = 0;
            pTemp->Release();
        }
    }
};
struct Creature : Object {
    char     mPad04[0x138];
    int      mnObstacleX;           // +0x13c
    int      mnObstacleY;           // +0x140
};
struct Obstacle {
    char mPad00[0x64];
    int  mnUsers;                   // +0x64
    void SetHidden(bool bHidden);   // 0x00b73de0
    void SetActive(bool bActive);   // 0x00b725e0
};
struct ObstacleManager {
    Obstacle* FindById(int x, int layer, int y);   // 0x00b74e90
};
struct NounManager {
    void RemoveNoun(Object* pNoun);                // 0x00b225d0
};
void GamePlantManager();                           // 0x00b3d3b0
ObstacleManager* GetObstacleManager();             // 0x00b3d3c0
NounManager* GetNounManager();                     // 0x00b3d300
struct Bits {
    unsigned mWord[2];
    struct reference {
        unsigned* mpBitWord;
        unsigned  mnBitIndex;
        reference(Bits& x, unsigned i) : mpBitWord(&x.mWord[i >> 5]), mnBitIndex(i % 32) {}
        operator bool() const { return (*mpBitWord & (1u << (mnBitIndex % 32))) != 0; }
    };
    reference operator[](unsigned i) { return reference(*this, i); }
};
struct NounList {
    Bits        mMarks;
    unsigned    mnCount;
    ObjectPtr*  mpNouns;
    void RemoveNouns(bool bKeepMarked);
};
// @ 0x00b2b090
void NounList::RemoveNouns(bool bKeepMarked)
{
    for (uint32_t i = 0; i < mnCount; ++i) {
        Object* pNoun = mpNouns[i].get();
        if (!pNoun)
            continue;
        if (bKeepMarked && mMarks[i])
            continue;
        GamePlantManager();
        Creature* pCreature = (Creature*)pNoun;
        Obstacle* pObstacle = (Obstacle*)((::ObstacleMgr*)GetObstacleManager())->FindById((unsigned int*)pCreature->mnObstacleX, 0, pCreature->mnObstacleY);
        if (pObstacle) {
            ((::cObstacle*)pObstacle)->SetFlag(false);
            if (pObstacle->mnUsers == 0)
                pObstacle->SetActive(true);
        }
        GetNounManager()->RemoveNoun(pNoun);
        mpNouns[i] = 0;
    }
}
}

// @ 0x00b2b1e0
// Finds the plant whose model keys hold the hit object's model: first in the planet's own 9 x 3 plant table, then
// among every loaded plant species.  Returns 0 for no match.  (The loops have the two bounds of the table swapped, as in
// retail, so only its first five rows are searched.)
const cPlantModelInfo* cGamePlantManager::FindPlantByModel(const cPlantHit* pHit)
{
    const uint32_t nModelID = pHit->mModelID;
    if (nModelID == 0)
        return 0;
    for (int nRow = 0; nRow < 3; ++nRow) {
        for (int i = 0; i < 9; ++i) {
            if (mPlants[nRow][i].mModelIDs[0] == nModelID || mPlants[nRow][i].mModelIDs[1] == nModelID ||
                mPlants[nRow][i].mModelIDs[2] == nModelID || mPlants[nRow][i].mModelIDs[3] == nModelID)
                return &mPlants[nRow][i];
        }
    }
    cPlantSpeciesMap& species = ((cPlantSpeciesManager*)::SP::PlantSpeciesManager())->GetSpecies();
    for (cPlantSpeciesMap::iterator it = species.begin(); it != species.end(); it.mpNode = (cPlantSpeciesMap::node_type*)::RBTreeIncrement((RBNode*)it.mpNode)) {
        cPlantSpecies* pSpecies = it->second;
        if (pSpecies->mModelInfo.mModelIDs[0] == nModelID || pSpecies->mModelInfo.mModelIDs[1] == nModelID ||
            pSpecies->mModelInfo.mModelIDs[2] == nModelID || pSpecies->mModelInfo.mModelIDs[3] == nModelID)
            return pSpecies->GetModelInfo();
    }
    return 0;
}

// @ 0x00b2b2d0
// Makes the interactable plant that replaces sample nSample of a distribute effect, and hides that sample: through its
// obstacle when it has one, else by its alpha.
cEffectPlant* cGamePlantManager::CreatePlantFromSample(EA::Swarm::cDistributeEffect* pEffect, const EA::Swarm::cDistributeSample* pSamples,
                                                       int nSample, const EA::ResourceMan::Key& modelKey)
{
    cEffectPlant* pPlant = CreateNounAs<cEffectPlant>();
    if (pPlant && pEffect && pSamples) {
        pPlant->SetModelKey(modelKey);
        const EA::Swarm::cTransform& transform = pSamples[nSample].mTransform;
        const cSPVector3& position = (const cSPVector3&)transform.mTranslation;
        pPlant->SetPosition(position);
        cPlantQuaternion orientation, normalized;
        Matrix33ToQuaternion(&orientation.x, (const float*)&transform.mRotation);
        orientation = *(const cPlantQuaternion*)port_00799320::FUN_00799320(&normalized.x, &orientation.x);
        pPlant->SetOrientation((const cSPQuaternion&)orientation);
        pPlant->SetScale(transform.mScale);
        pPlant->mSamplePosition = (const cPlantPosition&)position;
        pPlant->mpEffect = pEffect;
        pPlant->mnSample = nSample;
        ::cObstacle* pObstacle = (::cObstacle*)((::ObstacleMgr*)::SP::ObstacleManager())->FindById((unsigned int*)pEffect, 0, nSample);
        if (pObstacle) {
            pObstacle->SetFlag(true);
            ((::cGridEntryOwner*)pObstacle)->SetActive(false);
        } else {
            pEffect->SetSampleAlpha(nSample, 0.0f);
        }
        SetSpatialFlags(pPlant, 8);
        sRebuildBuildingBodies = true;
    }
    return pPlant;
}

// @ 0x00b2b430
// Makes a plant of a species at a position, with the scale and rotation of pTransform when there is one, else standing
// upright on the planet.
cGamePlant* cGamePlantManager::CreatePlant(cSPVector3 position, int, const ::SP::cSpeciesProfile* pProfile,
                                           const EA::ResourceMan::Key& speciesKey, const EA::Swarm::cTransform* pTransform)
{
    cGamePlant* pPlant = CreateNounAs<cGamePlant>();
    if (pPlant) {
        pPlant->SetPosition(position);
        if (pTransform) {
            pPlant->SetPlantScale(pTransform->mScale);
            pPlant->SetScale(pTransform->mScale);
        }
        ((::C3e8e0*)pPlant)->f((int*)&pProfile->animatedCreatureKey);
        pPlant->SetSpeciesKey(speciesKey);
        if (pTransform) {
            rw::math::fpu::QuaternionTemplate<float, 0> rotation;
            const rw::math::fpu::QuaternionTemplate<float, 0>* const pRotation =
                rw::math::fpu::QuaternionFromMatrix33<float, 0>(&rotation, &pTransform->mRotation, 0.0f);
            const cPlantQuaternion orientation = { pRotation->x, pRotation->y, pRotation->z, pRotation->w };
            pPlant->SetOrientation((const cSPQuaternion&)orientation);
        } else {
            rw::math::fpu::QuaternionTemplate<float, 0> upright;
            pPlant->SetOrientation((const cSPQuaternion&)*((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation(
                &upright, (const ::Vec3*)&position));
        }
        cPlantSpecies* pSpecies = ((cPlantSpeciesManager*)::SP::PlantSpeciesManager())->GetSpeciesFromID(speciesKey);
        const EA::ResourceMan::Key modelKey(pSpecies->GetModelInfo()->mKey.mInstance, 0xe6bce5,
                                            (pSpecies->GetModelInfo()->mKey.mGroup & 0xffff62ff) | 0x6200);
        pPlant->SetModelKey(modelKey);
        ::SP::NounManager()->OnIdle();
    }
    return pPlant;
}

// @ 0x00b2b5b0
__declspec(noinline)
int cEventTree_s00b2a8d0::EraseKey(const uint32_t* pKey)
{
    cEventTree_s00b2a8d0* self = this;
    cEventTree_s00b2a8d0*& tree = self;
    // Find writes its iterator straight into the key parameter's slot
    (((View00b2b5b0_s00b2a8d0*)tree)->*reinterpret_cast<void (View00b2b5b0_s00b2a8d0::*)(const uint32_t**, const uint32_t*)>(&::EntryMap::Find))(&pKey, pKey);
    int node = (int)pKey;
    int header = (int)tree + 4;
    if (node != header) {
        --tree->mnCount;
        ::RBTreeIncrement((::RBNode*)node);
        ::eastl::RBTreeErase((::eastl::rbtree_node_base*)node, (::eastl::rbtree_node_base*)header);
        operator delete[]((void*)node);
        return 1;
    }
    return 0;
}

// @ 0x00b2b600
DistributionRange DistributionMultiMap::equal_range(const uint64_t& key)
{
    const uint32_t n = (uint32_t)key % mnBucketCount;
    DistributionNode** head = mpBucketArray + n;
    DistributionNode* pNode = DoFindNode(*head, key);
    if (pNode) {
        DistributionNode* p1 = pNode->mpNext;
        for (; p1; p1 = p1->mpNext) {
            if (!(key == p1->mKey)) break;
        }
        DistributionIterator first(pNode, head);
        DistributionIterator last(p1, head);
        if (!p1) last.increment_bucket();
        return DistributionRange(first, last);
    }
    return DistributionRange(DistributionIterator(mpBucketArray + mnBucketCount), DistributionIterator(mpBucketArray + mnBucketCount));
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void RBTreeInsert_009216a0(::eastl::rbtree_node_base*, ::eastl::rbtree_node_base*, ::eastl::rbtree_node_base*, int);
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
// @ 0x00b2b720  multimap insert: a 32-byte node holding a 64-bit key and a referenced pointer
NodeIter_s00b2b720 cEventTree_s00b2a8d0::InsertAt(cRbNode_s00b2a8d0* pParent, const uint32_t* pKey, bool bForceLeft)
{
    int self = (int)this;
    int parent = (int)pParent;
    int side;
    do {
        if (!bForceLeft) {
            int header = self + 4;
            if (parent != header) {
                if ((unsigned __int64)*(__int64*)pKey >= (unsigned __int64)*(__int64*)(parent + 16)) {
                    side = 1;
                    break;
                }
            }
        }
        side = 0;
    } while (0);
    int node = (int)operator new[](32, (char const*)g_013f09b4, 0, 0, (char const*)g_013ebb38, 209);
    int value = node + 16;
    if (value != 0) {
        *(int*)value = *(const int*)pKey;
        *(int*)(value + 4) = *(const int*)((const char*)pKey + 4);
        int ref = *(const int*)((const char*)pKey + 8);
        *(int*)(value + 8) = ref;
        if (ref != 0) {
            ((RefTarget_s00b2b720*)ref)->AddRef();
        }
    }
    int anchor = self + 4;
    RBTreeInsert_009216a0((::eastl::rbtree_node_base*)node, (::eastl::rbtree_node_base*)parent, (::eastl::rbtree_node_base*)anchor, side);
    *(int*)(self + 20) += 1;
    return NodeIter_s00b2b720(node);
}

// ---- s00b2b8a0 region: distribution-manager vector/list/tree helpers --------
extern "C" void _ReadWriteBarrier(void);

extern "C" __forceinline void __cdecl EastlDelete(void* p);
extern "C" void __cdecl FUN_00b2b720(void* tree, void* out, void* parent, void* key, int b);
__forceinline void* __cdecl FUN_00b2a3b0(void* dst, void* first, void* last);
extern "C" void __cdecl FUN_00b2b090(void);
extern "C" void __cdecl FUN_00b3d420(void* key);
extern "C" void __cdecl FUN_010210e0(void* p);
extern "C" __forceinline void* __cdecl FUN_01021260(void);
extern "C" __forceinline void* __cdecl FUN_00f48aa0(void);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);

struct Obj_s00b2b8a0 {
    void** vptr;
    void addref() { ((void(__thiscall*)(Obj_s00b2b8a0*))vptr[0])(this); }
    void release() { ((void(__thiscall*)(Obj_s00b2b8a0*))vptr[1])(this); }
    float* pos() { return ((float*(__thiscall*)(char*))vptr[11])((char*)this + 0x34); }
};
struct DistributionRecord_s00b2b8a0 {
    unsigned id, reserved04, group, flags;
    Obj_s00b2b8a0* object;
    unsigned reserved14;
    DistributionRecord_s00b2b8a0& operator=(const DistributionRecord_s00b2b8a0& other) {
        id = other.id;
        _ReadWriteBarrier();
        Obj_s00b2b8a0* next = other.object;
        Obj_s00b2b8a0* old = object;
        if (next != old) {
            if (next) next->addref();
            object = next;
            if (old) old->release();
        }
        group = other.group;
        flags = other.flags;
        return *this;
    }
};
struct SgElement24_s00b2b8a0 {
    virtual void vf0();
    SgElement24_s00b2b8a0(const SgElement24_s00b2b8a0& o) throw();  // 0x00b2a460
    int m4, m8, mC;
    float f10, f14, f18;
    int m1c, m20;
};

// helpers used by the vector::insert paths in this region
extern "C" __forceinline void* __cdecl EastlNew(unsigned size, const char* name, int a, int b, const char* file, int line);  // 0x00f473a0
__forceinline void  __cdecl FUN_00affd00(char* first, char* last, char* dst);                                      // 0x00affd00
#define ALLOC_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

struct cPlanetUpdater_s00ff9800 {
    int f0, f4, f8;
    void** vecBegin;
    void** vecEnd;
    void** vecCap;
    char gap18[8];
    char buf[0x100];
    int f120, f124;
    char pad1[0xb7];
    void* treeRoot;
    void FUN_00b2bb90();
    void FUN_00b2bbe0();
    void RefreshUpdater(char);
    void FUN_00b2bf40(void* key);
    void FUN_00b2bf90(void* out, void* key, void* b);
    void FUN_00b2bfe0(void* pos, unsigned n, void* val);
    void* FUN_00b2c230();
    void* FUN_00b2c2a0(void* a, void* b);
    void FUN_00b2c300(void* pos, void* val);
};


struct LNB_s00b2b8a0 { LNB_s00b2b8a0* mpNext; LNB_s00b2b8a0* mpPrev; void remove() { mpPrev->mpNext = mpNext; mpNext->mpPrev = mpPrev; } };
struct LN_s00b2b8a0 : LNB_s00b2b8a0 { Obj_s00b2b8a0* mValue; ~LN_s00b2b8a0() { if (mValue) mValue->release(); } };

struct IPoolObject_s00b2b8a0 { virtual void AddRef(); virtual void Release(); };
struct PoolRef_s00b2b8a0 {
    IPoolObject_s00b2b8a0* mpObject;
    PoolRef_s00b2b8a0(const PoolRef_s00b2b8a0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~PoolRef_s00b2b8a0() { if (mpObject) mpObject->Release(); }
};
struct PoolIter_s00b2b8a0 { PoolRef_s00b2b8a0* mpCurrent; PoolIter_s00b2b8a0() : mpCurrent(0) {} };
struct PoolTag_s00b2b8a0 {};
__forceinline PoolIter_s00b2b8a0 __cdecl PoolUninitCopy_s00b2b8a0(const PoolRef_s00b2b8a0* first, const PoolRef_s00b2b8a0* last, PoolRef_s00b2b8a0* dest, PoolTag_s00b2b8a0);
__forceinline void __cdecl PoolCopyBackward_s00b2b8a0(PoolRef_s00b2b8a0* first, PoolRef_s00b2b8a0* last, PoolRef_s00b2b8a0* destEnd);
__forceinline void __cdecl FUN_00ea0350(PoolRef_s00b2b8a0* first, PoolRef_s00b2b8a0* last, const PoolRef_s00b2b8a0* value);
__forceinline void __cdecl PoolFillN_s00b2b8a0(PoolRef_s00b2b8a0* dest, unsigned n, const PoolRef_s00b2b8a0* value, PoolTag_s00b2b8a0);
static __forceinline PoolRef_s00b2b8a0* PoolCopyTail_s00b2b8a0(PoolRef_s00b2b8a0* first, PoolRef_s00b2b8a0* last, PoolRef_s00b2b8a0* dest)
{
    PoolTag_s00b2b8a0 tag;
    const PoolIter_s00b2b8a0 i(PoolUninitCopy_s00b2b8a0(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void PoolFillTail_s00b2b8a0(PoolRef_s00b2b8a0* dest, unsigned n, const PoolRef_s00b2b8a0* value)
{
    PoolTag_s00b2b8a0 tag;
    PoolFillN_s00b2b8a0(dest, n, value, tag);
}
static __forceinline PoolRef_s00b2b8a0* PoolRelocate_s00b2b8a0(PoolRef_s00b2b8a0* first, PoolRef_s00b2b8a0* last, PoolRef_s00b2b8a0* dest)
{
    return (PoolRef_s00b2b8a0*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct PoolVector_s00b2b8a0 {
    PoolRef_s00b2b8a0 *mpBegin, *mpEnd, *mpCapacity;
    static PoolRef_s00b2b8a0* DoAllocate(unsigned) { return 0; }
    static void DoFree(PoolRef_s00b2b8a0*) {}
    __forceinline void Insert(PoolRef_s00b2b8a0* position, unsigned n, const PoolRef_s00b2b8a0& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const PoolRef_s00b2b8a0 temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                PoolRef_s00b2b8a0* const pEnd = mpEnd;
                if (n < nExtra) {
                    PoolCopyTail_s00b2b8a0(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    PoolCopyBackward_s00b2b8a0(position, pEnd - n, pEnd);
                    FUN_00ea0350(position, position + n, &temp);
                } else {
                    PoolFillTail_s00b2b8a0(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    PoolCopyTail_s00b2b8a0(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    FUN_00ea0350(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            PoolRef_s00b2b8a0* const pNewData = DoAllocate(nNewSize);
            PoolRef_s00b2b8a0* pNewEnd = PoolRelocate_s00b2b8a0(mpBegin, position, pNewData);
            PoolFillTail_s00b2b8a0(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = PoolRelocate_s00b2b8a0(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};

struct C_00b2b720_s00b2bf90 { void FUN_00b2b720(unsigned int, unsigned int, unsigned int, unsigned int); };

// @ 0x00b2ba70
DistributionRecord_s00b2b8a0* CopyDistributionRecordsBackward_s00b2ba70(DistributionRecord_s00b2b8a0* first, DistributionRecord_s00b2b8a0* last, DistributionRecord_s00b2b8a0* result)
{
  while (last != first)
    *--result = *--last;
  return result;
}

// @ 0x00b2bb90
void cPlanetUpdater_s00ff9800::FUN_00b2bb90()
{
  reinterpret_cast<port_00b2b090::NounList*>(this)->RemoveNouns(false);
  *(volatile int*)&f0 = 0;
  *(volatile int*)&f4 = 0;
  *(volatile int*)&f8 = 0;
  *(volatile int*)&f120 = 0;
  *(volatile int*)&f124 = 0;
  void** e = *(void** volatile*)&vecEnd;
  void** it = *(void** volatile*)&vecBegin;
  while (it < e) {
    Obj_s00b2b8a0* o = (Obj_s00b2b8a0*)*it;
    if (o) o->release();
    ++it;
  }
}

// The object that owns the terrain distribution records, seen from the function below.
struct cPlantDistribution {
    char mPad00[0x40];
    EA::AutoRefCount<::SP::cTerrainDistributeInfo> mInfo;     // +0x40
    cPlantModelInfo mModels[3][3];                          // +0x44, three plants for each of the three sizes
};

// @ 0x00b2bbe0
// Picks up to three of the active planet's plant species for each size, then rebuilds the nine terrain
// distribution records from their property lists. A record whose property list changed gets a new revision.
void cPlanetUpdater_s00ff9800::FUN_00b2bbe0()
{
    cPlantDistribution* const self = reinterpret_cast<cPlantDistribution*>(this);
    s00b29820::SgPlanet* const planet = s00b29820::FUN_01021260();
    if (planet && planet->FUN_008414c0()) {
        const ::SP::cPlanetRecord* const record = planet->mpPlanetRecord;
        memset(self->mModels, 0, sizeof(self->mModels));
        const int count = record->plantSpecies.size();
        int used[3] = { 0, 0, 0 };
        for (int i = 0; i < count && i < 9; ++i) {
            const EA::ResourceMan::Key& key = record->plantSpecies[i];
            cPlantSpecies* const species = static_cast<cPlantSpeciesManager*>(::SP::PlantSpeciesManager())->GetSpeciesFromID(key);
            int size = 0;
            switch (species->GetSizeID()) {
                case 0x3a8be428: size = 0; break;
                case 0x029c388a: size = 1; break;
                case 0x6d60a1cc: size = 2; break;
            }
            int& n = used[size];
            if (n < 3) {
                self->mModels[size][n].mKey = key;
                self->mModels[size][n].mModelIDs[0] = species->mModelInfo.mModelIDs[0];
                self->mModels[size][n].mModelIDs[1] = species->mModelInfo.mModelIDs[1];
                self->mModels[size][n].mModelIDs[2] = species->mModelInfo.mModelIDs[2];
                self->mModels[size][n].mModelIDs[3] = species->mModelInfo.mModelIDs[3];
                ++n;
            }
        }
        bool changed = false;
        for (int size = 0; size <= 2; ++size) {
            for (int j = 0; j < 3; ++j) {
                const ::SP::cTerrainDistributeInfo::cTypeInfo old(self->mInfo->mTypeInfo[size * 3 + j]);
                const cPlantModelInfo& model = self->mModels[size][j];
                if (model.mKey.mInstance) {
                    cPlantSpecies* const species = static_cast<cPlantSpeciesManager*>(::SP::PlantSpeciesManager())->GetSpeciesFromID(model.mKey);
                    EA::AutoRefCount<::SP::cPropertyList> props;
                    ::SP::PropertyManager()->GetPropertyList(species->GetModelInfo()->mKey.mInstance, GetPropertyGroup(species->GetModelInfo()->mKey),
                                                             props.AsPPTypeParam());
                    self->mInfo->SetInfoFromProps(static_cast<::SP::tTerrainDistributeType>(size * 3 + j), props);
                } else {
                    self->mInfo->mTypeInfo[size * 3 + j] = ::SP::cTerrainDistributeInfo::cTypeInfo();
                }
                self->mInfo->mTypeInfo[size * 3 + j].mModCount = old.mModCount;
                if (self->mInfo->mTypeInfo[size * 3 + j].mProps != old.mProps) {
                    ++self->mInfo->mTypeInfo[size * 3 + j].mModCount;
                    changed = true;
                }
            }
        }
        if (self->mInfo) {
            reinterpret_cast<s00b29820::SgMaskOwner*>(self->mInfo.mpObject)->FUN_00b2a110();
            if (changed)
                ++self->mInfo->mTypeMapModCount;
            if (::SP::ActiveTerrainSphere())
                ::SP::ActiveTerrainSphere()->SetTerrainDistributeInfo(self->mInfo);
        }
    }
}

// @ 0x00b2bf10
void cPlanetUpdater_s00ff9800::RefreshUpdater(char force)
{
  void* p = FUN_01021260();
  if (p && force == 0)
    FUN_010210e0(p);
  FUN_00b2bbe0();
}

// @ 0x00b2bf40
void cPlanetUpdater_s00ff9800::FUN_00b2bf40(void* key)
{
  LNB_s00b2b8a0* end = (LNB_s00b2b8a0*)this;
  LNB_s00b2b8a0* cur = end->mpNext;
  while (cur != end) {
    if (((LN_s00b2b8a0*)cur)->mValue != *(Obj_s00b2b8a0**)key)
      cur = cur->mpNext;
    else {
      cur = cur->mpNext;
      LNB_s00b2b8a0* p = cur->mpPrev;
      p->remove();
      ((LN_s00b2b8a0*)p)->~LN_s00b2b8a0();
      EastlDelete(p);
    }
  }
}

// @ 0x00b2bf90
extern "C" int __fastcall FUN_00b2bf90(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001, t1004, t1005, t1010, t1015;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1004 = (int)((int)(a8));
    t1005 = (int)((int)(self) + (int)4);
    if (t1001 != (int)0) {
        do {
            t1005 = (int)(t1001);
            if ((unsigned __int64)*(__int64*)((char*)(t1004)) < (unsigned __int64)*(__int64*)((char*)(t1001) + 16)) {
                t1001 = (int)(*(int*)((char*)(t1001) + 4));
            } else {
                t1001 = (int)(*(int*)((char*)(t1001)));
            }
        } while (t1001 != (int)0);
    }
    t1010 = (int)((int)(a4));
    ((C_00b2b720_s00b2bf90*)((int)(self)))->FUN_00b2b720((unsigned int)(t1010), (unsigned int)(t1005), (unsigned int)(t1004), (unsigned int)((int)0));
    t1015 = (int)(t1010);
    return (int)(t1015);
}

// @ 0x00b2bfe0
void cPlanetUpdater_s00ff9800::FUN_00b2bfe0(void* pos, unsigned n, void* val)
{
    ((PoolVector_s00b2b8a0*)this)->Insert((PoolRef_s00b2b8a0*)pos, n, *(const PoolRef_s00b2b8a0*)val);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00b2c230
__declspec(noinline)
void* cPlanetUpdater_s00ff9800::FUN_00b2c230()
{
    int t1001 = (int)this;
    int t1003 = t1001 + 32;
    *(int*)t1001 = 0;
    *(int*)((char*)t1001 + 4) = 0;
    *(int*)((char*)t1001 + 8) = 0;
    *(int*)((char*)t1001 + 16) = t1003;
    *(int*)((char*)t1001 + 12) = t1003;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 20) = (t1003 + 256);
    *(int*)((char*)t1001 + 288) = 0;
    *(int*)((char*)t1001 + 292) = 0;
    return (void*)t1001;
}

// @ 0x00b2c2a0
void* cPlanetUpdater_s00ff9800::FUN_00b2c2a0(void* a, void* b)
{
  char* self = (char*)this;
  void* oldEnd = *(void**)(self + 4);
  void* first = FUN_00b2a3b0(b, oldEnd, a);
  char* e = *(char**)(self + 4);
  for (char* pos = (char*)first; pos < e; pos += 0x24) {
    ((void(__thiscall*)(void*, int))(*(void***)pos)[0])(pos, 0);
  }
  int d = (char*)b - (char*)a;
  *(char**)(self + 4) = *(char**)(self + 4) - (d / 0x24) * 0x24;
  return a;
}

struct R_s00b2c300 {
    static void __cdecl FUN_00affd00(...);
    static void __cdecl FUN_00b2a400(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00b2c300 {
    __forceinline void f_s00b2c300() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                R_s00b2c300::FUN_00f47380((unsigned int)(t1065));
            }
        }
    }
};
// @ 0x00b2c300
void cPlanetUpdater_s00ff9800::FUN_00b2c300(void* pos_, void* val_)
{
    int t1072, t1071, t1043, t1044, t1057, t1058, t1070;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)val_;
        if ((unsigned int)pa8 >= (unsigned int)pos_) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 36);
            }
        }
        if (t1004 != 0) {
            ((s00b29820::SgElement24*)t1004)->SgElement24::SgElement24(*(const s00b29820::SgElement24*)(t1004 + (-36)));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        s00b29820::FUN_00b2a400((s00b29820::SgElement24 *)pos_, (s00b29820::SgElement24 *)(t1012 + (-36)), (s00b29820::SgElement24 *)t1012);
        *(int*)((char*)pos_ + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos_ + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos_ + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(float*)((char*)pos_ + 16) = (float)(*(float*)((char*)pa8 + 16));
        *(float*)((char*)pos_ + 20) = (float)(*(float*)((char*)pa8 + 20));
        *(float*)((char*)pos_ + 24) = (float)(*(float*)((char*)pa8 + 24));
        *(int*)((char*)pos_ + 28) = (int)(((int)(*(int*)((char*)pa8 + 28))));
        *(int*)((char*)pos_ + 32) = (int)(((int)(*(int*)((char*)pa8 + 32))));
        *(int*)((char*)t1003 + 4) += 36;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 36;
    if (t1032 != 0) {
        t1072 = t1032 + t1032;
    } else {
        t1072 = 1;
    }
    if (t1072 != 0) {
        int t1034 = t1072 + (t1072 * 8);
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        t1071 = (int)R_s00b2c300::FUN_00f473a0(t1036, g_013f09b4, 0, 0, g_013ebb38, 209);
    } else {
        t1071 = 0;
    }
    t1043 = *(int*)t1003;
    t1044 = (int)s00b2a8d0::ConstructTiles((s00b2a8d0::cDistributeTile_s00b2a8d0 const *)t1043, (s00b2a8d0::cDistributeTile_s00b2a8d0 const *)pos_, (s00b2a8d0::cDistributeTile_s00b2a8d0 *)t1071);
    FUN_00affd00((T_00affd00 *)t1043, (T_00affd00 *)pos_, (T_00affd00 *)t1071);
    if (t1044 != 0) {
        ((s00b29820::SgElement24*)t1044)->SgElement24::SgElement24(*(const s00b29820::SgElement24*)val_);
    }
    t1058 = t1044 + 36;
    t1057 = *(int*)((char*)t1003 + 4);
    t1070 = (int)s00b2a8d0::ConstructTiles((s00b2a8d0::cDistributeTile_s00b2a8d0 const *)pos_, (s00b2a8d0::cDistributeTile_s00b2a8d0 const *)t1057, (s00b2a8d0::cDistributeTile_s00b2a8d0 *)t1058);
    FUN_00affd00((T_00affd00 *)pos_, (T_00affd00 *)t1057, (T_00affd00 *)t1058);
    ((il2c_m1_00b2c300*)t1003)->f_s00b2c300();
    *(int*)t1003 = t1071;
    *(int*)((char*)t1003 + 4) = t1070;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1071 + (((int)(t1072 + (t1072 * 8))) * 4))));
}

// @ 0x00b2c470
DistRef_s00b2a8d0* GetPartition_b2c470(DistRef_s00b2a8d0* first, DistRef_s00b2a8d0* last, DistRef_s00b2a8d0 pivotValue, DistCmp_s00b2a8d0 compare)
{
    // eastl::get_partition
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0 *)first, (s00b2a8d0::AutoRef_s00b2a8d0 *)last);
    }
}

void MakeHeap_b2c640(DistRef_s00b2a8d0* first, DistRef_s00b2a8d0* last, DistCmp_s00b2a8d0 compare);  // 0x00b2c150
void PopHeap_b2c640(DistRef_s00b2a8d0* first, DistRef_s00b2a8d0* last, DistCmp_s00b2a8d0 compare);   // 0x00b2c1c0
inline void SortHeap_b2c640(DistRef_s00b2a8d0* first, DistRef_s00b2a8d0* last, DistCmp_s00b2a8d0 compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_b2c640(first, last, compare);
}
// @ 0x00b2c640
void PartialSort_b2c640(DistRef_s00b2a8d0* first, DistRef_s00b2a8d0* middle, DistRef_s00b2a8d0* last, DistCmp_s00b2a8d0 compare)
{
    // eastl::partial_sort
    MakeHeap_b2c640(first, middle, compare);
    for (DistRef_s00b2a8d0* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const DistRef_s00b2a8d0 temp(*i);
            *i = *first;
            AdjustHeap_b2b8a0(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_b2c640(first, middle, compare);
}

const DistRef_s00b2a8d0& Median_b2cb10(const DistRef_s00b2a8d0& a, const DistRef_s00b2a8d0& b, const DistRef_s00b2a8d0& c, DistCmp_s00b2a8d0 compare);  // 0x00b2ac10
// @ 0x00b2cb10
void QuickSortImpl_b2cb10(DistRef_s00b2a8d0* first, DistRef_s00b2a8d0* last, int kRecursionCount, DistCmp_s00b2a8d0 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        DistRef_s00b2a8d0* const position(GetPartition_b2c470(first, last,
            Median_b2cb10(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_b2cb10(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_b2c640(first, last, last, compare);
}

}  // namespace s00b2a8d0

namespace s00b2c980 {

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145fd28[];
extern "C" char g_145fd2c[];
extern "C" char g_145fd5c[];
extern "C" char g_145fd8c[];
extern "C" char g_145fd90[];


extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#define ALLOC_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

// ---- thiscall helper set (addresses in the comments) ------------------------
struct PropertyValue {
  char  pad0[0xc];
  void* m0c;                     // +0x0c
  __forceinline void  bf40(void** v);                          // 0x00b2bf40
  __forceinline void  bfe0(void* pos, unsigned n, void* val);  // 0x00b2bfe0
  void  e25bd0(void* f, void* l);                // 0x00e25bd0
  void  c260(void* root);                        // 0x00b2c260
  __forceinline void  c2a0(void* a, void* b);                  // 0x00b2c2a0
  __forceinline void  c300(void* pos, void* val);              // 0x00b2c300
  void  aff0(void* e);                           // 0x00b2aff0
  void  b040(void* src);                         // 0x00b2b040
  void  a6f0(void* e);                           // 0x00b2a6f0
  __forceinline void  a8d0(void* a, void* b);                  // 0x00b2a8d0
  __forceinline void  b002a0(void);                            // 0x00b002a0
  __forceinline void  listErase(void);                         // 0x0075f3f0
  __forceinline void  nukeStr(void* root);                     // 0x009a9600
  void  removeNoun();                            // 0x00b225d0
  void  gonzagoCtor(void);                       // 0x00b5b960
  void  gonzagoDtor(void);                       // 0x00b5b9a0
  __forceinline void  f8fa10(int a, int b);                    // 0x00f8fa10
  void  f62d80(void);                            // 0x00f62d80
  __forceinline void* b74e90(void* a, void* b, void* c);       // 0x00b74e90
  void  b74ef0(void* p);                         // 0x00b74ef0
};

// ---- cdecl / stdcall runtime helpers ---------------------------------------
extern "C" __forceinline void* __cdecl EastlNew(unsigned int size, const char* name, int flags, int align, const char* file, int line); // 0x00f473a0
extern "C" __forceinline void  __cdecl EastlDelete(void* p);                                             // 0x00f47380

extern "C" void  __cdecl RBTreeErase(void* node, void* anchor);                            // 0x00921880
__forceinline void* __cdecl RBTreeIncrement(void* node);                                      // 0x00921580
extern "C" void  __cdecl GetPropertyAsKeyInstance(unsigned int key, void* obj, void* out); // 0x006a12a0
extern "C" void* __stdcall NounManager(void* noun);                                        // 0x00b3d300
__forceinline void  __cdecl FUN_00b2ba70(void* first, void* last, void* dest);                // 0x00b2ba70
extern "C" void  __cdecl FUN_00ff3810(void* obj, float a, float b);                        // 0x00ff3810

extern "C" int g_id_1568d3c;  // 0x01568d3c


// ---- virtual dispatch helpers ----------------------------------------------
struct RCObj { virtual void AddRef(); virtual void Release(); };
inline void AddRef(void* o) { if (o) ((RCObj*)o)->AddRef(); }
inline void Release(void* o) { if (o) ((RCObj*)o)->Release(); }
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
typedef void (__thiscall *TC_vi)(void*, void*, int);
typedef void (__thiscall *TC_vpii)(void*, void*, int, void*);
typedef void (__thiscall *TC_vff)(void*, void*, float, float);
typedef void (__thiscall *TC_vpi)(void*, unsigned int, void*);
typedef char (__thiscall *TC_cpvp)(void*, void*, unsigned int, void*);

struct RBNode { RBNode* pxRight; RBNode* pxLeft; RBNode* pxParent; int mColor; };

static void CopyBytes(void* dst, const void* src, unsigned n) {
  char* d = (char*)dst; const char* s = (const char*)src;
  for (unsigned i = 0; i < n; i++) d[i] = s[i];
}

struct SpaceTool {
  // This slice also uses the first two words as a vector view.
  union { int* mpBegin; void* mpHandlerTable; };
  union { int* mpEnd; void* mpSubsystemTable; };
  void* mpRefCountTable;
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  void  FUN_00b2c980(void* obj, char flag);
  void  FUN_00b2ca30(unsigned n);
  void  FUN_00b2cc40();
  void  FUN_00b2cd90();
  void  FUN_00b2d0f0();
  void* FUN_00b2d160(void* param);
  void  FUN_00b2d250(char* pos, char* value);
  void* FUN_00b2d480();
  void  FUN_00b2d660();
  void  FUN_00b2d7c0(unsigned a, unsigned b, void* param4);
  void  FUN_00b2d870(float* pos, float radius);
  void  FUN_00b2d910(void* noun);
  void  FUN_00b2da50();
};

struct RefListNode980 { RefListNode980* next; RefListNode980* previous; void* value; };



// @ 0x00b2c980 — intrusive list push_front of a refcounted object
void SpaceTool::FUN_00b2c980(void* obj, char flag) {
  char* base = (char*)this;
  if (flag) {
    AddRef(obj);
    RefListNode980* anchor = (RefListNode980*)(base + 0x170);
    RefListNode980* node = (RefListNode980*)EastlNew(0xc, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    void** storage = &node->value;
    if (storage) {
      *storage = obj;
      AddRef(obj);
    }
    node->next = anchor;
    node->previous = anchor->previous;
    anchor->previous->next = node;
    anchor->previous = node;
    Release(obj);
  } else {
    void* value = obj;
    AddRef(obj);
    ((PropertyValue*)(base + 0x170))->bf40(&value);
    Release(obj);
  }
}

// @ 0x00b2ca30 — vector<ptr>::resize(n)
__declspec(noinline)
void SpaceTool::FUN_00b2ca30(unsigned n) {
  if (n > size()) {
    int zero = 0;
    ((PropertyValue*)this)->bfe0(mpEnd, n - size(), &zero);
  } else {
    ((PropertyValue*)this)->e25bd0(mpBegin + n, mpEnd);
  }
}

// 0x00b2ca80 — the same code as 0x00b2ca80, for the type used here.
// operator delete[] (0x00f47380) is the global one.
namespace port_00b2ca80 {
struct Object {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mColor;
};
struct ItemRef {
    Object* mpObject;
    ~ItemRef() { if (mpObject) mpObject->Release(); }
};
struct Node : NodeBase {
    int     mnKey10[2];
    ItemRef mItem;                  // +0x18
};
__forceinline NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
__forceinline void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pNodeAnchor);   // 0x00921880
struct Iterator {
    Node* mpNode;
    Iterator() {}
    explicit Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator& operator++()
    {
        mpNode = (Node*)RBTreeIncrement(mpNode);
        return *this;
    }
};
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
struct ItemTree {
    int      mnCompare;
    NodeBase mAnchor;               // +0x04
    unsigned mnSize;                // +0x14
    void DoNukeSubtree(Node* pNode);                                // 0x00b2c260
    void DoFreeNode(Node* pNode)
    {
        pNode->~Node();
        ::operator delete[](pNode);
    }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void clear()
    {
        DoNukeSubtree((Node*)mAnchor.mpNodeParent);
        reset();
    }
    Iterator erase(Iterator position)
    {
        const Iterator itErase(position);
        --mnSize;
        ++position;
        RBTreeErase(itErase.mpNode, &mAnchor);
        DoFreeNode(itErase.mpNode);
        return position;
    }
    __declspec(noalias) Iterator erase(Iterator first, Iterator last);
};

// @ 0x00b2ca80
Iterator ItemTree::erase(Iterator first, Iterator last)
{
    if (first.mpNode != mAnchor.mpNodeLeft || last.mpNode != &mAnchor) {
        while (first != last)
            first = erase(first);
        return first;
    }
    clear();
    return Iterator((Node*)&mAnchor);
}
}  // namespace port_00b2ca80


extern char g_145fda0[];   // vtable
extern char g_145fda8[];   // vtable
extern char g_145fdf8[];   // vtable
#include "SP/cGonzagoSubsystem.h"
namespace port_00b2cc40 {
struct Interface { virtual ~Interface() {} };
struct RefObject { virtual int AddRef(); virtual int Release(); };
struct RefPtr {
    RefObject* mpObject;
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct HandlerRegistration {
    EA::Messaging::Server*   mpServer;
    EA::Messaging::IHandler* mpHandler;
    const unsigned int*      mpIds;
    int                      mnCount;
    int                      mnPriority;
    ~HandlerRegistration()
    {
        if (mpServer) {
            EA::Messaging::Server* pServer = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler(pServer, mpHandler, mpIds, mnCount, mnPriority);
        }
    }
};
struct Vector15c {
    int*     mpBegin;
    int*     mpEnd;
    int*     mpCapacity;
    int      mAllocator[2];
    void DoDestroyValues(int* pFirst, int* pLast);   // 0x00b2a8d0
    ~Vector15c()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && mpBegin[-1] != 0) EastlDelete(mpBegin);
    }
};
struct List170 {
    struct Anchor { Anchor* mpNext; Anchor* mpPrevious; } mAnchor;
    int   mAllocator;
    ~List170() { ((PropertyValue*)this)->listErase(); }
};
struct Vector17c {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    ~Vector17c() { ((PropertyValue*)this)->b002a0(); }
};
struct TreeNodeBase {
    TreeNodeBase* mpRight;
    TreeNodeBase* mpLeft;
    TreeNodeBase* mpParent;
    union { unsigned mColorWord; char mColor; };
};
struct StringTree {
    int          mnCompare;
    TreeNodeBase mAnchor;
    int          mnSize;
    int          mAllocator;
    ~StringTree() { ((PropertyValue*)this)->nukeStr(mAnchor.mpParent); }
};
struct Tree {
    int          mnCompare;
    TreeNodeBase mAnchor;
    int          mnSize;
    int          mAllocator;
    ~Tree() { ((PropertyValue*)this)->c260(mAnchor.mpParent); }
};
class cMarkerSubsystem : public Interface, public SP::cGonzagoSubsystem {
public:
    unsigned    mField20;
    float       mField24;
    unsigned    mField28;
    unsigned    mField2c;
    unsigned    mField30;
    bool        mFlag34;
    void*       mpSystem;
    struct Slot {
        unsigned mFirst, mSecond, mThird;
        unsigned mData[4];
        void Clear() { mFirst = 0; mSecond = 0; mThird = 0; }
    };
    RefPtr      mpFirst;            // +0x3c
    RefPtr      mpSecond;           // +0x40
    Slot        mSlots[9];
    HandlerRegistration mHandler;           // +0x140
    int         mField154, mField158;
    Vector15c   mRecords;           // +0x15c
    List170     mList;              // +0x170
    Vector17c   mElements;          // +0x17c
    StringTree  mStrings;           // +0x190
    Tree        mFirstTree;         // +0x1ac
    Tree        mSecondTree;        // +0x1c8
    virtual ~cMarkerSubsystem();
};
// @ 0x00b2cc40
cMarkerSubsystem::~cMarkerSubsystem()
{
}
}

// 0x00b2cd90 — rebuild the "world layout" vector from properties (helpers first)
typedef char (__thiscall *TC_getprop)(void*, unsigned int, void**);   // property list GetProperty(id, &out) (slot +0x24)
static inline bool GetProp(void* list, unsigned int id, void** out) {
  return ((TC_getprop)(*(void***)list)[0x24 / 4])(list, id, out) != 0;
}
static inline void* PropData(void* prop) {   // the value pointer: inline, or behind a pointer when flag bits 0x30 are set
  return (*(unsigned char*)((char*)prop + 0x10) & 0x30) ? *(void**)prop : prop;
}
static inline unsigned short PropType(void* prop) { return *(unsigned short*)((char*)prop + 0x12); }
struct WorldElem24 {   // 0x24-byte element of the world-layout vector at +0x17c
  void* vtbl;                  // +0x00 (0x145fd88)
  unsigned int key4, key8, keyc;
  float f10, f14, f18;
  unsigned int key1c;
  unsigned int flags20;        // bit 0 / bit 1 from two bool properties
};
extern "C" char g_145fd88[];   // 0x0145fd88



// @ 0x00b2d0f0 — remove all nouns registered in a map, then clear containers
void SpaceTool::FUN_00b2d0f0() {  char* base = (char*)this;
  RBNode* anchor = (RBNode*)(base + 0x1cc);
  for (void* n = *(void**)(base + 0x1d0); n != (void*)anchor; n = RBTreeIncrement(n)) {
    void* noun = *(void**)((char*)n + 0x18);
    if (noun) ((PropertyValue*)NounManager(noun))->removeNoun();
  }
  struct TreeLayout {
    int pad0;
    RBNode anchor;
    int count;
  };
  TreeLayout* tree = (TreeLayout*)(base + 0x1c8);
  ((PropertyValue*)tree)->c260(*(void**)(base + 0x1d4));
  RBNode* a = &tree->anchor;
  tree->anchor.pxLeft = a;
  tree->anchor.pxParent = 0;
  *(char*)&tree->anchor.mColor = 0;
  tree->count = 0;
  a->pxRight = a;
}

// @ 0x00b2d160 — vector::pop_back returning the removed slot
void* SpaceTool::FUN_00b2d160(void* param) {
  char* base = (char*)this;
  char* next = (char*)param + 0x18;
  char* end = *(char**)(base + 4);
  if (next < end) {
    s00b2a8d0::AssignRange((s00b2a8d0::cAbilityRecord_s00b2a8d0 *)next, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)end, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)param);
  }
  *(char**)(base + 4) -= 0x18;
  char* e = *(char**)(base + 4);
  *(int*)e = -1;
  *(int*)(e + 8) = 0;
  *(int*)(e + 0xc) = 0;
  _ReadWriteBarrier();
  void* p = *(void**)(e + 0x10);
  if (p) {
    *(void**)(e + 0x10) = 0;
    Release(p);
  }
  void* q = *(void**)(e + 0x10);
  if (q) Release(q);
  return param;
}

struct R_s00b2d250 {
    static void __cdecl FUN_00b2ba70(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b2aff0_s00b2d250 { void FUN_00b2aff0(unsigned int); };
struct C_00b2b040_s00b2d250 { void FUN_00b2b040(unsigned int); };
struct il2c_m1_00b2d250 {
    __forceinline void f_s00b2d250() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            if ((int)*(int*)((char*)(t1066) - 4) != (int)0) {
                R_s00b2d250::FUN_00f47380((unsigned int)(t1066));
            }
        }
    }
};
// @ 0x00b2d250 — vector::insert(pos, value) (0x18-byte elements)
void SpaceTool::FUN_00b2d250(char* pos, char* value) {
    int t1072, t1073, t1044, t1045, t1058, t1059, t1071;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 24;
            }
        }
        if (t1004 != 0) {
            ((C_00b2aff0_s00b2d250*)t1004)->FUN_00b2aff0((unsigned int)(t1004 + (-24)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        s00b2a8d0::CopyDistributionRecordsBackward_s00b2ba70((s00b2a8d0::DistributionRecord_s00b2b8a0 *)pos, (s00b2a8d0::DistributionRecord_s00b2b8a0 *)(t1013 + (-24)), (s00b2a8d0::DistributionRecord_s00b2b8a0 *)t1013);
        ((C_00b2b040_s00b2d250*)pos)->FUN_00b2b040(t1008);
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 24;
    if (t1032 != 0) {
        t1072 = t1032 + t1032;
    } else {
        t1072 = 1;
    }
    if (t1072 != 0) {
        int t1034 = t1072 + (t1072 * 2);
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        int t1037 = t1036 + t1036;
        t1073 = (int)R_s00b2d250::FUN_00f473a0(t1037, g_013f09b4, 0, 0, g_013ebb38, 209);
    } else {
        t1073 = 0;
    }
    t1044 = *(int*)t1003;
    t1045 = (int)s00b2a8d0::CopyConstructRange((s00b2a8d0::cAbilityRecord_s00b2a8d0 const *)t1044, (s00b2a8d0::cAbilityRecord_s00b2a8d0 const *)pos, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)t1073);
    s00b2a8d0::AssignFill((s00b2a8d0::cAbilityRecord_s00b2a8d0 *)t1044, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)pos, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)t1073);
    if (t1045 != 0) {
        ((C_00b2aff0_s00b2d250*)t1045)->FUN_00b2aff0((unsigned int)value);
    }
    t1059 = t1045 + 24;
    t1058 = *(int*)((char*)t1003 + 4);
    t1071 = (int)s00b2a8d0::CopyConstructRange((s00b2a8d0::cAbilityRecord_s00b2a8d0 const *)pos, (s00b2a8d0::cAbilityRecord_s00b2a8d0 const *)t1058, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)t1059);
    s00b2a8d0::AssignFill((s00b2a8d0::cAbilityRecord_s00b2a8d0 *)pos, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)t1058, (s00b2a8d0::cAbilityRecord_s00b2a8d0 *)t1059);
    ((il2c_m1_00b2d250*)t1003)->f_s00b2d250();
    *(int*)t1003 = t1073;
    *(int*)((char*)t1003 + 4) = t1071;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1073 + ((t1072 + (t1072 * 2)) * 8))));
}

// @ 0x00b2d480
void* SpaceTool::FUN_00b2d480() {
    using namespace port_00b2cc40;
    cMarkerSubsystem* owner = reinterpret_cast<cMarkerSubsystem*>(this);
    mpHandlerTable = vtbl_IHandlerRC;
    reinterpret_cast<PropertyValue*>(&mpSubsystemTable)->gonzagoCtor();
    mpHandlerTable = g_145fdf8;
    mpSubsystemTable = g_145fda8;
    mpRefCountTable = g_145fda0;

    _ReadWriteBarrier();
    owner->mField20 = 0;
    owner->mField28 = 0;
    owner->mField2c = 0;
    owner->mField30 = 0;
    owner->mFlag34 = false;
    owner->mpSystem = 0;
    _ReadWriteBarrier();
    owner->mField24 = 0.0f;
    owner->mpFirst.mpObject = 0;
    owner->mpSecond.mpObject = 0;

    _ReadWriteBarrier();
    cMarkerSubsystem::Slot* slots = owner->mSlots;
    // MSVC merges these identical first-slot clears after assigning the
    // array pointer and zero to their retail registers.
    if (reinterpret_cast<unsigned>(slots) & 256) { slots[0].Clear(); }
    else if (reinterpret_cast<unsigned>(slots) & 512) { slots[0].Clear(); }
    else if (reinterpret_cast<unsigned>(slots) & 1024) { slots[0].Clear(); }
    else if (reinterpret_cast<unsigned>(slots) & 2048) { slots[0].Clear(); }
    else { slots[0].Clear(); }
    slots[1].mThird = slots[1].mSecond = slots[1].mFirst = 0;
    slots[2].mThird = slots[2].mSecond = slots[2].mFirst = 0;
    slots[3].mThird = slots[3].mSecond = slots[3].mFirst = 0;
    slots[4].mThird = slots[4].mSecond = slots[4].mFirst = 0;
    slots[5].mThird = slots[5].mSecond = slots[5].mFirst = 0;
    slots[6].mThird = slots[6].mSecond = slots[6].mFirst = 0;
    slots[7].mThird = slots[7].mSecond = slots[7].mFirst = 0;
    slots[8].mThird = slots[8].mSecond = slots[8].mFirst = 0;

    owner->mHandler.mpServer = 0;
    owner->mHandler.mpHandler = 0;
    owner->mHandler.mpIds = 0;
    owner->mHandler.mnCount = 0;
    owner->mHandler.mnPriority = 0;
    owner->mField154 = 5;
    owner->mField158 = -1;
    owner->mRecords.mpBegin = 0;
    owner->mRecords.mpEnd = 0;
    owner->mRecords.mpCapacity = 0;

    _ReadWriteBarrier();
    List170::Anchor* list = &owner->mList.mAnchor;
    list->mpNext = list;
    list->mpPrevious = list;
    owner->mElements.mpBegin = 0;
    owner->mElements.mpEnd = 0;
    owner->mElements.mpCapacity = 0;

    owner->mStrings.mAnchor.mpLeft = 0;
    owner->mStrings.mAnchor.mpParent = 0;
    owner->mStrings.mAnchor.mColorWord = 0;
    _ReadWriteBarrier();
    TreeNodeBase* strings = &owner->mStrings.mAnchor;
    strings->mpRight = strings;
    owner->mStrings.mAnchor.mpLeft = strings;
    owner->mStrings.mAnchor.mpParent = 0;
    owner->mStrings.mAnchor.mColor = 0;
    owner->mStrings.mnSize = 0;

    _ReadWriteBarrier();
    TreeNodeBase* first = &owner->mFirstTree.mAnchor;
    first->mpLeft = 0;
    first->mpParent = 0;
    first->mColorWord = 0;
    owner->mFirstTree.mAnchor.mpRight = first;
    owner->mFirstTree.mAnchor.mpLeft = first;
    owner->mFirstTree.mAnchor.mpParent = 0;
    owner->mFirstTree.mAnchor.mColor = 0;
    owner->mFirstTree.mnSize = 0;

    _ReadWriteBarrier();
    TreeNodeBase* second = &owner->mSecondTree.mAnchor;
    second->mpLeft = 0;
    second->mpParent = 0;
    second->mColorWord = 0;
    owner->mSecondTree.mAnchor.mpRight = second;
    owner->mSecondTree.mAnchor.mpLeft = second;
    owner->mSecondTree.mAnchor.mpParent = 0;
    owner->mSecondTree.mAnchor.mColor = 0;
    owner->mSecondTree.mnSize = 0;

    memset(slots, 0, sizeof(owner->mSlots));
    return this;
}

// @ 0x00b2d660 — create sub-systems (cAppModeTerrainEditor::Activate)
void SpaceTool::FUN_00b2d660() {
  char* base = (char*)this;
  void* p1 = EastlNew(0x24, "Simulator", 0, 0, 0, 0);
  if (p1) { ((PropertyValue*)p1)->f8fa10(0x80, 0); *(void**)p1 = (void*)g_145fd5c; }
  else p1 = 0;
  *(void**)(base + 0x38) = p1;

  void* p2 = EastlNew(0x38, "Simulator", 0, 0, 0, 0);
  if (p2) {
    ((TC_vff)FUN_00ff3810)(p2, *(void**)(base + 0x38), 1.0f, 0.0f);
    float f = g_fHalf;
    *(void**)p2 = (void*)g_145fd2c;
    *(void**)((char*)p2 + 4) = (void*)g_145fd28;
    *(float*)((char*)p2 + 0x34) = f;
  }
  else p2 = 0;
  void* old2 = *(void**)(base + 0x3c);
  if (p2 != old2) {
    if (p2) AddRef(p2);
    *(void**)(base + 0x3c) = p2;
    if (old2) Release(old2);
  }
  {
    void* fx = SP::EffectsManager();
    ((TC_vpii)(*(void***)fx)[0x88 / 4])(fx, (void*)0x107ae878, 0, *(void**)(base + 0x3c));
  }
  void* p3 = EastlNew(0x380, "Simulator", 0, 0, 0, 0);
  if (p3) {
    ((PropertyValue*)p3)->f62d80();
    *(void**)p3 = (void*)g_145fd90;
    *(void**)((char*)p3 + 4) = (void*)g_145fd8c;
    memset((char*)p3 + 0x2c0, 0, 0xc0);
    *(void**)((char*)p3 + 0x250) = (char*)p3 + 0x2c0;
    *(void**)((char*)p3 + 0x254) = (void*)4;
  }
  else p3 = 0;
  void* old3 = *(void**)(base + 0x40);
  if (p3 != old3) {
    if (p3) AddRef(p3);
    *(void**)(base + 0x40) = p3;
    if (old3) Release(old3);
  }
  ((SpaceTool*)base)->FUN_00b2cd90();
}

// @ 0x00b2d7c0 — erase a keyed range from a map, optionally clearing nouns
struct NounKey { unsigned mType, mInstance; };
struct NounIterator {
    RBNode* mpNode;
    NounIterator() {}
    NounIterator(RBNode* n) : mpNode(n) {}
    NounIterator(const NounIterator& o) : mpNode(o.mpNode) {}
    NounIterator& operator++() { mpNode = (RBNode*)RBTreeIncrement(mpNode); return *this; }
    void* Value() const { return *(void**)((char*)mpNode + 0x18); }
};
struct NounRange { NounIterator first, last; };
struct NounMap {
    int pad00; RBNode mAnchor;
    NounRange equal_range(const NounKey& key);                          // 0x00b02430
    NounIterator erase(NounIterator first, NounIterator last);          // 0x00b2ca80
    NounIterator begin() { return NounIterator(*(RBNode**)((char*)&mAnchor + 4)); }
    NounIterator end() { return NounIterator(&mAnchor); }
};
struct NounOwner {
    char pad000[0x1ac];
    NounMap mNouns;                                                     // +0x1ac
    __forceinline void ReleaseNoun(void* noun, void* param);                          // 0x00b2c830
    __forceinline void ResetNouns();                                                  // 0x00b2d0f0
    void EraseNouns(NounKey key, void* param);
};
// @ 0x00b2d7c0
void NounOwner::EraseNouns(NounKey key, void* param)
{
    bool all = false;
    NounRange range;
    if ((key.mInstance & key.mType) != 0xffffffff) {
        range = mNouns.equal_range(key);
    } else {
        range.first = mNouns.begin();
        range.last = mNouns.end();
        all = true;
    }
    for (NounIterator it = range.first; it.mpNode != range.last.mpNode; ++it)
        if (it.Value())
            ReleaseNoun(it.Value(), param);
    mNouns.erase(range.first, range.last);
    if (all)
        ResetNouns();
}

// @ 0x00b2d870
struct NounEntry_b2d870 { char pad_00[0x10]; char* mpNoun; int mField14; };
struct NounSpatial_b2d870 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual const float* GetPosition();
};
struct NounVector_b2d870 { NounEntry_b2d870* mpBegin; NounEntry_b2d870* mpEnd; };
struct NounHost_b2d870 { char pad_000[0x15c]; NounVector_b2d870 mNouns; };
// @ 0x00b2d870
void SpaceTool::FUN_00b2d870(float* pos, float radius) {
  NounHost_b2d870* host = (NounHost_b2d870*)this;
  for (NounEntry_b2d870* e = host->mNouns.mpBegin; e != host->mNouns.mpEnd; ++e) {
    if (char* noun = e->mpNoun) {
      const float* p = ((NounSpatial_b2d870*)(noun + 0x34))->GetPosition();
      const float dx = pos[0] - p[0];
      const float dy = pos[1] - p[1];
      const float dz = pos[2] - p[2];
      float d2 = dx * dx; d2 += dy * dy; d2 += dz * dz;
      if (radius >= d2) {
        ((PropertyValue*)this)->a6f0(e);
        e = (NounEntry_b2d870*)((SpaceTool*)&host->mNouns)->FUN_00b2d160(e);
      } else
        ++e;
    }
  }
}

// @ 0x00b2d910 — find a vector entry by noun id and remove it
void SpaceTool::FUN_00b2d910(void* noun) {
  char* base = (char*)this;
  char* listbase = base + 0x15c;
  char* end = *(char**)(base + 0x160);
  char* e = *(char**)(base + 0x15c);
  while (e != end) {
    if (*(void**)(e + 0x10) == noun) {
      void* x = SP::ObstacleManager();
      void* r = ((PropertyValue*)x)->b74e90(*(void**)(e + 8), *(void**)(e + 0xc), *(void**)(e));
      if (r) ((PropertyValue*)x)->b74ef0(r);
      void* obj = *(void**)(e + 0x10);
      if (obj) {
        ((PropertyValue*)NounManager(obj))->removeNoun();
        void* o = *(void**)(e + 0x10);
        if (o) { *(void**)(e + 0x10) = 0; Release(o); }
      }
      ((SpaceTool*)listbase)->FUN_00b2d160(e);
      return;
    }
    e += 0x18;
  }
}

extern char g_145fe38[];   // 0x0145fe38
// @ 0x00b2da50 — register the message handler then activate
void SpaceTool::FUN_00b2da50() {
  char* base = (char*)this;
  void* server = EA::Messaging::GetServer();
  char* handler = base - 4;
  *(void**)(base + 0x13c) = server;
  *(void**)(base + 0x140) = handler;
  *(void**)(base + 0x144) = (void*)g_145fe38;
  *(int*)(base + 0x148) = 5;
  *(int*)(base + 0x14c) = 0;
  if (server && handler) {
    for (unsigned off = 0; off < 0x14; off += 4) {
      int key = *(int*)((int)g_145fe38 + off);
      ((TC_vi)(*(void***)server)[9])(server, handler, key);
    }
  }
  ((SpaceTool*)handler)->FUN_00b2d660();
}

}  // namespace s00b2c980

#include <math.h>
#include "sse_helpers.h"
#include "SP/cILightingWorld.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPTimer.h"

namespace s00b2f870 {

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_167e7a4[];
extern "C" char g_167e898[];
extern "C" char g_145fff0[];
extern "C" char g_145ffdc[];
extern "C" char g_145ff18[];

typedef void* (__thiscall *TCP0)(void*);
typedef void* (__thiscall *TCIp)(void*, void*);
typedef int   (__thiscall *TCI0)(void*);
typedef void  (__thiscall *TCV0)(void*);
typedef void  (__thiscall *TCV1)(void*, int);
typedef void  (__thiscall *TCV2)(void*, int, int);
typedef void  (__thiscall *TCV3)(void*, int, int, int);
typedef bool  (__thiscall *TCB)(void*);
#define VTO(o) (*(void***)(o))
#define SELOBJ(i) ((*(void***)(*(void***)((char*)this + 0x164)))[i])

// ---- globals addressed by absolute VA --------------------------------------
#define DAT_0167e7a4 (*(int**)g_167e7a4)
#define DAT_0167e898 (*(int**)g_167e898)

struct Vector3_s00b2f870 { float x, y, z; };

struct Matrix33_s00b2f870 { float m00, m01, m02, m10, m11, m12, m20, m21, m22; };

struct DirtyTransform {
  unsigned short flags;      // +0
  unsigned short dirty;      // +2
  Vector3_s00b2f870        pos;        // +4
  float          w;          // +0x10
  Matrix33_s00b2f870       mat;        // +0x14  Matrix33_s00b2f870
  void FUN_00409930();       // 0x00409930  ctor
};

struct VarMap {
};
extern "C" VarMap g_167e7e0;   // 0x0167e7e0
#define g_VarMap (&g_167e7e0)

// ---- free helpers ----------------------------------------------------------
__forceinline void* __cdecl FUN_0067ddc0();                    // 0x0067ddc0  ActiveCamera
void* __cdecl FUN_0067d10();                     // 0x0067d10   App
void* __stdcall FUN_00b3d300(void*);             // 0x00b3d300  NounManager
void  __cdecl FUN_00b2fbe0();                    // 0x00b2fbe0

struct Timer {
  unsigned long long GetElapsedTime();             // 0x00bc3190 (ret 0)
};
extern "C" Timer g_167e7c0;   // 0x0167e7c0
#define TIMER (&g_167e7c0)

typedef void (__thiscall *TF1)(void*, float);
typedef void (__thiscall *TFV3)(void*, Vector3_s00b2f870*, int, Vector3_s00b2f870);


struct SpaceTool {
  // helper members (this-call, bodies supplied by the original; declared only)
  void* FUN_00c884f0(void*);                     // 0x00c884f0
  __forceinline void* FUN_00b18460(void*);                     // 0x00b18460
  __forceinline void  FUN_00c8a420();                          // 0x00c8a420
  __forceinline void  FUN_00b184c0();                          // 0x00b184c0
  void  FUN_00b22650();                          // 0x00b22650  RemoveNounsOfType
  void  FUN_00409930();                          // 0x00409930  Transform_Ctor
  void  FUN_00fb8db0(void*);                     // 0x00fb8db0

  void FUN_00b2f870(void*);
  void* FUN_00b2fa00(void*);
  void FUN_00b2fa80(void*);
  void FUN_00b2fc60();
  void FUN_00b2fd90(void*);
  void FUN_00b2fdd0(void*);
  void FUN_00b2fe10(void*);
  void FUN_00b2fe90();
  int  FUN_00b2ff10();
  int  FUN_00b2ff20(void*);
  int  FUN_00b2ffb0();
};

// @ 0x00b2f870
void SpaceTool::FUN_00b2f870(void* param_2) {
  void* cam = FUN_0067ddc0();
  if (cam == 0) return;
  if (((TCI0)(VTO(cam))[0x4c / 4])(cam) != *(int*)this) return;

  Vector3_s00b2f870 n;
  float* p = (float*)param_2;
  float inv = 1.0f / sqrtf(p[0] * p[0] + p[1] * p[1] + p[2] * p[2] + 1e-8f);
  n.x = p[0] * inv;
  n.y = p[1] * inv;
  n.z = p[2] * inv;
  ((TCV2)(VTO(cam))[0x38 / 4])(cam, (int)param_2, (int)&n);

  void* app = FUN_0067d10();
  void* app2 = ((TCP0)(VTO(app))[0x50 / 4])(app);
  void* obj = ((TCP0)(VTO(app2))[0x1c / 4])(app2);
  if (obj != 0) {
    DirtyTransform xf;
    xf.FUN_00409930();
    ((SP::cViewer*)(((SpaceTool*)obj)))->GetTransform((cSPTransform*)(&xf));
    ((TCV1)(VTO(cam))[0x3c / 4])(cam, (int)&xf.pos);
  }

  Vector3_s00b2f870 planetPos;
  void* pm = SP::PlanetModel();
  void* sub = *(void**)((char*)pm + 0x24);
  void* world = ((TCP0)(VTO(sub))[0x10 / 4])(sub);
  ((SpaceTool*)world)->FUN_00fb8db0(&planetPos);
  ((TCV1)(VTO(cam))[0x30 / 4])(cam, (int)&planetPos);
  ((TCV0)(VTO(cam))[0x0c / 4])(cam);
}

// @ 0x00b2fa00  Object::Cast
void* SpaceTool::FUN_00b2fa00(void* param_2) {
  if (param_2 != (void*)0x14a4edc) {
    void* r = ((SpaceTool*)((char*)this + 0x34))->FUN_00c884f0(param_2);
    if (r == 0)
      r = ((SpaceTool*)this)->FUN_00b18460(param_2);
    return r;
  }
  return this;
}

// @ 0x00b2fa80  Simulator::cGameTerrainCursor::SetAnchor
void SpaceTool::FUN_00b2fa80(void* param_2) {
  *(Vector3_s00b2f870*)((char*)this + 0x114) = *(Vector3_s00b2f870*)param_2;
  *(char*)((char*)this + 0x160) = 1;
}

// @ 0x00b2fbe0
void __cdecl FUN_00b2fbe0() {
  if (DAT_0167e898 != 0) {
    void* ms = ((void*)::SP::MessageServer());
    ((TCV3)(VTO(ms))[0x2c / 4])(ms, (int)DAT_0167e898, 0x1a0219e, (int)0xffffd8f1u);
    int* p = DAT_0167e898;
    if (p != 0) {
      DAT_0167e898 = 0;
      ((TCV0)(VTO(p))[0x0c / 4])(p);
    }
  }
  if (DAT_0167e7a4 != 0) {
    void* nm = FUN_00b3d300((void*)0x18c40bc);
    ((SpaceTool*)nm)->FUN_00b22650();
    int* p = DAT_0167e7a4;
    if (p != 0) {
      DAT_0167e7a4 = 0;
      ((TCV0)(VTO(p))[0x04 / 4])(p);
    }
  }
}

struct RefObj_b2fc60 {
  virtual void AddRef();
  virtual void Release();
};
struct AutoRef_b2fc60 {
  RefObj_b2fc60* mpObject;
  void Assign(RefObj_b2fc60* object) {
    if (object != mpObject) {
      RefObj_b2fc60* previous = mpObject;
      if (object) object->AddRef();
      mpObject = object;
      if (previous) previous->Release();
    }
  }
};
#define CUR_b2fc60 (*(AutoRef_b2fc60*)g_167e7a4)

// @ 0x00b2fc60  cGameTerrainCursor destructor
void SpaceTool::FUN_00b2fc60() {
  *(void**)this = (void*)g_145fff0;
  *(void**)((char*)this + 4) = (void*)g_145ffdc;
  *(void**)((char*)this + 0x34) = (void*)g_145ff18;

  if (CUR_b2fc60.mpObject == (RefObj_b2fc60*)this) {
    CUR_b2fc60.Assign(0);
  }
  if (DAT_0167e898 != 0) {
    void* ms = ((void*)::SP::MessageServer());
    if (ms != 0)
      ((TCV3)(VTO(ms))[0x2c / 4])(ms, (int)DAT_0167e898, 0x1a0219e, (int)0xffffd8f1u);
  }
  void* o = *(void**)((char*)this + 0x168);
  if (o != 0)
    ((TCV0)(VTO(o))[0xc0 / 4])(o);
  ((SpaceTool*)((char*)this + 0x34))->FUN_00c8a420();
  ((SpaceTool*)this)->FUN_00b184c0();
}

// @ 0x00b2fd90
void SpaceTool::FUN_00b2fd90(void* param_2) {
  int* p = (int*)param_2;
  *(int*)((char*)this + 0xd4) = p[0];
  *(int*)((char*)this + 0xd8) = p[1];
  *(int*)((char*)this + 0xdc) = p[2];
  void* o = *(void**)((char*)this + 0x134);
  if (o != 0)
    ((TCV1)(VTO(o))[0x38 / 4])(o, (int)param_2);
}

// @ 0x00b2fdd0
void SpaceTool::FUN_00b2fdd0(void* param_2) {
  int* p = (int*)param_2;
  *(int*)((char*)this + 0x104) = p[0];
  *(int*)((char*)this + 0x108) = p[1];
  *(int*)((char*)this + 0x10c) = p[2];
  *(int*)((char*)this + 0x110) = p[3];
  void* o = *(void**)((char*)this + 0x134);
  if (o != 0)
    ((TCV1)(VTO(o))[0x3c / 4])(o, (int)param_2);
}

// @ 0x00b2fe10  funcD0h_
void SpaceTool::FUN_00b2fe10(void* param_2) {
  void* old = *(void**)((char*)this + 0x168);
  if (param_2 != old) {
    if (param_2 != 0)
      ((TCV0)(VTO(param_2))[0xbc / 4])(param_2);
    *(void**)((char*)this + 0x168) = param_2;
    if (old != 0)
      ((TCV0)(VTO(old))[0xc0 / 4])(old);
  }
  if (param_2 != 0) {
    ((TCV1)(VTO(param_2))[0x38 / 4])(param_2, (int)((char*)this + 0x108));
    ((TCV1)(VTO(param_2))[0x3c / 4])(param_2, (int)((char*)this + 0x138));
  }
}

// @ 0x00b2fe90  func64h_
void SpaceTool::FUN_00b2fe90() {
  bool anySel = false;
  void* mp = *(void**)((char*)this + 0x164);
  if (mp != 0) {
    unsigned n = (*(int*)((char*)mp + 4) - *(int*)mp) >> 2;
    for (unsigned i = 0; i < n; i++) {
      anySel = anySel || ((TCB)(VTO(SELOBJ(i)))[0x50 / 4])(SELOBJ(i));
      ((TCV1)(VTO(SELOBJ(i)))[0x54 / 4])(SELOBJ(i), 0);
    }
  }
  *(int*)((char*)this + 0x15c) = 0;
  if (anySel) {
    void* ms = ((void*)::SP::MessageServer());
    ((TCV3)(VTO(ms))[0x14 / 4])(ms, 0x52f1544, 0, 0);
  }
}

// @ 0x00b2ff10  GetObjectsCount
int SpaceTool::FUN_00b2ff10() {
  int* p = *(int**)((char*)this + 0x164);
  return (*(int*)((char*)p + 4) - *(int*)p) >> 2;
}

// @ 0x00b2ff20  GetObjectTypeCount
int SpaceTool::FUN_00b2ff20(void* param_2) {
  int count = 0;
  void* mp = *(void**)((char*)this + 0x164);
  if (mp != 0) {
    unsigned n = (*(int*)((char*)mp + 4) - *(int*)mp) >> 2;
    for (unsigned i = 0; i < n; i++) {
      if (((TCB)(VTO(SELOBJ(i)))[0x50 / 4])(SELOBJ(i))) {
        if (((TCIp)(VTO(SELOBJ(i)))[0xb8 / 4])(SELOBJ(i), param_2) != 0) count++;
      }
    }
  }
  return count;
}

// @ 0x00b2ffb0  UpdateSelectedObjectCount
int SpaceTool::FUN_00b2ffb0() {
  *(int*)((char*)this + 0x15c) = 0;
  void* mp = *(void**)((char*)this + 0x164);
  if (mp != 0) {
    unsigned n = (*(int*)((char*)mp + 4) - *(int*)mp) >> 2;
    for (unsigned i = 0; i < n; i++) {
      void* o = SELOBJ(i);
      if (((TCB)(VTO(o))[0x50 / 4])(o))
        *(int*)((char*)this + 0x15c) += 1;
    }
  }
  return *(int*)((char*)this + 0x15c);
}

}  // namespace s00b2f870

namespace s00b2e940 {

typedef unsigned char      u8;
typedef unsigned int       u32;
typedef unsigned long long u64;

typedef void  (__thiscall *TCV0)(void*);
typedef void  (__thiscall *TCV1)(void*, int);
typedef void  (__thiscall *TCV2)(void*, int, int);
typedef void  (__thiscall *TCV3)(void*, int, int, int);
typedef void* (__thiscall *TCP0)(void*);
typedef int   (__thiscall *TCI1)(void*, int);
typedef char  (__thiscall *TCR2)(void*, unsigned, int**);
typedef void  (__thiscall *TCVV)(void*, void*, int);
typedef void* (__thiscall *TCP5)(void*, void*, int, void*, void*, int);
#define VTO(o) (*(void***)(o))

// ---- cursor object data layout ---------------------------------------------
struct CursorEntry {
  u32 mField00;                  // +0x00
  u32 mId04;                     // +0x04
  u32 mId08;                     // +0x08
  u8  mPad0c[0x20 - 0x0c];
  u32 mFlags20;                  // +0x20  bit1 = candidate
  __forceinline bool HasFlag(int n) const { return ((mFlags20 >> n) & 1) != 0; }
};


template <typename T, int N>
struct FixedVec {
  T*  mpBegin;                   // +0x00
  T*  mpEnd;                     // +0x04
  T*  mpCapacity;                // +0x08
  u32 mField0c;                  // +0x0c
  u32 mField10;                  // +0x10
  u32 mAllocFlag;                // +0x14
  T   mBuffer[N];                // +0x18
  FixedVec() {
    mpBegin = mBuffer;
    mpEnd = mBuffer;
    mpCapacity = mBuffer + N;
    mAllocFlag = 0;
  }
  unsigned Size() const { return (unsigned)(mpEnd - mpBegin); }
  void Release();                // 0x007a41a0
};

// ---- thiscall helpers (addresses in comments) ------------------------------
struct PropertyValue {
  void* func8Ch();                               // 0x00ad2800
  __forceinline void  e830();                                  // 0x00b2e830
  __forceinline void  bb90();                                  // 0x00b2bb90
  __forceinline void  bbe0();                                  // 0x00b2bbe0
  __forceinline void  ProcessPending();                        // 0x00b22960
  __forceinline void  removeNoun(void*);                       // 0x00b225d0
  void  b090(int);                               // 0x00b2b090
  __forceinline void* c230();                                  // 0x00b2c230
  void  ff35e0(int);                             // 0x00ff35e0
  __forceinline void  a110();                                  // 0x00b2a110
  __forceinline void  nukeSubtree(void*);                      // 0x009a9600
  void* b03320(int,int,int);                     // 0x00b03320
  void  b2b600(int*, int*);                      // 0x00b2b600
  int   b2b6a0(int,int,int,int);                 // 0x00b2b6a0
  void  spawn(int,int,int,int,int,int,float);    // 0x00b2e010  SpawnMgr::Spawn
  __forceinline void  FUN_00b2c2a0(int,int);                   // 0x00b2c2a0
  void  FUN_00b2c830(int,int);                   // 0x00b2c830
  __forceinline void  FUN_00b2cd90();                          // 0x00b2cd90
  __forceinline char* getBool();                               // 0x0041e920
  void  b09340(void*, float, void*, int, int);   // 0x00b09340
  void* b79c30(void*, void*, int, float, int, int); // 0x00b79c30
  void* GetGameDataVector(int,int,int,int,int);  // 0x00b21340
  void* b90410(void*);                           // 0x00b90410
  void* GetPlantProfile(void*);                  // 0x004df440
  __forceinline void  b73de0(int);                             // 0x00b73de0
  void  b725e0(int);                             // 0x00b725e0
  __forceinline void* b74e90(int, int, int);                   // 0x00b74e90
  __forceinline void  ca30(int);                               // 0x00b2ca30
  void  b5f950(void*);                           // 0x00b5f950
  void* FUN_00b1daf0(int, int);                  // 0x00b1daf0
  __forceinline void  f921d0(int, int);                        // 0x00f921d0
};

// ---- cdecl / stdcall runtime helpers ---------------------------------------
extern "C" __forceinline void  __cdecl operator_delete__(void*);                  // 0x00f47380
__forceinline void* __cdecl RBTreeIncrement(void*);                    // 0x00921580
extern "C" __forceinline void* __cdecl FUN_01021260(void);                        // 0x01021260
extern "C" void  __cdecl FUN_010210e0(void*);                       // 0x010210e0
extern "C" void* __cdecl GetCurrentGameModeAlt(void);               // 0x00b5b820
__forceinline void* __cdecl FUN_00b3d320(void);                        // 0x00b3d320 (0 args)
extern "C" void* __cdecl SpaceGameGet(void);                        // 0x01002bd0

__forceinline void* __cdecl FUN_0067ddc0(void);                        // 0x0067ddc0
extern "C" void* __stdcall FUN_0067de00(int);                        // 0x0067de00
extern "C" void* __cdecl FUN_00b33f40(void);                        // 0x00b33f40 (0 args)
__forceinline void* __cdecl FUN_00b3d420(void);                        // 0x00b3d420 (0 args)

} namespace s00b29820 { extern int g167e09c; } namespace s00b2e940 {
extern "C" int g_167e690;   // 0x0167e690  cSPTimer
extern "C" int g_1568d3c;   // 0x01568d3c
extern "C" int g_167ea54;   // 0x0167ea54
extern "C" int g_1568cf0;   // 0x01568cf0

struct Xdac0  { void FUN_00b2dac0(); };            // 0x00b2dac0
struct Xd09660{ bool FUN_00d09660(); };            // 0x00d09660
} namespace SP { struct cCivModeStrategy_s00cf_8d70{ int HasActiveTrack(); }; } namespace s00b2e940 { using ::SP::cCivModeStrategy_s00cf_8d70;            // 0x00cf94b0

struct DistributeMessage;
struct PlantEntryVector {                                  // eastl::vector<CursorEntry>, its pointers
  CursorEntry* mpBegin;
  CursorEntry* mpEnd;
  int size() const { return (int)(mpEnd - mpBegin); }
  CursorEntry& operator[](u32 i) { return mpBegin[i]; }
};
struct EffectPlantList {                                   // 0x128 bytes
  u32    mReserved00[2];
  u32    mnCount;                                          // +0x08
  void** mpPlants;                                         // +0x0c
  u8     mReserved10[0x120 - 0x10];
  u64    mPosition;                                        // +0x120
};
struct EffectPlantNode {
  u8               mBase[0x10];
  u32              mKey;                                   // +0x10
  EffectPlantList* mpList;                                 // +0x14
};
struct EffectPlantIterator {
  EffectPlantNode* mpNode;
  EffectPlantIterator() {}
  EffectPlantIterator(EffectPlantNode* node) : mpNode(node) {}
  EffectPlantIterator(const EffectPlantIterator& x) : mpNode(x.mpNode) {}
  bool operator!=(const EffectPlantIterator& x) const { return mpNode != x.mpNode; }
};
struct EffectPlantValue {
  u32              mKey;
  EffectPlantList* mpList;
  EffectPlantValue(u32 key, EffectPlantList* list) : mKey(key), mpList(list) {}
};
struct EffectPlantInsertResult {
  EffectPlantIterator mPosition;
  bool                mbInserted;
};
struct EffectPlantUnique {};                               // EASTL's true_type
struct EffectPlantMap {                                    // eastl::map<u32, EffectPlantList*>
  u32             mCompare;
  EffectPlantNode mAnchor;                                 // +0x04
  EffectPlantIterator end() { return EffectPlantIterator(&mAnchor); }
  EffectPlantInsertResult DoInsertValue(const EffectPlantValue& value, EffectPlantUnique);   // 0x00ba8420
  EffectPlantInsertResult insert(const EffectPlantValue& value) { return DoInsertValue(value, EffectPlantUnique()); }
};
struct SpaceTool {
  void  FUN_00b2e940(float dt);
  void  FUN_00b2ec10(int param_2, int param_3);
  void  FUN_00b2ec80(char param_2);
  void  FUN_00b2ed10();
  bool  FUN_00b2ede0(u32 msg, const DistributeMessage* data);
  __forceinline bool HasFlag(int n) const { return ((*(const u32*)&mActive20 >> n) & 1) != 0; }
  void  FUN_00b2f140();
  void  FUN_00b2f210();
  void  FUN_00b2f340();
  void  FUN_00b2f350(int mode);
  void  FUN_00b2f680(void* mode);
  void  FUN_00b2f710();
  void  FUN_00b2f7e0(int param_2);
  void  FUN_00b2d7c0(unsigned a, unsigned b, void* c);

  u8    mPad00[0x20];
  u8    mActive20;
  u8    mReveal21;
  u8    mPad22[2];
  float mTimer24;
  u64   mKey28;
  u32   mField30;
  u8    mField34;
  u8    mPad35[3];
  void* mpField38;
  void* mpField3c;
  void* mpField40;
  u8    mPad44[0x140 - 0x44];
  u32   mHandler140;
  u32   mHandler144;
  u32   mHandler148;
  u32   mHandler14c;
  u32   mHandler150;
  u8    mPad154[0x158 - 0x154];
  int   mMode158;
  u8    mPad15c[0x17c - 0x15c];
  PlantEntryVector mEntries;                               // +0x17c
  u8    mPad184[0x190 - 0x184];
  EffectPlantMap mEffectPlants;                            // +0x190
};

} // the callees of 0x00b2e940
namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class Vector3Template; } } }
struct SPVec;
class cBigList { public: void FUN_00b09340(rw::math::fpu::Vector3Template<float, 0>* position, float radius, SPVec* cells, bool, bool); };   // 0x00b09340, SPGonzago/SPPlanet.cpp
struct cFruitGroupOps { unsigned int FindNth(unsigned int, unsigned int, unsigned int); };   // 0x00b03320, there too
unsigned __int64 __stdcall Fn_00b72410(unsigned int high, unsigned int low);   // 0x00b72410, SPGonzago/_at_00b70000.cpp
void __fastcall FreeArrayBlock(void** vector);                                 // 0x007a41a0, SPEngine/SPGraphicsStaticBufferDraw.cpp
namespace s00b2e940 {
struct CellVec : FixedVec<void*, 32> {
  ~CellVec() { if (mpBegin && ((u32*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct HitVec : FixedVec<void*, 256> {
  ~HitVec() { FreeArrayBlock((void**)this); }
};
struct FruitCell { float mX, mY, mZ; float mRadius; };
struct FruitDescription { u8 mPad00[0x44]; float m44; u8 mPad48[0x58 - 0x48]; int m58; };
struct FruitNode { u64 mKey; FruitDescription* mpDescription; };
struct AvatarSpatial {                                 // the avatar's spatial object, +0xc0
  virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10();
  virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24();
  virtual void Slot28();
  virtual rw::math::fpu::Vector3Template<float, 0>* GetPosition();   // +0x2c
};
static __forceinline bool HasBit(u32 flags, int bit) { return (flags >> bit) & 1; }

// Three times a second at most: looks for the fruit cell nearest to the avatar and spawns fruit when that cell changes.
// @ 0x00b2e940
void SpaceTool::FUN_00b2e940(float dt) {
  if (HasBit(*(u32*)&mActive20, 2)) {
    char* avatar = (char*)SP::NounManager()->GetAvatar();
    mTimer24 -= dt;
    if (avatar && mTimer24 <= 0.0f) {
      mTimer24 = 3.0f;
      CellVec cells;
      ((cBigList*)SP::FruitManager())->FUN_00b09340(((AvatarSpatial*)(avatar + 0xc0))->GetPosition(), 50.0f, (SPVec*)&cells, true, false);
      FruitCell* cell = cells.mpBegin != cells.mpEnd ? (FruitCell*)*cells.mpBegin : 0;
      u64 key = 0;
      if (cell)
        key = (((X87RoundToInt64(cell->mX) << 16) | X87RoundToInt64(cell->mY)) << 16) | X87RoundToInt64(cell->mZ);
      if (key != mKey28) {
        (((s00b2c980::NounOwner*)this)->*reinterpret_cast<void (s00b2c980::NounOwner::*)(u64, void*)>(&s00b2c980::NounOwner::EraseNouns))(mKey28, 0);
        mKey28 = key;
        if (key != 0) {
          SP::cObstacleManager* obstacles = (SP::cObstacleManager*)SP::ObstacleManager();
          HitVec hits;
          obstacles->Query((ObstaclePoint*)cell, (PointerVec*)&hits, 1, cell->mRadius, 0, 0);
          if (hits.Size() > 0) {
            char* fruit = (char*)((cFruitGroupOps*)SP::FruitManager())->FindNth(0x3a8be428, *(int*)((char*)*hits.mpBegin + 0x50), 0);
            if (fruit) {
              s00b2a8d0::DistributionMultiMap* map = (s00b2a8d0::DistributionMultiMap*)((PropertyValue*)obstacles)->func8Ch();
              s00b2a8d0::DistributionRange range = map->equal_range(
                  ((u64 (__thiscall*)(void*, u32, u32))&Fn_00b72410)(obstacles, *(u32*)(fruit + 0x50), *(u32*)(fruit + 0x4c)));
              const int count = s00b2a8d0::HashTableDistance((const s00b2a8d0::HashTableIterator_s00b2a8d0&)range.first, (const s00b2a8d0::HashTableIterator_s00b2a8d0&)range.second);
              if (count > 0) {
                FruitDescription* description = (*(FruitNode**)&range.first)->mpDescription;
                ((PropertyValue*)this)->spawn(3, 1, (int)key, (int)(key >> 32), description->m58, count, description->m44);
                ((PropertyValue*)this)->spawn(1, 2, (int)key, (int)(key >> 32), description->m58, count, description->m44);
              }
            }
          }
        }
      }
    }
  }
}

// @ 0x00b2ec10
void SpaceTool::FUN_00b2ec10(int param_2, int param_3) {
  (void)param_2;
  if (0 < s00b29820::g167e09c) {
    if (--s00b29820::g167e09c == 0) {
      PropertyValue* e = *(PropertyValue**)((char*)this + 0x38);
      s00b29820::g167e09c = 0;
      if (e != 0) e->ff35e0(1);
      if (*(int*)((char*)this + 0x3c) != 0) ((PropertyValue*)*(void**)((char*)this + 0x3c))->a110();
    }
  }
  char* q = (char*)this - 4;
  ((Xdac0*)q)->FUN_00b2dac0();
  ((SpaceTool*)q)->FUN_00b2e940((float)(unsigned)param_3 * 0.001f);
}

// @ 0x00b2ec80
void SpaceTool::FUN_00b2ec80(char param_2) {
  char* p = (char*)this;
  *(char*)(p + 0x34) = 1;
  ((SP::cSPTimer*)(((PropertyValue*)&g_167e690)))->Reset();
  ((SP::cSPTimer*)(((PropertyValue*)&g_167e690)))->Start();
  *(int*)(p + 0x30) = 0;
  void* t = SP::ActiveTerrainSphere();
  if (t) ((TCV1)(VTO(t))[0x24/4])(t, *(int*)(p + 0x40));
  ((PropertyValue*)p)->e830();
  void* planet = FUN_01021260();
  if (planet != 0 && param_2 == 0) FUN_010210e0(planet);
  ((PropertyValue*)p)->bbe0();
  if (param_2 != 0) {
    void* q = SP::ActiveTerrainSphere();
    if (q) {
      ((TCV0)(VTO(q))[0xac/4])(q);
      ((TCV0)(VTO(q))[0xa8/4])(q);
    }
  }
}

struct R_s00b2ed10 {
    static int __cdecl FUN_00921580(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f48aa0(...);
};
struct il2c_vc0_s00b2ed10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
}  // namespace s00b2e940
struct CubeMapBuffer { void SetSize(int size, int fill); };   // 0x00f921d0
void ClearCityDisplay_00b2e830(void* display);            // 0x00b2e830 (forwards to CityDisplay::Clear below)
void NukeSubtree_009a9600(void* storage, void* node);     // 0x009a9600 (forwards to WorldMapStorage::DoNukeSubtree below)
struct View00b2d7c0_s00b2ed10 {};
namespace s00b2e940 {
struct il2c_m1_00b2ed10 {
    __forceinline void f_s00b2ed10() {
        int t1016;
        int t1017;
        t1016 = (int)(*(int*)((char*)this));
        if (t1016 != (int)0) {
            t1017 = (int)(t1016);
            ((::s00b2a8d0::cPlanetUpdater_s00ff9800*)(t1017))->FUN_00b2bb90();
            R_s00b2ed10::FUN_00f47380((unsigned int)(t1016));
        }
    }
};
// @ 0x00b2ed10
void SpaceTool::FUN_00b2ed10() {
    int t1034;
    ((::CubeMapBuffer*)mpField38)->SetSize(128, 0);
    ::ClearCityDisplay_00b2e830(this);
    int t1014 = *(int*)((char*)this + 408);
    if (t1014 != ((int)((int)this + 404))) {
        do {
            ((il2c_m1_00b2ed10*)((int)(t1014 + 20)))->f_s00b2ed10();
            t1014 = (int)RBTreeIncrement((RBNode *)t1014);
        } while (t1014 != ((int)((int)this + 404)));
    }
    int t1028 = (int)this + 400;
    int t1027 = *(int*)((char*)t1028 + 12);
    if (t1027 != 0) {
        do {
            ::NukeSubtree_009a9600((void*)t1028, (void*)*(int*)t1027);
            t1034 = *(int*)((char*)t1027 + 4);
            R_s00b2ed10::FUN_00f47380(t1027);
            t1027 = t1034;
        } while (t1034 != 0);
    }
    *(int*)((char*)(((int)(t1028 + 4)))) = (int)(((int)(t1028 + 4)));
    *(int*)((char*)t1028 + 8) = (int)(((int)(t1028 + 4)));
    *(int*)((char*)t1028 + 12) = 0;
    *(unsigned char*)((char*)t1028 + 16) = 0;
    *(int*)((char*)t1028 + 20) = 0;
    (((View00b2d7c0_s00b2ed10*)this)->*reinterpret_cast<void (View00b2d7c0_s00b2ed10::*)(unsigned int, unsigned int, unsigned int)>(&::s00b2c980::NounOwner::EraseNouns))((unsigned int)-1, (unsigned int)-1, 1);
    mField34 = 0;
    int t1044 = (int)R_s00b2ed10::FUN_00f48aa0();
    if (t1044 != 0) {
        t1044 = (int)((il2c_vc0_s00b2ed10*)R_s00b2ed10::FUN_00f48aa0())->s9(0);
    }
}

// A distribute effect's samples have come into view (message 0x31018b9).
struct DistributeMessage {
  u32 mCount;                                              // +0x00
  u32 mReserved04;
  const EA::Swarm::cDistributeSample* mpSamples;           // +0x08, none when the samples go away
  u32 mReserved0c;
  u32 mEffect;                                             // +0x10
  u32 mReserved14;
  u32 mModel;                                              // +0x18
};
static __forceinline __int64 RoundCoordinate(float x)
{
  const float value = x;
  return X87RoundToInt64(value);
}
// A sample's position as a key: the three coordinates rounded, 16 bits apart.
static __forceinline u64 PositionKey(const float* v)
{
  const float p[3] = { v[0], v[1], v[2] };
  return (((u64)RoundCoordinate(p[0]) << 16 | RoundCoordinate(p[1])) << 16) | RoundCoordinate(p[2]);
}

// The plant manager's messages: makes and removes the interactable plants that stand in for a distribute effect's samples.
// @ 0x00b2ede0
bool SpaceTool::FUN_00b2ede0(u32 msg, const DistributeMessage* data) {
  bool handled = false;
  switch (msg) {
  case 0x182c582:
    s00b29820::g167e09c = 3;
    break;
  case 0xf62def:
    if (data->mEffect == (u32)g_1568d3c || data->mEffect == 0x314f28a)
      ((PropertyValue*)this)->FUN_00b2cd90();
    break;
  case 0x1a0219e:
    if ((u32)data->mpSamples == 1)
      ((PropertyValue*)this)->e830();
    handled = true;
    break;
  case 0x32f76e7:
    handled = true;
    break;
  case 0x31018b9:
    if (HasFlag(1)) {
      u32 effect = data->mEffect;
      const EA::Swarm::cDistributeSample* samples = data->mpSamples;
      if (samples) {
        u32 count = data->mCount;
        u32 model = data->mModel;
        int index = -1;
        for (u32 i = 0; i < mEntries.size(); ++i) {
          if (mEntries[i].mId04 == model || mEntries[i].mId08 == model) {
            if (mEntries[i].HasFlag(1))
              index = i;
            break;
          }
        }
        if (index != -1) {
          EA::ResourceMan::Key modelKey(mEntries[index].mId04, 0xb1b104, g_1568d3c);
          if (count > 0) {
            u64 position = PositionKey(&samples->mTransform.mTranslation.x);
            EffectPlantList* list;
            {
              const ::s00b2a8d0::ObjectIterator_s00b2a8d0 it = ::s00b2a8d0::FindObject(
                  (::s00b2a8d0::ObjectMap_s00b2a8d0*)&mEffectPlants, (u32)position, (u32)(position >> 32));
              if (EffectPlantIterator((EffectPlantNode*)it.mpNode) != mEffectPlants.end()) {
                EffectPlantNode* const node = (EffectPlantNode*)it.mpNode;
                list = node->mpList;
                ((::s00b2a8d0::cEventTree_s00b2a8d0*)&mEffectPlants)->EraseKey(&node->mKey);
              } else {
                void* const memory = ::operator new(sizeof(EffectPlantList), "Simulator/cRockDistributeData", 0, 0u, (const char*)0, 0);
                list = memory ? (EffectPlantList*)((PropertyValue*)memory)->c230() : 0;
                list->mnCount = count;
                ((PropertyValue*)&list->mpPlants)->ca30(count);
                list->mPosition = position;
              }
            }
            bool made = false;
            for (u32 i = 0; i < list->mnCount; ++i) {
              if (!list->mpPlants[i]) {
                void* plant = ((::s00b2a8d0::cGamePlantManager*)this)->CreatePlantFromSample(
                    (EA::Swarm::cDistributeEffect*)effect, samples, i, modelKey);
                if (plant) {
                  made = true;
                  ((PropertyValue*)&list->mpPlants[i])->b5f950(plant);
                }
              }
            }
            {
              EffectPlantValue value(effect, list);
              EffectPlantInsertResult result = mEffectPlants.insert(value);
            }
            if (made)
              ((PropertyValue*)SP::NounManager())->ProcessPending();
          }
        }
      } else {
        const u32 key = effect;
        const ::EntryIter it = ((::EntryMap*)&mEffectPlants)->Find(key);
        if (EffectPlantIterator((EffectPlantNode*)it.p) != mEffectPlants.end())
          ((::s00b2a8d0::port_00b2b090::NounList*)((EffectPlantNode*)it.p)->mpList)->RemoveNouns(true);
      }
      handled = true;
    }
    break;
  }
  return handled;
}

struct il2c_vc0_s00b2f140 {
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
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc1_s00b2f140 {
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
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct C_00ad2800_s00b2f140 { int FUN_00ad2800(); };
extern "C" int __cdecl FUN_00b3d3c0(...);
// @ 0x00b2f140
void SpaceTool::FUN_00b2f140() {
    int t1007 = (int)((C_00ad2800_s00b2f140*)FUN_00b3d3c0())->FUN_00ad2800();
    int t1011 = *(int*)((char*)t1007 + 4);
    int t1012 = *(int*)t1011;
    int t1013 = t1011;
    if (t1012 == 0) {
        t1013 = t1011 + 4;
        if (*(int*)((char*)t1011 + 4) == t1012) {
            do {
                t1013 = t1013 + 4;
            } while (*(int*)t1013 == 0);
        }
        t1012 = *(int*)t1013;
    }
    if (t1012 != *(int*)((char*)t1011 + *(int*)((char*)t1007 + 8)*4)) {
        do {
            int t1016 = *(int*)((char*)t1012 + 8);
            int t1017 = *(int*)((char*)t1016 + 120);
            if (t1017 != 0) {
                ((il2c_vc0_s00b2f140*)*(int*)t1017)->s91(t1017, 0);
                int t1024 = *(int*)((char*)t1016 + 120);
                if (t1024 != 0) {
                    *(int*)((char*)t1016 + 120) = 0;
                    int t1025 = *(int*)((char*)t1024 + 64);
                    if (t1025 > 1) {
                        *(int*)((char*)t1024 + 64) = (t1025 - 1);
                    } else {
                        unsigned char t1031 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1024 + 4) >> 31) & (unsigned char)1);
                        ((il2c_vc1_s00b2f140*)*(int*)t1024)->s92(t1024, (unsigned char)t1031);
                    }
                }
            }
            t1012 = *(int*)((char*)t1012 + 16);
            if (t1012 == 0) {
                do {
                    t1012 = *(int*)((char*)t1013 + 4);
                    t1013 = t1013 + 4;
                } while (t1012 == 0);
            }
        } while (t1012 != *(int*)((char*)*(int*)((char*)t1007 + 4) + *(int*)((char*)t1007 + 8)*4));
    }
    ::ClearCityDisplay_00b2e830(this);
}

struct il2c_vc0_s00b2f210 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00b2f210 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual int s34(int, int, int);
};
struct il2c_vc2_s00b2f210 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_00921580(...);
// @ 0x00b2f210
void SpaceTool::FUN_00b2f210() {
    int t1004 = *(int*)((char*)this + 320);
    int t1005 = 0;
    if (t1004 != t1005) {
        int t1007 = *(int*)((char*)this + 332);
        int t1008 = *(int*)((char*)this + 328);
        int t1009 = *(int*)((char*)this + 324);
        *(int*)((char*)this + 320) = t1005;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1004, (EA::Messaging::IHandler *)t1009, (unsigned int const *)t1008, (unsigned int)t1007, (int)((unsigned int)*(int*)((char*)this + 336)));
    }
    ::ClearCityDisplay_00b2e830(this);
    int t1019 = *(int*)((char*)this + 408);
    if (t1019 != ((int)((int)this + 404))) {
        do {
            int t1021 = *(int*)((char*)t1019 + 20);
            if (t1021 != t1005) {
                ((::s00b2a8d0::cPlanetUpdater_s00ff9800*)t1021)->FUN_00b2bb90();
                ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1021));
            }
            t1019 = (int)RBTreeIncrement((RBNode *)t1019);
        } while (t1019 != ((int)((int)this + 404)));
    }
    int t1033 = *(int*)((char*)this + 412);
    int t1034 = (int)this + 400;
    if (t1033 != t1005) {
        do {
            ::NukeSubtree_009a9600((void*)t1034, (void*)*(int*)t1033);
            t1005 = *(int*)((char*)t1033 + 4);
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1033));
            t1033 = t1005;
        } while (t1005 != 0);
    }
    int t1044 = (int)this + 380;
    *(int*)((char*)(((int)(t1034 + 4)))) = (int)(((int)(t1034 + 4)));
    *(int*)((char*)t1034 + 8) = (int)(((int)(t1034 + 4)));
    *(int*)((char*)t1034 + 12) = t1005;
    *(unsigned char*)((char*)t1034 + 16) = 0;
    *(int*)((char*)t1034 + 20) = t1005;
    ((::s00b2a8d0::cPlanetUpdater_s00ff9800*)t1044)->FUN_00b2c2a0((void*)*(int*)t1044, (void*)*(int*)((char*)t1044 + 4));
    (((View00b2d7c0_s00b2ed10*)this)->*reinterpret_cast<void (View00b2d7c0_s00b2ed10::*)(unsigned int, unsigned int, unsigned int)>(&::s00b2c980::NounOwner::EraseNouns))((unsigned int)-1, (unsigned int)-1, 1);
    int t1054 = *(int*)((char*)this + 64);
    if (t1054 != t1005) {
        *(int*)((char*)this + 64) = t1005;
        ((il2c_vc0_s00b2f210*)t1054)->s1();
    }
    if ((int)((int(__cdecl*)(...))&FUN_01021260)() != 0) {
        this->FUN_00b2ed10();
    }
    ((il2c_vc1_s00b2f210*)(int)SP::EffectsManager())->s34(276490360, t1005, t1005);
    int t1078 = *(int*)((char*)this + 60);
    if (t1078 != t1005) {
        *(int*)((char*)this + 60) = t1005;
        ((il2c_vc2_s00b2f210*)t1078)->s1();
    }
    *(int*)((char*)this + 56) = t1005;
}

// @ 0x00b2f340
void SpaceTool::FUN_00b2f340() {
  ((SpaceTool*)((char*)this - 4))->FUN_00b2f210();
}

}
#include "SP/SpeciesManagerTypes.h"
struct TerrainMgr { int Fn1(int, bool); };                                                    // SPGonzago/_at_00b1d870.cpp
namespace SP { void* GetActivePlanet(); }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();
extern "C" void FUN_00b1e500();
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, int, int, int);
extern cSPVector3 g_1568d04;                                   // 0x01568d04
void FUN_00b2d1d0();
namespace s00b2dac0 { extern cSPVector3 g_167e0a0; }
namespace s00b2e940 {
struct Obj18_b2f350 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void v14(); virtual const ::EA::ResourceMan::Key& v18();
};
struct Pos_b2f350 { int x, y, z; };
struct Model_b2f350 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
  virtual void v28(); virtual void v2c();
  virtual int v30(const Pos_b2f350&, int, const cSPVector3&, const cSPVector3&, int); virtual void v34();
  virtual void v38(); virtual void v3c(int);
};
struct Key12_b2f350 { u32 a, b, c; };
template <class T> struct Vec_b2f350 {
  T* mpBegin; T* mpEnd; T* mpCapacity; u32 mAllocator;
  u32 size() const { return (u32)(mpEnd - mpBegin); }
  T& operator[](u32 n) const { return mpBegin[n]; }
};
struct ObjBc_b2f350 { u8 mPad[0xbc]; Vec_b2f350<Key12_b2f350> mBc; };
struct Data_b2f350 { u32 m00; Vec_b2f350<char*> m04; };
typedef Data_b2f350* (__thiscall *GetData_b2f350)(void*, void*, void*, void*, void*, u32);
typedef void (::s00b2c980::NounOwner::*EraseNouns_b2f350)(u64, int);
struct Flags_b2f350 {
  u32 m;
  bool Get(u32 bit) const { return ((m >> bit) & 1) != 0; }
  void Set(u32 mask, bool on) { if (on) m |= mask; else m &= ~mask; }
};
inline bool GetBool_b2f350(const ::SP::cPropertyList* props, u32 id, bool& out) {
  const ::EA::Variant* prop;
  if (props->GetProperty(id, &prop) && prop->mTypeId == ::EA::Variant::kTypeBool) {
    out = *prop->GetBool();
    return true;
  }
  return false;
}
inline bool GetInt_b2f350(const ::SP::cPropertyList* props, u32 id, int& out) {
  const ::EA::Variant* prop;
  if (props->GetProperty(id, &prop) && prop->mTypeId == ::EA::Variant::kTypeInt32) {
    out = *prop->GetInt();
    return true;
  }
  return false;
}
inline Flags_b2f350& FlagsOf_b2f350(SpaceTool* self) { return *(Flags_b2f350*)&self->mActive20; }

// @ 0x00b2f350
void SpaceTool::FUN_00b2f350(int mode) {
  bool active = false;
  bool reveal = false;
  bool hidden = false;
  if (mode == 0x1654c06) mode = (int)GetCurrentGameModeAlt();
  ::SP::cPropertyList* const props = (::SP::cPropertyList*)((::TerrainMgr*)::SP::GameModeManager())->Fn1(mode, true);
  if (props != 0) {
    props->AddRef();
    GetBool_b2f350(props, 0x25f0761u, active);
    GetBool_b2f350(props, 0x32a54b9u, reveal);
    GetBool_b2f350(props, 0x3dad600u, hidden);
    GetInt_b2f350(props, 0x6e212ea9u, g_1568cf0);
  }

  const bool wasActive = (FlagsOf_b2f350(this).m & 1) != 0;
  FlagsOf_b2f350(this).Set(1, active);
  if (wasActive && !active) FUN_00b2f140();

  if (FlagsOf_b2f350(this).m & 1) {
    const ObjBc_b2f350* const terrain = *(ObjBc_b2f350**)((char*)::SP::GetActivePlanet() + 0x13c);
    const int count = terrain->mBc.size();
    for (int n = 0; n < count; ++n) {
      Model_b2f350* model = (Model_b2f350*)FUN_00b33f40();
      Obj18_b2f350* species = (Obj18_b2f350*)((PropertyValue*)::SP::PlantSpeciesManager())->b90410(&terrain->mBc[n]);
      if (species != 0) {
        const char* profile = (const char*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetPlantProfile(species->v18());
        if (profile != 0 && *(const int*)(profile + 0x504) != 0) {
          const Pos_b2f350 pos = *(const Pos_b2f350*)(profile + 0x504);
          const int h = model->v30(pos, 2, ::s00b2dac0::g_167e0a0, ::g_1568d04, 1);
          model->v3c(h);
        }
      }
    }
  }

  if (mode != 0xdbdba1 && reveal != FlagsOf_b2f350(this).Get(1) && !reveal) {
    void* const nouns = ::SP::NounManager();
    Vec_b2f350<char*>& elems = ((GetData_b2f350)::FUN_00b21340)(nouns, (void*)&::CreateGameDataVector, (void*)&::Fn_00d3d420,
                                                                (void*)&::FUN_00b2d1d0, (void*)&::FUN_00b1e500, 0x2a8fb3f)->m04;
    for (u32 n = 0, count = elems.size(); n < count; ++n) {
      char* elem = elems[n];
      if (elem != 0 && *(int*)(elem + 0x13c) != 0) {
        ::cObstacle* r = (::cObstacle*)((::ObstacleMgr*)::SP::ObstacleManager())->FindById(*(unsigned int**)(elem + 0x13c), 0, *(int*)(elem + 0x140));
        if (r != 0) {
          r->SetFlag(false);
          if (*(int*)((char*)r + 0x64) == 0) ((::cGridEntryOwner*)r)->SetActive(true);
        }
        ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)elem);
      }
    }
  }

  FlagsOf_b2f350(this).Set(2, reveal);
  if (hidden != FlagsOf_b2f350(this).Get(2) && !hidden)
    (((::s00b2c980::NounOwner*)this)->*(EraseNouns_b2f350)&::s00b2c980::NounOwner::EraseNouns)(~(u64)0, true);
  FlagsOf_b2f350(this).Set(4, hidden);
  if (props != 0) props->Release();
}

// @ 0x00b2f680
void SpaceTool::FUN_00b2f680(void* mode) {
  char* p = (char*)this;
  if (*(void**)(p + 0x158) == mode) return;
  switch ((unsigned)mode) {
    case 0x1654c01: case 0x1654c02: case 0x1654c04: case 0x1654c10:
      ((SpaceTool*)p)->FUN_00b2ec80(*(void**)(p + 0x158) == (void*)0x1654c08);
      ((SpaceTool*)p)->FUN_00b2f350((int)mode);
      *(void**)(p + 0x158) = mode;
      break;
    case 0x1654c05:
      ((SpaceTool*)p)->FUN_00b2f350((int)mode);
      break;
  }
  *(void**)(p + 0x158) = mode;
}

// @ 0x00b2f710
void SpaceTool::FUN_00b2f710() {
  char* p = (char*)this;
  if (*(int*)(p + 0x158) != -1) {
    ((SpaceTool*)p)->FUN_00b2ed10();
    ((SpaceTool*)p)->FUN_00b2f140();
    ((SpaceTool*)p)->FUN_00b2f350(-1);
    *(int*)(p + 0x158) = -1;
  }
}

struct ModeStateReference {
    Xd09660* mpObject;
    operator Xd09660*() const { return mpObject; }
    Xd09660* operator->() const { return mpObject; }
};
struct SpaceModeView {
    char mPad[0x20];
    ModeStateReference mState;
};
inline int QuerySpaceModeState()
{
    if (SpaceGameGet() != 0
        && static_cast<SpaceModeView*>(SpaceGameGet())->mState
        && static_cast<SpaceModeView*>(SpaceGameGet())->mState->FUN_00d09660())
        return 1;
    return 0;
}

// @ 0x00b2f740
unsigned char FUN_00b2f740()
{
    switch ((unsigned)SP::GetCurrentGameMode()) {
    case 0x1654c02: {
        void* strategy = SP::TribeModeStrategy();
        void* state = ((void*(__thiscall*)(void*))(VTO(strategy))[0x70 / 4])(strategy);
        return static_cast<Xd09660*>(*(void**)((char*)state + 0x5c))->FUN_00d09660();
    }
    case 0x1654c04:
        return static_cast<cCivModeStrategy_s00cf_8d70*>(CivModeStrategy())->HasActiveTrack();
    case 0x1654c05:
        return QuerySpaceModeState();
    default:
        return false;
    }
}

// @ 0x00b2f7b0
void FUN_00b2f7b0() {
  void* p = FUN_0067ddc0();
  if (p != 0) {
    ((TCV1)(VTO(p))[0x28/4])(p, 0);
    ((TCV0)(VTO(p))[0x24/4])(p);
  }
}

// @ 0x00b2f7e0
void SpaceTool::FUN_00b2f7e0(int param_2) {
  char* p = (char*)this;
  void* piVar1 = FUN_0067ddc0();
  if (piVar1 != 0) {
    *(int*)p = param_2;
    ((TCV1)(VTO(piVar1))[0x10/4])(piVar1, g_167ea54);
    void* world = SP::GonzagoModelWorld();
    ((TCV2)(VTO(piVar1))[0x18/4])(piVar1, (int)world, 3);
    void* mm = SP::ModelManager();
    int iVar4 = ((TCI1)(VTO(mm))[0x1c/4])(mm, 0x3fbae24);
    if (iVar4 != 0) ((TCV2)(VTO(piVar1))[0x18/4])(piVar1, iVar4, 0);
    void** vt = VTO(piVar1);
    void* x = FUN_0067de00(0x20007);
    ((TCV1)vt[0x1c/4])(piVar1, (int)x);
    ((TCV1)(VTO(piVar1))[0x48/4])(piVar1, *(int*)p);
    ((TCV1)(VTO(piVar1))[0x28/4])(piVar1, 1);
  }
}

}  // namespace s00b2e940

namespace s00b2b8a0 {

extern "C" int __fastcall FUN_00b2b6d0(char* self, int edx_unused, int a4, int a8);
extern "C" int __fastcall FUN_00b2bf90(char* self, int edx_unused, int a4, int a8, int a12);
struct Noun_b2c830;
struct ObjAc_b2c830;
struct Obj16c_b2c830 {
  void v16c(ObjAc_b2c830* obj, int flag) { ((void(__thiscall*)(void*, ObjAc_b2c830*, int))(*(void***)this)[0x16c / 4])(this, obj, flag); }
};
struct ObjAc_b2c830 {
  Obj16c_b2c830* m00;                      // +0x00
  unsigned m04;                                 // +0x04
};
struct Sub34_b2c830 {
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
  virtual void v30();
  virtual void v34();
  virtual void v38(const void* pos);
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
  virtual void v74();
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
  virtual ObjAc_b2c830* vac();
  char   pad04[0x71 - 0x04];
  bool   m71;                                      // +0x71
  char   pad72[0x75 - 0x72];
  bool   m75;                                      // +0x75
};
struct Noun_b2c830 {
  virtual void AddRef();
  virtual void Release();
  char   pad04[0x34 - 0x04];
  Sub34_b2c830 m34;                         // +0x34
  char   padac[0x108 - 0xac];
  int    m108;                                     // +0x108
  int    m10c;
  int    m110;                                     // +0x110
  char   pad114[0x238 - 0x114];
  unsigned char m238;                              // +0x238
};
struct NounValue_b2c830 {
  long long first;                                  // +0x00
  Noun_b2c830* second;                             // +0x08
};
struct NounRange_b2c830 {
  RBNode* first;
  RBNode* second;
  NounRange_b2c830() {}
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct EqualKeys_b2c830 { bool value; EqualKeys_b2c830() : value(false) {} };
struct NounMap_b2c830 {
  void equal_range(NounRange_b2c830* out, const long long& key) {
    ((void(__thiscall*)(NounMap_b2c830*, NounRange_b2c830*, const long long&))&FUN_00b2b6d0)(this, out, key);
  }
  RBNode* DoInsertValue(const NounValue_b2c830& value, EqualKeys_b2c830 tag) {
    RBNode* inserted;
    ((void(__thiscall*)(NounMap_b2c830*, RBNode**, const NounValue_b2c830&, EqualKeys_b2c830))&FUN_00b2bf90)(this, &inserted, value, tag);
    return inserted;
  }
  int count(const long long& key) {
    NounRange_b2c830 range;
    equal_range(&range, key);
    RBNode* const begin = range.first;
    _ReadWriteBarrier();
    RBNode* const end = range.second;
    _ReadWriteBarrier();
    return Distance(begin, end);
  }
  static int Distance(RBNode* first, RBNode* last) {
    int n = 0;
    while (first != last) {
      first = ::RBTreeIncrement(first);
      ++n;
    }
    return n;
  }
};
extern "C" int g_1568cf0;                          // 0x01568cf0
extern cSPVector3 g_167e0a0;          // 0x0167e0a0
struct S_b2c830 { void FUN_00b2c830(void* a, bool b); };

// @ 0x00b2c830
void S_b2c830::FUN_00b2c830(void* a, bool b) {
  Noun_b2c830* noun = (Noun_b2c830*)a;
  NounMap_b2c830* nouns = (NounMap_b2c830*)((char*)this + 0x1c8);

  if (nouns->count(noun->m110) < g_1568cf0) {
    if (b || (!(noun->m238 & 1) && noun->m108 == 0)) {
      noun->m34.m71 = true;
      noun->m34.m75 = false;
      noun->m34.v38(&g_167e0a0);
      if (noun->m34.vac()) {
        unsigned& flags = noun->m34.vac()->m04;
        flags &= ~1u;
        ObjAc_b2c830* obj = noun->m34.vac();
        obj->m00->v16c(obj, 0);
      }
      noun->AddRef();
      NounValue_b2c830 value;
      value.first = noun->m110;
      value.second = noun;
      noun->AddRef();
      nouns->DoInsertValue(value, EqualKeys_b2c830());
      noun->Release();
      noun->Release();
    }
  } else {
    ((SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((SP::cGameData*)noun);
  }
}

}  // namespace s00b2b8a0

namespace s00b2dac0 {

extern "C" __forceinline void* __cdecl op_new_s00b2dac0(unsigned int size, const char* name, int a, int b, const char* file, int line); // 0xf473a0
extern "C" __forceinline void  __cdecl op_del_arr_s00b2dac0(void* p); // 0xf47380

struct Quat_s00b2dac0 { float x, y, z, w; };

class cNoun_s00b2_30b0 { public:
    virtual void AddRef();
    virtual void Release();
    void Activate(int a, int b);                     // 0xc3f8b0
    char pad0[0x34 - 4];
    void* placer;                                    // +0x34
    char pad1[0x110 - 0x38];
    int type;                                        // +0x110
    void* Placer() { return (char*)this + 0x34; }
};
struct Model_s00b2dac0 { void* obj; unsigned int flags; };
typedef void  (__thiscall *VFn1_s00b2dac0)(void*, const void*);
typedef Model_s00b2dac0* (__thiscall *VFnM_s00b2dac0)(void*);
typedef void  (__thiscall *VFnObj_s00b2dac0)(void*, Model_s00b2dac0*, int);

struct NodeBase_s00b2dac0 { NodeBase_s00b2dac0* right; NodeBase_s00b2dac0* left; NodeBase_s00b2dac0* parent; int color; };
} using namespace ::s00b2dac0; struct PairTreeOps { __declspec(noalias) void* Find(void*, const unsigned int*);
    unsigned cmp;
    NodeBase_s00b2dac0 anchor;
    unsigned size;
    unsigned alloc;
}; namespace s00b2dac0 { using ::PairTreeOps;

static inline void* VCall0_s00b2dac0(void* o, int off) { return ((void* (__thiscall *)(void*))((void***)o)[off / 4])(o); }

extern cSPVector3 g_167e0a0; // 0x167e0a0
extern "C" int g_1568cf0;                          // 0x01568cf0

struct CityRec_s00b2dac0 {
    unsigned m0, m4, m8, mC;
    void* mNoun;
    unsigned m14;
    CityRec_s00b2dac0* Construct(unsigned a, unsigned b, unsigned c, void* ref); // 0xb2a620
    __forceinline void Destroy(); // 0xb2a650
};
struct CityRecList_s00b2dac0 {
    CityRec_s00b2dac0* mBegin;
    CityRec_s00b2dac0* mEnd;
    CityRec_s00b2dac0* FUN_00b2a8d0(void* a, void* b); // 0xb2a8d0
    void push(const CityRec_s00b2dac0& rec); // 0xb2d9a0
    CityRec_s00b2dac0* erase(CityRec_s00b2dac0* rec); // 0xb2d160
};
} namespace SP { using namespace ::s00b2dac0; class cGameModeManager { public:
    char pad00[0x34];
    unsigned char mFlags34;
    char pad35[0x38 - 0x35];
    float m38, m3C, m40;
    char pad44[0x50 - 0x44];
    void* m50;
    char pad54[0x5c - 0x54];
    void* m5C;
    char pad60[0x68 - 0x60];
    float m68;
    char pad6C[0x7c - 0x6c];
    char mKey7C[0xc];
    int mState88;
    __forceinline unsigned GetScriptId(); // 0xb72320
    __forceinline void* FUN_00b73e70(); // 0xb73e70
    __forceinline void SetFlag(bool on); // 0xb73de0
    void FUN_00b73f30(float f, CityRec_s00b2dac0* rec); // 0xb73f30
}; } namespace s00b2dac0 { using ::SP::cGameModeManager;
struct CityMapNode_s00b2dac0 {
    CityMapNode_s00b2dac0* mNext;
    CityMapNode_s00b2dac0* mPrev;
    cGameModeManager* mNoun;
    unsigned mColor;
};
struct CityMap_s00b2dac0 {
    CityMapNode_s00b2dac0* mHead;
    CityMapNode_s00b2dac0* mTail;
};
struct Props_s00b2dac0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual unsigned char GetProperty(unsigned id, EA::Variant** out); // vt[0x24]
};

extern float g_layerScale_s00b2dac0; // 0x13f781c
} extern "C" bool TryGetUIntProperty(struct IPropertyMap* map, unsigned int key, unsigned int* out); namespace s00b2dac0 {   // 0x410370

static inline void* GetViewer_s00b2dac0() {
    void* app = VCall0_s00b2dac0(SP::App(), 0x50);
    return app ? VCall0_s00b2dac0(app, 0x1c) : 0;
}
} using namespace ::s00b2dac0; namespace s00b2dac0 { using ::ObstacleMgr;
struct cSPTransform_s00e7_2430 {
    unsigned short hit, bump;
    char pad04[0x0c];
    float bumpFlag;
    char pad14[0x0c];
    int Init(int layer); // 0x40ce80
};
class cCityDisplayStrategy_s00b2dac0 {
public:
    void FUN_00b2e830(); // 0x00b2e830
    __forceinline ObstacleMgr* GetObstacleMgr(); // 0x00b3d3c0
    cSPVector3* FUN_00b2a790(cSPVector3* out); // 0x00b2a790
    __forceinline void FUN_00b2a6f0(CityRec_s00b2dac0* rec); // 0x00b2a6f0
    void* FUN_00b2b430(cSPVector3 pos, int kind, const void* profile, const void* key, unsigned short* out); // 0x00b2b430

    char pad00[0x20];
    unsigned mState20;
    char pad24[0x154 - 0x24];
    unsigned mMax154;
    char pad158[0x15c - 0x158];
    CityRecList_s00b2dac0 mEntries;
    CityMap_s00b2dac0 mMap;
};

// 0x00b2dac0 s00b2a8d0::cGamePlantManager::UpdatePlantsNearby: SPGonzago/_at_00b2dac0.cpp

namespace port_00b2e830 {
struct Object { virtual int AddRef(); virtual int Release(); };
struct ObjectPtr {
    Object* mpObject;
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(int)
    {
        Object* const pTemp = mpObject;
        if (pTemp) {
            mpObject = 0;
            pTemp->Release();
        }
        return *this;
    }
    Object* get() const { return mpObject; }
};
struct Record {
    int       mnId;
    int       mnPad;
    int       mnX;
    int       mnY;
    ObjectPtr mpNoun;
    int       mnPad14;
};
Record* CopyRecords(Record* first, Record* last, Record* dest);   // 0x00b2b830
struct RecordVector {
    Record* mpBegin;
    Record* mpEnd;
    Record* mpCapacity;
    int     mAllocator[2];
    void DestroyRange(Record* first, Record* last);              // 0x00b2a8d0
    Record* begin() { return mpBegin; }
    Record* end() { return mpEnd; }
    Record* erase(Record* first, Record* last)
    {
        Record* const position = CopyRecords(last, mpEnd, first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct NodeBase {
    NodeBase* mpNext;
    NodeBase* mpPrev;
};
struct Node : NodeBase {
    ObjectPtr mValue;
};
struct NounList {
    NodeBase mNode;
    void DoFreeNode(Node* p) { p->~Node(); operator delete[](p); }
    void clear()
    {
        Node* p = (Node*)mNode.mpNext;
        while (p != &mNode) {
            Node* const pTemp = p;
            p = (Node*)p->mpNext;
            DoFreeNode(pTemp);
        }
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
};
__forceinline ObstacleMgr* ObstacleManager();                                   // 0x00b3d3c0
struct CityDisplay {
    char         mPad00[0x15c];
    RecordVector mRecords;          // +0x15c
    NounList     mNouns;            // +0x170
    void Clear();
};
// @ 0x00b2e830
void CityDisplay::Clear()
{
    for (Record* rec = mRecords.begin(); rec != mRecords.end(); ++rec) {
        ObstacleMgr* mgr = ObstacleManager();
        void* obj = mgr->FindById(rec->mnX, rec->mnY, rec->mnId);
        if (obj != 0) mgr->Remove(obj);
        if (rec->mpNoun.get() != 0) {
            ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)rec->mpNoun.get());
            rec->mpNoun = 0;
        }
    }
    mRecords.clear();
    for (NodeBase* it = mNouns.mNode.mpNext; it != &mNouns.mNode; it = it->mpNext)
        ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)((Node*)it)->mValue.get());
    mNouns.clear();
}
}

}  // namespace s00b2dac0

// Globals this file owns
__forceinline void ClearCityDisplay_00b2e830(void* display) { reinterpret_cast<::s00b2dac0::port_00b2e830::CityDisplay*>(display)->Clear(); }
namespace s00b25c30 {
const char g_herdEffectsFactoryName[] = "SP_Simulator/cHerdEffects__DEPRECATED/COM";   // 0x0145fa6c
}
namespace s00b26fb0 {
uint8_t DAT_015689ac = 1u;   // 0x015689ac
uint8_t gDefaultSavedGameFilename;   // 0x0167df50
void* DAT_0167df60;   // 0x0167df60
void* DAT_0167df64;   // 0x0167df64
}
namespace s00b27ee0 {
uint8_t DAT_01654c08;   // 0x01654c08
}
namespace s00b29820 {
int g167e09c;   // 0x0167e09c
}
namespace s00b2dac0 {
float g_layerScale_s00b2dac0 = 4.5f;   // 0x013f781c
extern "C" { int g_1568cf0 = 60; }   // 0x01568cf0
cSPVector3 g_167e0a0;   // 0x0167e0a0
}

// Forwarders: the names used above, resolved to the definitions.
namespace eastl { void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base*, eastl::rbtree_node_base*, eastl::rbtree_node_base*, int);
#include "SP/SPUILayoutHelpers.h"
#include "SP/EditorBaseHelpers.h"
struct Elem24Vec { void DestroyStorage(); };                          // defined in SPGonzago/MoreSmallFunctions.cpp
struct list_0075f3f0 { void clear_0075f3f0(); };                      // defined in SPEngine/SmallFunctions.cpp
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int) const; };   // defined in SPGonzago/SmallFunctions.cpp
namespace SP { struct cGameData_s00b1_81d0 { void DtorBody(); }; }    // defined in SPGonzago/SPGameData.cpp
class cGameModeManager { public: unsigned int GetScriptId(); };       // defined in SPGonzago/SPGameModeManager.cpp
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream*, unsigned int const*, unsigned int, int); } }
namespace s00b25c30 { __forceinline void __cdecl FUN_00f47380(void* a) { ::operator delete[](a); } }
namespace s00b25c30 { __forceinline bool __cdecl EA_IO_WriteUint32(cIOStream* a, const uint32_t* b, int c, int d) { return ::EA::IO::WriteUint32(reinterpret_cast<::EA::IO::IStream*>(a), b, c, d); } }
namespace s00b25c30 { __forceinline cStarManager* StarManager() { return reinterpret_cast<cStarManager*>(::SP::StarManager()); } }
namespace s00b25c30 { __forceinline cViewerRequest* GamePersistenceManager() { return reinterpret_cast<cViewerRequest*>(::SP::GamePersistenceManager()); } }
namespace s00b26fb0 { __forceinline PaintSystemHost* FUN_00b3d320() { return reinterpret_cast<PaintSystemHost*>(::SP::GameModeManager()); } }
namespace s00b26fb0 { __forceinline void SavedGameTree::DoNukeSubtree(eastl::rbtree_node_base* a) { reinterpret_cast<WorldMapStorage*>(this)->DoNukeSubtree(a); } }
namespace s00b26fb0 { __forceinline void RangeInitialize(void* a, const wchar_t* b) { reinterpret_cast<cWString*>(a)->RangeInitialize(b); } }
namespace s00b26fb0 { __forceinline void SavedGameString::RangeInitialize(const wchar_t* a) { reinterpret_cast<cWString*>(this)->RangeInitialize(a); } }
namespace s00b26fb0 { __forceinline void operator_delete__(void* a) { ::operator delete[](a); } }
namespace s00b27ee0 { __forceinline void WStr::AllocateSelf(int32_t a) { reinterpret_cast<WStr_s0042_92a0*>(this)->AllocateSelf(a); } }
namespace s00b27ee0 { __forceinline void GameModeSave::GetPath(WStr* a) { reinterpret_cast<::s00b26fb0::SavedGamePath*>(this)->GetSavedGamePath(reinterpret_cast<::s00b26fb0::SavedGameString*>(a)); } }
__forceinline void WString::AllocateSelf(unsigned a) { reinterpret_cast<WStr_s0042_92a0*>(this)->AllocateSelf(a); }
__forceinline void WString::RangeInitialize(const wchar_t* a) { reinterpret_cast<cWString*>(this)->RangeInitialize(a); }
namespace s00b28da0 { __forceinline void __cdecl FUN_00f47380(void* a) { ::operator delete[](a); } }
namespace s00b28da0 { __forceinline void __cdecl FUN_00f47380v(void* a) { ::operator delete[](a); } }
namespace s00b28da0 { __forceinline StarMgrSave* __cdecl StarManagerSave() { return reinterpret_cast<StarMgrSave*>(::SP::StarManager()); } }
namespace s00b29820 { __forceinline void* __cdecl RBTreeIncrement(void* a) { return ::RBTreeIncrement(reinterpret_cast<::RBNode*>(a)); } }
namespace s00b2a8d0 { __forceinline void* __fastcall NounManager() { return ::SP::NounManager(); } }
namespace s00b2a8d0 { __forceinline void __fastcall RemoveNoun(void* a, void* b) { reinterpret_cast<::SP::cGameNounManager*>(a)->RemoveNoun(reinterpret_cast<::SP::cGameData*>(b)); } }
namespace s00b2a8d0 { __forceinline void __cdecl RBTreeErase(cRbNode_s00b2a8d0* a, cRbNode_s00b2a8d0* b) { ::eastl::RBTreeErase(reinterpret_cast<::eastl::rbtree_node_base*>(a), reinterpret_cast<::eastl::rbtree_node_base*>(b)); } }
namespace s00b2a8d0 { __forceinline void __cdecl operator_delete_array(void* a) { ::operator delete[](a); } }
namespace s00b2c980 { __forceinline void PropertyValue::bf40(void** a) { reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2bf40(a); } }
namespace s00b2c980 { __forceinline void PropertyValue::bfe0(void* a, unsigned b, void* c) { reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2bfe0(a, b, c); } }
namespace s00b2c980 { __forceinline void PropertyValue::c2a0(void* a, void* b) { reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2c2a0(a, b); } }
namespace s00b2c980 { __forceinline void PropertyValue::c300(void* a, void* b) { reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2c300(a, b); } }
namespace s00b2c980 { __forceinline void PropertyValue::a8d0(void* a, void* b) { ::s00b2a8d0::ConstructFill(reinterpret_cast<::s00b2a8d0::cAbilityRecord_s00b2a8d0*>(a), reinterpret_cast<::s00b2a8d0::cAbilityRecord_s00b2a8d0*>(b)); } }
namespace s00b2c980 { __forceinline void PropertyValue::b002a0() { reinterpret_cast<Elem24Vec*>(this)->DestroyStorage(); } }
namespace s00b2c980 { __forceinline void PropertyValue::listErase() { reinterpret_cast<list_0075f3f0*>(this)->clear_0075f3f0(); } }
namespace s00b2c980 { __forceinline void PropertyValue::nukeStr(void* a) { reinterpret_cast<WorldMapStorage*>(this)->DoNukeSubtree(reinterpret_cast<::eastl::rbtree_node_base*>(a)); } }
namespace s00b2c980 { namespace port_00b2ca80 { __forceinline NodeBase* __cdecl RBTreeIncrement(const NodeBase* a) { return reinterpret_cast<NodeBase*>(::RBTreeIncrement((::RBNode*)a)); } } }
namespace s00b2c980 { namespace port_00b2ca80 { __forceinline void __cdecl RBTreeErase(NodeBase* a, NodeBase* b) { ::eastl::RBTreeErase(reinterpret_cast<::eastl::rbtree_node_base*>(a), reinterpret_cast<::eastl::rbtree_node_base*>(b)); } } }
namespace s00b2c980 { __forceinline void NounOwner::ReleaseNoun(void* a, void* b) { reinterpret_cast<::s00b2b8a0::S_b2c830*>(this)->FUN_00b2c830(a, (bool&)b); } }
namespace s00b2c980 { __forceinline void NounOwner::ResetNouns() { reinterpret_cast<::s00b2c980::SpaceTool*>(this)->FUN_00b2d0f0(); } }
namespace s00b2f870 { __forceinline void* SpaceTool::FUN_00b18460(void* a) { return reinterpret_cast<cGameData_s00b1_8460*>(this)->AsInterface(reinterpret_cast<unsigned int>(a)); } }
namespace s00b2f870 { __forceinline void SpaceTool::FUN_00b184c0() { reinterpret_cast<::SP::cGameData_s00b1_81d0*>(this)->DtorBody(); } }
namespace s00b2e940 { __forceinline void PropertyValue::e830() { reinterpret_cast<::s00b2dac0::cCityDisplayStrategy_s00b2dac0*>(this)->FUN_00b2e830(); } }
namespace s00b2e940 { __forceinline void PropertyValue::bb90() { reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2bb90(); } }
namespace s00b2e940 { __forceinline void PropertyValue::bbe0() { reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2bbe0(); } }
namespace s00b2e940 { __forceinline void PropertyValue::ProcessPending() { reinterpret_cast<::SP::cGameNounManager*>(this)->OnIdle(); } }
namespace s00b2e940 { __forceinline void PropertyValue::removeNoun(void* a) { reinterpret_cast<::SP::cGameNounManager*>(this)->RemoveNoun(reinterpret_cast<::SP::cGameData*>(a)); } }
namespace s00b2e940 { __forceinline void* PropertyValue::c230() { return reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2c230(); } }
namespace s00b2e940 { __forceinline void PropertyValue::a110() { reinterpret_cast<::s00b29820::SgMaskOwner*>(this)->FUN_00b2a110(); } }
namespace s00b2e940 { __forceinline void PropertyValue::nukeSubtree(void* a) { reinterpret_cast<WorldMapStorage*>(this)->DoNukeSubtree(reinterpret_cast<::eastl::rbtree_node_base*>(a)); } }
namespace s00b2e940 { __forceinline void PropertyValue::FUN_00b2c2a0(int a, int b) { reinterpret_cast<::s00b2a8d0::cPlanetUpdater_s00ff9800*>(this)->FUN_00b2c2a0(reinterpret_cast<void*>(a), reinterpret_cast<void*>(b)); } }
namespace s00b2e940 { __forceinline void PropertyValue::FUN_00b2cd90() { reinterpret_cast<::s00b2c980::SpaceTool*>(this)->FUN_00b2cd90(); } }
namespace s00b2e940 { __forceinline char* PropertyValue::getBool() { return reinterpret_cast<char*>(reinterpret_cast<::EA::Variant*>(this)->GetBool()); } }
namespace s00b2e940 { __forceinline void PropertyValue::ca30(int a) { reinterpret_cast<::s00b2c980::SpaceTool*>(this)->FUN_00b2ca30(a); } }
namespace s00b2dac0 { __forceinline void CityRec_s00b2dac0::Destroy() { reinterpret_cast<::s00b29820::SgEntry*>(this)->~SgEntry(); } }
namespace SP { __forceinline unsigned cGameModeManager::GetScriptId() { return reinterpret_cast<::cGameModeManager*>(this)->GetScriptId(); } }
namespace s00b2dac0 { __forceinline ObstacleMgr* cCityDisplayStrategy_s00b2dac0::GetObstacleMgr() { return reinterpret_cast<ObstacleMgr*>(::SP::ObstacleManager()); } }
namespace s00b2dac0 { __forceinline void cCityDisplayStrategy_s00b2dac0::FUN_00b2a6f0(CityRec_s00b2dac0* a) { ::s00b29820::FUN_00b2a6f0(reinterpret_cast<::s00b29820::SgEntry*>(a)); } }

// Declarations of the definitions the forwarders below call.
#include "eastl/string.h"
#include "EA/ResourceMan/Key.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/SpeciesManagerTypes.h"
#include "SP/cVarListSerializer.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3f;
namespace EA { template <class T> class AutoRefCount; namespace COM { class IUnknown32; } }
struct CopyImpl { static __declspec(noalias) EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const*, EA::AutoRefCount<EA::COM::IUnknown32> const*, EA::AutoRefCount<EA::COM::IUnknown32>*); };  // UTFSpore_Win32/ealog_imp.cpp
struct RwQuaternion;
namespace SP { RwVector3f* FindOrthoVector(RwVector3f*, RwVector3f const&); }                 // SPEngine/SPMathUtilities.cpp
extern "C" RwQuaternion* QuaternionFromFacingAndUp_0069b600(RwQuaternion*, RwVector3f const&, RwVector3f const&);
extern "C" void* TextureManager_0067ddc0();                                                  // SPEngine/SPAccessor.cpp
namespace mig_00674640 { void __fastcall FUN_00675590(char*); }                               // SPEngine/_at_00670000.cpp
#include "SPGonzago/StandInCallees.h"
void __fastcall FreeArrayBlock(void**);                                                      // SPEngine/SPGraphicsStaticBufferDraw.cpp
class cNoun_s00b2_30b0;
struct cGameNounManager_s00b2_30b0 { ::cNoun_s00b2_30b0* FUN_00b23650(void*, void*, void*, void*, void*); };
unsigned __int64 __stdcall Fn_00b72410(unsigned int, unsigned int);
class cGonzagoSubsystem { public: cGonzagoSubsystem(); };                                     // SPGonzago/SPGonzagoSubsystem.cpp
struct RBTreeHead { void* FindRaw(void**, unsigned int*); };                                  // SPCreatureAnim/SPCreatureAnimManager.cpp
struct T_00affd00;
T_00affd00* FUN_00affd00(T_00affd00*, T_00affd00*, T_00affd00*);                               // SPGonzago/SmallFunctions3.cpp
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char*, int, int, int);                                // SPGonzago/_at_00ae0000.cpp
namespace SP { namespace Achievements { extern "C" void* GetController_00675250(); __forceinline void* GetController() { return GetController_00675250(); } } }
namespace s00b2f870 { __forceinline void* __cdecl FUN_0067ddc0() { return ::TextureManager_0067ddc0(); } }
namespace s00b2e940 { __forceinline void* __cdecl FUN_0067ddc0() { return ::TextureManager_0067ddc0(); } }
namespace s00b2c980 { __forceinline void* __cdecl RBTreeIncrement(void* a) { return ::RBTreeIncrement(reinterpret_cast< ::RBNode*>(a)); } }
namespace s00b2e940 { __forceinline void* __cdecl RBTreeIncrement(void* a) { return ::RBTreeIncrement(reinterpret_cast< ::RBNode*>(a)); } }
template<> __declspec(noalias) eastl::basic_string<wchar_t, eastl::allocator>& eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t*, const wchar_t*);   // SPGonzago/SPCinematicManager.cpp
namespace s00b26fb0 { __forceinline void SavedGameWString::Assign(const wchar_t* a, const wchar_t* b) { reinterpret_cast< ::eastl::basic_string<wchar_t, ::eastl::allocator>*>(this)->assign(a, b); } }
namespace s00b27ee0 { __forceinline void WStr::Assign(const wchar_t* a, const wchar_t* b) { reinterpret_cast< ::eastl::basic_string<wchar_t, ::eastl::allocator>*>(this)->assign(a, b); } }
__forceinline void WString::Assign(const wchar_t* a, const wchar_t* b) { reinterpret_cast< ::eastl::basic_string<wchar_t, ::eastl::allocator>*>(this)->assign(a, b); }
namespace s00b28da0 { __forceinline void WideStr::assign(const wchar_t* a, const wchar_t* b) { reinterpret_cast< ::eastl::basic_string<wchar_t, ::eastl::allocator>*>(this)->assign(a, b); } }
namespace s00b2e940 { __forceinline void* PropertyValue::GetPlantProfile(void* key) { return reinterpret_cast< ::SP::cSPEditorSpeciesManager_s004d_f2d0*>(this)->GetPlantProfile(*static_cast<const ::EA::ResourceMan::Key*>(key)); } }
namespace SP { __forceinline const cSpeciesProfile* cSPEditorSpeciesManager::GetPlantProfile(const ::EA::ResourceMan::Key& key) { return reinterpret_cast<const cSpeciesProfile*>(reinterpret_cast<cSPEditorSpeciesManager_s004d_f2d0*>(this)->GetPlantProfile(key)); } }
namespace s00b26fb0 { __forceinline void LsAchievements::Reset() { ::mig_00674640::FUN_00675590(reinterpret_cast<char*>(this)); } }
namespace s00b2dac0 { __forceinline int cSPTransform_s00e7_2430::Init(int a) { return reinterpret_cast< ::cSPTransform_s00e7_2430*>(this)->copyFrom(a); } }
namespace s00b25c30 { __forceinline cVarListSerializer_s00b20000::cVarListSerializer_s00b20000(void* object, const char* fields, int signature) { reinterpret_cast< ::SP::cVarListSerializer*>(this)->cVarListSerializer::cVarListSerializer(object, reinterpret_cast< ::SP::cDataSerializerGeneric*>(const_cast<char*>(fields)), signature); } }
namespace s00b25c30 { __forceinline bool cVarListSerializer_s00b20000::Serialize(cOutStream* stream) { return reinterpret_cast< ::SP::cVarListSerializer*>(this)->Serialize(*reinterpret_cast< ::SP::cIObjectDatabaseOStream*>(stream)); } }
namespace s00b2e940 { template<> __forceinline void FixedVec<void*, 256>::Release() { ::FreeArrayBlock(reinterpret_cast<void**>(this)); } }
namespace s00b2dac0 { namespace port_00b2e830 { __forceinline ObstacleMgr* ObstacleManager() { return reinterpret_cast<ObstacleMgr*>(::SP::ObstacleManager()); } } }
namespace s00b26a10 { __forceinline int C_00b3d340::GamePersistenceManager() { return reinterpret_cast<int>(::SP::GamePersistenceManager()); } }
namespace s00b2e940 { __forceinline void* __cdecl FUN_00b3d320() { return ::SP::GameModeManager(); } }
namespace s00b2e940 { __forceinline void* __cdecl FUN_00b3d420() { return ::SP::PlantSpeciesManager(); } }
namespace s00b29820 { __forceinline void cGridEntryOwner::SetActive(bool a) { reinterpret_cast< ::cGridEntryOwner*>(this)->SetActive(a); } }
namespace s00b2e940 { __forceinline void PropertyValue::b725e0(int a) { reinterpret_cast< ::cGridEntryOwner*>(this)->SetActive(a != 0); } }
__forceinline unsigned __int64 ObstacleMgr::Fn_00b72410(unsigned hi, unsigned lo) { return ::Fn_00b72410(hi, lo); }
namespace s00b2e940 { __forceinline void* PropertyValue::FUN_00b1daf0(int a, int b) { return reinterpret_cast<void*>(reinterpret_cast< ::TerrainMgr*>(this)->Fn1(a, b != 0)); } }
namespace s00b28da0 { __forceinline uint8_t GameModeSaveT::FUN_00b282e0() { return reinterpret_cast< ::s00b27ee0::GameModeSave*>(this)->FUN_00b282e0(); } }
namespace s00b28da0 { __forceinline uint8_t GameModeSaveT::FUN_00b28750() { return reinterpret_cast< ::s00b27ee0::GameModeSave*>(this)->FUN_00b28750(); } }
namespace s00b28da0 { __forceinline void SaveBootstrapT::FUN_00b28ec0(const wchar_t* name, uint8_t flag) { typedef void (__thiscall* Bootstrap)(void*, const wchar_t*, uint8_t); (reinterpret_cast<Bootstrap>(::s00b28da0::FUN_00b28ec0))(this, name, flag); } }
namespace s00b2c980 { __forceinline void PropertyValue::gonzagoCtor() { reinterpret_cast< ::cGonzagoSubsystem*>(this)->cGonzagoSubsystem::cGonzagoSubsystem(); } }
namespace s00b2a8d0 { __forceinline int RBTreeHead::FindRaw(unsigned int node, unsigned int key) { return reinterpret_cast<int>(reinterpret_cast< ::RBTreeHead*>(this)->FindRaw(reinterpret_cast<void**>(node), reinterpret_cast<unsigned int*>(key))); } }
namespace s00b2e940 { __forceinline void SpaceTool::FUN_00b2d7c0(unsigned a, unsigned b, void* param) { ::s00b2c980::NounKey key = { a, b }; reinterpret_cast< ::s00b2c980::NounOwner*>(this)->EraseNouns(key, param); } }
namespace s00b2e940 { __forceinline void Xdac0::FUN_00b2dac0() { reinterpret_cast< ::s00b2a8d0::cGamePlantManager*>(this)->UpdatePlantsNearby(); } }
namespace s00b2dac0 { __forceinline void cCityDisplayStrategy_s00b2dac0::FUN_00b2e830() { reinterpret_cast<port_00b2e830::CityDisplay*>(this)->Clear(); } }
namespace s00b2a8d0 { __forceinline void* __cdecl FUN_00b2a3b0(void* a, void* b, void* c) { typedef ::s00b29820::SgElement24 Element; return ::s00b29820::FUN_00b2a3b0(static_cast<Element*>(a), static_cast<Element*>(b), static_cast<Element*>(c)); } }
struct il2c_R;
il2c_R __stdcall FUN_00b2a790();   // 0x00b2a790 (_at_00b2a790.cpp)
namespace s00b2dac0 { __forceinline cSPVector3* cCityDisplayStrategy_s00b2dac0::FUN_00b2a790(cSPVector3* out) { typedef cSPVector3* (__stdcall* GetPoint)(cSPVector3*); return (reinterpret_cast<GetPoint>(&::FUN_00b2a790))(out); } }
namespace s00b2e940 { __forceinline void PropertyValue::b090(int keep) { reinterpret_cast< ::s00b2a8d0::port_00b2b090::NounList*>(this)->RemoveNouns(keep != 0); } }
namespace s00b2dac0 { namespace port_00b2e830 { __forceinline Record* CopyRecords(Record* first, Record* last, Record* dest) { typedef ::s00b2a8d0::cAbilityRecord_s00b2a8d0 R; return reinterpret_cast<Record*>(::s00b2a8d0::AssignRange(reinterpret_cast<R*>(first), reinterpret_cast<R*>(last), reinterpret_cast<R*>(dest))); } } }
namespace s00b2c980 { __forceinline void __cdecl FUN_00b2ba70(void* first, void* last, void* dest) { typedef ::s00b2a8d0::DistributionRecord_s00b2b8a0 R; ::s00b2a8d0::CopyDistributionRecordsBackward_s00b2ba70(static_cast<R*>(first), static_cast<R*>(last), static_cast<R*>(dest)); } }
namespace s00b2b8a0 { __forceinline void __cdecl FUN_00b2bf90_b2c830(void* self, void* out, void* key, void* extra) { typedef void (__thiscall* Insert)(void*, void*, void*, void*); (reinterpret_cast<Insert>(::s00b2a8d0::FUN_00b2bf90))(self, out, key, extra); } }
namespace s00b2a8d0 { __forceinline void __cdecl FUN_00affd00(char* first, char* last, char* dest) { ::FUN_00affd00(reinterpret_cast<T_00affd00*>(first), reinterpret_cast<T_00affd00*>(last), reinterpret_cast<T_00affd00*>(dest)); } }
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj**, RCObj**, RCObj**);                                   // SPGonzago/_at_00ac0000.cpp
extern "C" void UninitCopyRefs_00829110();                                                   // Spui/SPUIHelpers.cpp (called through its retail signature)
namespace s00b2a8d0 { __forceinline void __cdecl PoolCopyBackward_s00b2b8a0(PoolRef_s00b2b8a0* first, PoolRef_s00b2b8a0* last, PoolRef_s00b2b8a0* destEnd) { ::FUN_00ac97a0(reinterpret_cast<RCObj**>(first), reinterpret_cast<RCObj**>(last), reinterpret_cast<RCObj**>(destEnd)); } }
namespace s00b2a8d0 { __forceinline PoolIter_s00b2b8a0 __cdecl PoolUninitCopy_s00b2b8a0(const PoolRef_s00b2b8a0* first, const PoolRef_s00b2b8a0* last, PoolRef_s00b2b8a0* dest, PoolTag_s00b2b8a0 tag) { typedef PoolIter_s00b2b8a0 (__cdecl* Copy)(const PoolRef_s00b2b8a0*, const PoolRef_s00b2b8a0*, PoolRef_s00b2b8a0*, PoolTag_s00b2b8a0); return (reinterpret_cast<Copy>(::UninitCopyRefs_00829110))(first, last, dest, tag); } }
namespace s00b2a8d0 { __forceinline void __cdecl PoolFillN_s00b2b8a0(PoolRef_s00b2b8a0* dest, unsigned n, const PoolRef_s00b2b8a0* value, PoolTag_s00b2b8a0 tag) { typedef void (__cdecl* Fill)(PoolRef_s00b2b8a0*, unsigned, const PoolRef_s00b2b8a0*, PoolTag_s00b2b8a0); (reinterpret_cast<Fill>(::s00b2a8d0::CopyAddRef))(dest, n, value, tag); } }


// ---- 0x00b2e010: fills a planet with nouns of one type
struct Vec3;
#include "SP/cPlanetModel.h"
#include "SPGonzago/InteractableObjectCallees.h"
namespace s00b2dac0 {
struct cPlanetPositions { cSPVector3 MakeRandomWorldPosition(const cSPVector3& position, float minDistance, float maxDistance); };   // 0x00b81780
struct cPlacement {                                 // cNoun's placement part, at +0x34
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void SetPosition(const cSPVector3& position);                                            // +0x38
    virtual void SetOrientation(const Quat_s00b2dac0& orientation);                                  // +0x3c
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8();
    virtual struct cModelView* GetModel();                                                           // +0xac
    void SetFlags(bool a, bool b) { mFlag75 = a; mFlag71 = b; }
    char mPad04[0x71 - 0x04];
    bool mFlag71;
    char mPad72[0x75 - 0x72];
    bool mFlag75;
};
template <int N> struct cSlotPad : cSlotPad<N - 1> { virtual void Pad(char (*)[N]); };
template <> struct cSlotPad<0> {};
struct cModelWorldView : cSlotPad<0x16c / 4> { virtual void SetVisible(cModelView* model, int visible); };   // +0x16c
struct cModelView { cModelWorldView* mpWorld; unsigned int mFlags; };
struct cSpawned {                                   // a noun as this function uses it
    virtual void AddRef();
    virtual void Release();
    char mPad04[0x34 - 4];
    cPlacement mPlacement;                          // +0x34
    __forceinline cPlacement& GetPlacement() { return mPlacement; }
    char mPadac[0x110 - 0xac];
    int mType;                                      // +0x110
};
__forceinline void SmartAddRef(cSpawned* p) { if (p) p->AddRef(); }
__forceinline void SmartRelease(cSpawned* p) { if (p) p->Release(); }
struct cSpawnedPtr {
    cSpawned* p;
    cSpawnedPtr() : p(0) {}
    cSpawnedPtr(cSpawned* q) : p(q) { if (p) p->AddRef(); }
    cSpawnedPtr(const cSpawnedPtr& o) : p(o.p) { SmartAddRef(p); }
    ~cSpawnedPtr() { SmartRelease(p); }
    cSpawnedPtr& operator=(cSpawned* q) { if (q != p) { cSpawned* const old = p; if (q) q->AddRef(); p = q; if (old) old->Release(); } return *this; }
    cSpawnedPtr& operator=(const cSpawnedPtr& o) { return operator=(o.p); }
    cSpawned* operator->() const { return p; }
    operator cSpawned*() const { return p; }
};
struct cFalseType {};
__forceinline void DestructImpl(cSpawnedPtr* first, cSpawnedPtr* last, cFalseType) { for (; first < last; ++first) first->~cSpawnedPtr(); }
__forceinline void Destruct(cSpawnedPtr* first, cSpawnedPtr* last) { DestructImpl(first, last, cFalseType()); }
typedef cSpawnedPtr* (__cdecl* SpawnedCopy)(cSpawnedPtr*, cSpawnedPtr*, cSpawnedPtr*);
__forceinline cSpawnedPtr* CopyChooser(cSpawnedPtr* first, cSpawnedPtr* last, cSpawnedPtr* result) { return ((SpawnedCopy)&::CopyImpl::do_copy)(first, last, result); }
__forceinline cSpawnedPtr* CopyGeneric(cSpawnedPtr* first, cSpawnedPtr* last, cSpawnedPtr* result, cFalseType) { return CopyChooser(first, last, result); }
__forceinline cSpawnedPtr* Copy(cSpawnedPtr* first, cSpawnedPtr* last, cSpawnedPtr* result) { return CopyGeneric(first, last, result, cFalseType()); }
struct cSpawnedVector {
    cSpawnedPtr *mpBegin, *mpEnd, *mpCapacity;
    unsigned int mAllocator[2];
    cSpawnedVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cSpawnedVector() { DoDestroyValues(mpBegin, mpEnd); DoFree(mpBegin); }
    static void DoFree(cSpawnedPtr* p) { if (p && ((int*)p)[-1]) ::operator delete[](p); }
    static void DoDestroyValues(cSpawnedPtr* first, cSpawnedPtr* last) { Destruct(first, last); }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    cSpawnedPtr& back() { return *(mpEnd - 1); }
    void push_back(const cSpawnedPtr& value) { if (mpEnd < mpCapacity) ::new (mpEnd++) cSpawnedPtr(value); else Insert(mpEnd, value); }
    void Insert(cSpawnedPtr* position, const cSpawnedPtr& value) { typedef void (__thiscall* F)(cSpawnedVector*, cSpawnedPtr*, const cSpawnedPtr&); ((F)&::FUN_00aea5d0)(this, position, value); }
    void pop_back() { --mpEnd; mpEnd->~cSpawnedPtr(); }
    cSpawnedPtr* erase(cSpawnedPtr* first, cSpawnedPtr* last)
    {
        cSpawnedPtr* const position = Copy(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct cSpawnedLess { __forceinline bool operator()(const unsigned __int64& a, const unsigned __int64& b) const { return a < b; } };
struct cSpawnedPair {
    unsigned __int64 first;
    cSpawnedPtr second;
    cSpawnedPair(unsigned __int64 a, const cSpawnedPtr& b) : first(a), second(b) {}
    cSpawnedPair(const cSpawnedPair& o) : first(o.first), second(o.second) {}
};
struct cSpawnedNodeBase { cSpawnedNodeBase *mpRight, *mpLeft, *mpParent; char mColor; };
struct cSpawnedNode : cSpawnedNodeBase { cSpawnedPair mValue; };
struct cSpawnedFirst { __forceinline const unsigned __int64& operator()(const cSpawnedPair& value) const { return value.first; } };
struct cSpawnedIterator {
    cSpawnedNode* mpNode;
    cSpawnedIterator() {}
    explicit cSpawnedIterator(const cSpawnedNode* node) : mpNode((cSpawnedNode*)node) {}
    cSpawnedIterator(const cSpawnedIterator& o) : mpNode(o.mpNode) {}
    cSpawnedPair* operator->() const { return &mpNode->mValue; }
    cSpawnedPair& operator*() const { return mpNode->mValue; }
    cSpawnedIterator& operator++() { mpNode = (cSpawnedNode*)::RBTreeIncrement((::RBNode*)mpNode); return *this; }
};
inline bool operator==(const cSpawnedIterator& a, const cSpawnedIterator& b) { return a.mpNode == b.mpNode; }
inline bool operator!=(const cSpawnedIterator& a, const cSpawnedIterator& b) { return !(a == b); }
struct cSpawnedRange { cSpawnedIterator first, second; };
__forceinline int DistanceImpl(cSpawnedIterator first, cSpawnedIterator last, cFalseType) { int n = 0; while (first != last) { ++first; ++n; } return n; }
__forceinline int Distance(cSpawnedIterator first, cSpawnedIterator last) { return DistanceImpl(first, last, cFalseType()); }
struct cSpawnedMap {                                // eastl::multimap<uint64_t, AutoRefCount<cNoun> >
    cSpawnedLess mCompare;
    cSpawnedNodeBase mAnchor;                       // +0x04
    unsigned int mnSize;                            // +0x14
    unsigned int mAllocator;
    cSpawnedIterator begin() { return cSpawnedIterator((cSpawnedNode*)mAnchor.mpLeft); }
    cSpawnedIterator end() { return cSpawnedIterator((cSpawnedNode*)&mAnchor); }
    __forceinline void DeallocateNode(cSpawnedNode* node) { ::operator delete[](node); }
    __forceinline void FreeNode(cSpawnedNode* node) { node->~cSpawnedNode(); DeallocateNode(node); }
    cSpawnedIterator erase(cSpawnedIterator position)
    {
        const cSpawnedIterator old(position);
        --mnSize;
        ++position;
        ::eastl::RBTreeErase((::eastl::rbtree_node_base*)old.mpNode, (::eastl::rbtree_node_base*)&mAnchor);
        FreeNode(old.mpNode);
        return position;
    }
    __forceinline void* Allocate(unsigned int size, int flags = 0)
    {
        return ::operator new[](size, "Simulator", flags, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    __forceinline cSpawnedNode* CreateNode(const cSpawnedPair& value)
    {
        cSpawnedNode* const node = (cSpawnedNode*)Allocate(sizeof(cSpawnedNode));
        ::new (&node->mValue) cSpawnedPair(value);
        return node;
    }
    __forceinline cSpawnedIterator InsertAt(cSpawnedNode* parent, const cSpawnedPair& value, bool forceToLeft)
    {
        int side;
        cSpawnedFirst extractKey;
        if (forceToLeft || parent == (cSpawnedNode*)&mAnchor || mCompare(extractKey(value), extractKey(parent->mValue)))
            side = 0;
        else
            side = 1;
        cSpawnedNode* const node = CreateNode(value);
        ::RBTreeInsert_009216a0((::eastl::rbtree_node_base*)node, (::eastl::rbtree_node_base*)parent, (::eastl::rbtree_node_base*)&mAnchor, side);
        ++mnSize;
        return cSpawnedIterator(node);
    }
    __forceinline cSpawnedIterator insert(const cSpawnedPair& value) { return DoInsertValue(value, cFalseType()); }
    __forceinline cSpawnedIterator DoInsertValue(const cSpawnedPair& value, cFalseType)
    {
        cSpawnedFirst extractKey;
        cSpawnedNode* current = (cSpawnedNode*)mAnchor.mpParent;
        cSpawnedNode* bound = (cSpawnedNode*)&mAnchor;
        while (current) {
            bound = current;
            if (mCompare(extractKey(value), extractKey(current->mValue)))
                current = (cSpawnedNode*)current->mpLeft;
            else
                current = (cSpawnedNode*)current->mpRight;
        }
        return InsertAt(bound, value, false);
    }
};
struct cSpawnTransform {                            // cSPTransform with an inline copy
    unsigned short mFlags, mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    struct cRows { cSPVector3 x, y, z; cRows() {} cRows(const cRows& o) { x = cSPVector3(o.x); y = cSPVector3(o.y); z = cSPVector3(o.z); } } mRotation;
    cSpawnTransform(const cSpawnTransform& o) : mFlags(o.mFlags), mModificationCount(o.mModificationCount), mTranslation(o.mTranslation), mScale(o.mScale), mRotation(o.mRotation) {}
};
struct cSpawnRecord { cSpawnTransform mTransform; char mPad38[0x4c - 0x38]; };
struct cSortByDistance { cSPVector3 mPoint; cSortByDistance(const cSPVector3& p) : mPoint(p.x, p.y, p.z) {} cSortByDistance(const cSortByDistance& o) : mPoint(o.mPoint) {} };
void SortSpawned(cSpawnedPtr* first, cSpawnedPtr* last, cSortByDistance compare);                    // 0x00b2d3a0
struct cAppSystems : cSlotPad<0x1c / 4> { virtual ::SP::cViewer* GetViewer(); };                     // +0x1c
struct cAppView : cSlotPad<0x50 / 4> { virtual cAppSystems* GetSystems(); };                         // +0x50
// The callees with the types used here; each is one definition elsewhere, called directly.
typedef cSpawnedIterator (s00b2c980::port_00b2ca80::ItemTree::*EraseRangeCall)(cSpawnedIterator, cSpawnedIterator);
typedef s00b2c980::port_00b2ca80::Iterator (s00b2c980::port_00b2ca80::ItemTree::*ItemTreeErase)(s00b2c980::port_00b2ca80::Iterator, s00b2c980::port_00b2ca80::Iterator);
typedef cSpawned* (::cGameNounManager_s00b2_30b0::*CreateCall)(unsigned int, unsigned int, int, const cSPVector3*, const Quat_s00b2dac0*);

__forceinline void PlaceSpawned(cSpawned* noun, const cSPVector3& position, const Quat_s00b2dac0& orientation)
{
    noun->GetPlacement().SetPosition(position);
    noun->GetPlacement().SetOrientation(orientation);
    noun->GetPlacement().SetFlags(true, false);
    if (noun->GetPlacement().GetModel()) {
        cModelView* const shown = noun->GetPlacement().GetModel();
        shown->mFlags |= 1;
        cModelView* const model = noun->GetPlacement().GetModel();
        model->mpWorld->SetVisible(model, 1);
        ((RetailInteractableObject::cInteractableObject*)noun)->SetModelState(1, false);
    }
}

struct Spawner {
    char mPad000[0x1ac];
    cSpawnedMap mActive;                            // +0x1ac
    cSpawnedMap mPool;                              // +0x1c8
    void Spawn(int type, int count, unsigned __int64 key, const cSpawnRecord* records, unsigned int recordCount, float scale);
};

// @ 0x00b2e010
void Spawner::Spawn(int type, int count, unsigned __int64 key, const cSpawnRecord* records, unsigned int recordCount, float scale)
{
    if (recordCount == 0)
        return;
    bool upright = false;
    unsigned int kind;
    switch (type) {
    case 1:
        kind = 0x0b25e449;
        break;
    case 3:
        kind = 0x950109e8;
        upright = true;
        break;
    default:
        return;
    }

    int activeCount = 0;
    cSpawnedVector active;
    for (cSpawnedIterator it = mActive.begin(); it != mActive.end(); ++it) {
        cSpawnedPtr noun(it->second);
        if (noun->mType == type) {
            active.push_back(noun);
            ++activeCount;
        }
    }

    {
        ::SP::cViewer* const viewer = ((cAppView*)::SP::App())->GetSystems()->GetViewer();
        cSPVector3 camera(g_167e0a0);
        if (viewer) {
            cSPVector3 direction;
            viewer->GetCameraLocationInfo(&camera, &direction, 0, 0);
        }
        SortSpawned(active.mpBegin, active.mpEnd, cSortByDistance(camera));
    }

    {
        cSpawnedRange range;
        ((PairTreeOps*)&mPool)->Find(&range, (const unsigned int*)&(const __int64&)(__int64)type);
        const cSpawnedNode* const first = range.first.mpNode;
        const int poolCount = Distance(cSpawnedIterator(first), range.second);
        cSpawnedIterator next(first);

        for (unsigned int i = 0; i < recordCount; ++i) {
            const cSpawnTransform transform(records[i].mTransform);
            for (int j = 0; j < count; ++j) {
                cSPVector3 position = ((cPlanetPositions*)::SP::PlanetModel())->MakeRandomWorldPosition(transform.mTranslation, scale * 2.0f, scale * 3.0f);
                Quat_s00b2dac0 orientation;
                if (upright) {
                    const cSPVector3 up = ((const ::SP::cPlanetModel*)::SP::PlanetModel())->GetNormal(position);   // 0x00b7e3b0
                    cSPVector3 facing;
                    ::SP::FindOrthoVector((RwVector3f*)&facing, (const RwVector3f&)up);
                    Quat_s00b2dac0 turned;
                    orientation = *(const Quat_s00b2dac0*)::QuaternionFromFacingAndUp_0069b600((RwQuaternion*)&turned, (const RwVector3f&)facing, (const RwVector3f&)up);
                } else {
                    Quat_s00b2dac0 turned;
                    orientation = *(const Quat_s00b2dac0*)((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation(
                        (rw::math::fpu::QuaternionTemplate<float, 0>*)&turned, (const Vec3*)&position);
                }

                cSpawnedPtr noun;
                if (next != range.second) {
                    noun = next->second;
                    if (noun)
                        PlaceSpawned(noun, position, orientation);
                    ++next;
                } else if (poolCount + activeCount < g_1568cf0) {
                    noun = (((::cGameNounManager_s00b2_30b0*)::SP::NounManager())->*reinterpret_cast<CreateCall>(&::cGameNounManager_s00b2_30b0::FUN_00b23650))(0x3a2511e, kind, 0, &position, &orientation);
                    ++activeCount;
                } else if (active.size() > 0) {
                    noun = active.back();
                    active.pop_back();
                    for (cSpawnedIterator it = mActive.begin(); it != mActive.end(); ++it) {
                        if (noun == it->second) {
                            mActive.erase(it);
                            break;
                        }
                    }
                    PlaceSpawned(noun, position, orientation);
                }
                if (noun)
                    mActive.insert(cSpawnedPair(key, noun));
            }
        }
        (((s00b2c980::port_00b2ca80::ItemTree*)&mPool)->*reinterpret_cast<EraseRangeCall>(static_cast<ItemTreeErase>(&s00b2c980::port_00b2ca80::ItemTree::erase)))(range.first, next);
    }
    active.clear();
}
}  // namespace s00b2dac0

// Forwarders to the definitions of the obstacle, allocator and other retail functions above.
struct cSim_s00bb_9ad0 { void FUN_00bb9ad0(int); };                                   // SPGonzago/SmallFunctions.cpp
struct SimVec12 { SimVec12* Ctor(int, void const*); };                                // SPTerrain/SPTerrainMap.cpp
struct SpaceToolData_s0104_cd50 { bool HasFlag(); };                                  // SPGonzago/SmallFunctions.cpp
extern "C" void __fastcall FUN_00c8a420(void*);                                       // SPGonzago/SPSpatialObject.cpp
extern "C" unsigned FUN_010212f0();                                                   // SPGonzago/MoreSmallFunctions.cpp
void* __fastcall GetTransform(int);                                                   // SPGonzago/_at_00b70000.cpp
void FUN_00ea0350(void**, void**, void**);                                            // SPGonzago/SPAudioCityMusicEditor.cpp
namespace SP { void* GetActivePlanet(); }                                             // SPGonzago/SPSpaceBackgroundSim.cpp
namespace s00b29820 { __forceinline void* SgObstacleMgr::FindById(uint32_t a, uint32_t b, uint32_t c) { return reinterpret_cast<void*>(reinterpret_cast< ::ObstacleMgr*>(this)->FindById(reinterpret_cast<unsigned int*>(a), b, c)); } }
namespace s00b29820 { __forceinline SgPlanet* __cdecl FUN_01021260() { return static_cast<SgPlanet*>(::SP::GetActivePlanet()); } }
namespace s00b29820 { __forceinline bool SgTool::FUN_0104cd50() { return reinterpret_cast< ::SpaceToolData_s0104_cd50*>(this)->HasFlag(); } }
namespace s00b2c980 { __forceinline void* PropertyValue::b74e90(void* a, void* b, void* c) { return reinterpret_cast<void*>(reinterpret_cast< ::ObstacleMgr*>(this)->FindById(static_cast<unsigned int*>(a), reinterpret_cast<int>(b), reinterpret_cast<int>(c))); } }
namespace s00b2e940 { __forceinline void PropertyValue::b73de0(int a) { reinterpret_cast< ::cObstacle*>(this)->SetFlag(a != 0); } }
namespace s00b2e940 { __forceinline void* PropertyValue::b74e90(int a, int b, int c) { return reinterpret_cast<void*>(reinterpret_cast< ::ObstacleMgr*>(this)->FindById(reinterpret_cast<unsigned int*>(a), b, c)); } }
namespace SP { __forceinline void* cGameModeManager::FUN_00b73e70() { return ::GetTransform(reinterpret_cast<int>(this)); } }
namespace SP { __forceinline void cGameModeManager::SetFlag(bool a) { reinterpret_cast< ::cObstacle*>(this)->SetFlag(a); } }
__forceinline void* ObstacleMgr::FindById(unsigned a, unsigned b, unsigned c) { return reinterpret_cast<void*>(FindById(reinterpret_cast<unsigned int*>(a), b, c)); }
extern "C" __forceinline void __cdecl operator_delete__(void* p) { ::operator delete[](p); }
extern "C" __forceinline void __cdecl EastlDelete(void* p) { ::operator delete[](p); }
extern "C" __forceinline void __cdecl op_del_arr_s00b2dac0(void* p) { ::operator delete[](p); }
extern "C" __forceinline void __cdecl operator_delete(void* p) { ::operator delete[](p); }
extern "C" __forceinline void* __cdecl EastlNew(unsigned int size, const char* name, int flags, int align, const char* file, int line) { return ::operator new[](size, name, flags, static_cast<unsigned int>(align), file, line); }
extern "C" __forceinline void* __cdecl op_new_s00b2dac0(unsigned int size, const char* name, int flags, int align, const char* file, int line) { return ::operator new[](size, name, flags, static_cast<unsigned int>(align), file, line); }
namespace s00b28da0 { __forceinline void* __cdecl FUN_00f473a0(uint32_t size, const char* name, uint32_t flags, uint32_t align, uint32_t file, uint32_t line) { return ::operator new[](size, name, flags, align, reinterpret_cast<const char*>(file), line); } }
namespace s00b28da0 { __forceinline void* __cdecl FUN_010212f0() { return reinterpret_cast<void*>(::FUN_010212f0()); } }
namespace s00b28da0 { __forceinline void PlanetsSelT::FUN_00bb9ad0(uint32_t a) { reinterpret_cast< ::cSim_s00bb_9ad0*>(this)->FUN_00bb9ad0(a); } }
namespace s00b27ee0 { __forceinline void StarManager::FUN_00bb5640(const void* a) { typedef ::n00bb4f30::port_00bb5640::Item Item; reinterpret_cast< ::n00bb4f30::port_00bb5640::StarManager*>(this)->UnlinkStar(static_cast<const Item*>(a)); } }
extern "C" __forceinline void* __cdecl FUN_00f48aa0() { return ::SP::ActiveTerrainSphere(); }
extern "C" __forceinline void* __cdecl FUN_01021260() { return ::SP::GetActivePlanet(); }
namespace s00b2a8d0 { __forceinline void __cdecl FUN_00ea0350(PoolRef_s00b2b8a0* a, PoolRef_s00b2b8a0* b, const PoolRef_s00b2b8a0* v) { ::FUN_00ea0350(reinterpret_cast<void**>(a), reinterpret_cast<void**>(b), reinterpret_cast<void**>(const_cast<PoolRef_s00b2b8a0*>(v))); } }
namespace s00b2c980 { __forceinline void PropertyValue::f8fa10(int a, int b) { reinterpret_cast< ::SimVec12*>(this)->Ctor(a, reinterpret_cast<void const*>(b)); } }
namespace s00b2e940 { __forceinline void PropertyValue::f921d0(int a, int b) { reinterpret_cast< ::CubeMapBuffer*>(this)->SetSize(a, b); } }
namespace s00b2f870 { __forceinline void SpaceTool::FUN_00c8a420() { ::FUN_00c8a420(this); } }
__forceinline void NukeSubtree_009a9600(void* storage, void* node) { reinterpret_cast<WorldMapStorage*>(storage)->DoNukeSubtree(reinterpret_cast<::eastl::rbtree_node_base*>(node)); }
#include "SP/LoadSaveHelp.h"
__forceinline void ConstructRegNode_00692f60(void* node, void* data) { reinterpret_cast<::cRegNode*>(node)->Construct(data); }

// ---------------------------------------------------------------------------------------------------------------------
// Checking a saved game file: open it as a database, read the header record and compare its version.
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "SP/cObjectDatabase.h"
extern unsigned int g_dw1897c18;                                           // 0x01897c18
struct AttrSlot { uint32_t mData[15]; };
namespace Simulator { extern AttrSlot GameSnapshot_sAttributes[7]; }       // 0x01568b08

namespace s00b275a0 {
template <class T> struct Ref {
    T* mpObject;
    Ref(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~Ref() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}  // namespace s00b275a0

namespace s00b275a0 {
// The record at the head of a saved game: its version and what the loading screen needs.
struct SerializableBase {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~SerializableBase() {}
    virtual void Slot3() {}
};
struct RefCountBase {
    virtual ~RefCountBase() {}
    int mnRefCount;
    RefCountBase() : mnRefCount(0) {}
};
struct TreeNode {
    TreeNode* mpRight;
    TreeNode* mpLeft;
    TreeNode* mpParent;
    char mColor;
};
struct RecordMap {
    uint32_t mCompare;
    TreeNode mAnchor;
    uint32_t mnSize;
    RecordMap() : mAnchor(), mnSize(0) { Reset(); }
    ~RecordMap() { reinterpret_cast<WorldMapStorage*>(this)->DoNukeSubtree(reinterpret_cast<eastl::rbtree_node_base*>(mAnchor.mpParent)); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct PlanetKey {
    uint32_t mInstance, mType, mGroup;
    PlanetKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct SavedGameHeader : SerializableBase, RefCountBase {
    int mMajorVersion;                                                     // +0x0c
    int mMinorVersion;                                                     // +0x10
    RecordMap mRecords;                                                    // +0x14
    char pad02c[0x54 - 0x2c];
    unsigned int mGameMode;                                                 // +0x54
    bool mbHasPlanet;                                                      // +0x58
    PlanetKey mPlanetKey;                                                  // +0x5c
    SavedGameHeader() {}
    virtual ~SavedGameHeader() {}
    virtual int AddRef() { return ++mnRefCount; }
    virtual int Release()
    {
        if (--mnRefCount > 0)
            return mnRefCount;
        delete this;
        return 0;
    }
};
// The open header record; its stream is what the serializer reads from.
struct HeaderRecord {
    uint32_t mVtable;
    void* mpFile;                                                          // +0x04
    SP::cIObjectDatabaseIStream* mpStream;                                 // +0x08
    __forceinline HeaderRecord(SP::cIObjectDatabase* database, void* instance, void* type, void* group) { ((::C3ObjA*)this)->C3ObjA::C3ObjA((::IC3Target*)database, instance, type, group); }
    void FUN_00692ec0(unsigned int version);                               // sets the stream's version
    unsigned int FUN_00692ed0() const;                                     // gets it
    __forceinline ~HeaderRecord() { ((::Binder_00693900*)this)->Binder_00693900::~Binder_00693900(); }
};
}  // namespace s00b275a0

// ---------------------------------------------------------------------------------------------------------------------
// Loading a saved game.
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseIStream.h"
namespace SP { extern "C" void* PlanetGenerator() throw(...); }            // 0x00f48a80
namespace SP { extern "C" void* CreatureModeStrategy() throw(...); }       // 0x00d38840
void __fastcall ModelWorldCheatExecute(char* self);                        // 0x00ba7dc0
void FUN_00e61510(int* stream);                                            // 0x00e61510, starts the cell game from a save
struct S5cd90 { void f(int); };                                            // 0x00b5cd90
namespace SP { class cAchievementsController { public: void FUN_006768B0(EA::IO::IStream* stream, unsigned version); }; }

namespace s00b275a0 {
struct PlanetRecords {
    virtual void Slot0();
    virtual ::SP::cPropertyList* GetProperties(const PlanetKey* key);      // +0x04
};
struct GonzagoSystemListener {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Read(::SP::cIObjectDatabaseIStream* stream);              // +0x4c
};
struct ModeStrategy { void FUN_00d45700(unsigned int mode); };
struct UintProperty : ::EA::Variant {
    UintProperty(const unsigned int& value)
    {
        mTypeId = kTypeUint32;
        mFlags = kfInvariant;
        *(::EA::Variant*)this = value;
    }
};
inline unsigned int GetUintProperty(::SP::cPropertyList* properties, unsigned int id)
{
    unsigned int value = 0;
    const ::EA::Variant* property;
    if (properties && properties->GetProperty(id, &property) && property->mTypeId == ::EA::Variant::kTypeUint32)
        value = *property->GetUint32();
    return value;
}
}  // namespace s00b275a0

namespace s00b26fb0 {
// Load the saved game of this name: its header, the planet it was saved on, then every object in the file.
// @ 0x00b279e0
void SavedGamePath::LoadSavedGame(const wchar_t* name)
{
    using namespace s00b275a0;
    using port_00688f00::operator+;
    int major = 0;
    int minor = 0;
    ValidateSavedGameFile(name, &major, &minor);
    ::WString fileName(name);
    ::WString directory;
    GetSavedGamePath((SavedGameString*)&directory);
    ::WString path(directory);
    path = path + fileName;
    SavedGameHeader header;
    Ref< ::EA::ResourceMan::DatabasePackedFile> file((::EA::ResourceMan::DatabasePackedFile*)new ("Simulator", 0, 0, 0, 0) ::DatabasePackedFile(0, 0));
    Ref< ::SP::cObjectDatabase> database(new ("Simulator", 0, 0, 0, 0) ::SP::cObjectDatabase(file));
    database->Init();
    database->SetLocation(path.c_str());
    database->Open(true, false);
    {
        HeaderRecord record(database, &::g_dw1897c18, &::g_dw1897c18, &::g_dw1897c18);
        {
            ::SP::cIObjectDatabaseIStream* const stream = record.mpStream;
            ::SP::cVarListSerializer serializer(&header, (::SP::cDataSerializerGeneric*)::Simulator::GameSnapshot_sAttributes, 0x1a80d26);
            serializer.Serialize(*stream);
        }
        const unsigned int version = (header.mMajorVersion << 16) | header.mMinorVersion;
        record.FUN_00692ec0(version);
        ((::C3_s0069_2ea0*)&record)->FUN_00692ea0();
        ((ModeStrategy*)::SP::CreatureModeStrategy())->FUN_00d45700(header.mGameMode);
        if (database->LoadClassObjects(version)) {
            ::SP::cPropertyList* planet = 0;
            ::EA::AutoRefCount< ::SP::cPropertyList> saved;
            if (header.mbHasPlanet && ::SP::PropertyManager()->GetPropertyList(0xbb3685dc, 0x4729a47, saved.AsPPTypeParam())) {
                planet = ((PlanetRecords*)::SP::PlanetGenerator())->GetProperties(&header.mPlanetKey);
                planet->Copy(saved);
            }
            ((GonzagoSystemListener*)::SP::GonzagoSystem())->Read(record.mpStream);
            if (header.mbHasPlanet) {
                const unsigned int count = GetUintProperty(planet, 0x3ad556a);
                planet->SetProperty(0x3ad556a, UintProperty(count - 1));
            }
            ::EA::ResourceMan::Record* const file = record.mpStream->GetRecord();
            ((::SP::cAchievementsController*)::SP::Achievements::GetController_00675250())->FUN_006768B0(file->GetStream(), record.FUN_00692ed0());
            if (header.mGameMode == 0x1654c00)
                ::FUN_00e61510((int*)record.mpStream);
        }
    }
    database->Close();
    database->Shutdown();
    ::ModelWorldCheatExecute((char*)::SP::StarManager());
    ((::S5cd90*)::SP::GonzagoSystem())->f((int)&header);
    ::SP::NounManager()->OnIdle();
}
}  // namespace s00b26fb0

namespace s00b26fb0 {
// Is this saved game one this version can load? Returns its version numbers, zeros when it cannot be read.
// @ 0x00b275a0
bool SavedGamePath::ValidateSavedGameFile(const wchar_t* name, int* major, int* minor)
{
    using namespace s00b275a0;
    using port_00688f00::operator+;
    ::WString fileName(name);
    ::WString directory;
    GetSavedGamePath((SavedGameString*)&directory);
    ::WString path(directory);
    path = path + fileName;
    if (!::EA::IO::File::Exists(path.c_str())) {
        *major = 0;
        *minor = 0;
        return false;
    }
    SavedGameHeader header;
    Ref< ::EA::ResourceMan::DatabasePackedFile> file((::EA::ResourceMan::DatabasePackedFile*)new ("Simulator", 0, 0, 0, 0) ::DatabasePackedFile(0, 0));
    Ref< ::SP::cObjectDatabase> database(new ("Simulator", 0, 0, 0, 0) ::SP::cObjectDatabase(file));
    database->Init();
    database->SetLocation(path.c_str());
    if (database->Open(true, false)) {
        {
            HeaderRecord record(database, &::g_dw1897c18, &::g_dw1897c18, &::g_dw1897c18);
            ::SP::cIObjectDatabaseIStream* const stream = (::SP::cIObjectDatabaseIStream*)record.mpStream;
            ::SP::cVarListSerializer serializer(&header, (::SP::cDataSerializerGeneric*)::Simulator::GameSnapshot_sAttributes, 0x1a80d26);
            serializer.Serialize(*stream);
        }
        database->Close();
        database->Shutdown();
        *major = header.mMajorVersion;
        *minor = header.mMinorVersion;
        return (uint32_t)*major >= 0x21;
    }
    *minor = 0;
    *major = *minor;
    return false;
}
}  // namespace s00b26fb0
