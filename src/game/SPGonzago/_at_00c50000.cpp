// src/game/SPGonzago/_at_00c50000.cpp -- migrated from slice(s) s00c5e260, s00c5b9c0, s00c5a580, s00c562b0, s00c54f90, s00c54110, s00c4fe60 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c50000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_146dfb4[];
extern "C" char g_146fbf0[];
extern "C" char g_146f878[];
extern "C" char g_146f888[];
extern "C" char g_146f898[];
extern "C" char g_146fc00[];
extern "C" char g_16925c0[];
extern "C" char g_16925c4[];
extern "C" char g_16925c8[];
extern "C" char g_146f400[];   // 0x0146f400 cMissionMultiStep vtable (+0x00)
extern "C" char g_146f3f0[];   // 0x0146f3f0 cMissionMultiStep interface vtable (+0x04)
extern "C" char g_146f3e0[];   // 0x0146f3e0 cMissionMultiStep interface vtable (+0x34)
extern "C" char g_1691f94[];   // 0x01691f94
extern "C" char g_1691f98[];   // 0x01691f98
extern "C" char g_1691f9c[];   // 0x01691f9c

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
struct C_00c48e90_s00c5ad40 { void FUN_00c48e90(); };   // 0x00c48e90
struct C_004cd3c0_s00c5ad40 { void FUN_004cd3c0(unsigned int); };  // 0x004cd3c0
struct C_004548d0_s00c5ad40 { void FUN_004548d0(unsigned int); };  // 0x004548d0

#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPMission.h"
#include "SP/eUniverseContext.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cCity.h"
#include "SP/cCivData.h"
#include "SP/cEmpire.h"
#include "SP/cPlanet.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPGenericPressureEvent.h"
#include "SP/cSPMissionHappinessEvent.h"
#include "SP/cTerrainSphere.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "cSPVector3.h"
struct MissionWideString;
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
struct cSPPlayerInventory;
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    void PostLoad();  // 0x00c466d0
};
namespace SP { struct Vec3; }
struct HashTableCtl {  // defined in SPGonzago/_at_00ba0000.cpp
    HashTableCtl* Reset();  // 0x00ba7bd0
};
struct TwoArrayOwner {  // defined in SPGonzago/_at_00ba0000.cpp
    void Free();  // 0x00ba8220
};
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void OnAccept();  // 0x00c47a10
    void TriggerUIUpdate();  // 0x00c47d80
    void GetText(MissionWideString*, int);  // 0x00c487d0
};
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    void FUN_00c74690(void*, char, char);  // 0x00c74690
};
struct cSPUIEventLog_s00dd_6a70 {  // defined in SPGonzago/SPUIEventLog.cpp
    bool ModifyEventText(unsigned int, wchar_t const*);  // 0x00dd6df0
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace SP { class cSPUIEventLog; }
namespace SP { ::SP::cSPUIEventLog* EventLog(); }  // 0x00b3d3e0
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace EA { namespace Messaging { class Server; } }
namespace SP {
}
using SP::cVarListSerializer;
using SP::cSpatialObject;
using SP::cGameData;
using SP::cEmpire;
using SP::cSPMission;

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl FUN_01021260();                        // current active planet
extern "C" void* __cdecl FUN_01021080();                        // universe context
#pragma warning(disable : 4100)

// ---- items of slice s00c4fe60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
extern "C" void* __cdecl FUN_01021260();                        // current active planet
extern "C" void* __cdecl FUN_01021080();                        // universe context
class Mob
{
  public:
    void  OnCombatantKilled(void* p);     // 0x00c4fe60
    void  OnCityDestroyed(void* p);       // 0x00c50190
    void  DestroyHerds();                 // 0x00c504a0
    void  OnPlanetDeactivate();           // 0x00c505a0
    void  OnPlanetActivate();             // 0x00c50600
    void  HandleMessage(u32 msg, void* arg);  // 0x00c4a6b0 cSPMission::HandleMessage
    int   GetTagStringBase(int tag, void* o); // 0x00c491c0 cSPMission::GetTagString
    int   GetDiseaseEffectID(int a);      // 0x00c4bd60
    void  GetText(int key, void* out);    // 0x00c487d0 SP::cSPMission::GetText
    void  TriggerUIUpdate();              // 0x00c47d80
    void  PostWarningEvent();             // 0x00c4f9d0
    void  UnkEin();                       // 0x00c4ed20
    void  UnkFfa();                       // 0x00c4fa40
    void  UnkF160();                      // 0x00c4f160
    void  UnkF320();                      // 0x00c4f320
    void  UnkFC00(void* a);               // 0x00c4fc00
    void  Unk471c0();                     // 0x00c471c0
    void  Unk472e0();                     // 0x00c472e0
    void  Unk48e50(int id);               // 0x00c48e50
    void  SetState(int v);                // 0x00c4eec0
    int   UnkC2b0();                      // 0x00c4c2b0
    void  BaseGetProp(void* out);          // 0x00c4bda0
    void  SerializeRecord(void* rec);     // 0x00c50ba0
    int   GetClosestDiseasedAnimalInner(void* a, void* out); // 0x00c4bdc0
    int   GetUIntField();                 // 0x008e7f80
};
// ---- items of slice s00c4fe60 end

// ---- items of slice s00c54110 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Key  { uint32_t a, b, c; };
struct NounManager {
    void* GetDataVector(void* a, void* b, void* c, void* d, uint32_t e); // 0x00b21340
};
struct NearNoun {
};
struct UFOPlayer {
};
NounManager* __cdecl GetNounManager_();                // 0x00b3d300
UFOPlayer* __cdecl GetUFOSim();                        // 0x00ffbe50
// ---- items of slice s00c54110 end

// ---- items of slice s00c54f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gVtableFindAliens;
extern void* gVtableFindAliensUnk;
extern void* gVtableFindAliensExtra;
class cMissionFindAliens {
public:
    cMissionFindAliens();
    char IsActive();
    void* GetTargetPlanet();
    void* GetTargetRecord(uint32_t nType);
    void* UpdateBase(void* pParam);
    void BaseCtor();
    void* GetText(uint32_t nPropertyId, void* pParam);
    void GetUIMediumDescription(void* pParam);
    void GetUILongDescription(void* pParam);
    void* GetUIShortDescription(void* pParam);
    char Init();
    void HandleMessage(int nMessage, void* pParam);
    void Update(void* pParam);
    void SetContactGrob();
    char BindTarget();

