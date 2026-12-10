// Hand-written (not generated): the file-local stand-in classes and declarations of SPGonzago/SPMission.cpp, moved here
// unchanged so the functions SPMission.cpp defines on them can be named by callers in other files.
#ifndef GAME_SPGONZAGO_SPMISSIONTYPES_H
#define GAME_SPGONZAGO_SPMISSIONTYPES_H

// Hand guard (kept by merge_preamble on re-apply): the generated tm.h defines `struct tm` unguarded, so it
// collides with <wchar.h>'s own `struct tm` (C2011) as soon as a slice of this module needs <wchar.h>.
// Defining the CRT guard first makes <wchar.h> skip its copy; tm.h (via SP/cStarRecord.h) still supplies
// `struct tm` for cStarRecord::savedGameTimeStamp (same 9-int layout).
#define _TM_DEFINED

#include "game/types.h"
#include "SP/cSPMission.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cTelemetryItem.h"
#include "EA/Locale/EALocale.h"
#include "SP/cEmpire.h"
#include "SP/cPlanet.h"
#include "SP/cPropertyList.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SP/cSPTimer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cString.h"
#include <intrin.h>
#include "SP/cCivData.h"
#include <wchar.h>
#include <string.h>
#include <xmmintrin.h>
#include "../../../match/include/sse_helpers.h"
#include <math.h>
#include "SP/cGameData.h"
#include "EA/Variant.h"
#include "SP/cVarListSerializer.h"
#include "SP/cStarClue.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cPlanetModel.h"
#include <new>
#include "SP/cRelationshipManager.h"
#include "SP/cTerrainSphere.h"
extern "C" char g_1470320[];
extern "C" char g_1470330[];
extern "C" char g_1470530[];
extern "C" char g_1470540[];
extern "C" char g_1470748[];
extern "C" char g_1470758[];
extern "C" char g_1470b74[];
extern "C" char g_1470b88[];
extern "C" char g_1470df0[];
extern "C" char g_1470eb8[];
extern "C" char g_1470f20[];
extern "C" char g_1470fe4[];
extern "C" char g_1470ff8[];
extern "C" char g_147112c[];
extern "C" char g_14716b0[];
extern "C" char g_1471718[];
extern "C" char g_1471728[];
extern "C" char g_1471780[];
extern "C" char g_1471fdc[];
extern "C" char g_1472000[];
extern "C" char g_1472008[];
extern "C" char g_1578618[];
#include "SP/cGameNounManager.h"
#include "SP/cITerrainSphere.h"
#include "SP/cSPMissionBase.h"
#include "SP/cCombatant.h"
#include "SP/cMovableDestructibleOrnament.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cSpatialObject.h"
#include <stdlib.h>
#include "SP/cHerd.h"
#include "SP/cCityData.h"
using EA::Random::RandomLinearCongruential;
using SP::cGameData;
using SP::cDirectPropertyList;

// ---- items of slice s00c44080 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct cStarRecord {
    u32 GetStarID();        // 0x00b8de30
    int GetCommContext();   // 0x00ce6950
};
struct cPlanet {
    u8            mPad0000[0x13c];
    cStarRecord*  mpStarRecord13c;   // 0x13c
};
struct cEmpire {
    u8   mPad0000[0x84];
    u32  mEmpireID84;                // 0x84
};
struct cStarManager {
    cEmpire* GetEmpireByID();        // 0x00ba9370
    void SetPlanetRef(u32 planetId, void** out);  // 0x00bb59b0
};
struct cUFO {
    int   ComputeCost(u32 starID);   // 0x00ffc4e0
    float ComputeCostFloat(u32 starID);  // 0x00ffc490
};
cStarManager* __stdcall GetStarManager(u32 empireID);  // 0x00b3d2a0
cUFO*         __stdcall GetUFOSimulator(u32 starID);   // 0x00ffbe50
void __cdecl SP_GetPropertyAsString16(void* prop, int key, int value);  // 0x006a1400
struct MissionBoolProperty {
    u8    mPad0000[0x12];
    u16   mType12;                   // 0x12  property data type (1 = bool)
    bool* GetBool();                 // 0x0041e920
};
struct cPropertyList {
    // vtable slot 9 (offset 0x24), returns whether the key was found
    bool GetProperty(int key, MissionBoolProperty** out);
};
inline bool cPropertyList::GetProperty(int key, MissionBoolProperty** out)
{
    return ((bool (__thiscall*)(cPropertyList*, int, MissionBoolProperty**))
            (*(void***)this)[9])(this, key, out);
}
static inline void VT_00_0(void* p) { ((void (__thiscall*)(void*))(*(void***)p)[0])(p); }
static inline void VT_04_0(void* p) { ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
static inline int  VT_60_0(void* p) { return ((int (__thiscall*)(void*))(*(void***)p)[0x18])(p); }
struct cSPMission {
    u8            mPad0000[0x7c];
    int           mUsed7c;                 // 0x7c
    int           mTotal80;                // 0x80
    u8            mPad0084[0x8c - 0x84];
    int           mEmpireID8c;             // 0x8c
    u8            mPad0090[0x94 - 0x90];
    int           mCachedEmpireID94;       // 0x94  (-1 when unset)
    cEmpire*      mpEmpire98;              // 0x98  ref-counted, cached
    cPlanet*      mpOriginPlanet9c;        // 0x9c
    u8            mPad00a0[0x130 - 0xa0];
    u8            mFlags130;               // 0x130
    u8            mPad0131[0x180 - 0x131];
    cPropertyList* mpPropertyList180;      // 0x180
    u8            mPad0184[0x1e8 - 0x184];
    cPlanet*      mpTargetPlanet1e8;       // 0x1e8

    void        SetEmpire(cEmpire* p);                    // 0x00c45250
    cEmpire*    GetEmpire();                              // 0x00c452a0
    int         SetUITextValue(int value);                // 0x00c45310
    bool        IsVisibleInUI();                          // 0x00c45340
    int         GetNumAvailable();                        // 0x00c45380
    int         GetTotalTravelCost();                     // 0x00c45510
    float       GetTotalTravelCostFloat();                // 0x00c45560
    bool        IsAtStar(int empireID, int commContext);  // 0x00c455b0
    int         GetDynamicResponseID(int a, int b);       // 0x00c45740
};
static inline const int& max_ref(const int& a, const int& b) { return (a < b) ? b : a; }
// ---- items of slice s00c44080 end

// ---- items of slice s00c44a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SP/cDataSerializerGeneric.h"
extern SP::cDataSerializerGeneric DAT_015745f0[];
#include "SP/cSPEditorSpeciesManager.h"
SP::cSPEditorSpeciesManager* FUN_00401090();
#define PV(n) virtual void pv##n();
class MissionGameObject {
public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
  PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
  PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
  PV(40) PV(41)
  virtual uint32_t v42();
  PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual int v48(int a);
  PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61)
  virtual bool v62();
  virtual bool v63();
  virtual bool v64();
  PV(65) PV(66) PV(67) PV(68) PV(69) PV(70) PV(71) PV(72) PV(73) PV(74)
  PV(75) PV(76) PV(77) PV(78) PV(79) PV(80) PV(81) PV(82)
  virtual void v83(uint32_t id);
  virtual void v84(uint32_t id);

  bool FUN_00b18590(void* stream);
  bool FUN_00b18600(void* stream);

  int Read_c44a20(SP::cIObjectDatabaseOStream* stream);
  bool Write_c44ad0(SP::cIObjectDatabaseIStream* stream);
  void Serialize_c44b40(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields);
  void RegisterIds_c44b80();
  void UnregisterIds_c44bd0();
  void ForwardToResource_c44c40(eastl::basic_string<wchar_t, eastl::allocator>& name);
  int CallV48_c44c60(int a);
  bool CallV42_c44c90();
  uint32_t GetTypeId_c44cb0();

  char pad[0x16c - 4];
  const SP::cSpeciesProfile* mpResource;  // 0x16C
  EA::ResourceMan::Key mKey;              // 0x170
};
struct MissionThing {
  char pad[0x2c];
  uint32_t flags;  // 0x2C
  bool FUN_00b8d970();
  int FUN_00b8d9b0();
  void* FUN_00b8de30();
};
struct ThingMgr { bool FUN_00fee110(MissionThing* t); };
ThingMgr* FUN_00feb9f0();
struct IndexTable { int FUN_00b1fdb0(); };
struct Relations { bool FUN_00c31bf0(int i); bool FUN_00c31b10(int i); };
Relations* FUN_01021300();
// ---- items of slice s00c44a20 end

// ---- items of slice s00c46ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class cSPMissionManager;
}
namespace SP {
class cSPTimer_s00c4_6ab0;
}
namespace SP {
class cSPTimer_s00c4_6ab0 {
public:
    void Restart();                                     // 0x00bc3130

    uint32_t mStorage;                                  // +0x00
};
}
namespace SP {
class ISpaceObject {
public:
virtual void o000();
virtual void o004();
virtual void o008();
    virtual void* QueryInterface(uint32_t interfaceId); // +0x0c
virtual void o010();
virtual void o014();
virtual void o018();
virtual void o01c();
virtual void o020();
virtual void o024();
virtual void o028();
virtual void o02c();
virtual void o030();
virtual void o034();
virtual void o038();
virtual void o03c();
virtual void o040();
virtual void o044();
virtual void o048();
virtual void o04c();
virtual void o050();
virtual void o054();
virtual void o058();
virtual void o05c();
virtual void o060();
virtual void o064();
virtual void o068();
    virtual void OnMissionCompleted();                  // +0x6c
    PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43)
    PV(44) PV(45) PV(46) PV(47)
    virtual void ReleaseObject();                       // +0xc0
};
}
namespace SP {
class ISpeciesExport {
public:
    virtual void* v0(int a, void* b);                  // +0x00
    virtual void* Export(int flags, const void* pPayload);  // 0x00c59fd0
};
struct cSpeciesExportImpl {
    void v0(int a, void* b);                           // 0x00c59f90 (non-virtual)
    void FUN_00c59fd0(uint32_t flags, const void* pPayload);  // 0x00c59fd0 (non-virtual)
};
}
namespace SP {
struct tGridPos {
    uint32_t mA;                                        // +0x00
    uint32_t mB;                                        // +0x04
    uint32_t mC;                                        // +0x08
};
}
namespace SP {
struct cSpeciesData {
    uint8_t pad0000[0x504];                             // +0x0000
    tGridPos mSpeciesKey;                               // +0x0504
};
}
namespace SP {
struct cAudioSystem {
virtual void a00();
virtual void a04();
virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
    virtual void* GetOutputDevice();                    // +0x20
};
}
namespace SP {
cAudioSystem* __cdecl GetSystemAT();                     // 0x00a206f0
}
namespace SP {
void __cdecl KillSetiEffects(uint32_t effectId, void* pDevice);  // 0x00435ed0
}
namespace SP {
cSPMissionManager* __stdcall GetMissionManager(void* pOwner);                  // 0x00feb9f0
}
namespace SP {
cSPMissionManager* __stdcall GetMissionManagerOf(void* pOwner, void* pUnused); // same routine, extra arg
}
namespace SP {
class cSPMissionManager {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual void SetMissionProperty(uint32_t missionId, uint32_t key, void** out); // +0x2c