    void* mpVftable;                            // 0x00
    void* mpVftable2;                           // 0x04
    uint8_t mPad08[0x2c];                       // 0x08
    void* mpVftable3;                           // 0x34
    uint8_t mPad38[0x14c];                      // 0x38
    void* mpMissionPropList;                    // 0x184
    uint8_t mPad188[0x04];                      // 0x188
    uint32_t mnGiveOnAcceptMoney;               // 0x18c
    uint8_t mPad190[0x58];                      // 0x190
    void* mpProperties;                         // 0x1e8
    uint8_t mPad1ec[0x04];                      // 0x1ec
    int32_t mnFindAliensState;                  // 0x1f0
    int32_t mnNumAliensToFind;                  // 0x1f4
    int32_t mnNumAliensFound;                   // 0x1f8
    bool mbContactGrob;                         // 0x1fc
};
void* GetTargetPlanet(void* pMission);
// ---- items of slice s00c54f90 end

// ---- items of slice s00c562b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad<0, B> : B {};
}
namespace SP {
struct IEmpty {};
}
namespace SP {
struct cProperty;
}
namespace SP {
struct cPropertyList_s00c5_62b0;
}
namespace SP {
struct cStarRecordRef;
}
namespace SP {
struct cPlanet_s00c5_62b0;
}
namespace SP {
struct cEmpire_s00c5_62b0;
}
namespace SP {
struct cCivData_s00c5_62b0;
}
namespace SP {
struct cCity_s00c5_62b0;
}
namespace SP {
extern wchar_t gEmptyString16[];                       // 0x01667bac `?gEmptyString16@eastl@@3PA_WA`
}
namespace SP {
}
namespace SP {
struct WString {
    wchar_t* mpBegin;                                  // +0x00
    wchar_t* mpEnd;                                    // +0x04
    wchar_t* mpCapacity;                               // +0x08
    uint32_t mAllocatorState;                          // +0x0c (not initialised by the constructor)

    WString()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void Release()
    {
        if (((int32_t)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2) {
            if (mpBegin)
                operator delete[](mpBegin);
        }
    }
};
}
namespace SP {
struct cProperty {
    void*    mpData;                                   // +0x00 storage (a pointer or an inline value)
    uint8_t  pad04[4];
    int32_t  mCount;                                   // +0x08 number of stored values
    uint8_t  pad0c[4];
    uint16_t mFlags;                                   // +0x10 storage kind bits (0x30 = vector)
    uint16_t mType;                                    // +0x12 value type: 9 int, 10 uint32
    int32_t* GetInt();                                 // 0x0041e990
};
}
namespace SP {
struct cPropertyList_s00c5_62b0 : VPad<9, IEmpty> {
    virtual bool       GetProperty(uint32_t key, cProperty** out);      // 0x24
    virtual cProperty* GetPropertyRef(uint32_t key);                    // 0x28
};
}
namespace SP {
class cSPUIEventLog {
public:
    void     RemoveEvent(uint32_t eventID, int32_t mode);                             // 0x00dd6d10
    uint32_t PostFeedbackEvent(uint32_t a, uint32_t b, int32_t c, int32_t d, int32_t e,
                               int32_t f);                                            // 0x00dd8640
    void     EventDoNotAddToHistory(uint32_t eventID, int32_t mode);                  // 0x00dd67d0
};
}
namespace SP {
}
namespace SP {
struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
}
namespace SP {
template <class T> class AutoRefCount {
public:
    T* mpObject;                                       // +0x00

    void operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
    }
    T* operator->() const { return mpObject; }
};
}
namespace SP {
struct tCivDataList {                                  // vector of civ data records
    cCivData_s00c5_62b0** mpBegin;                                // +0x00
    cCivData_s00c5_62b0** mpEnd;                                  // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}
namespace SP {
class cStarRecordRef {
public:
    uint8_t       pad000[0x15c];
    tCivDataList  mCivDataList;                        // +0x15c
    bool    FUN_00b8e040(uint32_t key);                // 0x00b8e040 loyalty booster present
    bool    FUN_00b8d970();                            // 0x00b8d970
    int32_t FUN_00b8dab0();                            // 0x00b8dab0
    void*   GetCommContext(void* pData);               // 0x00ce6950
    int32_t GetNumItemGroups();                        // 0x00c710c0
    void*   GetItemGroup(int32_t index);               // 0x00c71030
};
}
namespace SP {
struct ICPlanetVtbl : VPad<47, IEmpty> {
    virtual void AddRef();                             // +0xbc
    virtual void Release();                            // +0xc0
};
}
namespace SP {
class cPlanet_s00c5_62b0 : public ICPlanetVtbl {
public:
    uint8_t         pad004[0xd0];
    void*           mpSerializedState;                 // +0x0d4
    uint8_t         pad0d8[0x64];
    cStarRecordRef* mpStarRecord;                      // +0x13c
    uint8_t         pad140[0x78];
    uint8_t         mPendingEventCount;                // +0x1b8
    void FUN_00c71430(int32_t a, int32_t b);           // 0x00c71430
    int32_t FUN_00c710c0();                            // 0x00c710c0 item group count
    void* FUN_00c71030(int32_t index);                 // 0x00c71030 item group by index
};
}
namespace SP {
struct tCityList {                                     // cCivData::GetCities result
    cCity_s00c5_62b0** mpBegin;                                   // +0x00
    cCity_s00c5_62b0** mpEnd;                                     // +0x04
    int32_t size() const { return (int32_t)(mpEnd - mpBegin); }
};
}
namespace SP {
class cCivData_s00c5_62b0 {
public:
    tCityList* GetCities();                            // 0x005c65e0
};
}
namespace SP {
class cCity_s00c5_62b0 {
public:
    uint8_t pad00[0x30];
    float   mHappiness;                                // +0x30
};
}
namespace SP {
class cEmpire_s00c5_62b0 {
public:
    uint8_t  pad000[0x84];
    uint32_t mKey;                                     // +0x84
    bool FUN_00c31bc0(void* pOther);                   // 0x00c31bc0
    void* GetShipList();                               // 0x0108db30
};
}
namespace SP {
void     __cdecl FUN_01041c50(const char* name, uint32_t id, int32_t flag);   // 0x01041c50
}
namespace SP {
class cTerrainSphere_s00c5_62b0 {
public:
    bool FUN_00c772c0();                               // 0x00c772c0
};
}
namespace SP {
class cGameNounManager_s00c5_62b0 {
public:
    cTerrainSphere_s00c5_62b0* GetCurrentTerrainSphere(uint32_t key);          // 0x00f67d90
};
}
namespace SP {
cGameNounManager_s00c5_62b0* __cdecl NounManager();               // 0x00b3d300
}
namespace SP {
struct tU32Vector {
    uint32_t* mpBegin;                                 // +0x00
    uint32_t* mpEnd;                                   // +0x04
    uint32_t* mpCapacity;                              // +0x08
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    static void FUN_004558a0(uint32_t* pEnd, const uint32_t* pValue);    // 0x004558a0
    void push_back(uint32_t value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* pSlot = mpEnd;
            mpEnd = pSlot + 1;
            if (pSlot)
                *pSlot = value;
        } else {
            FUN_004558a0(mpEnd, &value);
        }
    }
};
}
namespace SP {
struct IMissionVtbl0 : VPad<41, IEmpty> {
    virtual void* GetCommData(uint32_t key, int32_t mode, void* pOwner, bool flag);   // +0xa4
};
}
namespace SP {
struct IMissionVtbl1 : VPad<20, IMissionVtbl0> {
    virtual bool IsUIShortDescriptionReady();                                        // +0xf8
};
}
namespace SP {
class cSPMission_s00c5_62b0 : public IMissionVtbl1 {
public:
    void*        mpVtblSecondary;                      // +0x004
    uint8_t      pad008[0x2c];
    void*        mpHandlerVtbl;                        // +0x034
    uint8_t      pad038[0x44];
    uint32_t     mElapsedTime;                         // +0x07c milliseconds
    uint8_t      pad080[0x1c];
    cPlanet_s00c5_62b0*     mpActivePlanet;                       // +0x09c
    uint8_t      pad0a0[0x94];
    tU32Vector   mEventIDList;                         // +0x134
    uint8_t      pad140[0x0c];
    WString      mUIShortDescription;                  // +0x14c
    uint8_t      pad158[0x24];
    cPropertyList_s00c5_62b0* mpMissionPropList;                  // +0x180
    uint8_t      pad184[0x60];
    AutoRefCount<IRefCounted> mpCommTarget;            // +0x1e4
    uint8_t      pad1e8[0x08];

    void   ConstructBase();                            // 0x00c48e90
    bool   Init();                                     // 0x00c4ad50
    void   Accept();                                   // 0x00c485b0
    void   OnAccept();                                 // 0x00c47a10
    bool   Validate();                                 // 0x00c484e0
    int32_t Update(uint32_t delta);                    // 0x00c478b0
    cPlanet_s00c5_62b0* GetTargetPlanet();                        // 0x00970b30
    cEmpire_s00c5_62b0* GetOwnerEmpire();                         // 0x00c451e0
    void   SetState(int32_t state);                    // 0x00c47cc0
    void   HandleMessage(uint32_t message, void* data);  // 0x00c4a6b0
    void   FUN_00c45cf0(cPlanet_s00c5_62b0* pPlanet);             // 0x00c45cf0
    void   FUN_00c46b80();                             // 0x00c46b80
    void   FUN_00c48e50(uint32_t eventID);             // 0x00c48e50
};
}
namespace SP {
struct tMissionVtblSlots {
    void*   mpMain;                                    // +0x000
    void*   mpSecondary;                               // +0x004
    uint8_t pad008[0x2c];
    void*   mpHandler;                                 // +0x034
};
}
namespace SP {
class cSPMissionHappinessEvent_s00c5_62b0 : public cSPMission_s00c5_62b0 {
public:
    void OnAcceptMission();
    int32_t Update(uint32_t delta);  // 0x00c56850 (SP::cSPMissionHappinessEvent::Update)
    void OnCompleteMission();
};
}
namespace SP {
extern void* g_vtblMissionMakeAlly[];                  // 0x0146ef48
}
namespace SP {
extern void* g_vtblMissionMakeAllySecondary[];         // 0x0146dfb4
}
namespace SP {
extern void* g_vtblMissionMakeAllyHandler[];           // 0x0146ef34
}
namespace SP {
class cMissionMakeAlly : public cSPMission_s00c5_62b0 {
public:
    int32_t mAllyEmpireID;                             // +0x1f0
    bool    mbAlliancePossible;                        // +0x1f4
    uint8_t pad1f5[3];
    cMissionMakeAlly* Construct();
    bool Init();
};
}
namespace SP {
class cMsgHandler {
public:
    virtual void* slot00();                            // +0x00
    virtual void  HandleMessage(uint32_t message, void* data);   // +0x04
    virtual void  slot08();                            // +0x08
    virtual void  slot0c();                            // +0x0c
    uint8_t pad004[0x1bc];
    bool    mbAlliancePossible;                        // +0x1c0 (mission+0x1f4)
    // cSPMission::HandleMessage (0x00c4a6b0) invoked with this sub-object as `this`
    void    HandleMessageSuper(uint32_t message, void* data);
};
}
namespace SP {
class cSPMissionTradeRoute : public cSPMission_s00c5_62b0 {
public:
    int32_t mTradeState;                               // +0x1f0
    bool    mbItemsPickedUp;                           // +0x1f4
    uint8_t pad1f5[3];
    void    GetUIShortDescription(WString* pOut);
};
}
// ---- items of slice s00c562b0 end

// ---- items of slice s00c5a580 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct Vec3_s00c5_a580 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted_s00c5_a580 {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
class IOStream {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual IOStream* GetStream();          // 0x20
    virtual void GetStream2();              // 0x24
    virtual void ReadBlock(void* pDest, int nCount);
};
struct MissionArchiveStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual IOStream* GetStream(); // +0x18
};
struct MissionArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual MissionArchiveStreamHolder* GetStreamHolder(); // +0x20
};
extern "C" SP::cDataSerializerGeneric gMissionMultiStepSerializerList[]; // 0x01576840