    bool FUN_00febf80();                                // 0x00febf80
    bool IsCompletedFeedbackActive();                   // 0x00febe50
    void Event();                                       // 0x00fecbb0
    void SetTutorialMissionState3();                    // 0x00fede80
    void FUN_00febde0(uint32_t a, void* b);             // 0x00febde0
};
}
struct ItemKey_s00c4_6ab0 {                             // EA::ResourceMan::Key
    uint32_t mInstanceID;                               // +0x00
    uint32_t mTypeID;                                   // +0x04
    uint32_t mGroupID;                                  // +0x08
};
struct ItemKeyVector_s00c4_6ab0 {                       // eastl::vector<Key>, 0x14 bytes
    ItemKey_s00c4_6ab0* mpBegin;                        // +0x00
    ItemKey_s00c4_6ab0* mpEnd;                          // +0x04
    ItemKey_s00c4_6ab0* mpCapacity;                     // +0x08
    void*    mpAllocator;                               // +0x0c
    uint32_t mPad10;                                    // +0x10
    int size() const { return (int)(mpEnd - mpBegin); }
};
namespace SP {
class cSPMission_s00c4_6ab0 {
public:
virtual void m000();
virtual void m004();
virtual void m008();
    virtual void* QueryInterface(uint32_t interfaceId); // +0x0c
virtual void m010();
virtual void m014();
virtual void m018();
virtual void m01c();
virtual void m020();
virtual void m024();
virtual void m028();
virtual void m02c();
virtual void m030();
virtual void m034();
virtual void m038();
virtual void m03c();
virtual void m040();
virtual void m044();
virtual void m048();
virtual void m04c();
virtual void m050();
virtual void m054();
virtual void m058();
virtual void m05c();
virtual void m060();
virtual void m064();
virtual void m068();
    virtual void OnMissionCompleted();                  // +0x6c
    PV(28) PV(29) PV(30) PV(31) PV(32)
    virtual void v84();                                 // +0x84
    PV(34) PV(35) PV(36) PV(37) PV(38)
    virtual void v9C();                                 // +0x9c
    PV(40)
    virtual uint32_t vA4();                             // +0xa4
    virtual uint32_t vA8();                             // +0xa8
    PV(43)
    virtual void* vB0();                                // +0xb0
    PV(45) PV(46) PV(47) PV(48)
    PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56)
    virtual void* vE4();                                // +0xe4
    virtual void* vE8();                                // +0xe8
    PV(59) PV(60) PV(61)
    virtual bool vF8();                                 // +0xf8
    virtual bool vFC();                                 // +0xfc
    PV(64)
    virtual bool v104();                                // +0x104
    PV(66)
    virtual void* v10C();                               // +0x10c
    PV(68) PV(69) PV(70) PV(71) PV(72) PV(73) PV(74)
    virtual bool v12C();                                // +0x12c
    virtual bool v130();                                // +0x130
    PV(77) PV(78) PV(79) PV(80) PV(81) PV(82) PV(83) PV(84)
    PV(85) PV(86) PV(87) PV(88) PV(89)
    virtual void v168();                                // +0x168
    PV(91) PV(92)
    PV(93) PV(94) PV(95) PV(96) PV(97) PV(98) PV(99) PV(100)
    PV(101)
    virtual void v198(bool a);                          // +0x198
    virtual void v19C();                                // +0x19c
    virtual void UpdateStarMapEffects(bool fullAlpha);  // +0x1a0, 0x00c45e10

    uint8_t      pad004[0x34];                          // +0x004 .. +0x037 (after the vfptr)
    cSPTimer_s00c4_6ab0     mFeedbackTimer;                        // +0x038
    uint8_t      pad03c[0x3c];                          // +0x03c .. +0x077
    uint32_t     mMissionId;                            // +0x078
    uint32_t     mElapsedMs;                            // +0x07c
    uint8_t      pad080[4];                             // +0x080
    int32_t      mState;                                // +0x084 (3 = active)
    uint8_t      pad088[0x14];                          // +0x088 .. +0x09b
    ISpaceObject* mpPlanet;                             // +0x09c
    float        mRewardMoney;                          // +0x0a0
    uint32_t     mRewardToolKey[3];                     // +0x0a4 (the tool given on success)
    uint8_t      pad0b0[0x50];                          // +0x0b0 .. +0x0ff
    void*        mpPlanetVisual;                        // +0x100
    uint8_t      pad104[0x18];                          // +0x104 .. +0x11b
    ::MissionKey* mpRewardKeysBegin;               // +0x11c (12-byte keys)
    ::MissionKey* mpRewardKeysEnd;                   // +0x120
    uint8_t      pad124[0xc];                           // +0x124 .. +0x12f
    union {
        uint32_t     mFlags;                            // +0x130
        struct {
            uint32_t mBit0 : 1;
            uint32_t mBit1 : 1;
            uint32_t mBit2 : 1;
            uint32_t mBit3 : 1;
            uint32_t mBitRest : 28;
        };
    };
    uint8_t      pad134[0x48];                          // +0x134 .. +0x17b
    cSPMission_s00c4_6ab0*  mpMissionManager;                      // +0x17c
    void*        mpMissionKey;                          // +0x180
    uint8_t      pad184[0x4];                           // +0x184 .. +0x187
    int          mRewardCount188;                       // +0x188
    bool         mVisibleInStarmap;                     // +0x18c
    uint8_t      pad18d[0x3];                           // +0x18d .. +0x18f
    int          mCargoCount190;                        // +0x190
    ItemKeyVector_s00c4_6ab0 mGiveTools194;             // +0x194
    ItemKeyVector_s00c4_6ab0 mGiveSpecies1a8;           // +0x1a8
    ItemKeyVector_s00c4_6ab0 mGiveItems1bc;             // +0x1bc
    uint8_t      pad1d0[0x1e8 - 0x1d0];                 // +0x1d0 .. +0x1e7
    ISpaceObject* mpPlanet1E8;                          // +0x1e8
    uint8_t      pad1ec[0x318];                         // +0x1ec .. +0x503
    cSpeciesData mSpecies;                              // +0x504

    ~cSPMission_s00c4_6ab0();
    void SetVisibleInStarmap(bool visible);             // 0x00c44ed0
    void* GetOwnerEmpire();                             // 0x00c451e0
    float FUN_00c459c0();                               // 0x00c459c0
    void UpdateHints(uint32_t param);                   // 0x00c45f90
    void FUN_00c46ab0();
    void FUN_00c46b80();
    void GiveOnAcceptItems(bool bAll);  // 0x00c46e20 (SP::cSPMission::GiveOnAcceptItems)
    uint32_t GetConversationFileID();  // 0x00c47040 (SP::cSPMission::GetConversationFileID)
    bool FUN_00c470a0();
    void SetMissionID(uint32_t missionId);  // 0x00c470f0 (SP::cSPMission::SetMissionID)
    void FUN_00c47140(uint32_t planetId);
    void FUN_00c47180(uint32_t planetId);
    void FUN_00c471c0();
    void FUN_00c47240();
    bool FUN_00c472c0();
    void FUN_00c472e0();
    void ExportPlanet(uint32_t targetType, void* pOut);  // 0x00c47350 (SP::cSPMission::ExportPlanet)
    void ExportSpecies(uint32_t speciesData, uint32_t itemType);  // 0x00c473f0 (SP::cSPMission::ExportSpecies)
    void StartCompletedFeedbackTimer();  // 0x00c47440 (SP::cSPMission::StartCompletedFeedbackTimer)
    void* FUN_00c474b0(uint32_t nType);
    void FUN_00c47610();
    int Update(int deltaMs);  // 0x00c478b0 (SP::cSPMission::Update)
};
}
// ---- items of slice s00c46ab0 end