void WriteUint32(IOStream* pStream, void* pSource, int nCount, int bFlag);
class cMissionStep : public IRefCounted_s00c5_a580 {
public:
    virtual void OnActivate();              // 0x114
    virtual void OnDeactivate();            // 0x17c
    virtual int GetStepState();             // 0x60
    uint8_t mPad14[0x20];
};
class cMissionMultiStep : public cSPMission {
public:
    virtual void OnEnterStep();             // 0x16c
    virtual bool OnValidateSteps();         // 0x1a4
    virtual void OnResetSteps();            // 0x170
    virtual void OnCompleteStep();          // 0x114
    virtual void OnFailStep();              // 0x17c
    virtual void OnAccepted();              // 0x1a8

    cMissionStep** mpStepsBegin;            // 0x1f0
    cMissionStep** mpStepsEnd;              // 0x1f4
    cMissionStep** mpStepsCap;              // 0x1f8
    uint8_t mPad1fc[0x08];                  // 0x1fc
    int mCurrentStepIndex;                  // 0x204
    IRefCounted_s00c5_a580** mpRewardBegin;            // 0x208
    IRefCounted_s00c5_a580** mpRewardEnd;              // 0x20c
    uint8_t mPad210[0x0c];                  // 0x210
    uint8_t* mpScheduleBegin;               // 0x21c
    uint8_t* mpScheduleEnd;                 // 0x220
    uint8_t mPad224[0x0c];                  // 0x224
    int mTargetId;                          // 0x230

    cMissionMultiStep();
    void UpdateActiveStep();                // 0x00c5a580
    void CompleteStep();                    // 0x00c5a610
    void OnAccept();                        // 0x00c5a790
    void DestroyStepLists();                // 0x00c5a7d0
    bool Init();                            // 0x00c5a990
    void Shutdown();                        // 0x00c5ab80
    void GetUILongDescriptionSoFar(void* pString);   // 0x00c5ac60
    bool Write(void* pData);                // 0x00c5ae30
    bool Read(void* pData);                 // 0x00c5aea0
    void UpdateFromTerrainSphereA();        // 0x00c5b020
    void UpdateFromTerrainSphereB();        // 0x00c5b0b0
};
int GetUniverseContext();                    // 0x01021080
SP::cPlanet* GetActivePlanet();              // 0x01021260
void CreateMissionSteps(void* pOwner);
void ResetStepSchedule();
// ---- items of slice s00c5a580 end

// ---- items of slice s00c5b9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" extern float g_elemPosX;      // 0x01691fc8
extern "C" extern float g_elemPosY;      // 0x01691fcc
extern "C" extern float g_elemPosZ;      // 0x01691fd0
typedef unsigned short     u16;
typedef unsigned char      u8;
struct cMsgServerVt {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
  virtual void Notify(void* sub, void* tag);         // vtable slot 0x20
};
struct SPVecU32 {
  u32* begin; u32* end; u32* cap;
  void DoInsertValue(u32* pos, const u32* val);      // 0x004558a0
};
struct cSPMission_s00c5_b9c0 {
  u32   vtbl000;                   // 0x000
  u32   vtbl004;                   // 0x004
  u32   pad008[11];                // 0x008
  u32   vtbl034;                   // 0x034
  u32   pad038[23];                // 0x038
  u32   targetEmpireID;            // 0x094
  u32   pad098[39];                // 0x098
  SPVecU32 ev134;                  // 0x134
  u32   pad140[16];                // 0x140
  void* p180;                      // 0x180
  u32   pad184[24];                // 0x184
  void* p1e4;                      // 0x1e4
  u32   pad1e8[2];                 // 0x1e8

  void  InitGeneric();             // 0x00c48e90
  void  Destroy();                 // 0x00c47680
  void* GetTargetPlanet();         // 0x00970b30
  u32   GetMissionID();            // 0x01030e10
  void  GetText(u32 tag, void* out);            // 0x00c487d0
  u8    GetTagString(u32 tag, void* out);       // 0x00c491c0
  void  OnAcceptBase();                         // 0x00c47a10
  void  HandlerComplete();                      // 0x00c46b80
  void  HandlerFail();                          // 0x00c469f0
};
struct cRaidPlunderEvent : cSPMission_s00c5_b9c0 {
  u32   f1f0, f1f4, f1f8;
  u8    b1fc; u8 pad1fd[3];
  u32   f200, f204, f208;
  float f20c, f210;
  u32   f214, f218, f21c;
};
struct cRaidEvent : cSPMission_s00c5_b9c0 {
  void* p1f0;
  u32   f1f4, f1f8, f1fc, f200, f204, f208;
  float f20c, f210;
  u8    b214, b215;
  u16   pad216;
  u32   f218;
  u8    b21c, b21d, b21e; u8 pad21f;
  u32   f220;
  cSPVector3  v224;
  u32   f230;
  u8    b234; u8 pad235[3];
  u32   f238, f23c, f240;
};
// ---- items of slice s00c5b9c0 end

// ---- items of slice s00c5e260 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vtbl { void* p[64]; };
typedef char  (__thiscall* FnC0)(void*);
typedef void  (__thiscall* FnVoid)(void*);
struct PlanetFilter {
  int  mField0;           // +0x00
  int  mPad04[0x11];      // +0x04 .. +0x47
};
struct TargetObj {
};
struct Mission {
  Vtbl*   mpVtable;       // +0x000
  void*   mpField04;      // +0x004
  uint8_t mPad008[0x2c];  // +0x008 .. +0x033
  void*   mpField34;      // +0x034
  uint8_t mPad038[0x40];  // +0x038 .. +0x077
  int     mField078;      // +0x078
  uint8_t mPad07C[0xb4];  // +0x07c .. +0x12f
  uint32_t mField130;     // +0x130
  uint8_t mPad134[0x3c];  // +0x134 .. +0x16f
  uint8_t mField170[0x10];// +0x170 .. +0x17f
  void*   mpField180;     // +0x180
  uint8_t mPad184[0x6c];  // +0x184 .. +0x1ef
  int     mField1f0;      // +0x1f0
  void*   mpField1f4;     // +0x1f4
  int     mField1f8;      // +0x1f8
  int     mField1fc;      // +0x1fc

  // base helpers (addresses from the shipped binary)
  void  TriggerUIUpdate();        // 0x00c47d80
  void* GetTargetPlanet();        // 0x00970b30
  void  FUN_00c49f90();           // 0x00c49f90
  void  FUN_00c472e0();           // 0x00c472e0
  void  FUN_00c471c0();           // 0x00c471c0
  bool  IsActive();               // 0x00c44c80
  void  GetText(int id, int arg); // 0x00c487d0
  void  SetSerializer();          // 0x00c2e4e0
  bool  Init();                   // 0x00c4ad50
  int   ReadTargetPlanetType();   // 0x00c45b40
  void* PickPlanet(void* filter); // 0x00c47e20
  char  FUN_00c5ea60();           // 0x00c5ea60 (see body)

  void  FUN_00c5ed90(int v);      // 0x00c5ed90
  void  FUN_00c5edb0();           // 0x00c5edb0
  void  FUN_00c5ee40();           // 0x00c5ee40
  void  FUN_00c5eed0(int arg);    // 0x00c5eed0
  void  FUN_00c5efb0(int arg);    // 0x00c5efb0
  int   FUN_00c5f090();           // 0x00c5f090
  int   FUN_00c5f0f0(int a, int b);// 0x00c5f0f0
  int   FUN_00c5f150();           // 0x00c5f150
  void  FUN_00c5f250();           // 0x00c5f250
  void  FUN_00c5f280();           // 0x00c5f280
  void  FUN_00c5f2c0();           // 0x00c5f2c0
  void  FUN_00c5f360();           // 0x00c5f360
  int   FUN_00c5f3d0();           // 0x00c5f3d0
  int   FUN_00c5f4e0(int id);     // 0x00c5f4e0
};
struct MissionScan : Mission {
  MissionScan();                  // 0x00c5e740
};
void __fastcall MissionBaseCtor(void* self);
// ---- items of slice s00c5e260 end

// @ 0x00c50940
void __fastcall FUN_00c50940(void* ecx_this, void* edx)
{
    (void)edx;
    Mob* self = (Mob*)ecx_this;
    ((cSPMission_s00c4_7a10*)self)->OnAccept();
    void* tp = ((SP::cSPMission*)self)->GetTargetPlanet();
    void* ap = FUN_01021260();
    if (ap == tp) {
        if (FUN_01021080() == 0)
            self->OnPlanetActivate();
    }
}

// @ 0x00c54e50
bool FindNearestNoun(void* out, Key* pKey)
{
    void* v = GetNounManager_()->GetDataVector((void*)0x00cd7d10, (void*)0x00d3d420,
                           (void*)0x00accc30, (void*)0x00b1e500, 0x1be418e);
    float best = *(float*)0x0146e760;                // FLT_MAX
    int count = (*(int*)((char*)v + 8) - *(int*)((char*)v + 4)) >> 2;
    void* inv = ((SP::cSPSimulatorSpaceGame*)GetUFOSim())->GetPlayerInventory();
    const float* invPos = (const float*)((char*)inv + 0x718);
    for (int i = 0; i < count; ++i) {
        NearNoun* noun = *(NearNoun**)(*(int*)((char*)v + 4) + i * 4);
        Key* k = (Key*)(*(int*)((char*)noun + 0xa4) + 0x504);
        if (k->a != pKey->a || k->b != pKey->b || k->c != pKey->c)
            continue;
        float* p = (float*)((SP::cNearNoun*)noun)->GetPosition();
        float dy = p[1] - invPos[1];
        float dx = p[0] - invPos[0];
        float dz = p[2] - invPos[2];
        float d2 = dz * dz + dy * dy + dx * dx;
        if (best > d2) {
            best = d2;
            NearNoun* noun2 = *(NearNoun**)(*(int*)((char*)v + 4) + i * 4);
            float* p2 = (float*)((SP::cNearNoun*)noun2)->GetPosition();
            *(Vec3*)out = *(Vec3*)p2;
        }
    }
    return best != *(float*)0x0146e760;
}

// @ 0x00c55130
cMissionFindAliens::cMissionFindAliens()
{
    BaseCtor();
    mnFindAliensState = 0;
    mnNumAliensToFind = 0;
    mnNumAliensFound = 0;
    mbContactGrob = false;
    mpVftable = &gVtableFindAliens;
    mpVftable2 = &gVtableFindAliensUnk;
    mpVftable3 = &gVtableFindAliensExtra;
}

// @ 0x00c568d0
namespace SP {
void cSPMissionHappinessEvent_s00c5_62b0::OnCompleteMission()
{
    WString text;
    ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x25594ea8), (int)(&text));
    uint32_t eventID = SP::EventLog()->PostFeedbackEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
    ((cSPUIEventLog_s00dd_6a70*)SP::EventLog())->ModifyEventText(eventID, text.mpBegin);

    cPlanet_s00c5_62b0* pPlanet = GetTargetPlanet();
    pPlanet->mPendingEventCount--;

    FUN_00c46b80();
    text.Release();
}
}  // namespace SP