// ---- items of slice s00c47a10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_FloatOne;                          // 0x0146d130  1.0f
#pragma intrinsic(_InterlockedExchange)
struct cSPUIEventLog {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    void PostFeedbackEvent();                           // 0x00dd8640
};
struct MessageServer;
struct cSPMission_s00c4_7a10;
namespace SP {
    void* GetMissionManager();                          // 0x00feb9f0
}
namespace SP {
    cSPSimulatorSpaceGame* SpaceGameGet();              // 0x01002bd0
}
namespace SP {
    cSPUIEventLog* __stdcall EventLog(uint32_t a, uint32_t b, uint32_t c,
                                      uint32_t d, uint32_t e, uint32_t f); // 0x00b3d3e0
}
namespace SP {
    void  GetPropertyAsKeyInstance(void* props, uint32_t id, void* out); // 0x006a12a0
}
MessageServer* GetMessageServer();                      // 0x0067dcc0
void  SortPlanetsByRadius(void* range);                 // 0x01022530
void* FUN_01021260();                                   // 0x01021260
void* FUN_01021300_s00c4_7a10();                                   // 0x01021300
void* FUN_00aed4d0();                                   // 0x00aed4d0
struct MissionWideString {                                        // eastl::wstring (0x10 bytes)
    wchar_t* mBegin;                                    // +0x00
    wchar_t* mEnd;                                      // +0x04
    uint32_t mCapacity;                                 // +0x08
    uint32_t mPad0C;                                    // +0x0c
    void assign(const wchar_t* first, const wchar_t* last);     // 0x00423650
    void clear() {
        if (mBegin != mEnd) {
            *mBegin = 0;
            mEnd = mBegin;
        }
    }
};
struct cString_s006b_47a0 {                             // SP::cString (0x18 bytes)
    uint32_t mPad00[6];
    void Construct();                                   // 0x006b5060
    void Destruct();                                    // 0x006b5240
    const wchar_t* GetText();                           // 0x006b55c0
};
struct cTextFormatter {                                 // localized text builder
    PV(0) PV(1) PV(2)
    virtual void* v3(void* a, void* b, void* c, void* d);           // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual void* v9(void* a, void* b, void* c, void* d, void* e, void* f); // +0x24
};
namespace SP {
struct MissionIntVector {
    int32_t* mBegin;                                    // +0x00
    int32_t* mEnd;                                      // +0x04
    int32_t* mCapacity;                                 // +0x08
    uint8_t* mData;                                     // +0x0c
    void resize(uint32_t count);                        // 0x007eb820
};
}
struct SimGame {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    void* f5180(int a);                                 // 0x01005180
};
struct GuildRecord {                                    // record behind SP::MissionIntVector::mData
    uint8_t mPad00[0x1c];
    int32_t mField1C;                                   // +0x1c
    float   mField20;                                   // +0x20
    int32_t mField24;                                   // +0x24
    float   mField28;                                   // +0x28
};
struct cMessageHeader {                                 // non-polymorphic message header
    uint32_t mParam0;                                   // +0x08
    uint32_t mParam1;                                   // +0x0c
    uint32_t mField10[8];                               // +0x10
    uint32_t mMessageID;                                // +0x30
    uint32_t mField34;                                  // +0x34
    cMessageHeader(uint32_t id) : mMessageID(id) {}
};
class RefBaseA22 {                                      // ??_7RefBaseA22@@6B@ (+0)
public:
    virtual void _v00();
    volatile long mnRefCount;                           // +0x04
    RefBaseA22() { _InterlockedExchange(&mnRefCount, 0); }
};
class cMissionUpdateMessage : public cMessageHeader, public RefBaseA22 {
public:
    void* mpData;                                       // +0x38
    uint32_t mField3C;                                  // +0x3c
    cMissionUpdateMessage() : cMessageHeader(0x38cf2fd), mpData(0) {}
    virtual void _v00();
    void Destruct();                                    // 0x00421cf0
};
struct MessageServer {
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual void PostMessage(uint32_t id, void* msg, uint32_t flags);   // +0x14
};
struct cSPMission_s00c4_7a10 {
    // ---- vtable ----
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40)
    virtual void* pv41();                               // +0xa4  current mission context object
    PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
    PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59)
    virtual float pv60();                               // +0xf0  reward timer base
    PV(61) PV(62) PV(63) PV(64) PV(65) PV(66) PV(67) PV(68) PV(69)
    PV(70) PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79)
    PV(80)
    virtual void pv81();                                // +0x144
    PV(82) PV(83) PV(84) PV(85) PV(86) PV(87)
    virtual bool pv88();                                // +0x160
    virtual bool pv89();                                // +0x164
    PV(90) PV(91) PV(92) PV(93) PV(94) PV(95) PV(96) PV(97) PV(98)
    virtual bool pv99();                                // +0x18c
    PV(100)
    virtual void pv101();                               // +0x194

    // ---- data ----
    uint8_t  mPad04[0x78 - 0x04];                       // +0x04
    int32_t  mField78;                                  // +0x78  beacon/reward window id
    uint8_t  mPad7C[0x84 - 0x7c];                       // +0x7c
    uint32_t mState84;                                  // +0x84  mission state
    uint8_t  mPad88[0x8c - 0x88];                       // +0x88
    int32_t  mField8C;                                  // +0x8c
    uint8_t  mPad90[0x94 - 0x90];                       // +0x90
    int32_t  mField94;                                  // +0x94
    uint8_t  mPad98[0x9c - 0x98];                       // +0x98
    void*    mPlanet9C;                                 // +0x9c  target planet
    float    mFieldA0;                                  // +0xa0
    int32_t  mFieldA4;                                  // +0xa4
    uint8_t  mPadA8[0xf4 - 0xa8];                       // +0xa8
    int32_t  mFieldF4;                                  // +0xf4  clue kind
    int32_t  mFieldF8;                                  // +0xf8
    int32_t  mFieldFC;                                  // +0xfc  clue planet index
    void*    mField100;                                 // +0x100
    void*    mField104;                                 // +0x104
    void**   mVec108;                                   // +0x108
    void**   mVec10C;                                   // +0x10c
    uint8_t  mPad110[0x130 - 0x110];                    // +0x110
    uint32_t mFlags130;                                 // +0x130
    uint8_t  mPad134[0x14c - 0x134];                    // +0x134
    MissionWideString  mStr14C;                                   // +0x14c
    MissionWideString  mStr15C;                                   // +0x15c
    void*    mField16C;                                 // +0x16c
    void*    mKey170;                                   // +0x170
    void*    mKey174;                                   // +0x174
    void*    mKey178;                                   // +0x178
    void*    mField17C;                                 // +0x17c
    void*    mProps180;                                 // +0x180  mission property list
    int32_t  mField184;                                 // +0x184
    uint8_t  mPad188[0x1e8 - 0x188];                    // +0x188
    void*    mField1E8;                                 // +0x1e8  export planet

    // ---- recovered methods ----
    void   OnAccept();                                  // 0x00c47a10
    void   FUN_00c47b10(int32_t flag);                  // 0x00c47b10
    void   SetState(uint32_t state);                    // 0x00c47cc0
    void   TriggerUIUpdate();                           // 0x00c47d80
    void   DataExportOnInit();                          // 0x00c483d0
    void   FUN_00c48470(int32_t* key);                  // 0x00c48470
    bool   Validate();                                  // 0x00c484e0
    bool   PickPlanetClue();                            // 0x00c48600
    void   FUN_00c486f0(MissionWideString* out);                  // 0x00c486f0
    void   FUN_00c48740(MissionWideString* out);                  // 0x00c48740
    void   FUN_00c48790(MissionWideString* out);                  // 0x00c48790
    void   GetText(MissionWideString* out, int a);                // 0x00c487d0
    void   FUN_00c48900(MissionWideString* out);                  // 0x00c48900
    void   FUN_00c48940(MissionWideString* out);                  // 0x00c48940
    void*  FUN_00c452a0();                              // 0x00c452a0
    void*  GetOwnerEmpire();                            // 0x00c451e0
    void   GiveOnAcceptItems(bool on);                  // 0x00c46e20
    void   ExportPlanet(void* planet, uint32_t key);    // 0x00c47350
    void   ExportSpecies(void* species, uint32_t key);  // 0x00c473f0
};
struct TokenTranslator {                                // *0x016e0d08
    uint8_t  mPad00[0x18];
    void*    mField18;                                  // +0x18  current mission context
    int32_t  mField1C;                                  // +0x1c
    uint8_t  mPad20[0x48 - 0x20];
    void*    mField48;                                  // +0x48
};
extern TokenTranslator* g_pTokenTranslator;             // 0x016e0d08
extern cString_s006b_47a0 g_MissionLabel010030;         // 0x0168f010
extern cString_s006b_47a0 g_MissionLabel01002F;         // 0x0168ef34
extern RandomLinearCongruential g_Random;               // 0x01601760
struct cPlanetList;                                     // raw planet record range
struct PlanetNameHolder {                               // *(*cPlanet+0x13c)
    MissionWideString* FUN_00bb9de0();                            // 0x00bb9de0
    cPlanetList* FUN_00bba790();                        // 0x00bba790
    void     FUN_00bb9c10(int a);                       // 0x00bb9c10
};
struct cStarRecord_s00c4_7a10 {                                    // *(*cPlanet+0x13c)
    bool              FUN_00b8d970();                   // 0x00b8d970
    PlanetNameHolder* FUN_00b8de30();                   // 0x00b8de30
};
struct cPlanet_s00c4_7a10 {
    uint8_t      mPad00[0x13c];
    cStarRecord_s00c4_7a10* mField13C;                             // +0x13c
    MissionWideString*     GetName();                             // 0x00c707e0
    int32_t      FUN_00c70880();                        // 0x00c70880
};
struct Empire {
    void* FUN_00c30c60();                               // 0x00c30c60
};
struct Species {
    MissionWideString* FUN_00bb9de0();                            // 0x00bb9de0
};
struct cPlanetList {                                    // raw planet record range
    void** mBegin;                                      // +0x00
    void** mEnd;                                        // +0x04
};
struct cPlanetRange {                                   // radius-sorted planet vector (0x14 bytes)
    void** mBegin;                                      // +0x00
    void** mEnd;                                        // +0x04
    void*  mCapacity;                                   // +0x08
    void*  mAllocator;                                  // +0x0c
    void*  mField10;                                    // +0x10
    void Construct(cPlanetList* src);                   // 0x00ba95a0
    void Destroy();                                     // 0x00ae6970
};
struct MissionManager {
    uint8_t  mPad00[0x1c];
    int32_t  mField1C;                                  // +0x1c
    void     FUN_00fede40(int32_t a);                   // 0x00fede40
    void     FUN_00feba10();                            // 0x00feba10
    void     FUN_00feca20(void* mission);               // 0x00feca20
    uint32_t FUN_00febf80(int32_t a);                   // 0x00febf80
    void     FUN_00bb9c10();                            // 0x00bb9c10
    void     FUN_00c31a00(int32_t a);                   // 0x00c31a00
};
struct MissionPropertyList {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
    virtual bool v7(uint32_t key);                      // +0x1c  HasKey
};
static uint32_t WcsLen(const wchar_t* p)
{
    const wchar_t* start = p;
    while (*p != 0) {
        ++p;
    }
    return (uint32_t)(p - start);
}
// ---- items of slice s00c47a10 end

// ---- items of slice s00c48970 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct MissionWideStringAlloc;
struct MissionNarrowString;
struct SPObject;
void __cdecl EAFree(void* p);                                    // 0x00f47380  operator delete[]
void* __cdecl MessageServer();                                   // 0x0067dcc0
extern "C" void __cdecl WStr3(MissionWideStringAlloc* out, const wchar_t* fmt, int a);         // 0x0041e050
extern "C" void __cdecl WStr4(MissionWideStringAlloc* out, const wchar_t* fmt, int a, float b);// 0x0041e050
void __cdecl FUN_00c48900(MissionWideStringAlloc* out);                            // 0x00c48900
void __cdecl FUN_00c48940(MissionWideStringAlloc* out);                            // 0x00c48940
void __cdecl FUN_00c486f0(MissionWideStringAlloc* out);                            // 0x00c486f0
void __cdecl FUN_00c48740(MissionWideStringAlloc* out);                            // 0x00c48740
void* __cdecl FUN_00bb9de0(void* p);                             // 0x00bb9de0
struct MissionTimer {
    char pad[0x20];
    void TimerCtor();                                            // 0x00b63890
};
struct MissionNarrowString {
    char pad[0x14];
    const wchar_t* GetText();                                    // 0x006b55c0
    void CStrCtor();                                             // 0x006b5060
};
struct MissionWideStringAlloc {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mpAllocator;