// @ 0x00c56970
namespace SP {
cMissionMakeAlly* cMissionMakeAlly::Construct()
{
    ConstructBase();
    mAllyEmpireID = 0;
    mbAlliancePossible = false;
    tMissionVtblSlots* vptrs = (tMissionVtblSlots*)this;
    vptrs->mpMain = &g_vtblMissionMakeAlly;
    vptrs->mpSecondary = &g_vtblMissionMakeAllySecondary;
    vptrs->mpHandler = &g_vtblMissionMakeAllyHandler;
    return this;
}
}  // namespace SP

// @ 0x00c56ac0
namespace SP {
bool cMissionMakeAlly::Init()
{
    if (!cSPMission_s00c5_62b0::Init())
        return false;
    ((SP::cSPMission*)this)->PickRewards();
    return true;
}
}  // namespace SP

// @ 0x00c56b20
namespace SP {
void cMsgHandler::HandleMessage(uint32_t message, void* data)
{
    // the handler is a secondary base sub-object of the mission, stored at mission+0x34
    if (message == 0x5fa2448) {
        mbAlliancePossible = true;
        cTerrainSphere_s00c5_62b0* pSphere = NounManager()->GetCurrentTerrainSphere(0x5fa31f4);
        if (!pSphere->FUN_00c772c0())
            FUN_01041c50("SPG_FirstAlliancePossible", 0x5fa31f4, 1);
        cSPMission_s00c5_62b0* pMission = (cSPMission_s00c5_62b0*)((char*)this - 0x34);
        ((cSPMission_s00c4_7a10*)pMission)->TriggerUIUpdate();
    }
    HandleMessageSuper(message, data);
}
}  // namespace SP

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00c56bd0
namespace SP {
void cSPMissionTradeRoute::GetUIShortDescription(WString* pOut)
{
    if (mUIShortDescription.mpBegin == mUIShortDescription.mpEnd) {
        if (!IsUIShortDescriptionReady()) {
            if (!mbItemsPickedUp)
                ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xaad9c0b3), (int)(pOut));
            else
                ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xf046cb6d), (int)(pOut));
        } else {
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x4e1f8fa8), (int)(pOut));
        }
        if (pOut != &mUIShortDescription)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&mUIShortDescription)->assign(pOut->mpBegin, pOut->mpEnd);
    } else {
        WString* pCache = &mUIShortDescription;
        if (pCache != pOut)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)pOut)->assign(pCache->mpBegin, pCache->mpEnd);
    }
}
}  // namespace SP

// @ 0x00c5ad40
extern "C" int __fastcall FUN_00c5ad40(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1031;
    int t1032;
    t1005 = (int)((int)(self));
    ((C_00c48e90_s00c5ad40*)((int)(self)))->FUN_00c48e90();
    *(int*)((char*)(hs_bind(t1005))) = (int)((int)g_146f400);
    *(int*)((char*)(t1005) + 4) = (int)((int)g_146f3f0);
    *(int*)((char*)(t1005) + 52) = (int)((int)g_146f3e0);
    t1009 = (int)((int)0);
    *(int*)((char*)(t1005) + 496) = (int)(t1009);
    *(int*)((char*)(t1005) + 500) = (int)(t1009);
    *(int*)((char*)(t1005) + 504) = (int)(t1009);
    *(int*)((char*)(t1005) + 516) = (int)((int)(-1));
    t1010 = (int)(t1005 + (int)520);
    *(int*)((char*)(t1010)) = (int)(t1009);
    *(int*)((char*)(t1010) + 4) = (int)(t1009);
    *(int*)((char*)(t1010) + 8) = (int)(t1009);
    t1011 = (int)(t1005 + (int)540);
    t1012 = (int)(t1010);
    *(int*)((char*)(t1011)) = (int)(t1009);
    *(int*)((char*)(t1011) + 4) = (int)(t1009);
    *(int*)((char*)(t1011) + 8) = (int)(t1009);
    ((C_004cd3c0_s00c5ad40*)(t1012))->FUN_004cd3c0((unsigned int)((int)2));
    t1016 = (int)(*(int*)((char*)(t1010)));
    *(int*)((char*)(t1016)) = (int)(t1009);
    t1017 = (int)(*(int*)((char*)(t1010)));
    *(int*)((char*)(t1017) + 4) = (int)(t1009);
    t1018 = (int)(t1011);
    ((C_004548d0_s00c5ad40*)(t1018))->FUN_004548d0((unsigned int)((int)2));
    t1022 = (int)(*(int*)((char*)(t1011)));
    t1023 = (int)((int)(*(int*)g_1691f94));
    *(int*)((char*)(t1022)) = (int)(t1023);
    t1024 = (int)((int)(*(int*)g_1691f98));
    *(int*)((char*)(t1022) + 4) = (int)(t1024);
    t1025 = (int)((int)(*(int*)g_1691f9c));
    *(int*)((char*)(t1022) + 8) = (int)(t1025);
    t1026 = (int)(*(int*)((char*)(t1011)));
    t1027 = (int)((int)(*(int*)g_1691f94));
    t1028 = (int)(t1026 + (int)12);
    *(int*)((char*)(t1028)) = (int)(t1027);
    t1029 = (int)((int)(*(int*)g_1691f98));
    *(int*)((char*)(t1028) + 4) = (int)(t1029);
    t1031 = (int)((int)(*(int*)g_1691f9c));
    t1032 = (int)(t1005);
    *(int*)((char*)(t1028) + 8) = (int)(t1031);
    return (int)(t1032);
}

// @ 0x00c5ae30
bool cMissionMultiStep::Write(void* pData)
{
    MissionArchiveStreamHolder* __restrict holder = static_cast<MissionArchive*>(pData)->GetStreamHolder();
    uint32_t version = 0x05626b91;
    IOStream* stream = holder->GetStream();
    WriteUint32(stream, &version, 1, 0);
    SP::cVarListSerializer serializer(this, gMissionMultiStepSerializerList,
                                     SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(pData)) ? true : false;
    return result;
}