    MissionWideStringAlloc& append(const wchar_t* p);                              // 0x005c3d90
    MissionWideStringAlloc& assign(const wchar_t* first, const wchar_t* last);     // 0x00423650
    MissionWideStringAlloc& Append(const wchar_t* first, const wchar_t* last);     // 0x00429580
    void  RangeInitialize(const wchar_t* p);                     // 0x00579a90
};
struct Entry12 {                  // 12-byte eastl::vector<EA::ResourceMan::Key> element
    u32 mKey;
    u32 mField4;
    u32 mField8;
};
struct MissionKeyVector {                    // eastl::sp_vector<EA::ResourceMan::Key>
    Entry12* mpBegin;
    Entry12* mpEnd;
    Entry12* mpCapacity;

    void Reserve(int n);                                         // 0x0041e4d0
    void DoInsertValue(Entry12* pos, const Entry12& value);       // 0x004e3e10

    void push_back(const Entry12& v) {
        if (mpEnd < mpCapacity) {
            Entry12* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = v;
            return;
        }
        DoInsertValue(mpEnd, v);
    }
};
struct MissionUintVector {                   // eastl::vector<unsigned int>
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;

    void Insert(u32* pos, const u32& value);                     // 0x004558a0

    void push_back(const u32& v) {
        if (mpEnd < mpCapacity) {
            u32* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = v;
            return;
        }
        Insert(mpEnd, v);
    }
};
struct Translator {
    char pad00[0x10];
    int  mField10;                                               // 0x10
    char pad14[0x2c];
    int  mField40;                                               // 0x40
};
struct SPObject {
    void*  mpVtbl0;            // 0x000
    void*  mpVtbl4;            // 0x004
    char   pad08[0x2c];        // 0x008
    void*  mpVtbl34;           // 0x034
    MissionTimer  mTimer38;           // 0x038
    MissionTimer  mTimer58;           // 0x058
    u32    mField78;           // 0x078
    u32    mField7C;           // 0x07c
    u32    mField80;           // 0x080
    u32    mGroup84;           // 0x084
    u8     mField88;           // 0x088
    char   pad89[3];           // 0x089
    int    mField8C;           // 0x08c
    u32    mField90;           // 0x090
    int    mField94;           // 0x094
    u32    mField98;           // 0x098
    u32    mField9C;           // 0x09c
    float  mFieldA0;           // 0x0a0
    u32    mStarClueA4;        // 0x0a4
    u32    mStarClueA8;        // 0x0a8
    u32    mStarClueAC;        // 0x0ac
    MissionNarrowString   mStrB0;             // 0x0b0 (0x14)
    int    mFieldC4;           // 0x0c4
    float  mFieldC8;           // 0x0c8
    u32*   mArrCC;             // 0x0cc
    u32*   mArrD0;             // 0x0d0
    u32*   mArrD4;             // 0x0d4
    char   padD8[8];           // 0x0d8
    u32*   mArrE0;             // 0x0e0
    u32*   mArrE4;             // 0x0e4
    u32*   mArrE8;             // 0x0e8
    char   padEC[8];           // 0x0ec
    int    mFieldF4;           // 0x0f4
    int    mKindF8;            // 0x0f8
    int    mFieldFC;           // 0x0fc
    int    mField100;          // 0x100
    int    mField104;          // 0x104
    u32    mField108;          // 0x108
    u32    mField10C;          // 0x10c
    u32    mField110;          // 0x110
    char   pad114[8];          // 0x114
    MissionKeyVector  mVec11C;            // 0x11c
    char   pad128[8];          // 0x128
    u32    mFlags130;          // 0x130
    MissionUintVector mVec134;            // 0x134
    char   pad140[8];          // 0x140
    int    mField148;          // 0x148
    MissionWideStringAlloc   mStr14C;            // 0x14c (16 bytes)
    MissionWideStringAlloc   mStr15C;            // 0x15c (16 bytes)
    u32    mField16C;          // 0x16c
    u32    mField170;          // 0x170
    u32    mField174;          // 0x174
    u32    mField178;          // 0x178
    u32    mField17C;          // 0x17c
    void*  mpField180;         // 0x180
    int    mField184;          // 0x184
    u32    mField188;          // 0x188
    u8     mField18C;          // 0x18c
    char   pad18D[3];          // 0x18d
    u32    mField190;          // 0x190
    u32    mField194;          // 0x194
    u32    mField198;          // 0x198
    u32    mField19C;          // 0x19c
    char   pad1A0[8];          // 0x1a0
    u32    mField1A8;          // 0x1a8
    u32    mField1AC;          // 0x1ac
    u32    mField1B0;          // 0x1b0
    char   pad1B4[8];          // 0x1b4
    u32    mField1BC;          // 0x1bc
    u32    mField1C0;          // 0x1c0
    u32    mField1C4;          // 0x1c4
    char   pad1C8[8];          // 0x1c8
    MissionUintVector mVec1D0;            // 0x1d0
    char   pad1DC[8];          // 0x1dc
    u32    mField1E4;          // 0x1e4
    void*  mpTargetPlanet;     // 0x1e8

    // this-class helpers
    void BaseCtor();                                         // 0x00b18660  SP::cGameData::cGameData
    void GetText(u32 key, MissionWideStringAlloc* out);                        // 0x00c487d0
    void* GetCivData();                                      // 0x00c452a0
    void* GetOwnerEmpire();                                  // 0x00c451e0
    void  GetRewardsNames(MissionWideStringAlloc* out);                        // 0x00c48c20
    void  FUN_00c48970(int idx, MissionWideStringAlloc* out);                  // 0x00c48970
    void  FUN_00c48a90(MissionWideStringAlloc* out);                           // 0x00c48a90
    void  FUN_00c48ae0(MissionWideStringAlloc* out);                           // 0x00c48ae0
    void  FUN_00c48ba0(int arg);                             // 0x00c48ba0
    void  GetUITitle(MissionWideStringAlloc* out);                             // 0x00c48d40
    void  FUN_00c48db0(MissionWideStringAlloc* out);                           // 0x00c48db0
    void  FUN_00c48e00(MissionWideStringAlloc* out);                           // 0x00c48e00
    void  FUN_00c490e0(u32 arg);                             // 0x00c490e0
    void  FUN_00c49140(MissionWideStringAlloc* out);                           // 0x00c49140
    void  FUN_00c49180(MissionWideStringAlloc* out);                           // 0x00c49180
    int   GetTagString(u32 tag, MissionWideStringAlloc* out);                  // 0x00c491c0
    void  PickRewardUnlockTools();                           // 0x00c495c0
    void  FUN_00c49800(MissionWideStringAlloc* out);                           // 0x00c49800
    void  FUN_00c49840(MissionWideStringAlloc* out);                           // 0x00c49840
    void  FUN_00c49890(MissionWideStringAlloc* out);                           // 0x00c49890
    SPObject();                                              // 0x00c48e90
};
typedef char (__thiscall *FnChar)(void*);
typedef char (__thiscall *FnCharArg)(void*, int);
typedef void (__thiscall *FnVoid2)(void*, void*, int);
static inline char VT_F8(void* p) {
    return ((FnChar*)*(void**)p)[0xf8 / 4](p);
}
static inline char VT_154(void* p, int a) {
    return ((FnCharArg*)*(void**)p)[0x154 / 4](p, a);
}
static inline void VT_20(void* p, void* a, int b) {
    ((FnVoid2*)*(void**)p)[0x20 / 4](p, a, b);
}
static inline void VT_2C(void* p, void* a, int b, int c) {
    ((void (__thiscall*)(void*, void*, int, int))*((void***)*(void**)p + 0x2c / 4))(p, a, b, c);
}
static inline void VT_B4(void* p, MissionWideStringAlloc* out) {
    ((void (__thiscall*)(void*, MissionWideStringAlloc*))*((void***)*(void**)p + 0xb4 / 4))(p, out);
}
static inline void VT_CC(void* p, int a, MissionWideStringAlloc* out) {
    ((void (__thiscall*)(void*, int, MissionWideStringAlloc*))*((void***)*(void**)p + 0xcc / 4))(p, a, out);
}
static inline void VT_D0(void* p, MissionWideStringAlloc* out) {
    ((void (__thiscall*)(void*, MissionWideStringAlloc*))*((void***)*(void**)p + 0xd0 / 4))(p, out);
}
static inline void VT_D4(void* p, MissionWideStringAlloc* out) {
    ((void (__thiscall*)(void*, MissionWideStringAlloc*))*((void***)*(void**)p + 0xd4 / 4))(p, out);
}
static inline void VT_D8(void* p, MissionWideStringAlloc* out) {
    ((void (__thiscall*)(void*, MissionWideStringAlloc*))*((void***)*(void**)p + 0xd8 / 4))(p, out);
}
static inline void VT_DC(void* p, MissionWideStringAlloc* out) {
    ((void (__thiscall*)(void*, MissionWideStringAlloc*))*((void***)*(void**)p + 0xdc / 4))(p, out);
}
static inline void VT_E0(void* p, MissionWideStringAlloc* out) {
    ((void (__thiscall*)(void*, MissionWideStringAlloc*))*((void***)*(void**)p + 0xe0 / 4))(p, out);
}
static inline u32 VT_AC(void* p) {
    return ((u32 (__thiscall*)(void*))*((void***)*(void**)p + 0xac / 4))(p);
}
static inline u32 WStrLen(const wchar_t* s)
{
    const wchar_t* e = s;
    if (*e) {
        do {
            ++e;
        } while (*e);
    }
    return (u32)(e - s);
}
struct CivData {
    void  FUN_c30c80();                                          // 0x00c30c80
    int*  GetCities();                                           // 0x005c65e0
};
struct SorterObj {
    void* operator()();                                          // 0x00b8de30
    MissionWideStringAlloc* FUN_00bb9de0();                                        // 0x00bb9de0
};
struct MissionPlanet {
    MissionWideStringAlloc* GetName();                                             // 0x00c707e0
};
struct ToolSet {
    char  HasTag(u32 tag) {                                      // vtable +0x1c
        return ((char (__thiscall*)(void*, u32))*((void***)*(void**)this + 0x1c / 4))(this, tag);
    }
    char  GetEntry(u32 tag, void* out) {                         // vtable +0x24
        return ((char (__thiscall*)(void*, u32, void*))*((void***)*(void**)this + 0x24 / 4))(this, tag, out);
    }
    void* GetList(u32 tag) {                                     // vtable +0x28
        return ((void* (__thiscall*)(void*, u32))*((void***)*(void**)this + 0x28 / 4))(this, tag);
    }
};
struct MissionIntProperty {
    int* GetInt();                                               // 0x0041e990
};
struct UnlockEntry {                // 0x18-byte record written by ToolSet::GetEntry
    MissionIntProperty* mpProperty;           // 0x00
    u32    mField4;
    u32    mField8;
    u32    mFieldC;
    u16    mField10;
    u16    mField12;                // must equal 9
    u16    mField14;
    u16    mField16;
};
struct MissionKeyList {                    // list returned by ToolSet::GetList
    Entry12* mpData;                // 0x00
    u32    mField4;                 // 0x04
    int    mCount;                  // 0x08
    u16    mFieldC;                 // 0x0c
    u16    mFieldE;                 // 0x0e
    u16    mFlags10;                // 0x10  (bit 0x30 set => vector payload)
    u16    mField12;                // 0x12
};
struct RandomLC {
    u32 RandomUint32Uniform(u32 n);                              // 0x00a68fb0
};
extern RandomLC gRandom;                                         // 0x01601760
static inline int Rt(const float& f)
{
    return _mm_cvt_ss2si(_mm_load_ss(&f));
}
// ---- items of slice s00c48970 end

// ---- items of slice s00c498e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void* d, const void* s, unsigned n);
#pragma warning(disable: 4100)
void* __cdecl FUN_01046fc0(void* key, u32 a);                          // 0x01046fc0
void* __cdecl FUN_01045120(void* a, u32 b);                             // 0x01045120
void* __cdecl FUN_01044d70(void* a, u32 b);                             // 0x01044d70
void* __cdecl CreateStarRecordVisual(void* a, u32 b, u32 c);            // 0x010458f0
void  __cdecl RemoveVisual(void* a, u32 b, u32 c);                      // 0x01045a60
void* __cdecl ColorToVector3(void* out, u32 color);                     // 0x00576ab0
void  __cdecl VectorInsertU32(void* a, void* b, u32 c);                 // 0x004558a0
void  __cdecl VectorPushBack3(void* a, void* b, void* c);               // 0x00455660
void  __cdecl SimpleVectorPushBack(void* self, const u32* v);           // 0x00454860
void* __cdecl GetMissionManager(void* m);                               // 0x00feb9f0
u32   __cdecl FUN_00febf80(void* mgr);                                  // 0x00febf80
void  __cdecl FUN_00febf20(void* mgr, void* m);                         // 0x00febf20
void* __cdecl GetUniverseContext();                                     // 0x01021080
void* __cdecl FUN_00bddd00(void* mgr);                                  // 0x00bddd00
void* __cdecl SP_PropertyManager();                                     // 0x0067de30
u32   __cdecl GetPropertyAsText(void* p, u32 key, void* out);           // 0x006a1360
void* __cdecl FUN_006c0200(void* a, void* b);                           // 0x006c0200
void  __cdecl E12_Init(void* out, void* a);                             // 0x00ae9640
void  __cdecl FUN_00ae9670(void* a);                                    // 0x00ae9670
void  __cdecl FUN_00aeb5b0(void* a, void* b);                           // 0x00aeb5b0
void* __cdecl FUN_00c472c0(void* self);                                 // 0x00c472c0
void* __cdecl FUN_010434e0(void* a, void* b);                           // 0x010434e0
void* __cdecl FUN_00b8de30(void* a);                                    // 0x00b8de30
void  __cdecl FUN_00b96130(void* a, void* b, void* c);                  // 0x00b96130
void* __cdecl FUN_00bb1080(void* a, void* b, void* c);                  // 0x00bb1080
void* __cdecl Property_GetFloat(void* prop);                           // 0x0041ea70
void* __cdecl GetCities(void* civ, void* a, void* b);                  // 0x005c65e0
void* __cdecl SP_StarManager();                                        // 0x00b3d2a0
void* __cdecl FUN_00bb1080b(void* a);                                   // 0x00bb1080
void  __cdecl FUN_00c072f0(void* self, const void* v);                  // 0x00c072f0
void* __cdecl FUN_00e1c7f0(void* vec, void* val);                       // 0x00e1c7f0
void  __cdecl FUN_00ae6970(void* v);                                    // 0x00ae6970
void* __cdecl AutoRefCountCtor(void* self, void* p);                    // 0x00572660
u32   __cdecl FUN_00801920(void* p);                                    // 0x00801920 (AddRef kind)
u32   __cdecl RandomUint32Uniform(void* rng, u32 n);                    // 0x00a68fb0
struct MissionRandom {
    u32 RandomUint32Uniform(u32 n);   // 0x00a68fb0
};
#define gRandom_s00c4_98e0 (*(MissionRandom*)0x1601760)
void* __cdecl FUN_00c453b0();                                           // 0x00c453b0 GetRewardProfit
void  __cdecl FUN_00c45760(void* self, void* out);                      // 0x00c45760 PickRewardTool
void  __cdecl FUN_00c495c0(void* self);                                 // 0x00c495c0 PickRewardUnlockTools
class cSPMission_s00c4_98e0 {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
    virtual void* Cast(u32 type);                     // +0x0c
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0();
virtual void vfc4();
virtual void vfc8();
virtual void vfcc();
virtual void vfd0();
virtual void vfd4();
virtual void vfd8();
virtual void vfdc();
virtual void vfe0();
virtual void vfe4();
virtual void vfe8();
virtual void vfec();
    virtual int  vf100();                             // +0x100
virtual void vf104();
virtual void vf108();
virtual void vf10c();
    virtual int  vf110(void* m);                      // +0x110
virtual void vf114();
virtual void vf118();
virtual void vf11c();
virtual void vf120();
virtual void vf124();
virtual void vf128();
virtual void vf12c();
virtual void vf130();
virtual void vf134();
    virtual bool vf138(void* m);                      // +0x138
virtual void vf13c();
virtual void vf140();
virtual void vf144();
virtual void vf148();
virtual void vf14c();
virtual void vf150();
virtual void vf154();
    virtual int  vf158();                             // +0x158
virtual void vf15c();
virtual void vf160();
virtual void vf164();
virtual void vf168();
virtual void vf16c();
virtual void vf170();
virtual void vf174();
virtual void vf178();
virtual void vf17c();
virtual void vf180();
virtual void vf184();
virtual void vf188();
virtual void vf18c();
    virtual void vf190(void* p);                      // +0x190
virtual void vf194();
virtual void vf198();
virtual void vf19c();
virtual void vfa0x();
virtual void vfa4x();
virtual void vfa8x();
virtual void vf1a4();
virtual void vf1a8();
virtual void vf1ac();
virtual void vf1b0();
virtual void vf1b4();
virtual void vf1b8();
virtual void vf1bc();
virtual void vf1c0();
virtual void vf1c4();
virtual void vf1c8();
virtual void vf1cc();
virtual void vf1d0();
virtual void vf1d4();
virtual void vf1d8();
virtual void vf1dc();
virtual void vf1e0();
virtual void vf1e4();
virtual void vf1e8();
virtual void vf1ec();
    virtual int  vf1f0();                             // +0x1f0

    u8   pad_0000[0x2c];
    void* mGlobalPtr2C;          // +0x2c
    u8   pad_0030[0x88 - 0x30];
    u8   mField88;               // +0x88
    u8   pad_0089[0x8c - 0x89];
    int  mField8C;               // +0x8c
    void* mField90;              // +0x90
    int  mField94;               // +0x94
    void* mField98;              // +0x98
    void* mRewardToolName;       // +0x9c   (mTableId guard)
    u8   pad_00a0[0xc4 - 0xa0];
    int  mFieldC4;               // +0xc4
    float mFieldC8;              // +0xc8
    void* mEventLogs;            // +0xcc (vector begin)
    void* mEventLogsEnd;         // +0xd0
    u8   pad_00d4[0xe0 - 0xd4];
    void* mStarMapEffects;       // +0xe0 (vector begin)
    u8   pad_00e4[0x104 - 0xe4];
    int  mField104;              // +0x104
    u32  mVec108_0;              // +0x108 (vector begin)
    u32  mVec108_1;              // +0x10c
    u32  mVec108_2;              // +0x110
    u8   pad_0114[0x11c - 0x114];
    u32  mVec11c_0;              // +0x11c
    u32  mVec11c_1;              // +0x120
    u8   pad_0124[0x130 - 0x124];
    u32  mFlags130;              // +0x130
    u8   pad_0134[0x17c - 0x134];
    cSPMission_s00c4_98e0* mpParentMission; // +0x17c
    void* mField180;             // +0x180
    u8   pad_0184[0x1e4 - 0x184];
    void* mField1e4;             // +0x1e4
    void* mField1e8;             // +0x1e8

    void ShowStarMapDestinationIndicator(char param);     // 0x00c498e0
    void ShowStarMapStarClues();                          // 0x00c49d10
    void FUN_00c49f90();                                  // 0x00c49f90
    void PickRewards();                                   // 0x00c4a0c0
    int  PickStarClue();                                  // 0x00c4a220
    bool HandleMessage(u32 msg, void* m);                 // 0x00c4a6b0
};
static inline int   ld32(const void* p, int o)  { return *(const int*)((const char*)p + o); }
static inline u32   ldu32(const void* p, int o) { return *(const u32*)((const char*)p + o); }
static inline void  st32(void* p, int o, int v){ *(int*)((char*)p + o) = v; }
static inline void** vtbl(const void* p)        { return *(void***)p; }
struct VecHeader { void* begin; void* end; void* cap; };
struct SpVecE0 {
    void* mpBegin; void* mpEnd; void* mpCap;
    void erase(void* first, void* last);   // 0x00e25bd0
};
struct SpVec11C {
    void* mpBegin; void* mpEnd; void* mpCap;
    void erase(void* first, void* last);   // 0x0050f740
};
// ---- items of slice s00c498e0 end