// @ 0x00c5aea0
bool cMissionMultiStep::Read(void* pData)
{
    IOStream* stream = static_cast<MissionArchive*>(pData)->GetStreamHolder()->GetStream();
    uint32_t version;
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&version, 1, 0);
    SP::cVarListSerializer serializer(this, gMissionMultiStepSerializerList,
                                     SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(pData)) ? true : false;
    return result;
}

namespace TerrainSphereMission {
struct ResourceKey {
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
struct PropertyListOptions {
    uint32_t mFlags;
    uint16_t mMode;
    uint16_t mCount;
};
class cTerrainSphere {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void Refresh();                             // +0x40
    const ResourceKey& GetPropertyListKey();            // 0x00c75770
};
class cGameNounManager {
public:
    cTerrainSphere* GetCurrentTerrainSphere();          // 0x00f67d90
};
cGameNounManager* NounManager();                        // 0x00b3d300
class cPropertyListManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual bool HasPropertyList(const ResourceKey* key);                           // +0x18
    virtual bool IsPropertyListLoaded(const ResourceKey* key, int flags);           // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void CreatePropertyList(const ResourceKey* key, PropertyListOptions* o); // +0x4c
};
cPropertyListManager* PropManager();                    // 0x00401010
class cMission {
public:
    void UpdateFromTerrainSphere();
    void AcceptFromTerrainSphere();
    uint8_t mPad000[0x1f0];
    ResourceKey mTerrainSphereKey;                      // +0x1f0
};
}

// @ 0x00c5b020
void TerrainSphereMission::cMission::UpdateFromTerrainSphere()
{
    ((cSPMission_s00c4_5860*)this)->PostLoad();
    NounManager()->GetCurrentTerrainSphere()->Refresh();
    mTerrainSphereKey = NounManager()->GetCurrentTerrainSphere()->GetPropertyListKey();
    if (!PropManager()->HasPropertyList(&mTerrainSphereKey)) {
        cPropertyListManager* manager = PropManager();
        PropertyListOptions options;
        options.mFlags = 0;
        options.mMode = 0;
        options.mCount = 1;
        manager->CreatePropertyList(&mTerrainSphereKey, &options);
    }
}

// @ 0x00c5b0b0
void TerrainSphereMission::cMission::AcceptFromTerrainSphere()
{
    ((cSPMission_s00c4_7a10*)this)->OnAccept();
    mTerrainSphereKey = NounManager()->GetCurrentTerrainSphere()->GetPropertyListKey();
    if (!PropManager()->IsPropertyListLoaded(&mTerrainSphereKey, 0)) {
        PropertyListOptions options;
        options.mFlags = 0;
        options.mMode = 0;
        options.mCount = 1;
        PropManager()->CreatePropertyList(&mTerrainSphereKey, &options);
    }
}

extern "C" void ReleaseCreaturePosse(void* pNoun) throw(...);                          // 0x0102c0c0

class cMissionPlanetRefresher : public SP::cSPMission {
public:
    void RefreshTargetPlanet();
};

// @ 0x00c5b130
void cMissionPlanetRefresher::RefreshTargetPlanet()
{
    ReleaseCreaturePosse(GetTargetPlanet());
    SP::cSPMission::OnComplete();
}


class cMissionPlanetConditional : public SP::cSPMission {
public:
    void RefreshTargetPlanetConditional();
};

// @ 0x00c5b150
void cMissionPlanetConditional::RefreshTargetPlanetConditional()
{
    ReleaseCreaturePosse(GetTargetPlanet());
    if (GetUniverseContext() == SP::kUniverseContextPlanet) {
        SP::cPlanet* target = GetTargetPlanet();
        if (target == GetActivePlanet()) {
            SP::cSPMission::OnComplete();
            return;
        }
    }
    SP::cSPMission::OnFail();
}

// @ 0x00c5bc30
cRaidPlunderEvent* __fastcall FUN_00c5bc30(cRaidPlunderEvent* self, void* dummy)
{
  (void)dummy;
  self->InitGeneric();
  self->vtbl000 = 0x0146f6b0;
  self->vtbl004 = 0x0146f6a0;
  self->vtbl034 = 0x0146f690;
  self->f1f0 = 0;
  self->f1f4 = 0;
  self->f1f8 = 0;
  self->b1fc = 0;
  self->f200 = 0;
  self->f204 = 0;
  self->f208 = 0;
  self->f20c = 0.0f;
  self->f210 = 0.0f;
  self->f214 = 0;
  self->f218 = 0;
  self->f21c = 0;
  return self;
}

// @ 0x00c5bd40
cRaidEvent* __fastcall FUN_00c5bd40(cRaidEvent* self, void* dummy)
{
  (void)dummy;
  self->InitGeneric();
  self->vtbl000 = (u32)g_146f898;
  self->vtbl004 = (u32)g_146f888;
  self->vtbl034 = (u32)g_146f878;
  self->p1f0 = 0;
  self->f1f4 = 0;
  self->f1f8 = 0;
  self->f1fc = 0;
  self->f200 = 0;
  self->f204 = 0;
  self->f208 = 0;
  self->f20c = 0.0f;
  self->f210 = 0.0f;
  self->b214 = 0;
  self->f218 = 0;
  self->b21c = 0;
  self->b21d = 0;
  self->f220 = 0;
  {
    void* sub = &self->vtbl034;
    self->b215 = 1;
    self->b21e = 1;
    self->v224.x = g_elemPosX;
    self->v224.y = g_elemPosY;
    self->v224.z = g_elemPosZ;
    self->f230 = 0xffffffff;
    self->b234 = 0;
    self->f238 = 0;
    self->f23c = 0;
    self->f240 = 0;
    ((cMsgServerVt*)SP::MessageServer())->Notify(sub, (void*)0x01622184);
  }
  return self;
}