// ---- items of slice s00c4a850 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t    g_missionKeyGroup;                       // 0x01574e28
struct ResourceKey_s00c4_a850 {
    uint32_t mInstanceID;                                   // +0x00
    uint32_t mGroupID;                                      // +0x04
    uint32_t mTypeID;                                       // +0x08
};
template <class T>
struct cVec {
    T*       mpBegin;                                       // +0x00
    T*       mpEnd;                                         // +0x04
    T*       mpCapacity;                                    // +0x08
    void*    mpAllocator;                                   // +0x0c
    uint32_t mPad10;                                        // +0x10

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T&       operator[](uint32_t nIndex) const { return mpBegin[nIndex]; }

    void     push_back(const T& rValue)
    {
        if (mpEnd != mpCapacity) {
            T* pSlot = mpEnd;
            ++mpEnd;
            if (pSlot)
                *pSlot = rValue;
            return;
        }
        DoInsertValue(mpEnd, rValue);
    }

    void     DoInsertValue(T* pPos, const T& rValue);       // 0x00aea5d0
};
static inline void AppendBanner(cVec<EA::AutoRefCount<cGameData> >& entries, cGameData* object)
{
    // The temporary is released by hand after the insert (retail reloads it from the stack slot), so it is a bare
    // pointer in the layout of EA::AutoRefCount rather than a destructing object.
    struct { cGameData* mpObject; } value;
    value.mpObject = object;
    if (object)
        object->AddRef();
    if (entries.mpEnd < entries.mpCapacity) {
        EA::AutoRefCount<cGameData>* slot = entries.mpEnd++;
        if (slot)
            new (slot) EA::AutoRefCount<cGameData>(object);
    } else {
        entries.DoInsertValue(entries.mpEnd, *static_cast<EA::AutoRefCount<cGameData>*>(static_cast<void*>(&value)));
        object = value.mpObject;
    }
    if (object)
        object->Release();
}
struct cPlanet_s00c4_a850 {
    char     mPad000[0x13c];                                // +0x000
    void*    mpData13C;                                     // +0x13c
    char     mPad140[0x2c];                                 // +0x140
};
struct cPlanetRecord;
struct cProperty_s00c4_a850 {
    void*     mpValue;                                      // +0x00
    uint32_t  mPad04;                                       // +0x04
    uint32_t  mCount;                                       // +0x08
    uint32_t  mPad0c;                                       // +0x0c
    uint16_t  mFlags;                                       // +0x10
    uint16_t  mType;                                        // +0x12

    bool*     GetBool();                                    // 0x0041e920
    int32_t*  GetInt();                                     // 0x0041e990
};
struct cPropertyList_s00c4_a850 {
    virtual void        v00();                              // +0x00
    virtual void        v04();                              // +0x04
    virtual void        v08();                              // +0x08
    virtual void        v0c();                              // +0x0c
    virtual void        v10();                              // +0x10
    virtual void        v14();                              // +0x14
    virtual void        v18();                              // +0x18
    virtual void        v1c();                              // +0x1c
    virtual void        v20();                              // +0x20
    virtual bool        Find(uint32_t nKey, cProperty_s00c4_a850** ppOut);   // +0x24
    virtual cProperty_s00c4_a850*  Get(uint32_t nKey);                 // +0x28
};
struct cSPMission_s00c4_a850;
struct cSPMissionMultiDelivery;
struct cPlanetSearch;
struct cSPMission_s00c4_a850 {
    // vtable +0x00 (slots used by this slice: +0x6c, +0x128, +0x16c, +0x170, +0x188)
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
    virtual void Abort();                                   // +0x06c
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
    virtual bool CheckTargetValid();                        // +0x128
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
    virtual void OnMissionStarted();                        // +0x16c
    virtual void OnMissionSucceeded();                      // +0x170
virtual void v174();
virtual void v178();
virtual void v17c();
virtual void v180();
    virtual void v184();
    virtual void OnPropertiesLoaded();                      // +0x188

    char           mPad004[0x12c];                          // +0x004 .. +0x12f
    uint32_t       mFlags;                                  // +0x130
    char           mPad134[0x4c];                           // +0x134 .. +0x17f
    cPropertyList_s00c4_a850* mpPropertyList;                          // +0x180
    int32_t        mField184;                               // +0x184
    int32_t        mField188;                               // +0x188
    char           mPad18c[4];                              // +0x18c
    int32_t        mField190;                               // +0x190
    cVec<ResourceKey_s00c4_a850> mKeys194;                             // +0x194
    cVec<ResourceKey_s00c4_a850> mKeys1a8;                             // +0x1a8
    cVec<ResourceKey_s00c4_a850> mKeys1bc;                             // +0x1bc
    char           mPad1d0[0x20];                           // +0x1d0 .. +0x1ef
    int32_t        mStatus;                                 // +0x1f0
    void*          mpData1f4;                               // +0x1f4
    char           mPad1f8[0xc];                            // +0x1f8 .. +0x203
    int32_t        mField204;                               // +0x204
    int32_t        mField208;                               // +0x208

    char           Init();                                  // 0x00c4ad50
    void           PickGiveOnAcceptItems();                 // 0x00c4a980
    cPlanet_s00c4_a850*       GetTargetPlanet();                       // 0x00970b30
    void           SetTargetPlanet(void* pPlanet);          // 0x00c47180
    void           SetInitialized();                        // 0x00c4a0c0
    void           TriggerUIUpdate();                       // 0x00c47d80
    int32_t        Update(void* pArg);                      // 0x00c478b0
    void*          PickPlanet(cPlanetSearch* pSearch);      // 0x00c47e20
    uint32_t       ReadTargetPlanetType();                  // 0x00c45b40
    cPlanetRecord* GetPlanetRecordFromTargetType(uint32_t nType);   // 0x00c474b0
};
struct cSPMissionMultiDelivery : cSPMission_s00c4_a850 {
    void    ReturnForRewards();                             // 0x00c4b760
    int32_t Update(void* pArg);                             // 0x00c4b7a0
    bool    IsAtDeliveryTarget(void* pPlanet, ResourceKey_s00c4_a850* pKey);   // 0x00c4bb60
    bool    InitWrapper();                                  // 0x00c4baa0
    int32_t GetCountA();                                    // 0x00c4bba0
    int32_t GetCountB();                                    // 0x00c4bbc0
};
struct cMissionMessageHandler {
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
virtual void v170();
virtual void v174();
virtual void v178();
virtual void v17c();
virtual void v180();
virtual void v184();
virtual void v188();
virtual void v18c();
virtual void v190();
virtual void v194();
virtual void v198();
virtual void v19c();
virtual void v1a0();
virtual void v1a4();
virtual void v1a8();
virtual void v1ac();
virtual void v1b0();
virtual void v1b4();
virtual void v1b8();
    virtual void HandleMessage(uint32_t nMessage, void* pMessage);

    int32_t    mStatus;                                     // +0x1bc (cSPMission +0x1f0)
    void*      mpData1f4;                                   // +0x1c0 (cSPMission +0x1f4)

    void BaseHandleMessage(uint32_t nMessage, void* pMessage);   // 0x00c4a6b0
    cSPMissionMultiDelivery* GetMission() { return (cSPMissionMultiDelivery*)((char*)this - 0x34); }
};
struct cMissionMessage {
    uint32_t mPad00;
    uint32_t mPad04;
    void*    mpPlanetRef;                                   // +0x08
    uint32_t mPad0c;
    uint32_t mField10;                                      // +0x10
    uint32_t mPad14;
    uint32_t mField18;                                      // +0x18
};
struct cPlanetSearch {                                      // pick request built by cMissionBalance::Init
    uint32_t mKind;                                         // +0x00 (0x20 / 0x38)
    char     mPad004[0x40];                                 // +0x004

    cPlanetSearch();                                        // 0x00ba7bd0
    ~cPlanetSearch();                                       // 0x00ba8220
};
struct cSPMissionAdventureBase : cSPMission_s00c4_a850 {
    void* PickAdventureAsset();                             // 0x00c4b220
    bool  RerollAdventureAsset();                           // 0x00c4b250
    void  InitAdventure();                                  // 0x00c4b2b0
};
struct cMissionBalance : cSPMission_s00c4_a850 {
    bool Init();                                            // 0x00c4b7f0
};
struct cBannerListHost {
    char mPad000[0x1c];                                     // +0x000
    cVec<EA::AutoRefCount<cGameData> > mEntries;                // +0x01c
    bool ReadBannerList(void* pArchive);                    // 0x00c4a850
};
namespace Simulator {
struct cMissionAdventure {
    void**  mpVtbl;                                         // +0x000
    void**  mpVtbl04;                                       // +0x004
    char    mPad008[0x2c];                                  // +0x008 .. +0x033
    void**  mpVtbl34;                                       // +0x034
    char    mPad038[0x1b8];                                 // +0x038 .. +0x1ef
    int32_t mField1f0;                                      // +0x1f0
    void*   mpData1f4;                                      // +0x1f4

    cMissionAdventure();                                    // 0x00c4af60
    bool InitMission();                                     // 0x00c4b440
};
}
namespace Simulator {
struct cMissionBalance {
    void**  mpVtbl;                                         // +0x000
    void**  mpVtbl04;                                       // +0x004
    char    mPad008[0x2c];                                  // +0x008 .. +0x033
    void**  mpVtbl34;                                       // +0x034
    char    mPad038[0x1b8];                                 // +0x038 .. +0x1ef
    int32_t mField1f0;                                      // +0x1f0
    int32_t mThreshold;                                     // +0x1f4

    cMissionBalance();                                      // 0x00c4b570
    long double GetBalanceFactor(void* pA, void* pB);       // 0x00c4b6c0
};
}
struct cStarManager_s00c4_a850 {
    bool PickRandomAsset();                                 // 0x00bb7940
    cGameData* GetBannerByID(uint32_t nID);                 // 0x00ba6d80
    void* GetEmpireByID();                                  // 0x00ba9370
};
struct cMissionManager_s00c4_a850 {
    bool IsAdventureActive();                               // 0x00fee110
};
namespace Achievements {
struct Controller {
    void AwardAchievement();                                // 0x00676710
    void AutoTest();                                        // 0x00676e90
};
}
namespace Achievements {
Controller* __stdcall GetController(uint32_t nID);                              // 0x00675250
}
namespace Achievements {
Controller* __stdcall GetController(uint32_t nID, int32_t nFlag);               // 0x00675250
}
void __fastcall Simulator_cGenericPressureEvent_ctor(void* pThis);      // 0x00c48e90
cStarManager_s00c4_a850*          __stdcall StarManager(uint32_t nID);             // 0x00b3d2a0
cStarManager_s00c4_a850*          __stdcall StarManager(void* pObject);            // 0x00b3d2a0
cStarManager_s00c4_a850*          __stdcall StarManager(void* pOut, int32_t nKind);   // 0x00b3d2a0
cStarManager_s00c4_a850*          __stdcall StarManager(void* pA, void* pB);       // 0x00b3d2a0
cMissionManager_s00c4_a850*       __stdcall GetMissionManager_s00c4_a850(void* pPlanet);      // 0x00feb9f0
void*  __stdcall FUN_01021300(void* pAsset);                            // 0x01021300
void   __fastcall FUN_00baf790(cStarManager_s00c4_a850* pThis);                    // 0x00baf790
void*  __stdcall FUN_00b3d360(void* pPlanet);                           // 0x00b3d360
void   __fastcall FUN_00b7d580(void* pThis);                            // 0x00b7d580
void   __fastcall FUN_00c47a10(cSPMission_s00c4_a850* pThis);                      // 0x00c47a10
bool   __fastcall FUN_00c46b80(void* pThis);                            // 0x00c46b80
void   __cdecl EA_IO_ReadInt32(void* pStream, int32_t* pValue, int32_t nCount, int32_t nFlags);   // 0x0093a780
long double __stdcall FUN_00c44d00(void* pA, void* pB);                 // 0x00c44d00
char   __fastcall FUN_00bb9bd0(void* pThis);                            // 0x00bb9bd0
int32_t __fastcall FUN_00b8dab0(void* pThis);                           // 0x00b8dab0
bool   __fastcall FUN_00bba100(void* pThis);                            // 0x00bba100
bool   __fastcall FUN_00bb9d90(void* pThis);                            // 0x00bb9d90
bool   __fastcall FUN_00bb9c30(void* pThis);                            // 0x00bb9c30
void   __cdecl FUN_00e39ab0(uint32_t nKey, int32_t nFlags, ResourceKey_s00c4_a850* pOut3, ResourceKey_s00c4_a850* pOut2,
                            void* pData, int32_t nFlags2, ResourceKey_s00c4_a850* pOut1, ResourceKey_s00c4_a850* pOut0);   // 0x00e39ab0
void   __cdecl FUN_00f27e00(ResourceKey_s00c4_a850* pKey);                         // 0x00f27e00
extern char gMissionSerializerList; // 0x01574c48
struct MissionStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void* GetStream(); // +0x18
};
struct MissionArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual MissionStreamHolder* GetStreamHolder(); // +0x20
};
struct cIOStream;
struct cStreamHost {
    void** mpVtbl;                                          // +0x00
};
struct cStreamHostVtbl {
    void* mpSlots00[6];                                     // +0x00 .. +0x17
    cIOStream* (__fastcall* pGetStream)(cStreamHost* pThis);   // +0x18
};
struct cArchive {
    void** mpVtbl;                                          // +0x00
};
struct cArchiveVtbl {
    void* mpSlots00[8];                                     // +0x00 .. +0x1f
    cStreamHost* (__fastcall* pGetStreamHost)(cArchive* pThis);   // +0x20
};
static bool GetBoolProperty(cPropertyList_s00c4_a850* pList, uint32_t nKey)
{
    cProperty_s00c4_a850* pProperty;
    if (!pList)
        return false;
    if (!pList->Find(nKey, &pProperty))
        return false;
    if (pProperty->mType != 1)
        return false;
    return *pProperty->GetBool();
}
static int32_t GetIntProperty(cPropertyList_s00c4_a850* pList, uint32_t nKey)
{
    cProperty_s00c4_a850* pProperty;
    if (!pList)
        return 0;
    if (!pList->Find(nKey, &pProperty))
        return 0;
    if (pProperty->mType != 9)
        return 0;
    return *pProperty->GetInt();
}
struct cAdventurePlanet {
    char    mPad000[0x28];                                  // +0x00
    int32_t mField28;                                       // +0x28
};
// ---- items of slice s00c4a850 end

// ---- items of slice s00b9bed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char kProcLevelGenName[];        // 0x01465be0  "Simulator/ProcLevelGen"
extern "C" void __cdecl FUN_00b90720();                               // 0x00b90720
extern "C" void __stdcall FUN_00401930(void* ptr, unsigned stride,
                                       unsigned count, void* ctor);   // 0x00401930
extern const int   kMaxClueCount;             // 0x0146596c  = 128
extern const float kNegOne;                   // 0x013eb1bc  = -1.0f
extern const float kI16Scale;                 // 0x01449540  = 32767.0f
void* __cdecl operator_new(unsigned size, const char* name, int a, int b,
                           const void* allocator, int line);            // 0x00f473a0
struct Elem12 { int m00; int m04; float m08; };
struct Container14 {                          // 0x14-byte owned container at clue+8
    int m00, m04, m08, m0c, m10;
    void Init(int count);                     // 0x00d01790
};
struct GenRecord {                            // ref-counted record
    void** mVtable;                           // +0x00
    int    mRefCount;                         // +0x04
    int    mSize;                             // +0x08
    int    m0c;                               // +0x0c
    int    mValue10;                          // +0x10
};
struct GenParams {
    int m00;                                  // +0x00
    int m04;                                  // +0x04
    GenRecord* mA08;                          // +0x08
    GenRecord* mB0c;                          // +0x0c
    int m10, m14, m18, m1c, m20, m24, m28, m2c, m30;
    float m34;                                // +0x34
    float m38;                                // +0x38
    float m3c;                                // +0x3c
};
extern cDirectPropertyList* g_pAppProperties; // 0x015fd918
struct Clue {
    int  mType00;                             // +0x00
    unsigned char mFlag04;                    // +0x04
    char mPad05[3];                           // +0x05
    Container14 mC08;                         // +0x08
    GenRecord* mRef1c;                        // +0x1c
    GenRecord* mRef20;                        // +0x20
    int    m24;                               // +0x24
    float  m28;                               // +0x28
    int    m2c;                               // +0x2c
    int    m30;                               // +0x30
    Elem12* m34;                              // +0x34
    int    m38;                               // +0x38
    int    m3c;                               // +0x3c
    int    m40;                               // +0x40
    float  m44;                               // +0x44
    int    m48;                               // +0x48
    float  m4c;                               // +0x4c
    int    m50;                               // +0x50
    unsigned char* mProc54;                   // +0x54

    void Reset();                             // 0x00b9a630
    void Read(GenParams* src, int count, float value);
};
// ---- items of slice s00b9bed0 end

// ---- items of slice s00c45860 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int                i32;
typedef float              f32;
typedef unsigned long long u64;
typedef long long          i64;
template <class T>
struct Vec {
    T*  mpBegin;      // 0x00
    T*  mpEnd;        // 0x04
    T*  mpCap;        // 0x08
    T& back() { T* p = mpEnd - 1; return *p; }
    void pop_back() { --mpEnd; }
};
typedef Vec<u32> VecU32_s00c4_5860;
struct Timer20 {                 // cSPMission + 0x38 / +0x58
    u32 raw[8];
    void Ctor();                 // 0x00b63890
    void Dtor();                 // 0x00b638b0
};
struct MissionKey { u32 a, b, c; };
typedef Vec<MissionKey> VecKey12;
struct cProperty_s00c4_5860 {
    void*  mpValue;    // 0x00
    u32    pad04;      // 0x04
    i32    mCount;     // 0x08
    u32    pad0c;      // 0x0c
    u16    mFlags;     // 0x10
    u16    mType;      // 0x12
    u8*    GetBool();  // 0x0041e920  ?GetBool@cProperty@@QAEPA_NXZ
    f32*   GetFloat(); // 0x0041ea70  Property::GetFloat
};
struct MissionPropList {
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0c();
virtual void vf10();
virtual void vf14();
    virtual void vf18();
    virtual bool HasProperty(u32 key);                    // slot +0x1c
    virtual void vf20();
    virtual bool GetProperty(u32 key, cProperty_s00c4_5860** out);   // slot +0x24
    virtual cProperty_s00c4_5860* GetPropertyByKey(u32 key);         // slot +0x28
};
struct cEntity {
    u32 pad000[0x15];        // 0x00
    u32 mRelation;           // 0x54
    u32 pad058[0xb];         // 0x58
    u32 mEmpireID;           // 0x84
    u32 GetWeaponryLevel();  // 0x00c317a0
    u8  EmpireCommAllowed(void* planetClue);  // 0x00c308e0
    void AddMoney(int32_t amount);            // 0x00c31a00
};
struct cPlanetClueObj {
    cPlanetClueObj* SortBanners(u32 zero);               // 0x00b8de30
    void FUN_00bb9c10();                                 // 0x00bb9c10
    void* GetCommContext();                              // 0x00ce6950 (returns [this+0x184])
};
struct cPlanet_s00c4_5860 {
    u32 pad000[0x4f];        // 0x00
    cPlanetClueObj* mpPlanetClue;     // 0x13c
    void* GetRandomAnimalSpecies();   // 0x00c70c10
    void* FUN_00c71e30();             // 0x00c71e30
};
struct cPlayerInventory {
    void* GetToolByKeySlot68(void* key);        // vtable +0x68 (this, key)
    void* GetToolByKey(u32 which, void* key);   // vtable +0x64 (this, which, key)
    void* ResolveTool(void* item);              // vtable +0x60 (this, item)
    void  AddTool(MissionKey* key);                  // 0x00ff45e0
};
struct cSimSpaceGame {
    cPlayerInventory* GetPlayerInventory();     // 0x00a1ad60
};
struct cGameDataBase {
    void Ctor();           // 0x00b18660
    void Dtor();           // 0x00b184c0
};
class cGenericPressureEvent : public cGameDataBase {
 public:
    void* mpVtbl;          // 0x000
    void* mpVtbl4;         // 0x004
    u32   pad008[0xb];     // 0x008
    void* mpVtbl34;        // 0x034
    Timer20 mTimer38;      // 0x038
    Timer20 mTimer58;      // 0x058