// @ 0x00c5e740
MissionScan::MissionScan()
{
  MissionBaseCtor(this);
  mpVtable  = (Vtbl*)g_146fc00;
  mpField04 = (void*)g_146dfb4;
  mpField34 = (void*)g_146fbf0;
  mField1f0 = 0;
  mpField1f4 = (void*)*(int*)g_16925c0;
  mField1f8 = *(int*)g_16925c4;
  mField1fc = *(int*)g_16925c8;
}

// ---- items of slice s00c5e8b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpeciesEntry_s00c5e8b0 { char pad[12]; };

struct cPlanetClass_s00c5e8b0 {
    char pad[0x13c];
    struct cPlanetData_s00c5e8b0* mpData;                                // +0x13c
    char __thiscall SetSpeciesAsScanned(void* species);                  // 0x00c73ea0 ret 4
    void* __thiscall IsValidTarget();                                    // 0x008414c0
};
struct cPlanetData_s00c5e8b0 {
    char pad0[0xbc];
    cSpeciesEntry_s00c5e8b0* mpBegin2;                                   // +0xbc
    cSpeciesEntry_s00c5e8b0* mpEnd2;                                     // +0xc0
    char pad2[0xd0 - 0xc4];
    cSpeciesEntry_s00c5e8b0* mpBegin1;                                   // +0xd0
    cSpeciesEntry_s00c5e8b0* mpEnd1;                                     // +0xd4
};
struct cFlightMission_s00c5e8b0 { void __thiscall ValidateHerds(); };     // 0x00c55ca0
struct cMissionChild_s00c5e8b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* Query(int id);                                         // +0x0c
};

struct cSPMissionBase_s00c5e8b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual void OnCompleted();                                          // +0x6c

    int  __thiscall BaseUpdate(int arg);                                 // 0x00c478b0 ret 4
    void __thiscall TriggerUIUpdate();                                   // 0x00c47d80
    void __thiscall FUN_00c472e0();                                      // 0x00c472e0
    void __thiscall FUN_00c471c0();                                      // 0x00c471c0
    cPlanetClass_s00c5e8b0* __thiscall GetTargetPlanet();                // 0x00970b30

    char pad[0x78 - 4];
    int  mType;                                                          // +0x78
    char pad7c[0x17c - 0x7c];
    cMissionChild_s00c5e8b0* mpChild;                                    // +0x17c
    char pad180[0x1f0 - 0x180];
    int  mState;                                                         // +0x1f0
    int  Update(int arg);                                                // 0x00c5e8b0
};
// ---- items of slice s00c5e8b0 end

// @ 0x00c5e8b0 ?Update@cSPMissionBase@@QAEHH@Z
int cSPMissionBase_s00c5e8b0::Update(int arg)
{
    int r = BaseUpdate(arg);
    if (r != 3)
        return r;
    if (mState != 0)
        return r;
    if (!GetTargetPlanet()->IsValidTarget())
        return r;
    bool a = true;
    bool b = true;
    cPlanetData_s00c5e8b0* pd = GetTargetPlanet()->mpData;
    int n1 = (int)(pd->mpEnd1 - pd->mpBegin1);
    for (int i = 0; i < n1; ++i) {
        if (!GetTargetPlanet()->SetSpeciesAsScanned(pd->mpBegin1 + i)) {
            a = false;
            break;
        }
    }
    int n2 = (int)(pd->mpEnd2 - pd->mpBegin2);
    if (a) {
        for (int i = 0; i < n2; ++i) {
            if (!GetTargetPlanet()->SetSpeciesAsScanned(pd->mpBegin2 + i)) {
                b = false;
                break;
            }
        }
    }
    if ((n1 != 0 || n2 != 0) && a && b) {
        if (mState != 1) {
            OnCompleted();
            if (mState != 1) {
                mState = 1;
                TriggerUIUpdate();
            }
            FUN_00c472e0();
            FUN_00c471c0();
        }
    }
    if (mType == (int)0x89238409) {
        cMissionChild_s00c5e8b0* c = mpChild;
        if (c) {
            cFlightMission_s00c5e8b0* f = (cFlightMission_s00c5e8b0*)c->Query(0x422227d);
            if (f)
                f->ValidateHerds();
        }
    }
    return r;
}

// @ 0x00c5ea60
char Mission::FUN_00c5ea60()
{
  if (!Init())
    return 0;

  int t = ((SP::cSPMission*)this)->ReadTargetPlanetType();
  void* rec = ((SP::cSPMission_s00c4_6ab0*)this)->GetPlanetRecordFromTargetType(t);
  if (rec != 0)
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)(rec));

  uint8_t bit = (uint8_t)(*(volatile uint32_t*)&mField130 >> 3);
  if ((bit & 1) != 0 && (uint32_t)mField078 == 0x89238409u) {
    void* p = (void*)((char*)this + 0x170);
    ((SP::cSPMission*)this)->GetAnimalSpeciesFromType(((SP::cSPMission*)this)->ReadTargetAnimalSpeciesType(), (*(EA::ResourceMan::Key*)(p)));
    ((PlanetCls*)GetTargetPlanet())->FUN_00c74690(p, 0, 0);
  }

  if (GetTargetPlanet() == 0) {
    PlanetFilter filter;
    ((HashTableCtl*)&filter)->Reset();
    filter.mField0 = 0x38;
    void* picked = PickPlanet(&filter);
    if (picked == 0) {
      ((TwoArrayOwner*)&filter)->Free();
      return 0;
    }
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)(picked));
    ((TwoArrayOwner*)&filter)->Free();
  }

  if (((FnC0)mpVtable->p[0x128 / 4])(this) == '\0')
    return 0;
  ((SP::cSPMission*)this)->PickRewards();
  ((FnVoid)mpVtable->p[0x170 / 4])(this);
  return 1;
}

// globals this file uses, with the values the game starts with
extern "C" { char g_16925c0[4]; }  // 0x016925c0
extern "C" { char g_16925c4[4]; }  // 0x016925c4
extern "C" { char g_16925c8[2984]; }  // 0x016925c8