    cGenericPressureEvent* ctor();           // 0x00c46500
    void* ScalarDeletingDtor(u32 flags);     // 0x00c46540
};
class cSPMission_s00c4_5860 {
 public:
    void* mpVtbl0;             // 0x000
    void* mpVtbl4;             // 0x004
    u32   pad008[5];           // 0x008
    VecU32_s00c4_5860 mVec1c;             // 0x01c
    u32   pad028[3];           // 0x028
    void* mpVtbl34;            // 0x034
    Timer20 mTimer38;          // 0x038
    Timer20 mTimer58;          // 0x058
    f32   mRewardMoney;        // 0x078
    u32   pad07c;              // 0x07c
    u32   mDuration;           // 0x080
    u32   mState;              // 0x084  (eMissionState)
    u8    mSystemsShutdown;    // 0x088
    u8    pad089[3];           // 0x089
    u32   mOwnerEmpireID;      // 0x08c
    void* mpOwnerEmpire;       // 0x090
    u32   pad094[2];           // 0x094
    cPlanet_s00c4_5860* mpSourcePlanet;   // 0x09c
    u32   pad0a0[0x18];        // 0x0a0
    u32   mStarMapIconEffect;  // 0x100
    u32   mStarMapDestEffect;  // 0x104
    VecU32_s00c4_5860 mStarMapEffects;    // 0x108
    u32   pad114[7];           // 0x114
    u32   mFlags130;           // 0x130
    VecU32_s00c4_5860 mEventLogsToRemove; // 0x134
    u32   pad140[2];           // 0x140
    u32   mProgressEventID;    // 0x148
    u32   pad14c[8];           // 0x14c
    void* mTargetAnimalSpecies;// 0x16c
    u32   mTargetSpeciesKey[3];// 0x170
    u32   pad17c;              // 0x17c
    void* mpMissionPropList;   // 0x180
    u32   mRewardToolKey;      // 0x184
    u32   pad188[3];           // 0x188
    VecKey12 mVec194;          // 0x194
    u32   pad1a0[2];           // 0x1a0
    VecKey12 mVec1a8;          // 0x1a8
    u32   pad1b4[2];           // 0x1b4
    VecKey12 mVec1bc;          // 0x1bc
    u32   pad1c8[7];           // 0x1c8
    u32   mField1e4;           // 0x1e4
    cPlanet_s00c4_5860* mpTargetPlanet;   // 0x1e8

    // helpers defined in the same object elsewhere
    void* GetOwnerEmpire();                 // 0x00c451e0
    f32   GetPunishmentRelation();          // 0x00c45920
    f32   FUN_00c45970();                   // 0x00c45970

    // this slice
    f32   GetRewardRelation();              // 0x00c45860
    u32   CalculateDuration();              // 0x00c45a10
    u32   ReadTargetPlanetType();           // 0x00c45b40
    u32   ReadTargetAnimalSpeciesType();    // 0x00c45b60
    u8    ReadPickClosestStar();            // 0x00c45c60
    MissionKey* GetMessageVector(MissionKey* out);    // 0x00c45ca0
    void  SetOwnerEmpire(cEntity* empire);  // 0x00c45d30
    u32   IsTargetPlanetClue(u32 clue);     // 0x00c45d80
    u32   GetMissionIconEffect();           // 0x00c45db0
    u32   GetMissionIconEffectGroup();      // 0x00c45de0
    void  UpdateStarMapEffects(u8 useZero);// 0x00c45e10
    u8    IsTutorialMission();              // 0x00c45f80
    void  UpdateHints(u8 param);            // 0x00c45f90
    bool  CanShowOnMap();                   // 0x00c460f0
    u32   HasValidDescription();            // 0x00c46120
    void  RemoveToolVector194();            // 0x00c46160
    void  RemoveToolVector1bc();            // 0x00c461d0
    void  RemoveToolVector1a8();            // 0x00c46250
    u8    SerializeVarList(void* stream);   // 0x00c46310
    void  WriteUintVector(VecU32_s00c4_5860* vec, void* stream); // 0x00c46470
    void  ShutdownSystems();                // 0x00c46590
    void  PostLoad();                       // 0x00c466d0
    u8    PickTargetAnimalSpecies();        // 0x00c46790
    u32   QueueConversation();              // 0x00c46800
    u32   CanAccept();                      // 0x00c46840
    void  OnReject();                       // 0x00c468b0
    void  OnFail();                         // 0x00c469f0
};
extern "C" extern f32 g_missionTimeScale;    // 0x013ec5b4
extern "C" extern f32 g_oneHalf;             // 0x013f9428
extern "C" extern f32 g_defaultHintValue;    // 0x0146d130
extern "C" extern u32 g_zeroSpeciesKey[3];   // 0x0168e844
struct cStarMap {
    void RemoveVisual(u32 handle, u32 flag);             // 0x01045a60
    void* Lookup(u32 a, u32 b);                          // 0x01045120
    void* CreatePlanetRecordVisual(void* star, void* planet, void* extra, bool a, bool b); // 0x01045910
    void  FUN_01044d70(void* visual, u32 flag);         // 0x01044d70
    void  FilterHelperRebuildAll();                      // 0x01048ce0
};
struct cSPUIEventLog_s00c4_5860 {
    void RemoveEvent(u32 id, u32 flag);                  // 0x00dd6d10
};
struct cCommManager {
    void RemoveMatching(i32 a, i32 b, void* mission);    // 0x00aea720
    void* FindEntry(u32 a, u32 b, u32 c, u32 d, u32 e);  // 0x00ae93f0
    void  RemoveByPtr(void* entry);                      // 0x00aea7f0
    void  RemoveByPtrAndUpdate(void* entry);             // 0x00aea9e0
    void  Add(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g); // 0x00aeb7a0
};
u32   __cdecl GetPlayerEmpireID();                       // 0x01021090
void* __cdecl GetPlayerEmpire();                         // 0x01021300
void  __cdecl GetPropertyAsFloatArray(void* list, u32 key, i32* count, void** out); // 0x006a08b0
u8    __cdecl GetPropertyAsKeyInstance(void* list, u32 key, void** out);          // 0x006a12a0
void* __cdecl NounManager();                             // 0x00b3d300
struct cGameTimeManager {
    u8 mPad00[0x48];
    u8 mFlags48;                                         // +0x48 (bit 0: time is stopped)
    u64 GetTime();                                       // 0x00b316c0 ([this+0x38])
};
cGameTimeManager* __cdecl GameTimeManager();             // 0x00b3d380
cStarMap* __cdecl GetStarMap();                          // 0x01046fc0 (no args, returns singleton)
struct cTerrainSphere {
    f32 GetValue(u32 key);                               // 0x00c75c30
    void FUN_00c75e30(void* pEmpire, u32 missionID);     // 0x00c75e30
};
struct MissionNounManager {
    cTerrainSphere* GetCurrentTerrainSphere();           // 0x00f67d90 ([this+0x74])
};
void* __cdecl SpaceGameGet();                            // 0x01002bd0
void* __cdecl SpaceGameGet(int a);                       // 0x01002bd0
void* __cdecl FUN_010666a0(void* p);                     // 0x010666a0
void  __cdecl FUN_0106f120(void* p);                     // 0x0106f120
struct cSPUISpace_s00c4_6160 {
    void FUN_0106f120(void* p);                          // 0x0106f120
};
cSPUISpace_s00c4_6160* __cdecl FUN_010666a0();           // 0x010666a0
void* __cdecl FUN_01005180(u32 a);                       // 0x01005180
void  __cdecl IntVectorResize(void* v, u32 n);           // 0x007eb820
void* __cdecl GetMissionManager();                       // 0x00feb9f0 (no push: arg in ecx)
void* __stdcall GetMissionManager(u32 a);                // 0x00feb9f0 (arg on stack)
struct cMissionManager {
    void  RemoveMission();                               // 0x00febe00
    void  Event();                                       // 0x00fecbb0
    void* GetOtherVec();                                 // 0x00897670
    void* GetVec();                                      // 0x00febaa0
};
void* __cdecl PropertyManager();                         // 0x0067de30
cSPUIEventLog_s00c4_5860* __cdecl EventLog();                       // 0x00b3d3e0
cCommManager* __cdecl CommManager();                     // 0x00b3d4a0
void  __cdecl WriteUint32(void* stream, void* value, u32 count, u32 flag); // 0x0093aa70
void  __cdecl cSPUILayoutCtor();                         // 0x00dd1ca0
void  __cdecl cSPUILayoutAdd();                          // 0x00dd27c0
struct CommScreen_c469f0 { void FUN_00dd27c0(); };
CommScreen_c469f0* __cdecl cSPUILayoutGet_c469f0();       // 0x00dd1ca0
struct cTerraformingManager {
    void  AddPlanet();                                   // 0x00bc1b10
};
cTerraformingManager* __stdcall TerraformingManager(void* planet);  // 0x00b3d430
struct cRelationshipManager {
    float RecordEvent(u32 a, u32 b, u32 ev, f32 v);      // 0x00d06240
    f32 RelGetRelation(u32 a, u32 b, u32 c);             // 0x00d00a10
};
cRelationshipManager* __cdecl RelationshipManager();     // 0x00b3d2c0
struct cSpaceRelationshipTuning {
    f32 TuningGetThreshold();                            // 0x01040860
};
cSpaceRelationshipTuning* __cdecl GetSpaceRelationshipTuning();  // 0x010407c0
void  __cdecl OperatorDeleteArray(void* p);              // 0x00f47380

// ---- items of slice s00c45860 end

// ---- items of slice s00c44c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj00c44c30 { char pad[0x16c]; int value; int Get(); };
// ---- items of slice s00c44c30 end

// ---- items of slice s00c44c70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPMission_s00c4_4c70 {
public:
    uint32_t mUnknown000[0x84 / sizeof(uint32_t)];
    eMissionState mState;

    eMissionState GetState() const;
};
}
// ---- items of slice s00c44c70 end

// ---- items of slice s00c63a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct MorphCastHelper {
    void* FUN_00b18460(unsigned id);              // 0x00b18460
};
// ---- items of slice s00c63a60 end

#endif  // GAME_SPGONZAGO_SPMISSIONTYPES_H
