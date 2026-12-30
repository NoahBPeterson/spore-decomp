// src/game/SPGonzago/SPTribe.cpp -- migrated from slice(s) s00c9afb0, s00c9a080, s00c97220, s00c95980, s013551e0, s00c99140, s00c96950, s00c947d0, s00c93a40, s00c92a90, s00c91ca0, s00c91a40, s00c90b40, s00c8fbb0, s00c8ec60, s00c8db30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribe.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* gPropertyList;          // 0x01581288

#include <intrin.h>
#include "game/types.h"
#include "SP/InteractionDeques.h"
#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cTotemPole.h"
#include <math.h>
#include "SP/cTribe.h"
#include "eastl/deque.h"
#include "SP/cCityData.h"
#include "SP/cCommunity.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlayer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSpatialObject.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cGameData.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyManager.h"
#include "SP/cAttachment.h"
#include "SP/cCombatant.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpear.h"
#include <float.h>
#include "SP/cRelationshipManager.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cMWModel.h"
#include "SP/cString.h"
#include "SP/GameMode.h"
#include "SP/cTribePlanner.h"
#include "SP/LoadSaveHelp.h"
#include <stddef.h>
#include "SP/cActionCircle.h"
#include "SP/cEmptyBubble.h"
#include "SP/cTextureAsyncQueueEntry.h"
#define STANDIN_ONLY_GUARDED
#define STANDIN_TRIBECALLEES
#include "SPGonzago/StandInCallees.h"
#include "SP/cTribeChatArea.h"
#include "SP/cReservationGrid.h"
#include "SP/cTribeHut.h"
#include "SP/cTreeClumpData.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/SpeciesManagerTypes.h"
#include "SP/cHerd.h"
#include "SP/cOrnament.h"
#include "SP/cITerrainSphere.h"
#include "cSPVector3.h"
#include <string.h>
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
namespace SP {
// The resource-key-array property id of list: its element count and first element.
bool GetPropertyAsKeyArray(const cPropertyList* list, uint32_t id, int* count, EA::ResourceMan::Key** keys);   // 0x006a0ae0
}
#include "SP/cIPropertyManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSPTimer.h"
#include "SP/cTerrainEditor.h"
#include "SP/cTerrainMapSet.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cGameTimeManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "cSPTransform.h"
#include "SP/GameDataListOf.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
using SP::cVarListSerializer;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
struct IdVec;
IdVec* GetRelationshipEvents();  // 0x00d026d0
extern "C" unsigned int FUN_00c00ad0(int);  // 0x00c00ad0
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cTribePlanner;
using SP::cPropertyManager;

// ---- items of slice s00c8db30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 { float x, y, z; };
extern Vec3 g_169543c;   // 0x0169543c
Vec3 g_169543c;
struct Vec6 { uint32_t w[6]; };
struct IOObject {
virtual void  v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void  v04();
virtual void v05();
    virtual EA::IO::IStream* v06();      // +0x18 -> EA::IO stream
    virtual void  v07();                 // +0x1c -> finish hook
    virtual IOObject* v08();             // +0x20 -> reader/writer
};
struct Grid {
    uint8_t      pad000[0x504];          // +0x000..+0x503
    Vec3         mPos;                   // +0x504
    uint32_t     pad510[0x608 / 4 - 0x510 / 4]; // +0x510..+0x607
    uint32_t     mCountB_608;            // +0x608
    uint32_t     mCountA_60c;            // +0x60c

    bool HasA() const { return mCountA_60c > 0u; }
    bool HasB() const { return mCountB_608 > 0u; }
};
struct TerrainSphere {
    int  GetSubIndex() const;            // 0x00c75420 (thiscall, ret 0)
};
struct Tribe {
    uint32_t     pad000[0x120 / 4];      // +0x000..+0x11f (cCommunity tail)
    void*        mpModelFactory_120;     // +0x120 (slot 0x2c / 0x58 interface)
    uint8_t      pad124[0x334 - 0x124];  // +0x124..+0x333
    uint8_t      mb334;                  // +0x334
    uint8_t      pad335[0x33c - 0x335];  // +0x335..+0x33b
    uint8_t      mb33c;                  // +0x33c
    uint8_t      pad33d[0x550 - 0x33d];  // +0x33d..+0x54f
    uint32_t     mPopSlot_550;           // +0x550
    uint16_t     pad554;                 // +0x554
    uint8_t      mbEditorMode_556;       // +0x556
    uint8_t      pad557[0x1868 - 0x557]; // +0x557..+0x1867
    Vec6         mSegmentTable_1868[3];  // +0x1868 (3 * 0x18 = 0x48)
    uint8_t      pad18b0[0x18cc - 0x18b0]; // +0x18b0..+0x18cb
    void*        mpGrid_18cc;            // +0x18cc
    uint8_t      pad18d0[0x19d4 - 0x18d0]; // +0x18d0..+0x19d3
    void*        mpRel_19d4;             // +0x19d4
    uint32_t     mpRel_19d8;             // +0x19d8

    int          GetPopulationId() const; // 0x00a1ad10 (thiscall, ret 0)
};
struct RelMgr {
    int  GetRelation(int nCensusId) const; // 0x00d00a70 (thiscall, ret 4)
};
typedef void (__thiscall *SlotVoid2)(void*, int, int);
struct NounMgr {
    int*  GetCurrentTerrainSphere() const { return (int*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
    int   ClassifyById(unsigned int nID) const; // 0x00b20790 (thiscall, ret 4)
    void  AddTribe(int* pTribe) const;        // 0x00b23560 (thiscall, ret 4)
};
struct StarMgr {
    int*  GetTerrainSphere(int) const;           // 0x00ba6630 (thiscall, ret 0)
};
struct IfaceA { void* Query(unsigned int nID) const; }; // 0x00cee250 (thiscall ret 4) @+0x20c
struct IfaceB { void* Query(unsigned int nID) const; }; // 0x00b6e210 (thiscall ret 4) @+0x230
struct IfaceC { void* Query(unsigned int nID) const; }; // 0x00ac0320 (thiscall ret 4) @+0x1f4
struct IfaceD { void* Query(unsigned int nID) const; }; // 0x00b18460 (thiscall ret 4) @+0x000
struct IfaceE { void* Query(unsigned int nID) const; }; // 0x00c884f0 (thiscall ret 4) @+0x120
struct RelCheckA {
    bool Check() const;                  // 0x00c35d20 (thiscall)
};
struct RelCheckB {
    bool Check() const;                  // 0x00c35d40 (thiscall)
};
void*   Sub_ac79d0(void* pSelf);                      // 0x00ac79d0
void    Sub_ac7de0(void* pSelf, void* p);            // 0x00ac7de0
void __stdcall Sub_c00b00(int a, int b);             // 0x00c00b00 (stdcall, ret 8)
int*    Sub_cee330(void* pSelf);                      // 0x00cee330
namespace SP { struct EngSub34 { float GetTotalAmount() const; }; }   // 0x00cee380
struct Cee380 {
    float Get() const { return ((const SP::EngSub34*)this)->GetTotalAmount(); }   // 0x00cee380
};
// ---- items of slice s00c8db30 end

// ---- items of slice s00c8ec60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
class cSPVector3_s00c8_ec60 {
public:
    float mx;
    float my;
    float mz;
};
typedef EA::ResourceMan::Key cSpeciesKey;
void* operator_new(uint32_t nSize, const char* pName, int32_t nA, int32_t nB,
                   const char* pFile, int32_t nLine);          // 0x00f473a0
class cTransformNode {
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
virtual void v24();
virtual void v28();
    virtual cSPVector3_s00c8_ec60* GetPosition();                      // 0x02c
virtual void v30();
virtual void v34();
    virtual void GetOrientation(cSPVector3_s00c8_ec60* pOut);          // 0x038
    virtual void FUN_00c8f03c(void* pValue);                // 0x03c
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual cSPVector3_s00c8_ec60* GetScale(cSPVector3_s00c8_ec60* pOut);         // 0x05c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void v70();
    virtual float GetRadius();                              // 0x074

    bool Write(void* pStream);                              // 0x00c88a90
};
class cRefCounted_s00c8_ec60 {
public:
    virtual void v00();
    virtual void Release();                                 // 0x004
    virtual void v08();
    virtual void Disable(int32_t nA);                       // 0x00c
};
class cRefCountedNode {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c(int32_t nA);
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
virtual void v38();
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
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
    virtual void AddRef();                                  // 0x0bc
    virtual void Release();                                 // 0x0c0
};
struct cPointerBlockIter {
    void** mpCur;                                           // 0x00
    void** mpBegin;                                         // 0x04
    void** mpEnd;                                           // 0x08
    void** mpBlockIt;                                       // 0x0c
};
class cPointerVector {
public:
    cPointerVector* Init(int32_t nCount, int32_t nUnused);  // 0x00c8ed30

    void** mpBegin;                                         // 0x00
    void** mpEnd;                                           // 0x04
    void** mpCapEnd;                                        // 0x08
};
class cSpatialThing {
public:
    uint8_t mPad000[0x34];                                  // 0x000
    cTransformNode mNode;                                   // 0x034
};
class cCombatantNode {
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
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual float GetValue58();                             // 0x058

    void SetValue(float fValue);                            // 0x00f924e0
};
class cTreeStimuli {
public:
    void* Play(int32_t nA, void* pB, float fC, void* pD);   // 0x00bc97f0
    void ClearAll(int32_t nA, int32_t nB);                  // 0x00bc98f0

    uint8_t mPad000[0x1c0];                                 // 0x000
    uint32_t mnField1C0;                                    // 0x1c0
};
class cBehaviorTree {
public:
    uint8_t mPad000[0x08];                                  // 0x000
    cTreeStimuli mStimuli;                                  // 0x008
};
class cStimulusEntry {
public:
    uint8_t mPad000[0x0c];                                  // 0x000
    int32_t mnField0C;                                      // 0x00c
    int32_t mnField10;                                      // 0x010
    cSPVector3_s00c8_ec60 mPosition;                                   // 0x014
};
class cCreature {
public:
    uint8_t mPad000[0xc0];                                  // 0x000
    cTransformNode mNode;                                   // 0x0c0
    uint8_t mPad0C4[0x4e4];                                 // 0x0c4
    cCombatantNode mCombatant;                              // 0x5a8
    uint8_t mPad5AC[0x5a0];                                 // 0x5ac
    cBehaviorTree* mpBehaviorTree;                          // 0xb4c

    void FUN_00c0b9d0(float fValue);                        // 0x00c0b9d0
};
class cValueNode {
public:
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
virtual void w28();
    virtual void* SetValue(float fValue);                   // 0x02c
virtual void w30();
virtual void w34();
virtual void w38();
virtual void w3c();
virtual void w40();
virtual void w44();
virtual void w48();
virtual void w4c();
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
virtual void w6c();
    virtual void w70();
    virtual float FUN_00c8f074(float fValue, void* pValue);    // 0x074
};
class cValueOwner {
public:
virtual void x00();
virtual void x04();
virtual void x08();
    virtual void* GetChild();                               // 0x008
    virtual void* GetValue(void* pThis);                    // 0x00c
};
class cStreamHolder {
public:
virtual void z00();
virtual void z04();
virtual void z08();
virtual void z0c();
virtual void z10();
virtual void z14();
    virtual EA::IO::IStream* GetStream();                   // 0x018
};
class cOutStream {
public:
virtual void y00();
virtual void y04();
virtual void y08();
virtual void y0c();
virtual void y10();
virtual void y14();
virtual void y18();
virtual void y1c();
    virtual cStreamHolder* GetHolder();                     // 0x020
};
class cResultOwner {
public:
    void FUN_00bc8400();                                    // 0x00bc8400
};
// What a tribe asks of the game objects it holds.  SP/cGameData.h has GetIsDestroyed one slot early (retail's getter
// 0x00b183d0 is slot 11), so that header cannot be used for the call yet.
class cHeldObject_s00c8_ec60 {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void v0c(int32_t nA);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool GetIsDestroyed() const;                    // 0x02c
};
class cBundleContainer_s00c8_ec60 : public cTransformNode {
public:
    bool WriteBundles(SP::cIObjectDatabaseOStream* pStream);   // 0x00cee3d0
};
class cIdentity_s00c8_ec60 : public cTransformNode {
public:
    bool WriteNames(SP::cIObjectDatabaseOStream* pStream);     // 0x00b6e2d0
};
class cTribe {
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
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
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
    virtual void** GetAgents();                             // 0x090
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
    virtual void vb0();
    virtual cSpatialThing* GetThing(int32_t nType);         // 0x0b4

    class cCreature* PickAPeon();
    class cTool* GetToolOfType(int32_t nType);
    int32_t GetAdultPopulation();
    int32_t FUN_00c8f3a0();
    void FUN_00c8f3d0(int32_t nA1, void* pA2, float fA3, void* pA4,
                      cSPVector3_s00c8_ec60* pA5, uint32_t nA6);
    void SetStimuli(int32_t nA1, int32_t nA2, float fA3, void* pA4);
    void FUN_00c8f540(cSPVector3_s00c8_ec60* pPosition, float fRadius, int32_t nA, void* pB, float fC, void* pD);
    void FUN_00c8f660(int32_t nValue);
    bool HasTool(int32_t nId);
    void ResetDefaultToolPlacement(int32_t nType);
    bool Write(SP::cIObjectDatabaseOStream* pStream);
    bool WriteCommunity(SP::cIObjectDatabaseOStream* pStream);  // 0x00c005b0
    bool FUN_00c8fa60();
    void CheatMotives();


    uint8_t mPad004[0x11c];                                 // 0x004
    cTransformNode mNode;                                   // 0x120
    uint8_t mPad124[0xe8];                                  // 0x124
    cBundleContainer_s00c8_ec60 mBundles;                   // 0x20c
    uint8_t mPad210[0x20];                                  // 0x210
    cIdentity_s00c8_ec60 mIdentity;                         // 0x230
    uint8_t mPad234[0x94];                                  // 0x234
    float mfField2C8;                                       // 0x2c8
    uint8_t mPad2CC[0x68];                                  // 0x2cc
    uint8_t mbField334;                                     // 0x334
    uint8_t mPad335[0x03];                                  // 0x335
    int32_t mnField338;                                     // 0x338
    uint8_t mbField33C;                                     // 0x33c
    uint8_t mPad33D[0x03];                                  // 0x33d
    cCreature** mppPeonBegin;                               // 0x340
    cCreature** mppPeonEnd;                                 // 0x344
    uint8_t mPad348[0x0c];                                  // 0x348
    uint32_t mnField354;                                    // 0x354
    uint32_t mnField358;                                    // 0x358
    uint8_t mPad35C[0x10];                                  // 0x35c
    void** mppToolBegin;                                    // 0x36c
    void** mppToolEnd;                                      // 0x370
    uint8_t mPad374[0x1558];                                // 0x374
    SP::cSpeciesProfile* mpSpecies[14];                     // 0x18cc
    cSpeciesKey* mpKeys;                                    // 0x1904
    uint8_t mPad1908[0xbc];                                 // 0x1908
    EA::AutoRefCount<cHeldObject_s00c8_ec60> mpField19C4;          // 0x19c4
    EA::AutoRefCount<cHeldObject_s00c8_ec60> mpField19C8;          // 0x19c8
    EA::AutoRefCount<cHeldObject_s00c8_ec60> mpField19CC;          // 0x19cc
    EA::AutoRefCount<cHeldObject_s00c8_ec60> mpField19D0;          // 0x19d0
};
class cTool {
public:
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1c();
virtual void t20();
virtual void t24();
virtual void t28();
virtual void t2c();
virtual void t30();
virtual void t34();
virtual void t38();
virtual void t3c();
virtual void t40();
virtual void t44();
virtual void t48();
virtual void t4c();
virtual void t50();
virtual void t54();
    virtual int32_t GetType();                              // 0x058

    int32_t GetId();                                        // 0x00c9d110
};
class cCommunity {
public:
    void func58h(int32_t nA);                               // 0x00c8f2b0
    void func58hBase(int32_t nA);                           // 0x00c886d0

    uint8_t mPad000[0x248];                                 // 0x000
    cSpatialThing* mpField248;                              // 0x248
};
class cSpeciesManager {
public:
    bool GetReplacementKey(const cSpeciesKey& key, uint32_t nId, cSpeciesKey* pOut);   // 0x004df7d0
    SP::cSpeciesProfile* GetProfile(const cSpeciesKey& key);                                           // 0x004df550
};
void* FUN_00bc8000(uint32_t nId, void* pValue);                     // 0x00bc8000
void* FUN_00bc8400(uint32_t nId, void* pValue);                     // 0x00bc8400
namespace ba5650 { void FUN_00ba5df0(int* keys, int* key); }        // 0x00ba5df0
void* PlanetModel(void* pOut, const void* pElement, const void* pExtra);   // 0x00b3d350
struct CitizenCall { bool FUN_00c24560(); };                        // 0x00c24560
float g_fHotSpotValue = 1.0f;
const char g_szSimulator[] = "Simulator";
const char g_szAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
// ---- items of slice s00c8ec60 end

// ---- items of slice s00c8fbb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class cSPEditorSpeciesManager;
class cIPropertyManager;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();                     // 0x00401090
cIPropertyManager* PropertyManager();                                     // 0x0067de30
}
namespace EA {
namespace Swarm { class cIEffectsManager; }
namespace Messaging { class Server; }
}
namespace SP {
EA::Swarm::cIEffectsManager* EffectsManager();                            // 0x0067ddd0
EA::Messaging::Server* MessageServer();                                   // 0x0067dcc0
}

namespace SP {
struct tVec3 {
    float mX;                                           // +0x00
    float mY;                                           // +0x04
    float mZ;                                           // +0x08
};
}
namespace SP {
class cPositionSource {
public:
virtual void p000();
virtual void p004();
virtual void p008();
virtual void p00c();
virtual void p010();
virtual void p014();
virtual void p018();
virtual void p01c();
virtual void p020();
virtual void p024();
virtual void p028();
    virtual tVec3* GetPosition();                        // +0x2c
};
}
namespace SP {
cGameNounManager* __cdecl NounManager();                 // 0x00b3d300
}
namespace SP {
struct cPointerVector_s00c8_fbb0 {
    char* mpBegin;                                       // +0x00
    char* mpEnd;                                         // +0x04
};
}
namespace SP {
struct cFileList {
    int GetFileCount();                                  // 0x008e7f80
};
}
namespace SP {
class cLeaderObject {
public:
virtual void l00();
virtual void l04();
virtual void l08();
    virtual void* QueryInterface(uint32_t interfaceId);  // +0x0c
};
}
namespace SP {
class cTribeHutPlace {   // the hut (cTribe::mpHut), as far as the center getters read it
public:
    uint8_t         pad000[0x34];                        // +0x000 .. +0x033
    cPositionSource mPosition;                           // +0x034
    uint8_t         pad048[0xe8];                        // +0x048 .. +0x11f
    cFileList       mFileList;                           // +0x120
};
}
namespace SP { class cCitizenCreature_s00c8_fd50; }
namespace SP {
class cTribe_s00c8_fbb0 {
public:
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
    virtual tVec3* GetPoliticalCenterOrCenter(tVec3* pOut); // +0x58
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
    virtual cPointerVector_s00c8_fbb0* GetPointerList();            // +0x90
virtual void v094();
virtual void v098();
virtual void v09c();
    virtual void ClearPointer(void* pEntry);             // +0xa0

    uint8_t         pad004[0x11c];                       // +0x004 .. +0x11f
    cPositionSource mPosition;                           // +0x120
    uint8_t         pad124[0x210];                       // +0x124 .. +0x333
    bool            mb334;                               // +0x334
    uint8_t         pad335[3];                           // +0x335 .. +0x337
    int32_t         mPointerCount;                       // +0x338
    bool            mPointersDirty;                      // +0x33c
    uint8_t         pad33d[3];                           // +0x33d .. +0x33f
    void**          mpPointerStackBegin;                 // +0x340
    void**          mpPointerStackEnd;                   // +0x344
    uint8_t         pad348[0x20];                        // +0x348 .. +0x367
    cTribeHutPlace*  mpHut;                               // +0x368
    uint8_t         pad36c[0x1664];                      // +0x36c .. +0x19cf
    cGameData*      mpTotemPole;                         // +0x19d0

    void  UpdateRoboTribeness();  // 0x00c8fbb0 (SP::cTribe::UpdateRoboTribeness)
    tVec3* GetCenter(tVec3* pOut);  // 0x00c8fcc0 (SP::cTribe::GetCenter)
    tVec3* GetPoliticalCenter(tVec3* pOut);  // 0x00c8fcf0 (SP::cTribe::GetPoliticalCenter)
    void* GetChieftain();  // 0x00c8fd30 (SP::cTribe::GetChieftain)
    void  PromoteChieftain(cCitizenCreature_s00c8_fd50* pCreature);  // 0x00c8fd50 (SP::cTribe::PromoteChieftain)
    void  FUN_00c00660(cCitizenCreature_s00c8_fd50* pCreature);      // 0x00c00660
    tVec3* GetClosestWater();  // 0x00c8fe20 (SP::cTribe::GetClosestWater)
    void  FUN_00c8fc50(bool flag);
    void  FUN_00c90470();
    bool  FUN_00c905a0();

    // Community queries reached through the tribe's shared base.
    void* GetLeader();                                   // 0x00c00650
};
}
// ---- items of slice s00c8fbb0 end

// ---- items of slice s00c90b40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sin(double);              // x87 fsin in retail
extern "C" double __cdecl cos(double);              // x87 fcos in retail
extern "C" double __cdecl sqrt(double);
namespace SP { void* TribeModeStrategy(); }                   // 0x00cd40b0
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
typedef unsigned short u16;
struct Matrix33 { float m[9]; };
struct Elem14 {
  float mX, mY, mZ, mW;                  // 0x00
  u8    mB_10;                           // 0x10
  u8    mPad_11[3];                      // 0x11
  Elem14() {}
  Elem14(const Elem14& o) : mX(o.mX), mY(o.mY), mZ(o.mZ), mW(o.mW), mB_10(o.mB_10) {}
};
struct RefCnt {
  virtual void AddRef();                 // 0x00
  virtual void Release();                // 0x04
};
struct cSpatial {
  virtual void  v00();                   // 0x00
  virtual void  v04();                   // 0x04
  virtual void  v08();                   // 0x08
  virtual void  v0c();                   // 0x0c
  virtual void  v10();                   // 0x10
  virtual void  v14();                   // 0x14
  virtual void  v18();                   // 0x18
  virtual void  v1c();                   // 0x1c
  virtual void  v20();                   // 0x20
  virtual void  v24();                   // 0x24
  virtual void  v28();                   // 0x28
  virtual Vec3* GetPosition();           // 0x2c
  virtual Quaternion* GetRotation();           // 0x30
  virtual void  v34();                   // 0x34
  virtual void  SetPosition(const cSPVector3& p);    // 0x38
  virtual void  v3c();                   // 0x3c
  virtual void  v40();                   // 0x40
  virtual void  v44();                   // 0x44
  virtual void  v48();                   // 0x48
  virtual void  v4c();                   // 0x4c
  virtual void  v50();                   // 0x50
  virtual s32   v54();                   // 0x54
  virtual u8    IsValid();               // 0x58
  virtual void  v5c(Vec3* out);          // 0x5c
virtual void  v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void  v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void  v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void  v90();
virtual void v94();
virtual void v98();
virtual void v9c();
  virtual void  va0();
  virtual s32   vA4();                   // 0xa4 (tribe money getter)
  u8 mBody_04[0x5c];                     // 0x04
};
struct cPlanetBody {
  virtual void v00();                    // 0x00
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
  virtual void v50();
  virtual u32  AddTransform(void* xform, u32 id);   // 0x54
};
struct cPlanetModel {
  u8           mPad_00[0x24];           // 0x00
  cPlanetBody* mpBody_24;                // 0x24
};
struct cTransform {
  u16      mFlags_00;                    // 0x00
  u16      mStamp_02;                    // 0x02
  Vec3     mPos_04;                      // 0x04
  float    mScale_10;                    // 0x10
  Matrix33 mRot_14;                      // 0x14
};
struct Matrix33Obj {
  Matrix33 mMat_00;                      // 0x00
  void ctor(const void* preset);         // 0x0041cb40
};
struct cFishingOrnament;
struct cFishingHitSphere {
  virtual void  AddRef();                // 0x00
  virtual void  Release();               // 0x04
  void SetSphere(const cSPVector3& pos, float radius);            // 0x00c3f160
  void SetActiveDistance(float minDistance, float maxDistance);   // 0x00c3f1b0
  void SetDelegate(cFishingOrnament* delegate);                   // 0x00c3f2d0
};
struct cFishingOrnament {
  virtual void  AddRef();                // 0x00
  virtual void  Release();               // 0x04
virtual void  v08();
virtual void v0c();
virtual void  v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void  v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void  v30();
virtual void v34();
  u8        mPad_04[0x70 - 0x04];        // 0x04
  cSpatial  mSpatial;                    // 0x70
  u8        mPad_d0[0xe1 - 0xd0];        // 0xd0
  bool      mbIsVisible;                 // 0xe1

  void Init(u32 style, s32 associatedCiv, u32 modelID);     // 0x00c6f770
};
struct cTool_s00c9_0b40 {
  u8       mPad_00[0x34];                // 0x00
  cSpatial mAnchor_34;                   // 0x34
};
struct cPlacementArea {
  u8       mPad_00[0x34];                // 0x00
  cSpatial mAnchor_34;                   // 0x34
  u8       mPad_94[0xa3 - 0x94];         // 0x94
  u8       mB_a3;                        // 0xa3
  u8       mPad_a4[0x12c - 0xa4];        // 0xa4
  u32      mFlags_12c;                   // 0x12c (0 means "3")
  u32      mConnected_130;               // 0x130
};
struct cTribe_s00c9_0b40 : cSpatial {
  u8       mPad_60[0x120 - 0x60];        // 0x60
  cSpatial mSpatial_120;                 // 0x120
  u8       mPad_180[0x1d4 - 0x180];      // 0x180
  s32      mMoney_1d4;                   // 0x1d4 (tribe funds)
  u8       mPad_1d8[0x2d4 - 0x1d8];      // 0x1d8
  u32      mEffectId_2d4;                // 0x2d4
  u8       mPad_2d8[4];                  // 0x2d8
  Vec3     mToolSlots_2dc[3];            // 0x2dc (per-kind tool anchors)
  u8       mPad_300[0x504 - 0x300];     // 0x300
  Vec3     mToolAnchor_504;              // 0x504 (kind-0 anchor)
  u8       mPad_510[0x19d4 - 0x510];     // 0x510
  u32      mAreaEffect_19d4;             // 0x19d4

  float* GetToolPosition(float* out, s32 kind);    // 0x00c91190
  void   UpgradeHut();                            // 0x00c919e0
  void   CheckFoodTutorialComplete();             // 0x00c91970
  void   RefreshAreaEffect();                     // 0x00c91700
};
struct cToolPlacement {
  virtual void  v00();                   // 0x00
virtual void  v04();
virtual void v08();
virtual void v0c();
virtual void  v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void  v20();
virtual void v24();
virtual void v28();
virtual void v2c();
  virtual void  v30(cPlacementArea* area);   // 0x30
  u8     mPad_04[0xdc - 0x04];           // 0x04
  Vec3   mOffset_dc;                     // 0xdc
  u8     mPad_e8[0x100 - 0xe8];          // 0xe8

  void SetPlacementArea(cPlacementArea* area);     // 0x00c91800
  cTribe_s00c9_0b40* Tribe() { return (cTribe_s00c9_0b40*)((u8*)this - 0xec); }
};
struct cFishingHotSpot_s00c9_0b40 {
  u8              mPad_00[0x24];         // 0x00
  EA::AutoRefCount<cFishingHitSphere> mpFishingHitSphere;   // 0x24
  EA::AutoRefCount<cFishingOrnament> mpFishingHotSpot;      // 0x28
  u8              mPad_2c[0x3c - 0x2c];  // 0x2c

  void SetupArea(const cSPVector3& pos, float radius);    // 0x00c91030
};
struct cGameNounManager_s00c9_0b40 {
  void* CreateNoun(u32 id);              // 0x00b20c60
};
struct cTribeModeStrategy {
virtual void* v00();
virtual void* v04();
virtual void* v08();
virtual void* v0c();
virtual void* v10();
virtual void* v14();
virtual void* v18();
virtual void* v1c();
virtual void* v20();
virtual void* v24();
virtual void* v28();
virtual void* v2c();
virtual void* v30();
virtual void* v34();
virtual void* v38();
virtual void* v3c();
virtual void* v40();
virtual void* v44();
virtual void* v48();
virtual void* v4c();
virtual void* v50();
virtual void* v54();
virtual void* v58();
virtual void* v5c();
virtual void* v60();
virtual void* v64();
virtual void* v68();
  u8   TerrainHasKey(u32 key);           // 0x00cd4460
  void SignalTribeEvent(u32 key);        // 0x00cd6980
};
struct cGameData {
};
extern "C" s32    __cdecl GetTutorialToolPrice(u32 tbl, u32 key, s32 idx);  // 0x004e1c30
extern "C" void*  __cdecl Matrix3FromQuaternion(void* out, const Quaternion* q);  // 0x0059c190
extern "C" void*  __cdecl FUN_0059aed0(void* out, const void* m, const Quaternion* q); // 0x0059aed0
extern "C" Vec3*  __cdecl DirectionToSurfacePosition(cPlanetModel* model, Vec3* out,
Vec3* dir);            // 0x00b815a0
extern "C" u8     __cdecl GetPropertyAsVector3(void* obj, u32 key, Vec3* out); // 0x00b81d50
struct SegIter {
  RefCnt**  mpCur;                       // 0x00
  RefCnt**  mpBegin;                     // 0x04
  RefCnt**  mpEnd;                       // 0x08
  RefCnt*** mppPage;                     // 0x0c (slot holding the next page)
};
// ---- items of slice s00c90b40 end

// ---- items of slice s00c91a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int           i32;
typedef float         f32;
namespace eastl {
    class sp_vector_allocator_s00c9_1a40 {};
}
namespace eastl {
    template <class Elem, class Alloc>
    class vector_s00c9_1a40 {
    public:
        Elem *mBegin;         // first element
        u32   mCount;         // number of elements
        u32   mCapacity;      // allocated capacity
    };
}
namespace eastl {
    template <class Elem, class Alloc>
    bool reserve(vector_s00c9_1a40<Elem, Alloc> *self, u32 id, u32 *count, Elem **begin);
}
namespace SP {
class cTool_s00c9_1a40;
}
namespace SP {
class cMWModel_s00c9_1a40;
}
namespace SP {
class cRefCounted {
public:
    virtual void AddRef(void);           // 0x00
    virtual void Release(void);          // 0x04
};
}
namespace SP {
class cMWModel_s00c9_1a40 : public cRefCounted {
public:
};
}
namespace SP {
template <class T>
class AutoRefCount {
public:
    T *mPtr;
    AutoRefCount &operator=(T *p)
    {
        T *old = mPtr;
        if (p != old) {
            p->AddRef();
            mPtr = p;
            if (old != 0)
                old->Release();
        }
        return *this;
    }
};
}
namespace SP {
class cModel {
public:
virtual void vm00(void);
virtual void vm01(void);
virtual void vm02(void);
virtual void vm03(void);
virtual void vm04(void);
virtual void vm05(void);
virtual void vm06(void);
virtual void vm07(void);
virtual void vm08(void);
virtual void vm09(void);
virtual void vm10(void);
virtual void vm11(void);
virtual void vm12(void);
virtual void vm13(void);
virtual void vm14(void);
virtual void vm15(void);
virtual void vm16(void);
virtual void vm17(void);
virtual void vm18(void);
virtual void vm19(void);
virtual void vm20(void);
virtual void vm21(void);
virtual void vm22(void);
virtual void vm23(void);
virtual void vm24(void);
virtual void vm25(void);
virtual void vm26(void);
virtual void vm27(void);
virtual void vm28(void);
virtual void vm29(void);
virtual void vm30(void);
virtual void vm31(void);
virtual void vm32(void);
virtual void vm33(void);
virtual void vm34(void);
virtual void vm35(void);
    virtual void vm36(void);
    virtual void SetDesc(const void *desc);          // 0x94
virtual void vm38(void);
virtual void vm39(void);
    virtual void SetWorld(void *world);              // 0xa0
virtual void vm41(void);
virtual void vm42(void);
    virtual void *GetOwner(void);                    // 0xac
};
}
namespace SP {
class cToolDef {
public:
virtual void vd00(void);
virtual void vd01(void);
virtual void vd02(void);
virtual void vd03(void);
virtual void vd04(void);
virtual void vd05(void);
virtual void vd06(void);
virtual void vd07(void);
virtual void vd08(void);
virtual void vd09(void);
virtual void vd10(void);
virtual void vd11(void);
virtual void vd12(void);
virtual void vd13(void);
virtual void vd14(void);
virtual void vd15(void);
virtual void vd16(void);
virtual void vd17(void);
virtual void vd18(void);
virtual void vd19(void);
virtual void vd20(void);
    virtual void vd21(void);
    virtual bool IsActive(void);                     // 0x58
};
}
namespace SP {
class cTool_s00c9_1a40 : public cRefCounted {
public:
    unsigned char pad_04[0x34 - 4];
    cModel        mModel;                // 0x34  the tool's rendered model
    unsigned char pad_38[0x120 - 0x38];
    cToolDef      mDef;                  // 0x120 the tool's definition

    void RefreshModel(void);             // 0x00c9d030  thiscall
    void UpdateTransform(void);          // 0x00c9dd50  thiscall
};
}
namespace SP {
// The diet levels of the tribe's species (SP::cSpeciesProfile).
class cTribeSpecies {
public:
    unsigned char pad_00[0x608];
    u32           mCarnivoreLevel;       // 0x608
    u32           mHerbivoreLevel;       // 0x60c
};
}
namespace SP {
class cTribe_s00c9_1a40 {
public:
    i32    GetModeVariant(void);         // 0x00a1ad10
};
}
namespace SP {
class cTribeToolView : public cTribe_s00c9_1a40 {
public:
    unsigned char pad_00[0x120];         // (the empty cTribe base occupies no bytes)
    cToolDef      mDef;                  // 0x120
    unsigned char pad_124[0x300 - 0x124];
    u8            m300;                  // 0x300  water-query dirty/valid byte
    unsigned char pad_301[0x310 - 0x301];
    f32           m310;                  // 0x310  closest-water / ground height
    unsigned char pad_314[0x18cc - 0x314];
    cTribeSpecies *mpSpecies;            // 0x18cc

    bool IsCarnivore() const
    {
        const cTribeSpecies* species = mpSpecies;
        if (!species)
            return false;
        return species->mCarnivoreLevel > 0;
    }
    bool IsHerbivore() const
    {
        const cTribeSpecies* species = mpSpecies;
        if (!species)
            return false;
        return species->mHerbivoreLevel > 0;
    }

    void UpdateModel(void);              // 0x00c91a40
    u32  ChooseNewHutModel(void);        // 0x00c91b60
    f32  GetWaterOrHeight(void);         // 0x00c91c80
};
}
namespace SP {
    cIPropertyManager* PropertyManager();           // 0x0067de30
}
// ---- items of slice s00c91a40 end

// ---- items of slice s00c91ca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kHalfPi = 1.5707964f;            // 0x0157aad4
extern const char kCombatantIID[];     // 0x013f94d4
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline Vector3 operator-(const Vector3& a) { return Vector3(-a.x, -a.y, -a.z); }
__forceinline Quaternion MulConj(const Quaternion& a, const Quaternion& b)
{
    Quaternion r;
    r.x = a.x * b.w - a.w * b.x + a.y * b.z - a.z * b.y;
    r.y = a.y * b.w - a.w * b.y - a.x * b.z + a.z * b.x;
    r.z = a.x * b.y - a.w * b.z - a.y * b.x + a.z * b.w;
    r.w = a.y * b.y + a.z * b.z + a.w * b.w + a.x * b.x;
    return r;
}
Vector3 normalized_safe(const Vector3& v);                                         // 0x00449c20
Quaternion QuaternionFromDirections(const Vector3& from, const Vector3& to);       // 0x00698180
cSPMatrix3 Matrix3FromQuaternion(const Quaternion& q);                                // 0x0059c190
Vector3 RotateByQuaternion(const Quaternion& q, const Vector3& v);                  // 0x0099c310
extern "C" void Start3dSoundByName_00571f80(uint32_t name, int system, Vector3 pos);                   // 0x00571f80
extern const Vector3 kXAxis;           // 0x0157aad8
extern cSPVector3 kInvalidPos;         // 0x01695374
static const uint32_t kSpearSlotBase = 0x2735290;   // first body-attachment slot used for spears
struct IAudioSystem {
    PV8
    virtual int GetHandle();                         // +0x20
};
namespace EA {
namespace Audio {
 extern "C" IAudioSystem* GetSystemAT();   // 0x00a206f0
}
}
struct cSpatialObject;
struct cCombatant;
struct cGameObject {
    PV8 PV8 PV4 PV2 PV
    virtual void* Cast(uint32_t type);               // +0x5c
};
struct IUnknown32_s00c9_1ca0 {
    virtual int AddRef();                            // +0x00
    virtual int Release();                           // +0x04
    PV
    virtual void* AsInterface(const void* iid);      // +0x0c
};
struct cSpatialObject : IUnknown32_s00c9_1ca0 {};
struct cCombatantData {
    uint32_t pad00[0x1d];
    uint8_t pad74;
    bool mbCanBeDamaged;                             // +0x75
};
struct cCombatant {
    PV2
    virtual cCombatantData* GetData();               // +0x08
    PV
    virtual int GetPoliticalID();                    // +0x10
    PV
    virtual void TakeDamage(float damage, int attackerPoliticalID, int damageType,
                            const Vector3* direction, cCombatant* attacker);   // +0x18
    PV8 PV4 PV2 PV2
    virtual void* Cast(uint32_t type);               // +0x5c
    PV
    virtual void Release();                          // +0x64
};
struct cModel_s00c9_1ca0 {
    uint32_t pad00[6];
    Vector3 mPosition;                               // +0x18
    uint32_t pad24[6];
    Quaternion mOrientation;                         // +0x3c
    uint32_t pad4c[0xa6];
    char* mpBones;                                   // +0x2e4, records of 0x2bc bytes
};
struct cBone {
    uint32_t pad00[4];
    Vector3 mOffset;                                 // +0x10
    Quaternion mOrientation;                         // +0x1c
};
struct cAttachedModel {
    uint32_t pad00[0x5f];
    cModel_s00c9_1ca0* mpModel;                                 // +0x17c
};
struct IEffectOwner {
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV2 PV
    virtual void StopEffect(void* effect, int flags); // +0x16c
};
struct cEffect {
    IEffectOwner* mpOwner;
    void Stop();                                      // 0x00571d90
};
struct cAttachment {
    uint32_t pad00[3];
    Vector3 mOffset;                                 // +0x0c
    Quaternion mOrientation;                         // +0x18
    uint32_t pad28[0x1a];
    cEffect* mpEffect;                               // +0x90
    uint32_t pad94[4];
    IUnknown32_s00c9_1ca0* mpObject;                            // +0xa4
};
struct cInteractiveOrnament;
cInteractiveOrnament* interface_cast_Ornament(IUnknown32_s00c9_1ca0* const& p);              // 0x00c8ec90
struct cCreatureBase;
struct cAttachmentOwner {
    cAttachment* GetAttachment(uint32_t slot);                                  // 0x00c0dfb0
    void RemoveAttachment(uint32_t slot, int flags);                            // 0x00c15150
};
struct cSpatialPart {
    PV8 PV8
    virtual void SetScale(float scale);              // +0x40
};
struct cInteractiveOrnament {
    PV8 PV4
    virtual int GetModelKey();                       // +0x30
    virtual void AttachTo(cCreatureBase* creature);  // +0x34
    uint32_t pad04[0xc];
    cSpatialPart mSpatial;                           // +0x34
    uint32_t pad38[0x1b];
    uint8_t padA4;
    bool mbA5;                                       // +0xa5
    uint8_t padA6[3];
    bool mbA9;                                       // +0xa9
    uint8_t padAA[0x196];
    int mPriority;                                   // +0x240
    void SetLifetime(float seconds, int flags);      // 0x00c40830
};
struct sSlotRange {
    uint32_t mFirst;
    int mCount;
};
struct cBehaviorTracker {
    int Find(int a, int b, cCreatureBase* c, int d);                               // 0x00bca0c0
    void Add(int a, int b, cCreatureBase* c, float t, const sSlotRange* r, int d);  // 0x00bca810
};
struct cSPSubC0 {
    PV8 PV8 PV2
    virtual bool IsVisible();                        // +0x48
};
struct cCreatureBase : cAttachmentOwner {
    uint32_t pad00[0x30];
    cSPSubC0 mSubC0;                                 // +0xc0
    uint32_t padC4[0x2a1];
    cBehaviorTracker* mpTracker;                     // +0xb48
    uint32_t padB4C[2];
    cAttachedModel* mpAttachedModel;                 // +0xb54
    uint32_t padB58;
    uint8_t padB5C[2];
    bool mbB5E;                                      // +0xb5e
    uint8_t padB5F;
    uint32_t padB60[0xcb];
    int mE8C;                                        // +0xe8c

    bool IsFlagSet();                                                            // 0x00c0c0e0
    void InterruptAnimation(uint32_t anim, int a, int b);                        // 0x00c12310
    void CreateBodyEffect(int bone, int a, cSpatialPart* obj, uint32_t slot);    // 0x00c11f50
};
cCreatureBase* GetCreatureBase(cCombatant* const& p);                           // 0x00c0c3a0
cAttachmentOwner* FindAttachmentOwner(int modelKey);                            // 0x00f19200
struct cPoliticalPart {
    PV8 PV8 PV4 PV2
    virtual bool GetTribeIndex();                    // +0x58
};
struct cTribe_s00c9_1ca0 {
    uint32_t pad00[0x48];
    cPoliticalPart mPolitical;                       // +0x120
};
struct cCreatureCitizen {
    PV8 PV8 PV2 PV
    virtual int GetPoliticalID();                    // +0x4c
    uint32_t pad04[0x169];
    cCombatant mCombatant;                           // +0x5a8
};
namespace SP { void* TribeModeStrategy(); }
struct cTribeDisplayStrategy {
    int GetGroundSpearIndex(bool tribe);                                                     // 0x00cc89f0
    void SetGroundSpearTransform(bool tribe, int index, const cSPTransform& t, int lifetimeMs);  // 0x00cca9e0
    cInteractiveOrnament* GetSpearOrnament(cTribe_s00c9_1ca0* tribe);                                   // 0x00cc98e0
    void SetResourceIcon(cFishingOrnament* icon, cSPVector3 pos, uint32_t type, bool bAdd);              // 0x00cc9740
};
struct cTribeModeStrategy_s00c9_1ca0 {
    static cTribeModeStrategy_s00c9_1ca0* Instance() { return static_cast<cTribeModeStrategy_s00c9_1ca0*>(SP::TribeModeStrategy()); }   // 0x00cd40b0
    PV8 PV8 PV8 PV2 PV
    virtual cTribeDisplayStrategy* GetDisplayStrategy(); // +0x6c 0x0104bfe0
};
bool CombatLineTest(const Vector3& start, const Vector3& dir, float length, cSpatialObject** ppHit,
                    Vector3* pHitPos, cGameObject* pIgnore, int flags);              // 0x00cb69e0
bool SweepTestModel(const Vector3& start, const Vector3& dir, cModel_s00c9_1ca0* model, int* pBone, int a,
                    Vector3* pHitPos, int b, int c);                                // 0x009b6450
struct cGameDataPart {
    PV8 PV8 PV2 PV
    virtual int GetPoliticalID();                    // +0x4c
};
struct cLocomotivePart {
    PV8 PV2 PV
    virtual const Vector3& GetPosition();            // +0x2c
    virtual const Quaternion& GetOrientation();      // +0x30
    virtual float GetScale();                        // +0x34
    virtual void SetPosition(const Vector3& v);      // +0x38
    PV8 PV4 PV2
    virtual float GetFootprintRadius();              // +0x74
};
struct SpatialRef {
    cSpatialObject* mpObject;
    SpatialRef() : mpObject(0) {}
    ~SpatialRef() { if (mpObject) mpObject->Release(); }
};
struct CombatantRef {
    cCombatant* mpObject;
    __forceinline CombatantRef& operator=(cCombatant* p)
    {
        if (p != mpObject) {
            cCombatant* const pTemp = mpObject;
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    cCombatant* operator->() const { return mpObject; }
    operator cCombatant*() const { return mpObject; }
};
struct cSpear {
    PV4 PV2
    virtual cGameObject* GetOwner();                 // +0x18
    uint32_t pad04[4];
    Vector3 mLastPosition;                           // +0x14 (cArtilleryProjectile 0x518)
    uint32_t pad20[5];
    float mDamage;                                   // +0x34 (cSpear 0x538)
    CombatantRef mpTarget;                           // +0x38 (cSpear 0x53c)

    cGameDataPart* AsGameData() { return (cGameDataPart*)((char*)this - 0x504); }
    cLocomotivePart* AsLocomotive() { return (cLocomotivePart*)((char*)this - 0x4d0); }

    bool Update();
};
// ---- items of slice s00c91ca0 end

// ---- items of slice s00c92a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char FUN_00_ALLOC_FILE[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";                                                                   // EASTL allocator.h path string
extern SP::cDataSerializerGeneric DAT_0157b7d0;                                              // type descriptor handed to the serializer
#define VF(p, off) (*(void**)((char*)(*(void**)p) + (off)))
struct CmpPos {
    float x; // @0x00
    float y; // @0x04
    float z; // @0x08
    CmpPos(const CmpPos& o) : x(o.x), y(o.y), z(o.z) {}
};
extern "C" void __cdecl FUN_00c90f50(cSPVector3* first, int top, int pos, cSPVector3 value, CmpPos cmp);
struct Rec60 {
    uint32_t f00;      // @0x00  (comparison key)
    uint8_t  pad04[0x28];
    void*    f2c;      // @0x2c
    void*    f30;      // @0x30
    uint8_t  pad34[0x10];
    void*    f44;      // @0x44
    void*    f48;      // @0x48  (owned array pointer, -4 holds a flag)
    uint8_t  pad4c[0x60 - 0x4c];
};

struct Rec1c {
    uint8_t b0;         // @0x00
    uint8_t pad[3];
    float   f4;         // @0x04
    float   f8;         // @0x08
    float   fc;         // @0x0c
    float   f10;        // @0x10
    float   f14;        // @0x14
    float   f18;        // @0x18
};
struct ActionCircle {           // SP::cActionCircle prefix; only the dtor is called
    void dtor(void);            // 0x00afbad0 - SP::cActionCircle::~cActionCircle
};
class Deque {
public:
    int*   mp00;    // @0x00
    int    mn04;    // @0x04
    int**  mpp08;   // @0x08  current
    int*   mp0c;    // @0x0c  block
    int*   mp10;    // @0x10  block end
    int**  mpp14;   // @0x14  block array cursor
    // second sub-object used by FUN_00c92bd0
    int**  mpp18;   // @0x18
    int*   mp1c;    // @0x1c
    int*   mp20;    // @0x20
    int*   mp24;    // @0x24

    void FUN_01044f80(int, int);            // grow (member)
    void FUN_00c92b70(void);                // pop-like
    void FUN_00c92bd0(int** p);             // push-like
};
// 16-byte deque iterator passed by value (user-declared copy ctor, like eastl::DequeIterator)
struct V4 {
    uint32_t v0, v1, v2, v3;
    V4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) : v0(a0), v1(a1), v2(a2), v3(a3) {}
    V4(const V4& x) : v0(x.v0), v1(x.v1), v2(x.v2), v3(x.v3) {}
};
// empty iterator-category tag passed by value (EASTL-style dispatch)
struct cCopyTag_s00c8ed90 { cCopyTag_s00c8ed90() {} };
extern "C" cPointerBlockIter* __cdecl FUN_00c908a0(void* local, V4 a, V4 b, V4 c);
class Thing {
public:
    uint32_t f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24; // 0x00..0x27

    void    FUN_00ca09f0(uint32_t);                 // member
    Thing*  FUN_00c93750(int32_t* p);
    Thing*  FUN_00c93810(int32_t* p);
};
// ---- items of slice s00c92a90 end

// ---- items of slice s00c93a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char kEastlAllocFile[];     // 0x013ebb38 (only its address is used)
static const char g_SimulatorName[] = "Simulator";           // 0x013f09b4
namespace SP { void* TribeModeStrategy(); }                              // 0x00cd40b0
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); }              // 0x01021300
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* out, const char* fmt, ...);  // 0x00472fe0
extern "C" void  __cdecl FUN_005f9450(void* str, const char* fmt, ...);  // 0x005f9450
extern "C" unsigned char g_01473c74[];
extern "C" unsigned char g_01473c84[];
extern "C" unsigned char g_01473cb0[];
extern "C" unsigned char g_01473cc5[];
extern "C" unsigned char g_01473cc8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_01473c74[];
extern "C" unsigned char g_01473c84[];
extern "C" unsigned char g_01473cb0[];
extern "C" unsigned char g_01473cc5[];
extern "C" unsigned char g_01473cc8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct IRef {
  virtual void AddRef();
  virtual void Release();
};
struct cPointerVector_s00c9_3a40 {
  void*    mpBegin;       // 0x00
  void*    mpEnd;         // 0x04
  void*    mpCapacity;    // 0x08
  uint32_t mAllocator[3]; // 0x0c

  cPointerVector_s00c9_3a40* CopyFrom(const cPointerVector_s00c9_3a40* src);   // 0x00c93810
};
struct cFishingHotSpot {
  RwVector3             mPos;            // 0x00
  float            mFood;           // 0x0c
  float            mMaxFood;        // 0x10
  float            mResupply;       // 0x14
  s32              mCubeIndex[3];   // 0x18
  IRef*            mpEffect;        // 0x24
  IRef*            mpHitSphere;     // 0x28
  u32              mPad_2c;         // 0x2c
  u32              mStartTimeLow;   // 0x30
  u32              mStartTimeHigh;  // 0x34
  bool             mbActive;        // 0x38
  bool             mbRemove;        // 0x39
  u8               mPad_3a[2];      // 0x3a
  IRef*            mpOrnament;      // 0x3c
  cPointerVector_s00c9_3a40   mPointers;       // 0x40

  cFishingHotSpot(const cFishingHotSpot& src);
};
struct HotSpotRow;
struct Rec60;
Rec60* __cdecl HotSpotLowerBound(Rec60* first, Rec60* last, uint32_t* key);   // 0x00c92d50
extern HotSpotRow* g_HotSpotBegin;   // 0x0157abb0
extern HotSpotRow* g_HotSpotEnd;     // 0x0157abb4
u8 g_HotSpotLess = 0;    // 0x0157b7c8
struct HotSpotRow {
  u32             mKey;       // 0x00
  u8              mPad_04[4]; // 0x04
  cFishingHotSpot mSpot;      // 0x08
};
cFishingHotSpot* findHotSpot(u32 key);
struct cSub34 { void** mpVtable; };                 // embedded at cTribe+0x34
struct cSpatial120Base {
  void** mpVtable;          // 0x000
  u8     mPad_004[0x10c];   // 0x004 .. 0x10f  (total 0x110)
};
struct cString;
struct cSpatialView {
  void** mpVtable;          // 0x000 (cTribe+0x120)
  u8     mPad_004[0x210];   // 0x004 .. 0x213
  bool   mbFlag214;         // 0x214 (cTribe+0x334)

  int GetDebugToolTip(cString* out);    // 0x00c94470
};
struct TreeNode {
  TreeNode* mpLeft;     // 0x00
  TreeNode* mpRight;    // 0x04
  TreeNode* mpParent;   // 0x08
  u32       mColor;     // 0x0c
  u32       mKey;       // 0x10
  u32       mValue;     // 0x14
};
struct TreeHeader {
  TreeNode* mpEnd;      // 0x00
  u32       mSize;      // 0x04
  TreeNode* mpRoot;     // 0x08
  u32       mPad_0c;    // 0x0c
  u32       mPad_10;    // 0x10
  u32       mValue;     // 0x14
};
struct WString {
  wchar_t* mpBegin;      // 0x00
  wchar_t* mpEnd;        // 0x04
  wchar_t* mpCapacity;   // 0x08
};
struct cTribe_s00c9_3a40;
struct cString {
  void* mpBegin;     // 0x00
  void* mpEnd;       // 0x04
  void* mpCapacity;  // 0x08

  void ctor();                                  // 0x006b5060
  void dtor();                                  // 0x006b5240
  bool Load(u32 id, u32 a, int b);              // 0x006b54b0
  const wchar_t* GetText();                     // 0x006b55c0
  void Append(const char* a, const char* b);    // 0x00455d60
};
struct cSpeciesProfile {
  void** mpVtable;
  u8     mPad_04[0x5c];

};
struct cGameNounManager {
  void** mpVtable;
  u8     mPad_04[0x100];

  void FinishUpdate();                          // 0x00b6e1f0
};
struct cRelationshipManager {
  void* GetPlayerString(void* out, cTribe_s00c9_3a40* tribe, void* player);   // 0x00d01db0
  void* GetDebugString(void* out, u32 id, void* player);           // 0x00d01bb0
  float GetRelationship(void* a);                                  // 0x00d00a10
  float CalculateRelationshipEvent(void* a, void* b);              // 0x00d03d70
};
struct cStrategyResult {
  void Finish();                                // 0x00ccc400
};
struct cPos4ec {
  u8   mPad_000[0x4ec];
  RwVector3 mPos;               // 0x4ec
};
struct cTarget4c {
  u8   mPad_000[0x4c];
  RwVector3 mPos;               // 0x4c
};
struct cTarget180 {
  u8            mPad_000[0x180];
  cTarget4c*    mpTarget;  // 0x180
};
struct cCitizen {
  void**         mpVtable;     // 0x000
  u8             mPad_004[0xb1c]; // 0x004
  cPos4ec*       mpB20;        // 0xb20
  u8             mPad_b24[0x30];  // 0xb24
  cTarget180*    mpB54;        // 0xb54

  cSub34* sub() { return (cSub34*)((char*)this + 0x34); }
  void SetToolEffect(u32 tool, int slot);      // 0x00c24f40
};
struct CitizenVec {
  cCitizen** mpBegin;      // 0x00
  cCitizen** mpEnd;        // 0x04
};
struct cNameMap230 {
  u32                mPad_00;         // 0x00
  cGameNounManager*  mpNounManager;   // 0x04 (cTribe+0x234)
  u32                mMap;            // 0x08 (cTribe+0x238)

  void Setup(WString* src);           // 0x00b6f380
};
struct cTribe_s00c9_3a40 {
  void**            mpVtable;         // 0x000
  u8                mPad_004[0x30];   // 0x004
  cSub34            mSub34;           // 0x034
  u8                mPad_038[0xe8];   // 0x038 .. 0x11f
  cSpatial120Base   mSpatial120;      // 0x120 .. 0x22f
  cNameMap230       mNameMap230;      // 0x230
  TreeHeader        mTree;            // 0x23c .. 0x253
  u8                mPad_254[0xe0];   // 0x254 .. 0x333
  bool              mbFlag334;        // 0x334
  u8                mPad_335[3];      // 0x335
  u32               mCount338;        // 0x338
  bool              mbFlag33c;        // 0x33c
  u8                mPad_33d[0x2b];   // 0x33d .. 0x367
  cTribePlanner*    mpPlanner;        // 0x368
  u8                mPad_36c[0x1560]; // 0x36c .. 0x18cb
  cSpeciesProfile*  mpSpeciesProfile; // 0x18cc

  cSub34* sub() { return (cSub34*)((char*)this + 0x34); }
  cGameNounManager* nounManager() { return mNameMap230.mpNounManager; }
};
extern "C" RwVector3* __cdecl FUN_00b6f0c0(cGameNounManager* mgr);            // 0x00b6f0c0
// ---- items of slice s00c93a40 end

// ---- items of slice s00c947d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator_new(unsigned size, const char* file, int a, int b, int c, int d);   // 0xf473a0
inline float AbsFloat(float f) { return f < 0.0f ? -f : f; }
struct IRefCounted {
    virtual void AddRef();     // +0x00
    virtual void Release();    // +0x04
};
struct cToolObject : IRefCounted {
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
virtual void v38();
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
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual void Unload();     // +0xc0
};
struct sp_vector_allocator_s00c9_47d0 {
    const char* mpName;
    uint32_t mFlags;
    sp_vector_allocator_s00c9_47d0() {}
    void deallocate(void* p) { if (((uint32_t*)p)[-1]) operator delete[](p); }
};
template <class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
template <class T> T* __cdecl copy_impl(const T* first, const T* last, T* dest);     // 0xa7a930
template <class T> T* __cdecl uninitialized_copy(const T* first, const T* last, T* dest);  // 0xc92ce0
template <class T> T* __cdecl grow_copy(unsigned n, const T* first, const T* last);  // 0xc93d60
template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s00c9_47d0 mAllocator;

    SpVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVector() { ::destruct(mpBegin, mpEnd); if (mpBegin) mAllocator.deallocate(mpBegin); }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    unsigned capacity() const { return (unsigned)(mpCapacity - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](unsigned i) { return mpBegin[i]; }
    const T& operator[](unsigned i) const { return mpBegin[i]; }
    T& back() { return *(mpEnd - 1); }

    void clear() { erase(mpBegin, mpEnd); }
    void pop_back()
    {
        --mpEnd;
        mpEnd->~T();
    }
    void reserve(unsigned n);                       // out-of-line instance
    T* erase(T* first, T* last);                    // out-of-line instance (0x50f740 / 0xc83c90)
    __declspec(noalias) void DoInsertValue(T* pos, const T& value);     // out-of-line instance
    void DoInsertFill(T* pos, unsigned n, const T& value);  // out-of-line instance (0xc93e60)
    SpVector& operator=(const SpVector& x);
    void resize(unsigned n);

    T* EraseInline(T* first, T* last)
    {
        T* const pNewEnd = copy_impl(last, mpEnd, first);
        ::destruct(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());
    }
};
// spstl::sp_fixed_vector: the word in front of the buffer is 0, which tells the allocator not to free it.
template <class T, unsigned N> struct SpFixedVector : SpVector<T> {
    uint32_t mBufferHeader;                             // +0x14
    uint8_t mBuffer[N * sizeof(T)];                     // +0x18

    SpFixedVector()
    {
        mpEnd = mpBegin = (T*)mBuffer;
        mpCapacity = mpBegin + N;
        mBufferHeader = 0;
    }
};
struct AutoRef {                                        // 4-byte EASTL AutoRefCount
    IRefCounted* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef(const AutoRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    AutoRef& operator=(const AutoRef& x)
    {
        IRefCounted* const pObject = x.mpObject;
        if (pObject != mpObject) {
            IRefCounted* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct cToolSlot {                                      // 4-byte tool reference
    cToolObject* mpObject;
    cToolSlot() : mpObject(0) {}
    cToolSlot(const cToolSlot& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~cToolSlot() { if (mpObject) mpObject->Unload(); }
    cToolSlot& operator=(const cToolSlot& x)
    {
        cToolObject* const pObject = x.mpObject;
        if (pObject != mpObject) {
            cToolObject* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Unload();
        }
        return *this;
    }
};
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0, not verified against retail
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };            // 0x0050f740
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2];  // +0x0c
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    T* erase(T* first, T* last) { return (T*)((Vec12*)this)->erase((T12*)first, (T12*)last); }
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets.
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0, condensed, not verified against retail
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> Vec3Vector_s00c9_47d0;
struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cQuat { float x, y, z, w; };
namespace mig59acb0 { namespace port59aed0 {
// The body is here as well as in SPEditors/_at_00590000.cpp: with it in view cl knows that it keeps none of the addresses it gets.
__declspec(noinline) inline cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cVec3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                   2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                   2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
} }  // 0x0059aed0, not verified against retail
extern "C" int __fastcall FUN_00af9cf0(char* self, int edx_unused, int a4, float a8, int a12, float a16);  // 0x00af9cf0
struct cCommunityLayout { void EmitCopy(void* pOwner, float scale); };                                   // 0x00afec00
#include "SPGonzago/ToolCircleCallees.h"
struct cSpatial_s00c9_47d0 {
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
    virtual const cSPVector3& GetPosition();            // +0x2c
    virtual const Quaternion& GetOrientation();      // +0x30
    virtual void v34();
    virtual void SetPosition(const cSPVector3& p);      // +0x38
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual bool IsVisible();                        // +0x58
    virtual cSPVector3 GetFacing();                     // +0x5c
};
struct cToolNode {                                   // cTribe + 0x260 target
    uint32_t pad00[13];
    cSpatial_s00c9_47d0 mSpatial;                               // +0x34
};
struct cActionCircle_s00c9_47d0 {
    uint8_t mData[0x64];
    __forceinline void EmitCopy(void* points, float scale) { ((cCommunityLayout*)this)->EmitCopy(points, scale); }
    __forceinline void ProjectSlotsOntoPlanet() { ((SP::cActionCircle_s00af_ab70*)this)->ProjectSlotsOntoPlanet(); }
};
struct cEmptyBubble_s00c9_47d0 {                                // 20 bytes
    cSPVector3 mPosition;
    float mAmount;                                   // +0x0c
    uint32_t mUnused;                                // +0x10
    cEmptyBubble_s00c9_47d0() : mAmount(0.0f), mUnused(0) {}
};
struct cTribeChatArea_s00c9_47d0 { uint32_t mData[5]; cTribeChatArea_s00c9_47d0() {} };   // 20 bytes
struct cLocaleSeparators {                           // cTribe + 0x18cc target
    uint32_t pad00[0x182];
    uint32_t mDecimalSep;                            // +0x608
    uint32_t mThousandSep;                           // +0x60c
};
struct cTribe_s00c9_47d0 {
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
virtual void v38();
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
virtual void vac();

    uint8_t pad00[0x120 - 0x004];                    // +0x004 .. +0x120
    cSpatial_s00c9_47d0 mSpatial;                               // +0x120 (vftable only)
    uint8_t pad184[0x260 - 0x124];                   // +0x124 .. +0x260
    cToolNode* mpToolNode;                           // +0x260
    uint8_t pad264[0x2a8 - 0x264];                   // +0x264 .. +0x2a8
    SpVector<cEmptyBubble_s00c9_47d0> mEmptyBubbles;            // +0x2a8 (0x14 bytes)
    uint8_t pad2bc[0x2d4 - 0x2bc];                   // +0x2bc .. +0x2d4
    void* mpToolLayoutKey;                           // +0x2d4
    uint8_t pad2d8[0x340 - 0x2d8];                   // +0x2d8 .. +0x340
    SpVector<AutoRef> mRefObjects;                   // +0x340 (0x14 bytes)
    SpVector<cToolSlot> mToolSlots;                  // +0x354 (0x14 bytes)
    cToolNode* mpToolLayout;                         // +0x368
    uint8_t pad36c[0x3b4 - 0x36c];                   // +0x36c .. +0x3b4
    cActionCircle_s00c9_47d0 mActionCircle;                     // +0x3b4 (0x64 bytes)
    Vec3Vector_s00c9_47d0 mHutLocations;                // +0x418 (0x14 bytes)
    uint8_t pad42c[0x18cc - 0x42c];                  // +0x42c .. +0x18cc
    cLocaleSeparators* mpLocaleSeparators;           // +0x18cc

    void ShowFishingString(float amount, const cSPVector3* pos);            // 0xc947d0
    void SquirtFishingSplash(float radius);                              // 0xc94b50
    void ResetToolLayout();                                              // 0xc951d0
    void AddPanicBubble(const cSPVector3& pos, float amount, int empireID); // 0xc95540
    void RemoveRefObject(void* key);                                     // 0xc950f0
    void RemoveToolSlot(void* key);                                      // 0xc95150
};
struct cFishingHotSpot_s00c9_47d0 {
    cSPVector3 mCenter;                                 // +0x00
    float mRadius;                                   // +0x0c
    float mScale;                                    // +0x10
    float mFacing;                                   // +0x14
    cSPVector3 mDirection;                              // +0x18
    AutoRef mpFirst;                                 // +0x24
    AutoRef mpSecond;                                // +0x28
    uint32_t mCachedCost;                            // +0x2c (derived, not copied)
    uint32_t mField30;                               // +0x30
    uint32_t mField34;                               // +0x34
    bool mbFlag38;                                   // +0x38
    bool mbFlag39;                                   // +0x39
    uint8_t pad3a[2];                                // +0x3a
    AutoRef mpThird;                                 // +0x3c
    SpVector<cSPVector3> mPoints;                       // +0x40 (0x14 bytes)

    cFishingHotSpot_s00c9_47d0& operator=(const cFishingHotSpot_s00c9_47d0& x);   // 0xc95010
};
namespace SP {
struct cEffectsManager {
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
    virtual bool CreateEffect(uint32_t effectID, int flags, void** out);   // +0x2c
};
}
namespace SP {
}
namespace SP {
struct cEffect_s00c9_47d0 {
virtual void v00();
virtual void v04();
virtual void v08(int hard);                                 // +0x08, starts the effect
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void SendMessage(const void* msg);                  // +0x18
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual void SetText(int slot, void* object);               // +0x4c
};
}
namespace SP {
unsigned int GetPlayerEmpireID();                               // 0x1021090 cSPLivingUniverse::GetPlayerEmpireID
}
struct cXformMsg {                 // 0x38
    uint16_t mFlags;
    uint16_t mVersion;
    cSPVector3 mTranslation;
    void SetTranslation(const cSPVector3& t) { mTranslation = t; mFlags |= 4; ++mVersion; }
};
namespace EA {
namespace Locale {
int __cdecl SetNumberString(__int64 value, wchar_t* pBuffer, int bufferCapacity);   // 0x881ae0
}
}
extern "C" bool __cdecl GetPropertyAsVector3Array_006a0990(void* key, uint32_t code, int* count, const cSPVector3** data);  // 0x6a0990
int** __cdecl FindToolSlot(int** first, int** last, int** blockptr);   // 0xc93640
void __cdecl InsertFillChatAreas(cTribeChatArea_s00c9_47d0* end, unsigned n, const cTribeChatArea_s00c9_47d0& v);      // 0xc93e60
extern "C" cTribeChatArea_s00c9_47d0* __cdecl copy_Rec20(const cTribeChatArea_s00c9_47d0* first, const cTribeChatArea_s00c9_47d0* last,
                                   cTribeChatArea_s00c9_47d0* dest);                    // 0x951bf0
namespace SP {
namespace {
struct ComparePositions {
    cSPVector3 mCenter;
    explicit ComparePositions(const cSPVector3& center) : mCenter(center) {}
    bool operator()(const cSPVector3& a, const cSPVector3& b) const;
};
}
}
cSPVector3* __cdecl SelectPivot(cSPVector3* first, cSPVector3* mid, cSPVector3* last,
                             SP::ComparePositions compare);                  // 0xc90b40
cSPVector3* __cdecl PartitionRange(cSPVector3* first, cSPVector3* last, const cSPVector3& pivot,
                                SP::ComparePositions compare);               // 0xc940d0
void __cdecl InsertionSort(cSPVector3* first, cSPVector3* last, SP::ComparePositions compare);   // 0xc94270
struct DequeIter2 {
    void* mpBlock;       // +0x00
    void* mpCurrent;     // +0x04
    void* mpFirst;       // +0x08
    void* mpLast;        // +0x0c
    DequeIter2& operator+=(int n);     // 0x7a9a80
};
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
namespace port_00c95660 {
struct Allocator_s00c95660 { char pad; };
struct RefCounted_s00c95660 {
    virtual void Delete(unsigned char flags);
    void AddRef() { _InterlockedExchangeAdd((volatile long*)((char*)this + 4), 1); }
    void Release() {
        if (_InterlockedExchangeAdd((volatile long*)((char*)this + 4), -1) == 1) {
            _InterlockedExchange((volatile long*)((char*)this + 4), 1);
            Delete(1);
        }
    }
};
struct TransactionPtr {
    RefCounted_s00c95660* mpObject;
    TransactionPtr() : mpObject(0) {}
    TransactionPtr(const TransactionPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~TransactionPtr() { if (mpObject) mpObject->Release(); }
    TransactionPtr& operator=(const TransactionPtr& x) {
        RefCounted_s00c95660* const pNew = x.mpObject;
        if (pNew != mpObject) {
            RefCounted_s00c95660* const pOld = mpObject;
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
extern "C" void FUN_007a9a80();   // 0x007a9a80 DequeIterator::operator+=
extern "C" void FUN_00abf980();   // 0x00abf980 deque::pop_back
template <class T, int kSubarraySize = 64>
struct DequeIterator_s0060_ea40 {
    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpCurrentArrayPtr;
    DequeIterator_s0060_ea40() {}
    DequeIterator_s0060_ea40(const DequeIterator_s0060_ea40& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    void SetSubarray(T** p) {
        mpCurrentArrayPtr = p;
        mpBegin = *p;
        mpEnd = mpBegin + kSubarraySize;
    }
    DequeIterator_s0060_ea40& operator++() {
        if (++mpCurrent == mpEnd) {
            SetSubarray(mpCurrentArrayPtr + 1);
            mpCurrent = mpBegin;
        }
        return *this;
    }
    DequeIterator_s0060_ea40& operator--() {
        if (mpCurrent == mpBegin) {
            SetSubarray(mpCurrentArrayPtr - 1);
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
    DequeIterator_s0060_ea40& operator+=(int n) {
        return *((DequeIterator_s0060_ea40*(__thiscall*)(DequeIterator_s0060_ea40*, int))FUN_007a9a80)(this, n);
    }
    DequeIterator_s0060_ea40 operator+(int n) const { return DequeIterator_s0060_ea40(*this).operator+=(n); }
    int operator-(const DequeIterator_s0060_ea40& x) const {
        return kSubarraySize * ((int)(mpCurrentArrayPtr - x.mpCurrentArrayPtr) - 1)
             + (int)(mpCurrent - mpBegin) + (int)(x.mpEnd - x.mpCurrent);
    }
    struct NoRelocTag { NoRelocTag() {} };
    DequeIterator_s0060_ea40 copy(const DequeIterator_s0060_ea40& first, const DequeIterator_s0060_ea40& last, NoRelocTag);           // 0x00c94e50
    void copy_backward(const DequeIterator_s0060_ea40& first, const DequeIterator_s0060_ea40& last, NoRelocTag);                      // 0x00bff1b0
};
template <class T>
inline bool operator==(const DequeIterator_s0060_ea40<T>& a, const DequeIterator_s0060_ea40<T>& b) { return a.mpCurrent == b.mpCurrent; }
template <class T>
inline bool operator!=(const DequeIterator_s0060_ea40<T>& a, const DequeIterator_s0060_ea40<T>& b) { return a.mpCurrent != b.mpCurrent; }
template <class T, int kSubarraySize = 64>
struct deque {
    typedef DequeIterator_s0060_ea40<T, kSubarraySize> iterator;
    T** mpPtrArray;
    uint32_t mnPtrArraySize;
    iterator mItBegin;
    iterator mItEnd;
    Allocator_s00c95660 mAllocator;
    enum Side { kSideFront, kSideBack };
    void DoReallocPtrArray(uint32_t nAdditionalCapacity, Side allocationSide);
    void erase(iterator first, iterator last);
    void PushSlow(const T& value, bool bFront);
    uint32_t size() const { return (uint32_t)(mItEnd - mItBegin); }
    void pop_front() { ((Deque*)this)->FUN_00c92b70(); }
    void pop_back() { ((void(__thiscall*)(deque*))FUN_00abf980)(this); }
    iterator erase(iterator position);
};
}  // namespace port_00c95660

struct cTextureAsyncQueueEntry_s00c9_47d0 { uint32_t mData[4]; };     // 16 bytes
struct cTextureAsyncQueue {
    uint32_t pad00[2];
    cTextureAsyncQueueEntry_s00c9_47d0* mpBegin;        // +0x08
    cTextureAsyncQueueEntry_s00c9_47d0* mpEnd;          // +0x0c
    cTextureAsyncQueueEntry_s00c9_47d0* mpCapacity;     // +0x10
    cTextureAsyncQueueEntry_s00c9_47d0** mpBlocks;      // +0x14
    cTextureAsyncQueueEntry_s00c9_47d0** mpBlockEnd;    // +0x18
    cTextureAsyncQueueEntry_s00c9_47d0** mpBlockBegin;  // +0x1c
    cTextureAsyncQueueEntry_s00c9_47d0** mpFreeBlock;   // +0x20
    cTextureAsyncQueueEntry_s00c9_47d0** mpLastBlock;   // +0x24

    port_00c95660::deque<port_00c95660::TransactionPtr, 64>::iterator Insert(port_00c95660::deque<port_00c95660::TransactionPtr, 64>::iterator position);   // 0xc95660
};
void __cdecl DequeInsertFront(cTextureAsyncQueueEntry_s00c9_47d0* pos, const cTextureAsyncQueueEntry_s00c9_47d0* value,
                              cTextureAsyncQueueEntry_s00c9_47d0* first);      // 0xbff1b0
void __cdecl DequeInsertBack(cTextureAsyncQueueEntry_s00c9_47d0* pos, const cTextureAsyncQueueEntry_s00c9_47d0* value,
                             cTextureAsyncQueueEntry_s00c9_47d0* last);        // 0xc94e50
void __cdecl DequeOnInsertFront();                                  // 0xc92b70
void __cdecl DequeOnInsertBack();                                   // 0xabf980
struct cResourceReader {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual bool v1c();                    // +0x1c (finish read)
    virtual cStreamHolder* GetStream();    // +0x20 (its slot 0x18 answers the raw stream)
    virtual void* GetStreamOwner();        // +0x24
};
struct Vec3VecOps {                        // the out-of-line SpVector<Vector3> members the reader calls
    void Reserve(unsigned n);                                        // 0x0041e4d0 (ret 4)
    void DoInsertValue(cSPVector3* pPos, const cSPVector3& value);   // 0x004e3e10 (ret 8)
};
void __cdecl Vec3Vec_Reserve(SpVector<cSPVector3>* pVector, unsigned n);       // 0x41e4d0
void __cdecl ReadPositionValue(cResourceReader* pReader, cSPVector3* pOut);    // 0xae2ed0
struct cBubbleOwner {                 // sub-object at +0 of every bubble node
    void Destroy();                   // 0xabf900 (thiscall, no arguments)
};
struct cBubbleNode {
    uint32_t mType;                    // +0x00
    cBubbleOwner mOwner;               // +0x04
    uint8_t pad08[0x30 - 0x08];        // +0x08 .. +0x30
    cBubbleNode* mpNext;               // +0x30
};
// ---- items of slice s00c947d0 end

// ---- items of slice s00c96950 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100 4189 4244 4311 4312 4244)
void* FUN_00c929a0(u32* pOut, void* pArg);                     // 0x00c929a0
struct CalleeSet {
    void  FUN_00ca09f0(u32 a);                        // 0x00ca09f0
    void  FUN_00c94d60(void* a, void* b, u32 c);      // 0x00c94d60
    void  FUN_00abf900();                             // 0x00abf900  sub-object dtor
    void  FUN_00cee7e0();                             // 0x00cee7e0
    void  FUN_00e25bd0(void* beg, void* end);         // 0x00e25bd0  vector clear
    void  FUN_00b225d0(void* a);                      // 0x00b225d0
    void  FUN_00b48e40(void* beg, void* end);         // 0x00b48e40
    void  FUN_00ac0450();                             // 0x00ac0450
    void  FUN_00afafd0();                             // 0x00afafd0
    void  FUN_00c93700(void* a, void* b);             // 0x00c93700
    void  FUN_00ce0a20(u32 a);                        // 0x00ce0a20
    void  FUN_00c95930(void* beg, void* end);         // 0x00c95930
    void  FUN_00b6ee10();                             // 0x00b6ee10
    void  FUN_00c8b2e0();                             // 0x00c8b2e0
    void  FUN_00c01e80();                             // 0x00c01e80
    void  FUN_00421cf0();                             // 0x00421cf0
    void  FUN_00b21410(void* a);                      // 0x00b21410
    float FUN_00b7e390();                             // 0x00b7e390
    void* FUN_00b09340();                             // 0x00b09340
    void* FUN_00fcc210();                             // 0x00fcc210
    void  FUN_00afa0a0();                             // 0x00afa0a0
    void  FUN_00c95d70(void* a, u32 b);               // 0x00c95d70
    void  FUN_00c96a00(void* pKey);                   // 0x00c96a00
    void  FUN_00aea5d0(void* a, void* b);             // 0x00aea5d0  DoInsertPtr (thiscall, ret 8)
    int*  FUN_00cee330();                             // 0x00cee330
    void* FUN_00ac79d0();                             // 0x00ac79d0
    void  FUN_00ac7de0(void* a, void* b);             // 0x00ac7de0 (thiscall, ret 8)
};
#define SELF(o) ((CalleeSet*)(o))
struct HashNode { u32 mKey; u8 mGap04[0x2c]; HashNode* pNext; };
struct CHash {
    u8      mGap00[0x04];      // +0x00
    void*   mpBuckets;         // +0x04
    u32     mW08;              // +0x08  bucket slot count
    u32     mW0c;              // +0x0c  element count

    void* FUN_00c96950(void* pArg);
    u32   FUN_00c96a00(void* pKey);
};
struct Bkt394 { void** mpBuckets; u32 mWSlots; void** mpSentinel; };
struct Sub120 { void** mv; };
struct CRes {
    void**  mv;                // +0x000  vtable
    void*   mp04;              // +0x004
    u32     mW08;              // +0x008
    u32     mW0c;              // +0x00c
    u8      mGap10[0x110];     // +0x010 .. 0x120
    Sub120  mSub120;           // +0x120
    u8      mGap124[0xd0];     // +0x124 .. 0x1f4
    u8      mSub1f4[0x18];     // +0x1f4
    u8      mSub20c[0x24];     // +0x20c .. 0x230
    u8      mSub230[0x30];     // +0x230 .. 0x260
    void*   mp260;             // +0x260
    u8      mGap264[0x2c];     // +0x264 .. 0x290
    void*   mp290;             // +0x290
    u8      mGap294[0x40];     // +0x294 .. 0x2d4
    void*   mp2d4;             // +0x2d4
    u8      mGap2d8[0x29];     // +0x2d8 .. 0x301
    u8      mB301;             // +0x301
    u8      mGap302[0x12];     // +0x302 .. 0x314
    Vec2    mVec314;           // +0x314  Vec3 / ptr list
    u8      mGap320[0x20];     // +0x320 .. 0x340
    Vec2    mVec340;           // +0x340
    u8      mGap34c[0x08];     // +0x34c .. 0x354
    Vec2    mVec354;           // +0x354
    u8      mGap360[0x08];     // +0x360 .. 0x368
    void*   mp368;             // +0x368
    Vec2    mVec36c;           // +0x36c
    u8      mGap378[0x08];     // +0x378 .. 0x380
    Vec2    mVec380;           // +0x380
    u8      mGap38c[0x08];     // +0x38c .. 0x394
    Bkt394  mBkt394;           // +0x394
    u8      mGap3a0[0x14];     // +0x3a0 .. 0x3b4
    u8      mSub3b4[0x50];     // +0x3b4
    Vec2    mVec404;           // +0x404  0x18-stride records
    u8      mGap410[0xd4];     // +0x410 .. 0x4e4
    CHash   mHash4e4;          // +0x4e4  hash-set sub-object
    u8      mGap4f0[0x13dc];   // +0x4f0 .. 0x18cc
    u8      mArr18cc[0x38];    // +0x18cc
    u8      mGap1904[0xc0];    // +0x1904 .. 0x19c4
    void*   mp19c4;            // +0x19c4
    void*   mp19c8;            // +0x19c8
    void*   mp19cc;            // +0x19cc
    void*   mp19d0;            // +0x19d0
    void*   mp19d4;            // +0x19d4

    void* FUN_00c96950(void* pArg);
    u32   FUN_00c96a00(void* pKey);
    void  FUN_00c96e80(u32 a);
    void  FUN_00c96e90(void* pArg);
    void* FUN_00c97020();
};
// ---- items of slice s00c96950 end

// ---- items of slice s00c99140 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl FUN_00a1ad10();                                                      // 0xa1ad10
extern "C" char __cdecl FUN_006a0ae0(void* p, unsigned model, void* a, void* b);            // 0x6a0ae0
namespace SP { unsigned int GetPlayerEmpireID(); }
__forceinline unsigned int GetPlayerEmpireID() { return SP::GetPlayerEmpireID(); }
extern "C" wchar_t g_1667bac[2];                                                            // eastl's empty string16
extern "C" const float g_1470f1c;                                                           // radius of the totem pole reservation
extern "C" const float g_147b9f0;                                                           // radius of a hut reservation
struct WString_s00c9_9140 {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08
    void*    mAllocator;
    WString_s00c9_9140() : mpBegin(g_1667bac), mpEnd(g_1667bac), mpCap(g_1667bac + 1) {}
    ~WString_s00c9_9140()
    {
        if (mpCap - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
// The names of the tribe's members and tools by tool type.
struct cNameMap_s00c9_9140 {
    struct Node {
        Node*    mpLinks[4];
        uint32_t mKey;              // +0x10
        WString_s00c9_9140 mName;   // +0x14
    };
    struct iterator { Node* mpNode; Node* operator->() const { return mpNode; } };
    iterator find(const uint32_t& key);                      // 0xe5c780
};
struct cIdentity_s00c9_9140 {       // SP::cSPIdentity
    void* mpVtbl;                   // +0x00
    int   mIndex;                   // +0x04
    cNameMap_s00c9_9140 mNames;     // +0x08
    void LoadNames(const WString_s00c9_9140& language);      // 0xb6f380
};
struct cCommunityName_s00c9_9140 {
    virtual void SetName(const wchar_t* name);
    virtual const wchar_t* GetName();
    virtual void SetDescription(const wchar_t* description);
    virtual const wchar_t* GetDescription();
};
struct VtblObj { void* mpVtbl; };   // start of any object whose first dword is its vtable
struct RefObj  { void* mpVtbl; };   // refcounted object: slot 0 = AddRef, slot 4 = Release
struct VObj94 {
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
    virtual void OnRequest(void* req);        // +0x94
};
#define VSLOT(p, o) (*(void**)(*(char**)(p) + (o)))
typedef void   (__thiscall* TFnV)(void*);
typedef void*  (__thiscall* TFnP)(void*);
typedef int    (__thiscall* TFnI)(void*);
typedef float  (__thiscall* TFnF)(void*);
typedef char   (__thiscall* TFnC)(void*);
typedef void   (__thiscall* TFnVP)(void*, void*);
typedef void*  (__thiscall* TFnPP)(void*, void*);
typedef char   (__thiscall* TFnCIP)(void*, int, void*);
typedef void*  (__thiscall* TFnPI)(void*, int);
typedef void   (__thiscall* TFnVPPP)(void*, void*, void*, void*);
typedef char   (__thiscall* TFnCPPP)(void*, void*, void*, void*);
typedef void*  (__thiscall* TFnPFI)(void*, float, int);
typedef void   (__thiscall* TFnVPPPP)(void*, void*, void*, void*, void*);
struct TribeToolBody {
    char mData[0x58];
    void __thiscall CopyFrom(const TribeToolBody& src);          // 0xc93dc0
    TribeToolBody& __thiscall operator=(const TribeToolBody& s); // 0xc95010
};
struct TribeToolRef {
    void* mpVtbl;                // +0x00
    int   miUnk04;               // +0x04
    TribeToolBody mBody;         // +0x08
};
struct ToolVec {
    TribeToolRef* mpBegin;       // +0x00
    TribeToolRef* mpEnd;         // +0x04
    TribeToolRef* mpCap;         // +0x08
    void*         mpUnk0C;       // +0x0c
    void*         mpAllocator;   // +0x10
    void __thiscall InsertAt(TribeToolRef* pos, const TribeToolRef* val);
    TribeToolRef* __thiscall PushBackAt(TribeToolRef* pos, const TribeToolRef* val);
};
#include "SPGonzago/ToolCircleCallees.h"
struct ActionSlot {
    char  mPad00[0x0c];
    cSPVector3 mPosition;        // +0x0c
    __forceinline void Clear() { ((SP::cActionCircle_s00af_9aa0::tSlot*)this)->Clear(); }
    __forceinline void Reserve(void* noun) { ((SP::cActionCircle_s00af_9aa0::tSlot*)this)->Reserve((SP::cGameData_s00af_9aa0*)noun); }
};
struct ActionCircle_s00c9_9140 {
    char  mPad00[0x14];
    cSPVector3 mCenter;          // +0x14
    char  mPad20[0x08];
    bool  mbMoved;               // +0x28
    char  mPad29[0x50 - 0x29];
    __forceinline ActionSlot* FindSlot(const cSPVector3* p) { return (ActionSlot*)((SP::cActionCircle_s00af_ab70*)this)->FindClosestFreeSlotPtr((const SP::cSPVector3_s00af_ab70*)p); }
    __forceinline void AssignSlot(ActionSlot* s) { ((::cActionCircle*)this)->EraseOne((::tSlot*)s); }
};
struct TribeHut {
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
    char     mPad000[0x34];
    VtblObj  mSpatial;           // +0x34
    char     mPad038[0x120 - 0x38];
    SP::cCombatant mCombatant;   // +0x120
    void __thiscall RefreshModelProps();   // 0xc9c680
    cSPVector3 GetEntrance();              // 0xc8ef20  the point on the hut's edge that it faces
};
// The start of SP::cGameData's vtable.
struct cGameDataVirtuals_s00c9_9140 {
    virtual int AddRef();
    virtual int Release();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void SetGameDataOwner(struct cTribe_s00c9_9140* owner);   // +0x28
};
struct TribeTool : public cGameDataVirtuals_s00c9_9140 {
    virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19(); virtual void slot20();
    virtual void slot21();
    virtual int GetToolType();   // +0x58
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
    char          mPad004[0x30];
    VtblObj       mSpatial;      // +0x34
    char          mPad038[0xa5 - 0x38];
    unsigned char mbA5;          // +0xa5
};
enum { kOrnamentClassId = 0x18c88e4, kTribeHerdArchetype = 0xd77dc235 };
// A placed ornament (cOrnament): the animal pen and the egg pen of a tribe.
struct SimOrnament : public cGameDataVirtuals_s00c9_9140 {
    virtual void slot11();
    virtual void slot12();
    virtual void SetGameDataOwner(void* owner);          // +0x34
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
    char     mPad004[0x70 - 0x4];
    VtblObj  mSpatial;           // +0x70
    char     mPad074[0xe1 - 0x74];
    bool     mbE1;               // +0xe1
    void SetStyleModel(int style, void* politicalId, int model);   // 0x00c6f770
};
// The herd of domesticated animals a tribe keeps (cHerd).
struct TribeHerd : public cGameDataVirtuals_s00c9_9140 {
    char     mPad004[0x88 - 0x4];
    uint32_t mArchetype;         // +0x88
    char     mPad08C[0xf0 - 0x8c];
    uint32_t mGeneration;        // +0xf0
};
struct cSpeciesProfile_s00c9_9140 {
    char   mPad000[0x52c];
    const wchar_t* mpDescription;   // +0x52c
    char   mPad530[0x608 - 0x530];
    unsigned mi608;              // +0x608
    unsigned mi60C;              // +0x60c
};
struct ReservationGrid_s00cc_7070 { void* GetKeepClearSpots(); };
struct ReservationGrid {
    char    mPad0000[0x984];
    ToolVec mEntries;            // +0x984
    char    mPad0998[0x1374 - 0x998];
    void* GetReservedList() { return ((ReservationGrid_s00cc_7070*)this)->GetKeepClearSpots(); }   // 0xcc7070
    void  __thiscall RemoveReservedByID(void* entries, const void* id);  // 0xcc86a0
    void  __thiscall AddReserved(void* entries, const Vec3* pos, float radius,
                                 const void* id);                        // 0xcc8350
    float __thiscall ComputeGridResolution(float a, float b);            // 0xcc7830
};
struct cPlanetModel_s00c9_9140 {
    void* mpVtbl;
    cSPVector3 DirectionToSurfacePosition(const cSPVector3& dir);                                      // 0xb815a0
    cSPQuaternion BuildSurfaceOrientation(const cSPVector3& position, const cSPVector3& facing);       // 0xb7f250
    void   __thiscall BuildSurfaceOrientation(Vec3* out, const Vec3* a,
                                              const Vec3* b);                  // 0xb7f250
};
struct cGameNounManager_s00c9_9140 {
    void* mpVtbl;
    void  __thiscall AttachNoun(void* noun);           // 0xb1fe00
    TribeHerd* CreateHerd(const cSPVector3& position, cSpeciesProfile_s00c9_9140* species, uint32_t generation, bool owned,
                          int personality, bool debug);   // 0xb23940
};
struct cTerraformingManager {
    void* mpVtbl;
    void __thiscall InitTerrain();                     // 0xbbc3f0
};
struct cReserveParams {
    float __thiscall GetRadius(void* profile);         // 0xce6a40
    float __thiscall GetHeight(int index);             // 0xce6910
};
struct PtrList { void** mpBegin; void** mpEnd; };
struct TribeMembers { SP::cSPCreatureCitizen** mpBegin; SP::cSPCreatureCitizen** mpEnd; };
// The primary vtable of SP::cTribe (0x01473e58).
struct cTribeVirtuals_s00c9_9140 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* AsInterface(unsigned id);   // +0x0c
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void SetPoliticalID(unsigned id);   // +0x48
    virtual unsigned GetPoliticalID();         // +0x4c
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void Init(const cSPVector3& position, int numMembers, int foodAmount, bool flag);   // +0x8c
    virtual const TribeMembers& GetMembers();   // +0x90
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void InitRelationships();   // +0xa8
    virtual struct TribeHut* GetHut();   // +0xac
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual const struct TribeToolVector& GetToolVector();   // +0xbc
};
struct cTribe_s00c9_9140 : public cTribeVirtuals_s00c9_9140 {
    char     mPad0004[0x30];
    cCommunityName_s00c9_9140 mName;   // +0x34
    char     mPad0038[0x120 - 0x38];
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mQueue120; }
    VtblObj  mQueue120;          // +0x120
    char     mPad0124[0x230 - 0x124];
    cIdentity_s00c9_9140 mIdentity;     // +0x230
    char     mPad023C[0x260 - 0x23c];
    TribeHut* mpHut260;          // +0x260
    char      mPad0264[4];
    float     mfRadius268;       // +0x268
    char      mPad026C[0x2d4 - 0x26c];
    SP::cPropertyList* mpTool2d4;   // +0x2d4, a counted reference
    char      mPad02D8[0x2e8 - 0x2d8];
    Vec3      mVec2e8;           // +0x2e8
    char      mPad02F4[0x368 - 0x2f4];
    EA::AutoRefCount<TribeHut> mpHut368;  // +0x368
    char      mPad036C[0x3b4 - 0x36c];
    ActionCircle_s00c9_9140 mCircle3b4;     // +0x3b4
    ActionSlot*  mpSlotsBegin;   // +0x404
    ActionSlot*  mpSlotsEnd;     // +0x408
    ActionSlot*  mpSlotsCap;     // +0x40c
    char         mPad0410[0x558 - 0x410];
    ReservationGrid mRGrid558;   // +0x558
    cSpeciesProfile_s00c9_9140* mpSpecies[14];  // +0x18cc (one per tool type; the first is the tribe's own)
    char             mPad1904[0x19c4 - 0x1904];
    EA::AutoRefCount<SimOrnament> mpDomesticatedAnimalsPen;    // +0x19c4
    EA::AutoRefCount<SimOrnament> mpEggPen;                    // +0x19c8
    EA::AutoRefCount<TribeHerd>   mpDomesticatedAnimalsHerd;   // +0x19cc
    EA::AutoRefCount<TribeTool> mpTotem19D0;   // +0x19d0

    bool __thiscall SetupTotemPole();  // 0x00c99140 (cTribe::SetupTotemPole)
    void __thiscall UpdateGridAndHutArea(float distance);  // 0x00c99550 (cTribe::UpdateGridAndHutArea)
    void __thiscall ReserveToolsSlots(bool active);  // 0x00c998c0 (cTribe::ReserveToolsSlots)
    const SP::cPropertyList* GetLayout() const { return mpTool2d4; }
    cSpeciesProfile_s00c9_9140* GetSpecies(int type) const { return mpSpecies[type]; }
    void SetSpecies(cSpeciesProfile_s00c9_9140* p, int type) { mpSpecies[type] = p; }
    void __thiscall NotifyToolSelection();  // 0x00c99840 (cTribe::NotifyToolSelection)
    void __thiscall FinishTask(int task);               // 0xc987b0
    void __thiscall FUN_00c91700();                     // 0xc91700
    void __thiscall SetupChatAreas();                   // 0xc95af0
    void __thiscall PromoteChieftain(int level);        // 0xc8fd50
    bool __thiscall InitDomesticatedAnimalsHerd();      // 0xc8fef0
};
struct cSPEditorSpeciesManager {
    cSpeciesProfile_s00c9_9140* __thiscall GetAvatarProfile();                                        // 0x4df420
};
// ---- items of slice s00c99140 end

// ---- items of slice s013551e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0135_51e0; 
}
typedef eastl::string8_s0135_51e0 string8_s0135_51e0;
struct SpVec3;
void Read_00c41210(void* pStream, SpVec3* pData);       // 0x00c41210
void FUN_00c92a90(void* pStream, int** pData);          // 0x00c92a90
void NoOp();                                            // 0x00c2e4e0 (merged empty function)
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(eastl::basic_string<char, eastl::allocator>&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(eastl::basic_string<char, eastl::allocator>&, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset
}
namespace Simulator {
struct Attribute
{
    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool ToXmlBool(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXmlUint32(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXmlObjectPtr(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXmlFloat(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXmlInt32x3(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ReadInt32(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool WriteInt32x3(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool ReadTimer(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool WriteTimer(ISerializerWriteStream* pStream, void* pData);
}
struct ISerializer;
bool WriteUint32Value(ISerializer* s, const uint32_t* v);
void* Info_AddOffset(SP::cDataSerializerGeneric* pSerializer);
extern "C" void ParseInt64_00692fd0(eastl::basic_string<char, eastl::allocator>& text, void* pData);
namespace Simulator {
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00aca730(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Validate_00ae3310();
}
void ParseULong(eastl::basic_string<char, eastl::allocator>& source, void* pData);
void ParseFloat(eastl::basic_string<char, eastl::allocator>& source, void* pData);
void ParseVector3(eastl::basic_string<char, eastl::allocator>& source, void* pData);
void ClearBuffer(eastl::basic_string<char, eastl::allocator>& dest, void* pData);
void FormatUInt64(eastl::basic_string<char, eastl::allocator>& dest, void* pData);
void FormatInt32(eastl::basic_string<char, eastl::allocator>& dest, void* pData);
void FormatBool8(eastl::basic_string<char, eastl::allocator>& dest, void* pData);
void FormatFloat(eastl::basic_string<char, eastl::allocator>& dest, void* pData);
void FormatVector3(eastl::basic_string<char, eastl::allocator>& dest, void* pData);
namespace Simulator {
bool ReadUint64(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00b20540(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool ReadInt32x3(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00bed160(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00bf50f0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c92a00(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c92a30(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c92a60(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c95780(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c95850(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
}
namespace Simulator {
bool Read_00ce26c0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
extern "C" void FUN_00c40e80();
}
namespace Simulator {
extern "C" void WriteSTLSequenceT_00c43790();
}
namespace Simulator {
extern "C" void FUN_00c6adc0();
}
namespace Simulator {
template<typename T> void ReadTextInt(eastl::basic_string<char, eastl::allocator>& text, void* pData);
}
namespace Simulator {
}
namespace Simulator {
void WriteText_00694bd0(eastl::basic_string<char, eastl::allocator>& pBuffer, void* pData);
}
namespace Simulator {
template<typename T> bool AlwaysValid();
}
namespace Simulator {
bool Validate_00b6f550();
}
namespace Simulator {
bool Validate_00b6f860();
}
namespace Simulator {
bool ToXml_00c41b00(void* pData, const char* pName, int depth);
}
namespace Simulator {
extern "C" void FUN_00c6c390();
}
namespace Simulator {
bool ToXml_00c6c4e0(void* pData, const char* pName, int depth);
}
namespace Simulator {
struct Vector3;
}
namespace Simulator {
struct ResourceKeyVector;
}
namespace Simulator {
struct ForestList;
}
namespace Simulator {
Attribute cTribe_sAttributes[36];   // 0x0157ba68
}
namespace Simulator {
#define ATTR(NAME, ID, OFFSET, OFS, RD, WR, RT, WT, VAL, XML, IDX) \
    a.name = NAME; a.id = ID; a.pCurrentObject = 0; a.setDefaultFunction = 0; \
    a.offsetFunction = (OffsetFunction_t)OFS; a.readFunction = RD; a.writeFunction = WR; \
    a.readTextFunction = RT; a.writeTextFunction = WT; a.validateFunction = VAL; \
    a.toXmlFunction = XML; a.offset = (uint32_t)(OFFSET); \
    cTribe_sAttributes[IDX] = a;
}
// ---- items of slice s013551e0 end

// ---- items of slice s00c95980 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
typedef unsigned char  uchar;
struct SVec {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mAllocator;
    void* mpX;
};
namespace SP {
class cTribe_s00c9_5980;
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
void* __cdecl FUN_00b3d480(void* a);              // 0xb3d480
}
namespace SP {
}
namespace SP {
void* __cdecl FUN_00b815a0(void* out, void* in);  // 0xb815a0  DirectionToSurfacePosition
}
namespace SP {
void* __cdecl FUN_0059aed0(void* a, void* b, void* c); // 0x59aed0
}
void* FUN_00c8ec60(void** pBegin, void** pEnd, void** ppObject);   // 0x00c8ec60
namespace SP {
void* __cdecl FUN_00c8f310();                     // 0xc8f310  cTribe::PickAPeon
}
namespace SP {
int   __fastcall FUN_00c0b760(void* pCreature);   // 0xc0b760  creature field at +0xb34
}
namespace SP {
void  __cdecl FUN_00e1c7f0(void* a);              // 0xe1c7f0
}
namespace SP {
void  __cdecl FUN_00afc470(void* a);              // 0xafc470
}
namespace SP {
void  __cdecl FUN_00bab900(void* a, void* b);     // 0xbab900
}
namespace SP {
void  __cdecl FUN_00c22ee0(void* a);              // 0xc22ee0
}
namespace SP {
void  __cdecl FUN_00c00660(void* a);              // 0xc00660
}
namespace SP {
void  __cdecl FUN_00c95150(void* a);              // 0xc95150
}
namespace SP {
void  __cdecl FUN_00c950f0(void* a);              // 0xc950f0
}
namespace SP {
}
namespace SP {
void  __cdecl FUN_00cc8350(void* a);              // 0xcc8350
}
namespace SP {
void* __cdecl FUN_00cc7070(uint a);               // 0xcc7070
}
namespace SP {
}
namespace SP {
void  __cdecl FUN_00bdefa0(void* a, void* b, void* c, void* d); // 0xbdefa0
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
int   __cdecl FUN_00c232d0();                     // 0xc232d0  IsLeader
}
namespace SP {
void  __cdecl FUN_00b225d0(void* a, void* b);     // 0xb225d0  RemoveNoun
}
namespace SP {
void  __cdecl FUN_00b7f250(void* a, void* b, void* c); // 0xb7f250  BuildSurfaceOrientation2
}
namespace SP {
int   __cdecl FUN_00acd410(void* a);              // 0xacd410
}
namespace SP {
void* __cdecl FUN_00aea5d0(void* a, void* b);     // 0xaea5d0  DoInsertPtr
}
namespace SP {
}
namespace SP {
void  __cdecl FUN_00cc7830(void* a, float b, float c); // 0xcc7830 ComputeGridResolution
}
namespace SP {
void  __cdecl FUN_0067de30();                     // 0x67de30  PropertyManager
}
namespace SP {
class cTribe_s00c9_5980 {
 public:
    uchar pad_000[0xe4];               // 0x000..0x0e4  (cCommunity base)
    SVec  mInhabitants_e4;             // 0x0e4  begin / end(0xe8) / capacity(0xec)  (cCommunity::mInhabitants)
    uchar pad_0f8[0x120 - 0x0f8];      // 0x0f8..0x120  (cCommunity base)
    uchar mSpatial_120[0x140];         // 0x120..0x260  (cSpatialObject sub-object)
    void* mpHandle_260;                // 0x260  creature-ish handle
    uchar pad_264[0x4];                // 0x264..0x268
    float mfScale_268;                 // 0x268  scale/proximity scalar
    uchar pad_26c[0x28];               // 0x26c..0x294
    void* mpChatAreas_294;             // 0x294  vector<cTribeChatArea>.mpBegin
    void* mpChatAreas_298;             // 0x298  vector<cTribeChatArea>.mpEnd
    uchar pad_29c[0x38];               // 0x29c..0x2d4
    void* mpTools_2d4;                 // 0x2d4  mTools.mpBegin (non-null guard)
    uchar pad_2d8[0x5c];               // 0x2d8..0x334
    uchar mbPacking_334;               // 0x334  enum (kHexPacking)
    uchar pad_335[0x3];                // 0x335..0x338
    int   mnCount_338;                 // 0x338  creature count
    uchar pad_33c[0x4];                // 0x33c..0x340
    SVec  mCreatures_340;              // 0x340  begin / end(0x344) / capacity(0x348)
    SVec  mChatAreaHandles_354;        // 0x354  begin / end(0x358) / capacity(0x35c)
    void* mpObject_368;                // 0x368  object whose +0x34 is a spatial sub-object
    uchar pad_36c[0x4];                // 0x36c..0x370
    void* mpStructVec_370;             // 0x370  arg to FUN_00bdefa0 in GetStructures
    uchar pad_374[0x19c];              // 0x374..0x510
    uchar mTimer_510[0x48];            // 0x510  cSPTimer
    uchar mReservationGrid_558[0x94];  // 0x558  cReservationGrid
    uchar pad_5ec[0x1904 - 0x5ec];     // 0x5ec..0x1904
    void* mpVec1904_begin;             // 0x1904 sp_vector<Vector3>.mpBegin
    void* mpVec1904_end;               // 0x1908 sp_vector<Vector3>.mpEnd

    void  SetupChatAreas();                                 // 0x00c95af0
    void  AddChatArea_5cc0(void* pObj);                     // 0x00c95cc0
    void  AddExistingCreatureInternal(void* pCreature);     // 0x00c95d70
    void  RemoveCreature(void* pCreature, uchar bRemove);   // 0x00c95ee0
    void* SpawnHut_5fe0(void* pArg);                        // 0x00c95fe0
    bool  UpdateHut_62b0(int arg);                          // 0x00c962b0
    void* GetStructures();                                  // 0x00c966d0
    void* GetInhabitants();                                 // 0x00c967a0
};
}
using SP::cTribe_s00c9_5980;
static void* vc(void* obj, int off) {
    return ((void**)*(void**)obj)[off / 4];
}
namespace eastl {
template <typename RandomAccessIterator, typename Compare>
void quick_sort_impl(RandomAccessIterator first, RandomAccessIterator last, int kRecursionCount, Compare compare);   // 0x00c94ec0
}
namespace eastl {
template <typename RandomAccessIterator, typename Compare>
void insertion_sort(RandomAccessIterator first, RandomAccessIterator last, Compare compare);   // 0x00c90920
}
namespace eastl {
template <typename RandomAccessIterator, typename Compare>
void insertion_sort_simple(RandomAccessIterator first, RandomAccessIterator last, Compare compare);   // 0x00c90a40
}
namespace eastl {
template <typename Size>
inline Size Log2(Size n) {
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}
}
namespace eastl {
static const int kQuickSortLimit = 28;
}
// ---- items of slice s00c95980 end

// ---- items of slice s00c97220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned n);   // memcpy thunk
extern "C" void* __cdecl FUN_011e073e(void* dst, int c, unsigned n);              // memset thunk
bool gTribeArchetypesLoaded = false;                               // 0x01695371
struct Property {
    void*    mpData;      // +0x00 (array data, or the inline value itself)
    uint32_t pad04[3];
    uint16_t mnFlags;     // +0x10 (0x30 = array / external data)
    uint16_t mnType;      // +0x12

    void* GetValuePtr()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
};
using SP::cPropertyList;
static inline bool GetPropOf(cPropertyList* pl, uint32_t id, Property*& out)
{
    return pl->GetProperty(id, (EA::Variant const**)&out);
}
bool __cdecl GetPropertyAsUint32Array(cPropertyList* pl, uint32_t id, int* count, uint32_t** data);   // 0x006a0840
extern "C" void __cdecl GetPropertyAsVector2(cPropertyList* pl, uint32_t id, Vector2* out);                        // 0x006a10c0
void operator delete[](void* p);                                                 // 0x00f47380
class cPropertyManager_s00c9_7220 {
public:
virtual int  v00();
virtual int v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList** result);   // 0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
    virtual void v44();
    virtual void GetPropertyListIDs(uint32_t groupID, struct SpVec* ids);                          // 0x48
};
struct SpVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];

    void reserve(uint32_t n);                                    // 0x004e0880 (ret 4)
    void DoInsertValue(uint32_t* pos, const uint32_t& v);        // 0x004558a0 (ret 8)
    SpVec& operator=(const SpVec& x);                            // 0x0050d4e0 (ret 4)
    void clear()
    {
        uint32_t* first = mpBegin;
        uint32_t* last = mpEnd;
        FUN_011e0744(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd = mpEnd - (last - first);
    }
    void push_back(const uint32_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void free()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct PLRef {
    cPropertyList* p;
    PLRef& operator=(cPropertyList* rhs)
    {
        if (rhs != p) {
            cPropertyList* old = p;
            if (rhs) rhs->AddRef();
            p = rhs;
            if (old) old->Release();
        }
        return *this;
    }
    PLRef& operator=(const PLRef& rhs) { return operator=(rhs.p); }
};
struct ArchetypeTextures : SpVec {
    ArchetypeTextures()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
    }
    ~ArchetypeTextures() { free(); }
};
struct ArchetypeProperties : PLRef {
    using PLRef::operator=;
    ArchetypeProperties() { p = 0; }
    ~ArchetypeProperties() { if (p) p->Release(); }
};
struct TribeArchetype {
    uint32_t f00, f04, f08;       // +0x00
    uint32_t mToolPreference[16]; // +0x0c
    uint32_t mToolPrefCount;      // +0x4c
    uint32_t f50;                 // +0x50
    float    mTuning[2][7];       // +0x54  the copy loops over the rows; [0][0] and the last four are never loaded
    uint32_t f8c;                 // +0x8c
    float    f90, f94;            // +0x90
    Vector2     v98;                 // +0x98
    ArchetypeTextures textures;   // +0xa0
    ArchetypeProperties mProperties;   // +0xb4

    // The copy assignment at 0x00c96840 is the compiler's own: no declaration.
    // the static table starts at (3, 0, 10); LoadTribeArchetypeData resets the entries to (3, 10, 12)
    explicit TribeArchetype(uint32_t a00 = 3, uint32_t a04 = 0, uint32_t a08 = 10)
        : f00(a00), f04(a04), f08(a08), f50(0xb750af68), f8c(0), f90(10.0f), f94(10.0f)
    {
        FUN_011e073e(mToolPreference, 0, 0x40);
        mToolPrefCount = 0;
        FUN_011e073e(mTuning, 0, sizeof(mTuning));
    }
};
extern TribeArchetype gTribeArchetypes[96];                              // 0x01695458
struct cRefObj { virtual void AddRef(); virtual void Release(); virtual void Release2(); };
struct SlotPair {
    uint32_t a, b, c, d;
    SlotPair() {}
    SlotPair(const SlotPair& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};
struct SlotPairPod { uint32_t a, b, c, d; };
struct RegionSlot {
    uint32_t  pad00[2];       // +0x00
    uint32_t* mpBegin;        // +0x08  first bucket entry
    uint32_t  m0c;            // +0x0c
    uint32_t* mpBucketEnd;    // +0x10  end of the current bucket
    uint32_t** mpBuckets;     // +0x14  per-bucket start pointers
    uint32_t* mpEnd;          // +0x18  overall end of the value array
    uint32_t* mpValueBase;    // +0x1c  value array base
    uint32_t* mpCapacity;     // +0x20  value array capacity
    uint32_t  m24;            // +0x24

    SlotPair& Lo() { return *(SlotPair*)&mpBegin; }     // +0x08 .. +0x14
    SlotPair& Hi() { return *(SlotPair*)&mpEnd; }       // +0x18 .. +0x24

    // the two iterators of an eastl::deque
    typedef eastl::DequeIterator<uint32_t, uint32_t*, uint32_t&, 64> Iterator;
    const Iterator& ItBegin() const { return *(const Iterator*)&mpBegin; }
    const Iterator& ItEnd() const { return *(const Iterator*)&mpEnd; }

    // eastl::deque size: 64 entries per whole bucket plus the partly used first and last ones
    int Size() const
    {
        const Iterator& first = ItBegin();
        const Iterator& last = ItEnd();
        return 64 * ((last.mpCurrentArrayPtr - first.mpCurrentArrayPtr) - 1) + (last.mpCurrent - last.mpBegin)
               + (first.mpEnd - first.mpCurrent);
    }

    void Update(const SlotPair* out, SlotPairPod value);   // 0x00c95660
    void Insert(void** value);                          // 0x00c92bd0
};
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
struct D_004548d0 { void FUN_004548d0(int n); };          // 0x004548d0, vector<Key>::resize
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
struct TribeMap {             // cTribe+0x4e4
    uint32_t  m00;            // +0x00
    void**    mpBucketArray;   // +0x04
    uint32_t  mnBucketCount;   // +0x08
    uint32_t  mnElementCount;  // +0x0c
    float     mMaxLoadFactor;  // +0x10
    float     mGrowthFactor;   // +0x14
    uint32_t  mNextResize;     // +0x18
    uint32_t  mAllocator;      // +0x1c

    __declspec(noalias) RegionSlot* Find(const uint32_t* key);   // 0x00c96950
    RegionSlot* Get(uint32_t key) { return Find(&key); }
    TribeMap()
    {
        mMaxLoadFactor = 1.0f;
        mGrowthFactor = 2.0f;
        reset();
    }
    void reset()
    {
        mpBucketArray = eastl::gpEmptyBucketArray;
        _ReadWriteBarrier();   // keeps the load factors above the empty-table stores, as in retail
        mnBucketCount = 1;
        mnElementCount = 0;
        mNextResize = 0;
    }
    void FreeNodes(void** buckets, uint32_t bucketCount);   // 0x00c95930
    void clear()
    {
        FreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~TribeMap()
    {
        clear();
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
struct TribeMapB {
    uint32_t  m00;             // +0x00
    void**    mpBucketArray;   // +0x04
    uint32_t  mnBucketCount;   // +0x08
    uint32_t  mnElementCount;  // +0x0c
    float     mMaxLoadFactor;  // +0x10
    float     mGrowthFactor;   // +0x14
    uint32_t  mNextResize;     // +0x18
    uint32_t  mAllocator;      // +0x1c

    TribeMapB()
    {
        mMaxLoadFactor = 1.0f;
        mGrowthFactor = 2.0f;
        _ReadWriteBarrier();   // keeps the load factors above the empty-table stores, as in retail
        reset();
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mNextResize = 0;
    }
    void FreeNodes(void** buckets, uint32_t bucketCount);   // 0x00c93700
    void clear()
    {
        FreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~TribeMapB()
    {
        clear();
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
void SlotRehash(SlotPair* out, SlotPair lo, SlotPair hi, uint32_t** extra);   // 0x00c8ecb0
// The members and bases of SP::cTribe that its destructor tears down.
namespace SP { struct Vec3; }
struct cReservationGrid {                               // the grid's functions are in SPReservationGrid.cpp
    char mData[0x130c];
    cReservationGrid();                                 // 0x00cc7e10
    ~cReservationGrid();                                // 0x00cc7c50
    void* GetReservedList();                            // 0x00cc7070, returns this + 0x984
    void RemoveReservedByID(void* entries, const void* id);      // 0x00cc86a0
    void AddReserved(void* entries, const SP::Vec3* pos, float radius, const void* id);  // 0x00cc8350
};
struct cTribeRefVector7220 { void* mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAllocator[2]; cTribeRefVector7220() : mpBegin(0), mpEnd(0), mpCapacity(0) {} ~cTribeRefVector7220(); };            // 0x00ae6970
struct cTribeSelectables7220 { void* mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAllocator[2]; cTribeSelectables7220() : mpBegin(0), mpEnd(0), mpCapacity(0) {} ~cTribeSelectables7220(); };        // 0x00ad92d0
struct CReactionTarget { int type; int target; float x, y, z, t; CReactionTarget(); ~CReactionTarget(); };   // 0x01062ee0, 0x00c2e4e0 (SP::cUfoReactionHelper)
struct cTribeArray7220 {                                                             // eastl::vector<T, sp_vector_allocator>
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    cTribeArray7220() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cTribeArray7220()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
// spstl::sp_fixed_vector: the vector, a word the constructor clears, and the elements in place
template <int kSize> struct cTribeFixedArray7220 : public cTribeArray7220 {
    uint32_t mOverflow;       // +0x14
    char     mBuffer[kSize];  // +0x18
    cTribeFixedArray7220()
    {
        mOverflow = 0;
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = (char*)mpBegin + kSize;
    }
};
struct cTribeExchange7220 {   // SP::cTribe::cTribeExchange
    uint64_t mTime;           // +0x00
    uint32_t mInteractionID;  // +0x08
    uint32_t mOtherTribe;     // +0x0c
    bool     mbInitiator;     // +0x10
    bool     mbSuccess;       // +0x11
    cTribeExchange7220() : mTime(0), mInteractionID(0), mOtherTribe((uint32_t)-1), mbInitiator(false), mbSuccess(false) {}
};
struct cTribePlanner7220 {
    virtual ~cTribePlanner7220();
    virtual int AddRef();
    virtual int Release();
};
struct cTribeModeObject7220 { virtual void GameModeSlot0(); };
struct cTribeHandler7220 { virtual void HandlerSlot0(); char mData[0x2c]; };
struct cTribeName7220 { virtual void NameSlot0(); char mData[0xe8]; };
struct SpatialObjS_s00b308f0 {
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
    virtual bool Query();                                 // slot 0x2c
    char mData[0xd0];
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)this; }
    SpatialObjS_s00b308f0();                                        // 0x00c89630
    ~SpatialObjS_s00b308f0();                                       // 0x00c8a420
};
struct cCommunity_s00c0_11c0 : public cTribeModeObject7220, public cTribeHandler7220, public cTribeName7220 {
    virtual void CommunitySlot1();
    virtual void CommunitySlot2();
    virtual void CommunitySlot3();
    virtual void CommunitySlot4();
    virtual void CommunitySlot5();
    virtual void CommunitySlot6();
    virtual void CommunitySlot7();
    virtual void CommunitySlot8();
    virtual void CommunitySlot9();
    virtual void CommunitySlot10();
    virtual void CommunitySlot11();
    virtual void CommunitySlot12();
    virtual void CommunitySlot13();
    virtual void CommunitySlot14();
    virtual void CommunitySlot15();
    virtual void CommunitySlot16();
    virtual void CommunitySlot17();
    virtual void CommunitySlot18();
    virtual void CommunitySlot19();
    virtual void CommunitySlot20();
    virtual void CommunitySlot21();
    virtual void CommunitySlot22();
    virtual void CommunitySlot23();
    virtual void CommunitySlot24();
    virtual void CommunitySlot25();
    virtual void CommunitySlot26();
    virtual void CommunitySlot27();
    virtual void CommunitySlot28();
    virtual void CommunitySlot29();
    virtual void CommunitySlot30();
    virtual void CommunitySlot31();
    virtual void CommunitySlot32();
    virtual void CommunitySlot33();
    virtual void CommunitySlot34();
    virtual void CommunitySlot35();
    virtual SpVec* GetValueList();                         // +0x90
    cCommunity_s00c0_11c0();                                 // 0x00c011c0
    ~cCommunity_s00c0_11c0();                                // 0x00bdd680
};
namespace SP { struct cGameBundleContainer_s00cee7a0 { cGameBundleContainer_s00cee7a0(); virtual ~cGameBundleContainer_s00cee7a0(); char mData[0x20]; }; }   // 0x00cee630, 0x00cee7a0
struct cColorSet { cColorSet(); virtual ~cColorSet(); char mData[0x2c]; };   // 0x00b6f280, 0x00b6edf0
extern "C" cReserveParams gReserveParams;                 // 0x01581208
namespace SP {
class cPlanetModel_s00b8_15a0__match {  // defined in SPGonzago/SPPlanetModel.cpp
public:
    cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* direction) const;   // 0x00b815a0
};
}
struct cPlanetModel_s00c9_7220 { cSPVector3 DirectionToSurfacePosition(const cSPVector3& direction); };   // 0x00b815a0
struct cTribe_s00c9_7220 : public cCommunity_s00c0_11c0,       // +0x00
                           public SpatialObjS_s00b308f0,              // +0x120 (cSpatialObject)
                           public SP::cInteractionTarget,          // +0x1f4 (cInteractionTarget)
                           public SP::cGameBundleContainer_s00cee7a0,          // +0x20c
                           public cColorSet {         // +0x230 (cColorSet)
    EA::AutoRefCount<cRefObj> mpFoodMat;                   // +0x260
    bool        mbMotiveCheatOn;  // +0x264
    float       mRSquareSize;     // +0x268
    uint32_t    mCurrentVignetteInstanceId;                // +0x26c
    SP::cGonzagoTimer mVignetteTimer;                        // +0x270
    EA::AutoRefCount<cTribePlanner7220> mpPlanner;         // +0x290
    cTribeArray7220 mChatAreas;   // +0x294
    cTribeArray7220 mPanicBubbles;                         // +0x2a8
    int         mAttitudeTowardPlayerTribe;                // +0x2bc
    float       mEggPenFoodValue; // +0x2c0
    float       mInitialRelationship;                      // +0x2c4
    float       mChieftainRespawnTimer;                    // +0x2c8
    float       mGiftRelationshipDecayTimer;               // +0x2cc
    EA::AutoRefCount<cRefObj> mpHutEffect;                 // +0x2d0
    EA::AutoRefCount<cRefObj> mpPropList;                  // +0x2d4
    void*       mpLowLODRep;      // +0x2d8
    float       mHutLocations[9]; // +0x2dc
    bool        mbCheckedForWater;                         // +0x300
    bool        mbCheckedForForests;                       // +0x301
    cSPVector3  mClosestWater;    // +0x304
    float       mClosestWaterDistance;                     // +0x310
    cTribeArray7220 mClosestForests;                       // +0x314
    int         mProximityToWater;                         // +0x328
    uint32_t    mUpgradeLevel;    // +0x32c
    float       mZoningRadius;    // +0x330
    bool        m334;             // +0x334  mbRoboTribe
    uint32_t    m338;             // +0x338  mRoboPopulationCount
    bool        m33c;             // +0x33c  mbVisualized
    cTribeRefVector7220 mTribeMembers;                     // +0x340
    cTribeSelectables7220 mSelectableMembers;              // +0x354
    EA::AutoRefCount<cRefObj> mpHut;                       // +0x368
    cTribeRefVector7220 mTools;                            // +0x36c
    cTribeRefVector7220 mSocialTools;                      // +0x380
    TribeMapB   map394;           // +0x394  mToolActionCircles
    SP::cActionCircle mToolLayout;                      // +0x3b4
    cTribeFixedArray7220<0xb4> mArray418;                  // +0x418
    TribeMap    map4e4;           // +0x4e4
    float       mFireIdlePos[3];  // +0x504
    SP::cGonzagoTimer mPopulationTimer;                      // +0x510
    SP::cGonzagoTimer mToolsTimer;                           // +0x530
    uint32_t    mTribeArchetype;  // +0x550
    bool        mPitInUse;        // +0x554
    bool        mEntranceInUse;   // +0x555
    bool        mAbandoned;       // +0x556
    bool        mGoodyPopped;     // +0x557
    cReservationGrid mRGrid;        // +0x558
    cTribeExchange7220 mTrackedInteractions[4];            // +0x1868
    CReactionTarget* mpOwned18c8; // +0x18c8  mpUfoReactionHelper
    uint32_t    mpSpecies[14];    // +0x18cc
    cTribeFixedArray7220<0xa8> mSpeciesKeys;               // +0x1904  14 keys
    EA::AutoRefCount<cRefObj> mpDomesticatedAnimalsPen;    // +0x19c4
    EA::AutoRefCount<cRefObj> mpEggPen;                    // +0x19c8
    EA::AutoRefCount<cRefObj> mpDomesticatedAnimalsHerd;   // +0x19cc
    EA::AutoRefCount<cRefObj> mpTotemPole;                 // +0x19d0
    uint32_t    mhFootprint;      // +0x19d4
    uint32_t    mPurchasedTools;  // +0x19d8

    cTribe_s00c9_7220();                                          // 0x00c982a0
    ~cTribe_s00c9_7220();                                         // 0x00c97de0
    virtual int AddRef();                                         // 0x00c981b0 (for cInteractionTarget)
    virtual int Release();                                        // 0x00bddd20 (for cInteractionTarget)

    // Frame query for a region: returns where its line of members starts and the direction the line runs in.
    // False when the region has no line of its own and the tribe's own position and facing are returned.
    bool Frame(uint32_t key, cSPVector3* origin, cSPVector3* direction);   // 0x00c905c0
    enum { kHutRegion = 0xc, kFoodMatRegion = 0xd };
    TribeHut*  GetHut() { return (TribeHut*)(cRefObj*)mpHut; }
    TribeTool* GetFoodMat() { return (TribeTool*)(cRefObj*)mpFoodMat; }

    cSPVector3 RandomRegionPoint(uint32_t key, int);              // 0x00c979e0  next free place in the line
    cSPVector3 RandomRegionPointAt(uint32_t key, int member);     // 0x00c97b10  place of a member already in it
    int      FindRegionIndex(uint32_t key, int unused);           // 0x00c97c40
    int      InsertRegionValue(uint32_t key, void* obj);          // 0x00c97ca0
    void     UpdateRegionSlot(uint32_t key, uint32_t* extra);     // 0x00c97d40
    bool     Sub120Query();                                       // 0x00c98080
    uint32_t AllocateRegion(uint32_t key);                        // 0x00c98230

    uint32_t Sub120Index(uint32_t key);                           // 0x00c8e5a0
    void     Sub120Set(uint32_t value, int flag);                 // 0x00c95d70
};
static inline void LoadU32(cPropertyList* pl, uint32_t id, uint32_t* dst)
{
    Property* p;
    if (pl && GetPropOf(pl, id, p) && p->mnType == 10)
        *dst = *(uint32_t*)p->GetValuePtr();
}
static inline float PropFloat(Property* p) { return *(float*)p->GetValuePtr(); }
static inline void LoadFloat(cPropertyList* pl, uint32_t id, float* dst)
{
    Property* p;
    if (pl && GetPropOf(pl, id, p) && p->mnType == 13)
        *dst = PropFloat(p);
}
// ---- items of slice s00c97220 end

// ---- items of slice s00c9a080 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(volatile long* target, long value);
extern float gDefaultFloatValue;          // 0x015d9c6c
float g_ZoningRadius = 0.0f;            // 0x01581268
#pragma intrinsic(_InterlockedExchange)
#define VPAD(n) virtual void vpad##n()
inline cSPVector3 operator-(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
template <class T> struct AutoRef_s00c9_a080 {
    T* p;
    void Assign(T* n)
    {
        T* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct Property_s00c9_a080 {
    uint32_t pad0[4];
    uint16_t mFlags;                    // +0x10 (0x30 = data behind a pointer)
    uint16_t mType;                     // +0x12 (0xd float, 0x10 void)
    float* GetValueFloat();
};
inline float* Property_s00c9_a080::GetValueFloat()
{
    if (mType == 0xd || mType == 0x10) {
        if (mFlags & 0x30)
            return *(float**)this;
        return mType ? (float*)this : 0;
    }
    return &gDefaultFloatValue;
}
struct PropertyList : IRefCounted {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
    virtual bool GetProperty(uint32_t id, Property_s00c9_a080*& out);                     // +0x24
};
struct PropManager {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
    virtual bool GetPropertyList(uint32_t inst, uint32_t group, PropertyList** ppList);   // +0x2c
};
struct IMapSet { float GetHeightAt(const cSPVector3* pos) { return ((const SP::cTerrainMapSet*)this)->GetHeightAt(*pos); } };                     // 0x00f927c0
struct IDistGrid {
VPAD(0);
VPAD(1);
VPAD(2);
    virtual IMapSet* GetMapSet();                                              // +0x0c
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
    virtual void RemoveAreaEffect(uint32_t id, int mode);                      // +0x58
};
struct cPlanetModel_s00c9_a080 {
    uint32_t pad[0x24 / 4];
    EA::AutoRefCount<IDistGrid> mpGrid;                                        // +0x24
    const EA::AutoRefCount<IDistGrid>& GetTerrainSphere() const { return mpGrid; }
    cSPVector3 DirectionToSurfacePosition(const cSPVector3& dir);              // 0x00b815a0
    Quaternion BuildSurfaceOrientation(const cSPVector3& pos);                    // 0x00b7f190
    Quaternion BuildSurfaceOrientation(const cSPVector3& pos, const cSPVector3& dir);// 0x00b7f250
};
struct cModelWorld;
struct cSpatialPart_s00c9_a080 {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
    virtual const cSPVector3& GetPosition();                                      // +0x2c
    virtual const Quaternion& GetOrientation();                                // +0x30
    VPAD(13);
    virtual void SetPosition(const cSPVector3& p);                                // +0x38
    virtual void SetOrientation(const Quaternion& q);                          // +0x3c
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
    virtual bool IsEditor();                                                   // +0x58
    virtual cSPVector3 GetFacing();                                            // +0x5c
    bool Read(SP::cIObjectDatabaseIStream& iStream);                           // 0x00c88b00
    void Shutdown();                                                           // 0x00c8b2e0
};
struct cPlacedPart {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
    virtual void SetPosition(const cSPVector3* p);                                // +0x38
    virtual void SetOrientation(const Quaternion* q);                          // +0x3c
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
VPAD(22);
    virtual cSPVector3 GetDirection();                                            // +0x5c
VPAD(24);
VPAD(25);
VPAD(26);
VPAD(27);
VPAD(28);
VPAD(29);
VPAD(30);
VPAD(31);
VPAD(32);
VPAD(33);
VPAD(34);
VPAD(35);
VPAD(36);
VPAD(37);
VPAD(38);
VPAD(39);
    virtual void SetModelWorld(cModelWorld* w);                                // +0xa0
};
struct cTribe_s00c9_a080;
struct cTribeNoun : IRefCounted {                                              // hut or food mat
    VPAD(0);                                                                   // +0x08
    virtual void* Cast(uint32_t id);                                           // +0x0c
    uint32_t pad04[(0x34 - 0x4) / 4];
    cPlacedPart mPart;                                                         // +0x34
};
struct cTribeHut : cTribeNoun {
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
    virtual void Shutdown();                                                   // +0x44
VPAD(18);
VPAD(19);
VPAD(20);
    virtual void SetTribe(cTribe_s00c9_a080* t);                                          // +0x54
};
struct cTribeFoodMat : cTribeNoun {
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
    virtual void SetTribe(cTribe_s00c9_a080* t);                                          // +0x54
};
struct cTimerLike {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
    virtual void SetEnabled(int on);                                           // +0x2c
};
struct BehaviorMgr {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
    virtual void Register(void* p);                                            // +0x38
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
extern cSPVector3 kInvalidPos;             // 0x01695374
struct cCitizen_s00c9_a080 : IRefCounted {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
VPAD(22);
VPAD(23);
VPAD(24);
VPAD(25);
VPAD(26);
VPAD(27);
VPAD(28);
VPAD(29);
VPAD(30);
VPAD(31);
VPAD(32);
VPAD(33);
VPAD(34);
VPAD(35);
VPAD(36);
VPAD(37);
VPAD(38);
VPAD(39);
VPAD(40);
VPAD(41);
VPAD(42);
VPAD(43);
VPAD(44);
VPAD(45);
VPAD(46);
VPAD(47);
VPAD(48);
VPAD(49);
VPAD(50);
VPAD(51);
VPAD(52);
VPAD(53);
VPAD(54);
VPAD(55);
    virtual void Init(int a, cTribe_s00c9_a080* tribe, int b, const cSPVector3* where);      // +0xe8
};
struct cNounManager {                    // cGameNounManager, for the local noun types
};
struct cSpecies { uint32_t pad[0x608 / 4]; uint32_t mCount608; uint32_t mCount60c; };
inline bool HasA(const cSpecies* s) { return s && s->mCount60c > 0; }
inline bool HasB(const cSpecies* s) { return s && s->mCount608 > 0; }
struct cSpeciesGlobals {
    float GetRadius(cSpecies* s);       // 0x00ce6a40
    int GetPopulation();                // 0x0104bd80
    int GetFood();                      // 0x0104c100
};
extern cSpeciesGlobals g_Species;       // 0x01581208
struct cBundle {                        // cGameBundleContainer at +0x20c
    float GetTotalAmount() const { return ((const SP::EngSub34*)this)->GetTotalAmount(); }   // 0x00cee380
    bool Read(SP::cIObjectDatabaseIStream& iStream);                           // 0x00cee440
    void Shutdown();                                                           // 0x00cee7e0
    void Init(cTribe_s00c9_a080* owner, int type, float cap, float amount, int mode);     // 0x00cee2c0
};
struct cBundleMgr { void Add(float amount, cBundle* b, int type); };           // 0x00ac7ab0
struct cTimer {
    uint32_t mData;
    void Restart() { ((SP::cSPTimer*)this)->Restart(); }   // 0x00bc3130
    bool IsRunning() { return ((const SP::cSPTimer*)this)->IsRunning(); }   // 0x00feba90
    void Stop() { ((SP::cSPTimer*)this)->Stop(); }         // 0x00bc3110
    void Reset() { ((SP::cSPTimer*)this)->Reset(); }       // 0x00bc3170
    uint64_t GetElapsedTime() { return ((SP::cSPTimer*)this)->GetElapsedTime(); }   // 0x00bc3190
};
struct IMsgServer {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
    virtual void Post(uint32_t id, void* msg, int flags);                      // +0x14
};
struct RefBaseA22 {
    virtual void v0();
    volatile long rc;
    RefBaseA22() { _InterlockedExchange(&rc, 0); }
};
struct MsgData {                        // EA::Messaging::MessageBasic<5>
    union Slot {
        cTribe_s00c9_a080* mTribe;
        uint64_t mUint64;
    };
    Slot mData[5];
    uint32_t mID;
    MsgData(uint32_t id) : mID(id) {}
};
struct MsgTribe : MsgData, RefBaseA22 { // SP::MessageBasicRC<5>; the part with the vtable comes first in memory
    uint32_t mRCFlags;                  // +0x38
    MsgTribe(cTribe_s00c9_a080* pTribe, uint32_t id) : MsgData(id), mRCFlags(0) { mData[0].mTribe = pTribe; }
    ~MsgTribe();                        // 0x00421cf0 SlotMessage::Destruct
    virtual void v0();
};
struct cIdentity {                      // cIdentityColorable
    uint32_t d[12];
    void Init();                                                               // 0x00c2e4e0
    bool Read(SP::cIObjectDatabaseIStream& iStream);                           // 0x00b6e340
    void Shutdown();                                                           // 0x00b6ee10
};
struct cTribeToolView_s00c9_a080 {      // the combatant part of a tool, at its retail offset
    uint8_t pad000[0x120];
    SP::cCombatant mCombatant;                                                 // +0x120
};
struct cTribeToolData {                 // SP::cSPTribeToolData
    EA::ResourceMan::Key mListKey;                                             // +0x00
    SP::eTribeToolType mToolType;                                              // +0x0c
    SP::eTribeToolClass mToolClass;                                            // +0x10
    uint8_t pad14[0x38 - 0x14];
    int mPrice;                                                                // +0x38
};
const cTribeToolData& GetTribeToolData(SP::eTribeToolType type);               // 0x00c9cec0
struct cNameProvider_s00c9_a080 {
    virtual void SetName(const wchar_t* pName);                                // +0x00
    virtual const wchar_t* GetName() const;                                    // +0x04
};
struct cToolCircleNode {
    SP::eTribeToolType mToolType;                                              // +0x00
    SP::cActionCircle mCircle;                                                 // +0x04
    cToolCircleNode* mpNext;                                                   // +0x68
};
template <class Node> struct cHashTable_s00c9_a080 {                           // eastl::hashtable
    struct iterator {
        Node* mpNode;
        Node** mpBucket;
        iterator(Node** ppBucket) : mpNode(*ppBucket), mpBucket(ppBucket) {}
        void IncrementBucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        iterator& operator++()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
            return *this;
        }
        Node* operator->() const { return mpNode; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    uint32_t mFunctors;                                                        // +0x00
    Node** mpBucketArray;                                                      // +0x04
    uint32_t mnBucketCount;                                                    // +0x08
    uint32_t mnElementCount;                                                   // +0x0c
    uint32_t mRehashPolicy[3];                                                 // +0x10
    uint32_t mAllocator;                                                       // +0x1c

    void DoFreeNodes(Node** ppNodes, uint32_t count);   // 0x00c93700 (tool circles), 0x00c95930 (bubbles)
    iterator begin()
    {
        iterator i(mpBucketArray);
        if (i.mpNode == 0)
            i.IncrementBucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};
struct PlannerShutdown { void Shutdown(); };
struct cTribePlanner_s00c9_a080 {
    virtual void vp0();
    virtual int AddRef();                                                      // +0x04
    virtual int Release();                                                     // +0x08
    void Shutdown() { ((PlannerShutdown*)this)->Shutdown(); }                  // 0x00ce0a20
};
struct cSimTicker_s00c9_a080 {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
    virtual void RemoveSimulator(cTribePlanner_s00c9_a080* pSimulator);        // +0x54
};
struct cTribe_s00c9_a080 {
    virtual void vp0();
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
    virtual int GetPoliticalID();                                              // +0x4c
VPAD(20);
VPAD(21);
VPAD(22);
VPAD(23);
VPAD(24);
VPAD(25);
VPAD(26);
VPAD(27);
VPAD(28);
VPAD(29);
VPAD(30);
VPAD(31);
VPAD(32);
VPAD(33);
VPAD(34);
VPAD(35);
VPAD(36);
VPAD(37);
VPAD(38);
VPAD(39);
    virtual void ForceRemoveCreature(SP::cSPCreatureCitizen* pCreature);       // +0xa0
VPAD(41);
    virtual void funcA8();                                                     // +0xa8

    uint32_t pad04[(0x34 - 0x4) / 4];
    cNameProvider_s00c9_a080 mName;                                            // +0x34
    uint32_t mField38;                                                         // +0x38 (FUN_00ff03b0)
    uint32_t pad3c[(0x6c - 0x3c) / 4];
    uint8_t mFlag6c;                                                           // +0x6c
    uint8_t pad6d[3];
    uint32_t pad70[(0x120 - 0x70) / 4];
    cSpatialPart_s00c9_a080 mSpatial;                                                     // +0x120
    uint32_t pad124[(0x1f4 - 0x124) / 4];
    SP::cInteractionTarget mInteractionTarget;                                 // +0x1f4
    cBundle mBundle;                                                           // +0x20c
    uint32_t pad20c[(0x230 - 0x20c - 4) / 4];
    // +0x230: identity sub-object (cIdentityColorable)
    cIdentity mIdentity;                                                       // +0x230
    AutoRef_s00c9_a080<cTribeFoodMat> mpFoodMat;                                          // +0x260
    uint32_t pad264;
    float mRSquareSize;                                                        // +0x268
    uint32_t pad26c[(0x290 - 0x26c) / 4];
    EA::AutoRefCount<cTribePlanner_s00c9_a080> mpPlanner;                      // +0x290
    uint32_t pad294[(0x2d4 - 0x294) / 4];
    EA::AutoRefCount<PropertyList> mpPropList;                               // +0x2d4
    uint32_t pad2d8;
    cSPVector3 mHutLocations[3];                                               // +0x2dc
    uint8_t mbCheckedForWater;                                                 // +0x300
    bool mbCheckedForForests;                                                  // +0x301
    uint8_t pad302[0x314 - 0x302];
    SpVector<cSPVector3> mClosestForests;                                      // +0x314
    uint32_t pad328[(0x330 - 0x328) / 4];
    float mZoningRadius;                                                       // +0x330
    uint8_t mbRoboTribe;                                                       // +0x334
    uint8_t pad335[3];
    uint32_t mRoboPopulationCount;                                             // +0x338
    uint8_t mbVisualized;                                                      // +0x33c
    uint8_t pad33d[3];
    SpVector<EA::AutoRefCount<SP::cSPCreatureCitizen> > mTribeMembers;         // +0x340
    SpVector<EA::AutoRefCount<SP::cSpatialObject> > mSelectableMembers;        // +0x354
    EA::AutoRefCount<cTribeHut> mpHut;                                       // +0x368
    SpVector<EA::AutoRefCount<SP::cTribeTool> > mTools;                        // +0x36c
    SpVector<EA::AutoRefCount<SP::cTribeTool> > mSocialTools;                  // +0x380
    cHashTable_s00c9_a080<cToolCircleNode> mToolActionCircles;                 // +0x394
    SP::cActionCircle mToolLayout;                                             // +0x3b4
    uint32_t pad418[(0x4e4 - 0x418) / 4];
    cHashTable_s00c9_a080<cBubbleNode> mToolBubbles;                           // +0x4e4
    cSPVector3 mFireIdlePos;                                                   // +0x504
    cTimer mPopulationTimer;                                                   // +0x510
    uint32_t pad514[(0x530 - 0x514) / 4];
    cTimer mToolsTimer;                                                        // +0x530
    uint32_t pad534[(0x550 - 0x534) / 4];
    uint32_t mTribeArchetype;                                                  // +0x550
    uint32_t pad554;
    SP::cReservationGrid mRGrid;                                               // +0x558
    uint32_t pad1864[(0x18cc - 0x558 - sizeof(SP::cReservationGrid)) / 4];
    cSpecies* mpSpecies[14];                                                   // +0x18cc
    SpVector<EA::ResourceMan::Key> mSpeciesKeys;                               // +0x1904 (the head of a sp_fixed_vector<Key, 14>)
    uint32_t pad1918[(0x19c4 - 0x1918) / 4];
    EA::AutoRefCount<SP::cGameData> mpDomesticatedAnimalsPen;                  // +0x19c4 (cOrnament)
    EA::AutoRefCount<SP::cGameData> mpEggPen;                                  // +0x19c8 (cOrnament)
    EA::AutoRefCount<SP::cGameData> mpDomesticatedAnimalsHerd;                 // +0x19cc (cHerd)
    EA::AutoRefCount<SP::cGameData> mpTotemPole;                               // +0x19d0 (cTotemPole)
    uint32_t mAreaEffect;                                                      // +0x19d4

    // methods (all thiscall)
    bool Read(SP::cIObjectDatabaseIStream& iStream);                           // 0x00c96410
    void Shutdown();                                                           // 0x00c96a80
    void SetOwner(int a);                                                      // 0x00b18550
    const SpVector<cSPVector3>& GetClosestForests();                           // 0x00c97020
    void UpdateToolPositions();                                                // 0x00c91250
    void AddExistingCreatureInternal(cCitizen_s00c9_a080* c, int flag);                   // 0x00c95d70
    void FUN_00ff03b0(int v);                                                  // 0x00ff03b0
    bool CheckToolsTimeout();                                                  // 0x00c9a960
    SP::cTribeTool* GetBackupTool(SP::eTribeToolType type) const;              // 0x00c96150
    bool GetNextPreferredTool(SP::eTribeToolType& toolPreferred);              // 0x00c904b0
    const TribeArchetype& GetTribeArchetypeData() const
    {
        const int difficulty = SP::NounManager()->GetPlayer()->GetDifficultyLevel();
        return gTribeArchetypes[difficulty * 32 + mTribeArchetype];
    }

    void Init(const cSPVector3* pos, int numMembers, int foodAmount, bool flag);
};
int FUN_00c00aa0(int n);                // 0x00c00aa0 (cdecl)
cTimer g_hotSpotTimer;                      // 0x016953f8
struct cHotSpotNode {
    cSPVector3 mPosition;                                             // +0x00
    float   mField0c;                                              // +0x0c
    float   mField10;                                              // +0x10
    uint8_t pad14[0x39 - 0x14];
    uint8_t mField39;                                              // +0x39
    uint8_t pad3a[0x60 - 0x3a];
};
extern "C" int __fastcall FUN_00c8efc0(char* self, int edx_unused);   // 0x00c8efc0 (only ecx = slot is used)
struct HotSpotMap {
    cHotSpotNode* mpBegin;                                         // +0x00
    union {
        cHotSpotNode* mpEnd;                                       // +0x04
        uint32_t      mpEndRaw;
    };
    uint8_t pad08[0xc18 - 0x08];
    uint8_t mField0c18;                                            // +0xc18
    void FreeRange(cHotSpotNode* begin, cHotSpotNode* end);        // 0x00c93690 (ret 8)
    cHotSpotNode* operator[](const cSPVector3** key);                 // 0x00c9aa10 (ret 4)
};
extern HotSpotMap g_hotSpots;               // 0x0157abb0
// ---- items of slice s00c9a080 end

// ---- items of slice s00c9afb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
extern const uint8_t kFaceAxes[3][4];                                            // 0x01473bc0
extern u8 g_HotSpotLess;                                                     // 0x0157b7c8
uint64_t g_NextFishTime;                                                     // 0x01695368
struct CubeIndex {
    int x, y, face;
    uint32_t MakeKey() const { return (((x & 0xffff8fff) + (face << 13)) << 16) + y; }   // the same without the ordered load
    uint32_t GetKey() const
    {
        const volatile int& column = x;  // Keep the column load ahead of the face shift.
        return (((column & 0xffff8fff) + (face << 13)) << 16) + y;
    }
};
struct CubeCoord { float u, v; int face; };
int* __cdecl CoordToIndex(int* out, int res, float* in);                        // 0x00684bf0
CubeCoord* __cdecl IndexToCoord(CubeCoord* out, int res, const CubeIndex* in);   // 0x00684c50
void __cdecl WrapCubeFace(int res, int* face, int* x, int* y, int a, int b);     // 0x00684ca0
struct Property_s00c9_afb0 {
    void*    mpData;       // +0x00
    uint32_t pad04[3];
    uint16_t mnFlags;      // +0x10
    uint16_t mnType;       // +0x12
};
struct PropertyList_s00c9_afb0 {
    virtual int  AddRef();  // 0x00432be0 (PropertyList::AddRef)
    virtual int  Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s00c9_afb0*& prop);                      // +0x24
};
extern "C" void* gPropertyManager;   //                                             // 0x0158128c
struct IRef_s00c9_afb0 {
    virtual void v0();
    virtual void Release();
};
struct HotSpot {
    RwVector3   mPos;          // +0x00
    float     mFood;         // +0x0c
    float     mMaxFood;      // +0x10
    float     mResupply;     // +0x14
    CubeIndex mCube;         // +0x18
    IRef_s00c9_afb0*     mpEffect;      // +0x24
    IRef_s00c9_afb0*     mpHitSphere;   // +0x28
    uint32_t  pad2c;
    uint64_t  mStartTime;    // +0x30
    bool      mbActive;      // +0x38
    bool      mbRemove;      // +0x39
    IRef_s00c9_afb0*     mpOrnament;    // +0x3c
    void*     mpArray;       // +0x40
    uint32_t  pad44, pad48, pad4c, pad50, pad54;

    HotSpot()
        : mFood(30.0f), mMaxFood(30.0f), mResupply(0.0f), mpEffect(0), mpHitSphere(0),
          mStartTime(0), mbActive(false), mbRemove(false), mpOrnament(0), mpArray(0)
    {
        pad44 = 0; pad48 = 0;

    }
    ~HotSpot()
    {
        if (mpArray && ((int*)mpArray)[-1] != 0)
            operator delete[](mpArray);
        if (mpOrnament) mpOrnament->Release();
        if (mpHitSphere) mpHitSphere->Release();
        if (mpEffect) mpEffect->Release();
    }
    void Assign(const HotSpot& o);                       // 0x00c95010 (ret 4)
};
struct HotSpotElem { uint32_t key; uint32_t pad; HotSpot value; };   // stride 0x60
struct HotSpotMap_s00c9_afb0 {
    HotSpotElem* mpBegin;      // +0
    HotSpotElem* mpEnd;        // +4
    uint32_t     pad[0x3040 / 4 - 2];   // up to the flag at +0xc18 (kept symbolic below)
};
extern HotSpotMap_s00c9_afb0 g_HotSpots;                                                // 0x0157abb0
struct HotSpotMapRef {
    HotSpot* at(const uint32_t* key);                                        // 0x00c9aa10 (thiscall, ret 4)
};
struct PlanetModelT {
    int     ClassifyPoint(const RwVector3* dir);                               // 0x00b82fc0 (ret 4)
    RwVector3 SurfacePoint(const RwVector3& dir);                                // 0x00b81630 (ret 8, sret)
    bool    IsWaterPoint(const RwVector3* pos);                                // 0x00b7e3e0 (ret 4)
    Quaternion BuildSurfaceOrientation(const RwVector3& pos);                  // 0x00b7f190 (ret 4, sret)
};
struct cSPTimer_s00c9_afb0 {
    bool     IsRunning() { return ((const SP::cSPTimer*)this)->IsRunning(); }   // 0x00feba90
    void     Start() { ((SP::cSPTimer*)this)->Start(); }                     // 0x00bc30f0
    void     Restart() { ((SP::cSPTimer*)this)->Restart(); }                 // 0x00bc3130
    uint64_t GetElapsedTime() { return ((SP::cSPTimer*)this)->GetElapsedTime(); }   // 0x00bc3190
};
extern cSPTimer_s00c9_afb0 g_FishTimer;                                                 // 0x016953f8
inline float ReadFloatProperty(uint32_t id, float def)
{
    Property_s00c9_afb0* p;
    if (gPropertyManager && static_cast<PropertyList_s00c9_afb0*>(gPropertyManager)->GetProperty(id, p)) {
        uint16_t t = p->mnType;
        if (t == 0xd || t == 0x10) {
            if (p->mnFlags & 0x30)
                return **(float**)p;
            return *(float*)(t ? (void*)p : (void*)0);
        }
        return gDefaultFloatValue;
    }
    return def;
}
struct RefCounted {
    virtual int   AddRef();                 // +0x00
    virtual void  Release();                // +0x04
    virtual void  r08();                    // +0x08
    virtual void  r0c();                    // +0x0c
    virtual void  r10();                    // +0x10
    virtual void  r14();                    // +0x14
    virtual void  r18();                    // +0x18
    virtual void  r1c();                    // +0x1c
    virtual void  r20();                    // +0x20
    virtual void  r24();                    // +0x24
    virtual void  r28();                    // +0x28
    virtual void* GetPosition();            // +0x2c
    virtual void  r30();                    // +0x30
    virtual void  r34();                    // +0x34
    virtual void  r38();                    // +0x38
    virtual void  r3c();                    // +0x3c
    virtual void  r40();                    // +0x40
    virtual void  r44();                    // +0x44
    virtual void  r48();                    // +0x48
    virtual void  r4c();                    // +0x4c
    virtual void  r50();                    // +0x50
    virtual void  r54();                    // +0x54
    virtual void* v58();                    // +0x58
    virtual void* v5c(void* out);           // +0x5c
    virtual void  v60();                    // +0x60
};
struct CompactObj {
    virtual void  k00();                    // +0x00
    virtual void  k04();                    // +0x04
    virtual void  k08();                    // +0x08
    virtual void  k0c();                    // +0x0c
    virtual void  k10();                    // +0x10
    virtual void  k14();                    // +0x14
    virtual void  k18(float value, int id); // +0x18
    virtual void  k1c();                    // +0x1c
    virtual void  k20();                    // +0x20
    virtual void  k24();                    // +0x24
    virtual void  k28();                    // +0x28
    virtual void* k2c();                    // +0x2c
    char mTail[0x18];                       // total 0x1c
};
struct cSpatialObject_s00c9_afb0 {
    virtual void s00();
    cSpatialObject_s00c9_afb0();                                   // 0x00c89630
    ~cSpatialObject_s00c9_afb0();                                  // 0x00c8a420
    void  SetLocalExtents(void* ext, float radius);     // 0x00c89160
    void* Cast(int type);                               // 0x00c884f0
    bool  Write(void* io);                              // 0x00c88a90
    void  func80h();                                    // 0x00c88510
    void  func54h(void* a);                             // 0x00c88670
    void  func58h(void* a);                             // 0x00c886d0
    void  OnExtentsChanged(void* a, float b);           // 0x00c9be50

    char      mPad004[0x50];                            // +0x004
    int       mMaterialType;                            // +0x054 (abs +0x088)
    char      mPad058[0x38];                            // +0x058
    uint32_t  mModelInstance;                           // +0x090 (abs +0x0c4)
    uint32_t  mPad094;                                  // +0x094
    uint32_t  mModelGroup;                              // +0x098 (abs +0x0cc)
    char      mPad09c[8];                               // +0x09c
    void*     mpTribe;                                  // +0x0a4 (abs +0x0d8)
    char      mPad0a8[0x10];                            // +0x0a8
    CompactObj mSub;                                    // +0x0b8 (abs +0x0ec)
};
namespace SP {
class cTribe_s00c9_afb0 { public:
    static uint32_t SetupHotSpot(const RwVector3& dir, int force = 0);  // 0x00c9afb0 (SP::cTribe::SetupHotSpot)
    void func54h(void* a);                                       // 0x00c88670
    bool IsPlayerTribe();                                        // 0x00c9bd30
    void HandleEvent(void* a);                                   // 0x00c9bd50
    char mPad000[0xd8];
    void* mpTribeD8;                                             // +0x0d8
    char mPad0dc[0x120 - 0x0dc];
    CompactObj mSub120;                                          // +0x120
};  // namespace SP
}
// ---- items of slice s00c9afb0 end

// ---- items of slice s00c982a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cGameData_s00c9_82a0;
}
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct cSpatialView {                   // vtable view embedded at object +0x34 / +0x70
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
    virtual const Vec3* GetPosition();          // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual const Vec3* GetFacing(Vec3* out);   // +0x5c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void v70();
    virtual float GetHeight();                  // +0x74
};
}
namespace SP {
struct cSpatialObject_s00c9_82a0 {                 // object whose spatial interface sits at +0x34
    char pad0[0x34];
    cSpatialView mSpatial;
};
}
namespace SP {
struct cSpatialObject70 {               // object whose spatial interface sits at +0x70
    char pad0[0x70];
    cSpatialView mSpatial;
};
}
namespace SP {
struct cSpeciesProfile_s00c9_82a0;
}
namespace SP {
struct cActionSlot {                    // 0x18-byte element of cActionCircle's slot array
    uint8_t mbOccupied;                 // +0x00
    char pad1[3];
    void* mpObject;                     // +0x04
    void* mpUnk08;                      // +0x08
    Vec3 mPlacement;                    // +0x0c, handed back by cTribe::ReserveToolSlot
    void Clear();                       // 0x00afa0a0
    void Reserve(void* object);         // 0x00afa030
    void* GetObject();                  // 0x00fcc210
};
}
namespace SP {
struct cActionCircle_s00c9_82a0 {
    char pad0[0x14];
    float mPosition[3];                 // 0x14, weighted-position input of the slot search
    char pad20[0x30];
    cActionSlot* mpSlotsBegin;          // 0x50
    cActionSlot* mpSlotsEnd;            // 0x54
    cActionSlot* At(int index);                                 // 0x00af9ff0
    void SetAtCenter(const Vec3* center, float radius, const Vec3* facing, float altitude);  // 0x00af9cf0
    void ConfigureSlots(float radius, float height, int layout);    // 0x00afdc00
    int FindClosestFreeSlotWeighted(int weight);                // 0x00afa7c0
};
}
class cActionCircle;
struct cActionCircleMap { cActionCircle* FindOrAdd(int* key); };   // 0x00c27d20
namespace SP {
struct cActionCircleMap {
};
}
namespace SP {
}
namespace SP {
struct cToolContext {                   // interface embedded in cGameData at +0xc0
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
    virtual int ComputeWeight(float* position, float radius);      // +0x2c
};
}
namespace SP {
struct cGameData_s00c9_82a0 {                      // slice-local view: only +0xc0 is used here
    char pad0[0xc0];
    cToolContext mToolContext;          // 0xc0
};
}
namespace SP {
class cTribe_s00c9_82a0
{ public:
    void UpdateToolPosition(int toolType);                     // 0x00c987b0
    void FindSpot(int spot, int index);                        // 0x00c98750
    void* ReserveToolSlot(int weight, int* outIndex, cGameData_s00c9_82a0* gameData);   // 0x00c986d0
    void GetToolPositionAndFacing(int type, Vec3* outPos, Vec3* outFacing);  // 0x00c905c0

    char pad0[0x260];
    cSpatialObject_s00c9_82a0* mpHut260;           // 0x260
    char pad264[0x368 - 0x264];
    cSpatialObject_s00c9_82a0* mpHut368;           // 0x368
    char pad36c[0x394 - 0x36c];
    cActionCircleMap mActionCircleMap;  // 0x394
    char pad398[0x504 - 0x398];
    Vec3 mToolAnchor;                   // 0x504
    char pad510[0x558 - 0x510];
    ::cReservationGrid mReservationGrid558;             // 0x558
    char pad1864[0x18cc - 0x1864];
    cSpeciesProfile_s00c9_82a0* mpProfile18CC;     // 0x18cc
    char pad18d0[0x19c4 - 0x18d0];
    cSpatialObject70* mpTool19C4;       // 0x19c4
    cSpatialObject70* mpTool19C8;       // 0x19c8
    char pad19cc[0x19d0 - 0x19cc];
    cSpatialObject_s00c9_82a0* mpTotem19D0;        // 0x19d0
};
}
// ---- items of slice s00c982a0 end


// @ 0x01355f90 ??__EgTribeArchetypesYAXXZ
TribeArchetype gTribeArchetypes[96];

struct il2c_vc0_s00c8e310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c8e310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c8e310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c8e310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c8e310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00c8e310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
int ** FindToolSlot(int **, int **, int **);
char * FUN_00c92f80(char *, char *, char *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct CopyImpl { static EA::AutoRefCount<EA::COM::IUnknown32> * do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const *, EA::AutoRefCount<EA::COM::IUnknown32> const *, EA::AutoRefCount<EA::COM::IUnknown32> *); };
// @ 0x00c8e310
IOObject* __cdecl F8e310(IOObject* pStream, const uint32_t* pData)
{
    int x4;
    int t1006 = (int)((il2c_vc0_s00c8e310*)pStream)->s8();
    il2c_vc1_s00c8e310* __restrict rq1 = (il2c_vc1_s00c8e310*)t1006;
    *(int*)&(x4) = *(int*)pData;
    int t1012 = t1006;
    int t1014 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1014, (unsigned int const *)((unsigned int)&x4), 1, 0);
    int t1024 = (int)((il2c_vc2_s00c8e310*)pStream)->s8();
    il2c_vc3_s00c8e310* __restrict rq2 = (il2c_vc3_s00c8e310*)t1024;
    *(int*)&(x4) = *(int*)((char*)pData + 4);
    int t1029 = t1024;
    int t1031 = (int)rq2->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1031, (unsigned int const *)((unsigned int)&x4), 1, 0);
    int t1041 = (int)((il2c_vc4_s00c8e310*)pStream)->s8();
    il2c_vc5_s00c8e310* __restrict rq3 = (il2c_vc5_s00c8e310*)t1041;
    *(int*)&(x4) = *(int*)((char*)pData + 8);
    int t1046 = t1041;
    int t1048 = (int)rq3->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1048, (unsigned int const *)((unsigned int)&x4), 1, 0);
    return (IOObject*)pStream;
}

// ---- helpers for FUN_00c8e3a0 ----
struct il2c_vc0_s8e3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s8e3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc2_s8e3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s8e3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc4_s8e3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s8e3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
extern "C" void __cdecl FUN_0093a780(...);

// @ 0x00c8e3a0
extern "C" int __cdecl FUN_00c8e3a0(int a4, int a8)
{
    int t1001;
    int t1005;
    int t1008;
    int t1010;
    int t1014;
    int t1015;
    int t1021;
    int t1024;
    int t1026;
    int t1030;
    int t1031;
    int t1037;
    int t1040;
    int t1042;
    int t1046;
    int t1047;
    int t1052;
    t1001 = (int)((int)(a4));
    t1005 = (int)(t1001);
    t1008 = (int)((il2c_vc0_s8e3a0*)(t1005))->s8();
    t1010 = (int)(t1008);
    t1014 = (int)((il2c_vc1_s8e3a0*)(t1010))->s6();
    t1015 = (int)((int)(a8));
    FUN_0093a780((unsigned int)(t1014), (unsigned int)(t1015), (unsigned int)((int)1), (unsigned int)((int)0));
    t1021 = (int)(t1001);
    t1024 = (int)((il2c_vc2_s8e3a0*)(t1021))->s8();
    t1026 = (int)(t1024);
    t1030 = (int)((il2c_vc3_s8e3a0*)(t1026))->s6();
    t1031 = (int)(t1015 + (int)4);
    FUN_0093a780((unsigned int)(t1030), (unsigned int)(t1031), (unsigned int)((int)1), (unsigned int)((int)0));
    t1037 = (int)(t1001);
    t1040 = (int)((il2c_vc4_s8e3a0*)(t1037))->s8();
    t1042 = (int)(t1040);
    t1046 = (int)((il2c_vc5_s8e3a0*)(t1042))->s6();
    t1047 = (int)(t1015 + (int)8);
    FUN_0093a780((unsigned int)(t1046), (unsigned int)(t1047), (unsigned int)((int)1), (unsigned int)((int)0));
    t1052 = (int)(t1001);
    return (int)(t1052);
}

// @ 0x00c8e420
void* __fastcall Tribe_AsInterface(Tribe* pSelf, int, unsigned int nID)
{
    if (nID == 0x4f396a66) {
        return pSelf;
    }
    if (nID == 0xee3f516e) {
        return pSelf;
    }
    {
        void* pRet = ((const IfaceA*)((char*)pSelf + 0x20c))->Query(nID);
        if (pRet != 0) return pRet;
        pRet = ((const IfaceB*)((char*)pSelf + 0x230))->Query(nID);
        if (pRet != 0) return pRet;
        pRet = ((const IfaceC*)((char*)pSelf + 0x1f4))->Query(nID);
        if (pRet != 0) return pRet;
        pRet = ((const IfaceD*)pSelf)->Query(nID);
        if (pRet != 0) return pRet;
        return ((const IfaceE*)((char*)pSelf + 0x120))->Query(nID);
    }
}

// @ 0x00c8e490
struct RelObject {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void Release(void* pRel, int nFlags);          // +0x58
};
namespace SP { cPlanetModel* PlanetModel(); }                 // 0x00b3d350
inline ::SP::cITerrainSphere* GetTerrainSphere(::SP::cPlanetModel* pModel) { return pModel->mpISphere; }
void __fastcall Tribe_ReleaseRel(Tribe* pSelf)
{
    RelObject* pObj = (RelObject*)(::SP::PlanetModel() ? GetTerrainSphere(::SP::PlanetModel()) : 0);
    if (pObj) {
        pObj->Release(pSelf->mpRel_19d4, 0);
        pSelf->mpRel_19d4 = 0;
    }
}

// @ 0x00c8e4d0
bool __fastcall Community_IsPlayer(Tribe* pSelf)
{
    NounMgr* pNM = (NounMgr*)SP::NounManager();
    int* pTribe = (int*)((SP::cGameNounManager*)pNM)->GetPlayerTribe();
    return pTribe == (int*)((char*)pSelf - 0x120);
}

struct il2c_vc0_s00c8e4f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00c8e4f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int);
};
struct il2c_vc2_s00c8e4f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct C_00b20790_s00c8e4f0 { int FUN_00b20790(unsigned int); };
struct C_00b23560_s00c8e4f0 { int FUN_00b23560(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00ba6630_s00c8e4f0 { int FUN_00ba6630(unsigned int); };
// @ 0x00c8e4f0
void __fastcall Tribe_InitRelationships(Tribe* pSelf)
{
    int t1011, t1020, t1032;
    int t1004 = (int)FUN_00b3d300();
    if ((int)((il2c_vc0_s00c8e4f0*)pSelf)->s19() == -1) {
        ((il2c_vc1_s00c8e4f0*)pSelf)->s18((int)((C_00ba6630_s00c8e4f0*)(int)SP::StarManager())->FUN_00ba6630(0));
    }
    int t1036 = (int)((C_00b20790_s00c8e4f0*)t1004)->FUN_00b20790((unsigned int)((il2c_vc2_s00c8e4f0*)pSelf)->s19());
    if (t1036 <= 2) {
        t1036 = (int)((C_00b23560_s00c8e4f0*)t1004)->FUN_00b23560((unsigned int)pSelf);
    }
}

// @ 0x00c8e570
void __stdcall F8e570(void* p)
{
    *(uint8_t*)((char*)p + 0xa3) = 1;
}

// @ 0x00c8e5a0
struct CreatureInteraction { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetEnabled(int enabled); };   // +0x2c
struct BehaviorRegistry { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Register(void* behavior); };   // +0x38
struct NewCreatureBase { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void Initialize(int, Tribe* tribe, int species, void* position); };   // +0xe8
struct NewCreatureHead : NewCreatureBase { char pad004[0x58 - 4]; };
struct CreatureBehavior { virtual void v0(); char pad05c[0xbd - 0x5c]; bool mbVisible; char pad0be[2]; };   // +0x58
struct NewCreature : NewCreatureHead, CreatureBehavior, SP::cSpatialObject {
    char padSpatial[0x5a8 - 0xc0 - sizeof(SP::cSpatialObject)];
    CreatureInteraction mInteraction;    // +0x5a8
    CreatureInteraction* Interaction() { return &mInteraction; }
};
struct TribeHead { virtual void v0(); char pad004[0x120 - 4]; };   // the community part
struct TribePlaces : TribeHead, SP::cSpatialObject {   // the places a tribe keeps
    char       pad1f4[0x2dc - 0x120 - sizeof(SP::cSpatialObject)];
    cSPVector3 mHutLocations[3];         // +0x2dc
    bool       mbCheckedForWater;        // +0x300
    cSPVector3 mClosestWater;            // +0x304
    float      mClosestWaterDistance;    // +0x310
    char       pad314[0x504 - 0x314];
    cSPVector3 mFireIdlePosition;        // +0x504
};
int* __fastcall Tribe_CreateCreature(Tribe* pSelf, int, int nArg)
{
    if (pSelf->mb334 && !pSelf->mb33c)
        return 0;
    NewCreature* const creature = (NewCreature*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x018eb4b7);
    creature->Initialize(0, pSelf, nArg, (void*)&kInvalidPos);
    creature->Interaction()->SetEnabled(1);
    ((BehaviorRegistry*)SP::BehaviorManager())->Register((CreatureBehavior*)creature);
    if (nArg == 0) {
        creature->mbVisible = false;
        creature->SetPosition(((TribePlaces*)pSelf)->GetPosition());
    }
    return (int*)creature;
}

// @ 0x00c8e650
int* __fastcall Tribe_GetPlayer(Tribe* pSelf)
{
    NounMgr* pNM = (NounMgr*)SP::NounManager();
    if ((int*)((SP::cGameNounManager*)pNM)->GetPlayerTribe() == (int*)pSelf) {
        return ((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    }
    return 0;
}

// @ 0x00c8e680
void __fastcall F8e680(void* pSelf, int, int nArg)
{
    void** pVt = *(void***)pSelf;
    ((SlotVoid2)pVt[0x9c / 4])(pSelf, nArg, 1);
}

// retail inlined the CRT __ftol2_sse helper (`fstp dword; cvttss2si`), which truncates the
// same way a plain (int) cast does; spell the conversion with the asm helper so it stays inline.
// TruncToInt_c8e6d0: the vetted SseTruncToInt in sse_helpers.h


// @ 0x00c8e6d0
int __fastcall F8e6d0(void* pSelf)
{
    float f = ((const Cee380*)((char*)pSelf + 0x20c))->Get();
    return SseTruncToInt(f);
}

// @ 0x00c8e720
void __stdcall FUN_00c8e720(int nArg)
{
    Sub_c00b00(0, nArg);
}

// @ 0x00c8e730
void __fastcall Tribe_SetEditorMode(Tribe* pSelf, int, uint8_t bMode)
{
    if (bMode != pSelf->mbEditorMode_556) {
        if (bMode == 1) {
            int* pObj = (int*)SP::GameViewManager();
            void** pSlot = (void**)((char*)*(void***)pObj + 0x60);
            void* pName = ((void*(__thiscall*)(void*, void*))((void**)pSelf->mpModelFactory_120)[0x2c / 4])(&pSelf->mpModelFactory_120, (void*)&g_169543c);
            ((void(__thiscall*)(int*, int, void*))*pSlot)(pObj, 0x1046f5ef, pName);
            void* pOwner = (char*)pSelf + 0x20c;
            int* pIter = SELF(pOwner)->FUN_00cee330();
            while (pIter != 0) {
                void* pA = SELF(SP::BundleManager())->FUN_00ac79d0();
                SELF(SP::BundleManager())->FUN_00ac7de0((void*)pIter, pA);
                pIter = SELF(pOwner)->FUN_00cee330();
            }
        }
        pSelf->mbEditorMode_556 = bMode;
    }
}

// @ 0x00c8e830
void __fastcall F8e830(Tribe* pSelf, int, void* pValue, int nIndex)
{
    *(void**)((char*)pSelf + 0x18cc + nIndex * 4) = pValue;
}

// @ 0x00c8e850
bool __fastcall FUN_00c8e850(Tribe* pSelf)
{
    void* pGrid = pSelf->mpGrid_18cc;
    if (pGrid != 0) {
        return *(unsigned int*)((char*)pGrid + 0x60c) > 0u;
    }
    return false;
}

// @ 0x00c8e870
bool __fastcall FUN_00c8e870(Tribe* pSelf)
{
    void* pGrid = pSelf->mpGrid_18cc;
    if (pGrid != 0) {
        return *(unsigned int*)((char*)pGrid + 0x608) > 0u;
    }
    return false;
}

// @ 0x00c8e890
Vec6* __fastcall FUN_00c8e890(Tribe* pSelf, int, Vec6* pOut, unsigned int nKind, int)
{
    Vec6* __restrict result = pOut;
    Vec6 empty;
    empty.w[0] = 0;
    empty.w[1] = 0;
    empty.w[2] = 0;
    empty.w[3] = 0xffffffff;
    ((uint8_t*)&empty.w[4])[0] = 0;
    ((uint8_t*)&empty.w[4])[1] = 0;
    int nRow;
    if (nKind == 7) {
        nRow = 0;
    } else if (nKind == 8) {
        nRow = 1;
    } else if (nKind == 9) {
        nRow = 2;
    } else {
        *result = empty;
        return result;
    }
    const Vec6& row = pSelf->mSegmentTable_1868[nRow];
    result->w[0] = row.w[0];
    result->w[1] = row.w[1];
    result->w[2] = row.w[2];
    result->w[3] = row.w[3];
    uint32_t b = row.w[5];
    uint32_t a = row.w[4];
    result->w[4] = a;
    result->w[5] = b;
    return result;
}

inline bool GridHasA_8e930(const Grid* g) { if (g == 0) return false; return g->mCountA_60c > 0u; }
inline bool GridHasB_8e930(const Grid* g) { if (g == 0) return false; return g->mCountB_608 > 0u; }

// @ 0x00c8e930
int __fastcall F8e930(Tribe* pSelf, int, int* pArg)
{
    if ((GridHasA_8e930((Grid*)pSelf->mpGrid_18cc) && ((const RelCheckA*)pArg)->Check()) ||
        (GridHasB_8e930((Grid*)pSelf->mpGrid_18cc) && ((const RelCheckB*)pArg)->Check()))
        return 1;
    return 0;
}

// @ 0x00c8e990
uint32_t __fastcall GetTribeDiet(Tribe* pSelf)
{
    if (GridHasA_8e930((Grid*)pSelf->mpGrid_18cc) && !GridHasB_8e930((Grid*)pSelf->mpGrid_18cc)) {
        return 1;
    }
    if (!GridHasB_8e930((Grid*)pSelf->mpGrid_18cc) || GridHasA_8e930((Grid*)pSelf->mpGrid_18cc)) {
        return 3;
    }
    return 2;
}

// @ 0x00c8e9f0
uint32_t __fastcall FUN_00c8e9f0(Tribe* pSelf)
{
    if (GridHasB_8e930((Grid*)pSelf->mpGrid_18cc)) {
        if (GridHasA_8e930((Grid*)pSelf->mpGrid_18cc))
            return 0x268f;
        return 0x268d;
    }
    return 0x268e;
}

// @ 0x00c8ea70
void* __cdecl TribeArchetypeData(unsigned int nSlot)
{
    if (nSlot - 1 <= 0x1e) {
        int nTerrain = ((TerrainSphere*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere())->GetSubIndex();
        return (char*)gTribeArchetypes + (nTerrain * 0x20 + (int)nSlot) * 0xb8;
    }
    int nTerrain = ((TerrainSphere*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere())->GetSubIndex();
    return (char*)gTribeArchetypes + nTerrain * 0x1700;
}

// @ 0x00c8eae0
__declspec(noinline) int __fastcall Tribe_GetMaxPopulation(Tribe* pSelf)
{
    if (pSelf->mPopSlot_550 > 0u && pSelf->mPopSlot_550 < 0x20) {
        int nTerrain = ((TerrainSphere*)((NounMgr*)SP::NounManager())->GetCurrentTerrainSphere())->GetSubIndex();
        return *(int*)((char*)gTribeArchetypes + 8
                       + (nTerrain * 0x20 + (int)pSelf->mPopSlot_550) * 0xb8);
    }
    {
        void* pIface = (char*)pSelf + 0x120;
        if (((char(__thiscall*)(void*))(*(void***)pIface)[0x58 / 4])(pIface) != 0) {
            return FUN_00c00ad0(pSelf->GetPopulationId());
        }
    }
    return FUN_00c00ad0(2);
}

// @ 0x00c8eb50
bool __fastcall GetTribeSpeciesKey(Tribe* pSelf, int, Vec3* pOut)
{
    Grid* pGrid = (Grid*)pSelf->mpGrid_18cc;
    if (pGrid != 0) {
        *pOut = pGrid->mPos;
        return true;
    }
    return false;
}

// @ 0x00c8eb90
bool __fastcall F8eb90(Tribe* pSelf)
{
    int* pPlayer = (int*)SP::NounManager()->GetPlayerTribe();
    if ((int*)pSelf == pPlayer) {
        return false;
    }
    {
        unsigned int a = ((unsigned int(__thiscall*)(int*, int))(*(void***)pPlayer)[0x4c / 4])(pPlayer, 1);
        unsigned int b = ((unsigned int(__thiscall*)(void*, unsigned int))(*(void***)pSelf)[0x4c / 4])(pSelf, a);
        int nRes = ((RelMgr*)SP::RelationshipManager())->GetRelation((int)b);
        return nRes != 4;
    }
}

// @ 0x00c8ebe0
void __fastcall F8ebe0(Tribe* pSelf, int, unsigned int nBit)
{
    pSelf->mpRel_19d8 |= 1u << nBit;
}

// @ 0x00c8ec00
bool __fastcall F8ec00(Tribe* pSelf, int, unsigned int nBit)
{
    uint32_t nFlags = pSelf->mpRel_19d8;
    uint32_t nMask = 1u << nBit;
    return (nFlags & nMask) != 0;
}

// @ 0x00c8ec60
__declspec(noinline) void* FUN_00c8ec60(void** pBegin, void** pEnd, void** ppObject)
{
    if (pBegin != pEnd) {
        void* pObject = *ppObject;
        do {
            void* pTarget = (pObject != nullptr) ? (void*)((uint8_t*)pObject + 0xc0) : nullptr;
            if (*pBegin == pTarget)
                break;
            ++pBegin;
        } while (pBegin != pEnd);
    }
    return pBegin;
}

namespace port_00c8ecb0 {
template <typename T>
struct DequeIter_s00c8ecb0 {
    T*  mpCurrent;
    T*  mpBegin;
    T*  mpEnd;
    T** mpCurrentArrayPtr;
    DequeIter_s00c8ecb0(const DequeIter_s00c8ecb0& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    DequeIter_s00c8ecb0() {}
    T& operator*() const { return *mpCurrent; }
    bool operator!=(const DequeIter_s00c8ecb0& x) const { return !(mpCurrent == x.mpCurrent); }
    DequeIter_s00c8ecb0& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 64;
            mpCurrent = mpBegin;
        }
        return *this;
    }
};
struct Tribe_s00c8ecb0;
}  // namespace port_00c8ecb0

// @ 0x00c8ecb0
port_00c8ecb0::DequeIter_s00c8ecb0<port_00c8ecb0::Tribe_s00c8ecb0*> FUN_00c8ecb0(port_00c8ecb0::DequeIter_s00c8ecb0<port_00c8ecb0::Tribe_s00c8ecb0*> first, port_00c8ecb0::DequeIter_s00c8ecb0<port_00c8ecb0::Tribe_s00c8ecb0*> last, port_00c8ecb0::Tribe_s00c8ecb0* const& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}

// @ 0x00c8ed30
cPointerVector* cPointerVector::Init(int32_t nCount, int32_t nUnused)
{
    int32_t* pData;
    if (nCount != 0) {
        pData = (int32_t*)operator_new(nCount * 0x1c, g_szSimulator, 0, 0,
                                       g_szAllocatorFile, 0xd1);
    }
    else {
        pData = nullptr;
    }

    mpBegin = (void**)pData;
    mpEnd = (void**)pData;
    mpCapEnd = (void**)(pData + nCount * 7);
    return this;
}

// @ 0x00c8ed90
cPointerBlockIter* FUN_00c8ed90(cPointerBlockIter* pOut, V4 a, V4 b, V4 c, cCopyTag_s00c8ed90 tag)
{
    void** begin = (void**)c.v1;
    void** cur = (void**)c.v0;
    pOut->mpCur = cur;
    pOut->mpBegin = begin;
    pOut->mpEnd = (void**)c.v2;
    pOut->mpBlockIt = (void**)c.v3;

    while (a.v0 != b.v0) {
        if (pOut->mpCur != nullptr) {
            void* pValue = *(void**)a.v0;
            *pOut->mpCur = pValue;
            if (pValue != nullptr)
                ((cRefCountedNode*)pValue)->v00();
        }

        a.v0 += sizeof(void*);
        if (a.v0 == a.v2) {
            a.v3 += sizeof(void*);
            a.v1 = *(uint32_t*)a.v3;
            a.v2 = a.v1 + 64 * sizeof(void*);
            a.v0 = a.v1;
        }

        pOut->mpCur = pOut->mpCur + 1;
        if (pOut->mpCur == pOut->mpEnd) {
            pOut->mpBlockIt = pOut->mpBlockIt + 1;
            void** pNext = (void**)*pOut->mpBlockIt;
            pOut->mpBegin = pNext;
            pOut->mpEnd = pNext + 0x40;
            pOut->mpCur = pNext;
        }
    }

    return pOut;
}

// @ 0x00c8ee40
void** FUN_00c8ee40(void** pBegin, void** pEnd, void** pOut)
{
    if (pBegin != pEnd) {
        do {
            cRefCountedNode* pSource = (*pBegin != nullptr)
                                           ? (cRefCountedNode*)((uint8_t*)*pBegin + 0x34)
                                           : nullptr;
            cRefCountedNode* pOld = (cRefCountedNode*)*pOut;
            if (pSource != pOld) {
                if (pSource != nullptr)
                    pSource->AddRef();
                *pOut = pSource;
                if (pOld != nullptr)
                    pOld->Release();
            }

            ++pBegin;
            ++pOut;
        } while (pBegin != pEnd);

    }
    return pOut;
}

struct il2c_vc0_s00c8eeb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
};
struct il2c_vc1_s00c8eeb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
// @ 0x00c8eeb0
void** FUN_00c8eeb0(void** pBegin, void** pEnd, void** pOut)
{
    int t1007, t1023;
    if ((*(int*)&pEnd) != (int)pBegin) {
        do {
            (*(int*)&pEnd) = (int)((*(int*)&pEnd) - 4);
            int t1006 = *(int*)((char*)((*(int*)&pEnd)));
            if (t1006 != 0) {
                t1007 = t1006 + 52;
            } else {
                t1007 = 0;
            }
            (*(int*)&pOut) = (int)((*(int*)&pOut) - 4);
            int t1008 = *(int*)((char*)((*(int*)&pOut)));
            if (t1007 != t1008) {
                if (t1007 != 0) {
                    ((il2c_vc0_s00c8eeb0*)t1007)->s47();
                }
                *(int*)((char*)((*(int*)&pOut))) = t1007;
                if (t1008 != 0) {
                    ((il2c_vc1_s00c8eeb0*)t1008)->s48();
                }
            }
        } while ((*(int*)&pEnd) != (int)pBegin);
    }
    return (void**)((int)((*(int*)&pOut)));
}

namespace SP { extern "C" bool GetPropertyAsVector3(const cPropertyList* list, unsigned int id, cSPVector3* dst) throw(...); }   // 0x006a1110
inline RwVector3 MakeVector3(float x, float y, float z)
{
    RwVector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
inline RwVector3 operator+(const RwVector3& a, const RwVector3& b) { return MakeVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline RwVector3 operator*(const RwVector3& v, float s) { return MakeVector3(v.x * s, v.y * s, v.z * s); }
inline RwVector3 operator*(float s, const RwVector3& v) { return v * s; }
inline cSPVector3& cSPVector3::operator=(const RwVector3& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline RwVector3 Negated(const RwVector3& v) { return MakeVector3(-v.x, -v.y, -v.z); }
inline RwVector3 operator/(const RwVector3& v, float divisor)
{
    const float inverse = 1.0f / divisor;
    return MakeVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
__forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    const float scale = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(scale * v.x, scale * v.y, scale * v.z);
}
inline cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x + b.x;
    const float y = a.y + b.y;
    const float z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
    return a;
}
// The rotation by an angle in degrees about a unit axis.
struct AxisAngleQuat : public Quaternion {
    void SetImaginary(const RwVector3& v) { x = v.x; y = v.y; z = v.z; }
    AxisAngleQuat(const RwVector3& axis, float degrees) {
        degrees *= 0.008726646f;
        const RwVector3 scaled = axis * sinf(degrees);
        RwVector3 imag;
        imag.x = scaled.x;
        imag.y = scaled.y;
        imag.z = scaled.z;
        SetImaginary(imag);
        w = cosf(degrees);
    }
};
__forceinline bool GetPropertyVector3(const EA::AutoRefCount<PropertyList>& list, uint32_t id, cSPVector3& out)
{
    const SP::cPropertyList* pList = (const SP::cPropertyList*)list.get();
    const bool found = SP::GetPropertyAsVector3(pList, id, &out);
    return found;
}
__forceinline RwVector3 Rotate(const cSPVector3& v, const Quaternion& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return MakeVector3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                       2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                       2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}

inline cVec3 operator*(const cVec3& v, float s) { return cVec3(v.x * s, v.y * s, v.z * s); }
inline cVec3 operator+(const cVec3& a, const cVec3& b) { return cVec3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00c8ef20
// The point on the hut's edge that the hut faces.
cSPVector3 TribeHut::GetEntrance()
{
    const float radius = AsSpatial()->SpatialSlot29();
    const cVec3 offset = (const cVec3&)AsSpatial()->GetFacing() * radius;
    const cVec3 entrance = (const cVec3&)AsSpatial()->GetPosition() + offset;
    return (const cSPVector3&)entrance;
}

// 0x00c8efc0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c8efc0/s00c8efc0.cpp
void cTribe_FUN_00c8efc0(cTribe* pThis)
{
    if (pThis->mppToolBegin != nullptr) {
        SP::NounManager()->RemoveNoun((SP::cGameData*)pThis->mppToolBegin);
        if (pThis->mppToolBegin != nullptr) {
            cRefCounted_s00c8_ec60* pNoun = (cRefCounted_s00c8_ec60*)pThis->mppToolBegin;
            pThis->mppToolBegin = nullptr;
            pNoun->Release();
        }
    }

    if (pThis->mppToolEnd != nullptr) {
        SP::NounManager()->RemoveNoun((SP::cGameData*)pThis->mppToolEnd);
        if (pThis->mppToolEnd != nullptr) {
            cRefCounted_s00c8_ec60* pNoun = (cRefCounted_s00c8_ec60*)pThis->mppToolEnd;
            pThis->mppToolEnd = nullptr;
            pNoun->Release();
        }
    }

    if (pThis->mpField19C4 != nullptr) {
        pThis->mpField19C4->v0c(1);
        pThis->mpField19C4.Reset();
    }
}

// ---- helpers for FUN_00c8efc0 ----
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};
struct C_00b225d0 { int FUN_00b225d0(); };
struct C_00b3d300 { int FUN_00b3d300(unsigned int); };
extern "C" int __stdcall FUN_00b3d300_stdcall(unsigned int);

// @ 0x00c8efc0
extern "C" int __fastcall FUN_00c8efc0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1011;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1029;
    int t1034;
    int t17;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1003 != (int)0) {
        t1006 = (int)((C_00b3d300*)((int)(self)))->FUN_00b3d300((unsigned int)(t1003));
        t1007 = (int)(t1006);
        ((C_00b225d0*)(t1007))->FUN_00b225d0();
        t1011 = (int)(*(int*)((char*)(t1002) + 36));
        if (t1011 != (int)0) {
            *(int*)((char*)(t1002) + 36) = (int)((int)0);
            ((il2c_vc0*)(t1011))->s1();
        }
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1017 != (int)0) {
        t1020 = (int)FUN_00b3d300_stdcall((unsigned int)(t1017));
        t1021 = (int)(t1020);
        t1017 = (int)((C_00b225d0*)(t1021))->FUN_00b225d0();
        t1024 = (int)(*(int*)((char*)(t1002) + 40));
        if (t1024 != (int)0) {
            *(int*)((char*)(t1002) + 40) = (int)((int)0);
            t1017 = (int)((il2c_vc1*)(t1024))->s1();
        }
    }
    t1029 = (int)(*(int*)((char*)(t1002) + 60));
    if (t1029 != (int)0) {
        t1017 = (int)((il2c_vc2*)(t1029))->s3((int)((int)1));
        t1034 = (int)(*(int*)((char*)(t1002) + 60));
        if (t1034 != (int)0) {
            *(int*)((char*)(t1002) + 60) = (int)((int)0);
            t17 = (int)((il2c_vc3*)(t1034))->s1();
            return (int)(t17);
        }
    }
    return (int)(t1017);
}

// The key of the tribe hot spot nearest to a position, within radius; spots that hold food are preferred.
// @ 0x00c8f040
uint32_t HotSpotGetClosest(const RwVector3& position, float radius)
{
    float x = position.x, y = position.y, z = position.z;
    float ax = (float)fabs(x), ay = (float)fabs(y), az = (float)fabs(z);
    CubeCoord coord;
    if (az >= ax && az >= ay) {
        coord.u = (x / z + 1.0f) * 0.5f;
        coord.v = (y / az + 1.0f) * 0.5f;
        if (z >= 0.0f) coord.face = 0;
        else coord.face = 1;
    } else if (ay >= ax) {
        coord.u = (z / y + 1.0f) * 0.5f;
        coord.v = (x / ay + 1.0f) * 0.5f;
        if (y >= 0.0f) coord.face = 4;
        else coord.face = 5;
    } else {
        coord.u = (y / x + 1.0f) * 0.5f;
        coord.v = (z / ax + 1.0f) * 0.5f;
        if (x >= 0.0f) coord.face = 2;
        else coord.face = 3;
    }
    CubeIndex index;
    CoordToIndex((int*)&index, 0x80, (float*)&coord);

    uint32_t closest = 0xffffffff;
    bool bFoundFood = false;
    float closestDistSq = radius * radius;
    HotSpotElem* const first = g_HotSpots.mpBegin;
    HotSpotElem* const last = g_HotSpots.mpEnd;
    // Keep the empty-range case explicit so cl loads the bounds in iterator order.
    HotSpotElem* const end = first == last ? first : last;
    if (first != end) {
        for (HotSpotElem* it = g_HotSpots.mpBegin; it != end; ++it) {
            const HotSpot& spot = it->value;
            if (spot.mbActive) {
                const float dx = spot.mPos.x - position.x;
                const float dy = spot.mPos.y - position.y;
                const float dz = spot.mPos.z - position.z;
                const float distSq = dx * dx + dy * dy + dz * dz;
                if (distSq < closestDistSq) {
                    const float food = spot.mFood;
                    if (!bFoundFood) {
                        closestDistSq = distSq;
                        if (food > 1.0f) {
                            closest = spot.mCube.GetKey();
                            bFoundFood = true;
                        } else {
                            closest = spot.mCube.GetKey();
                        }
                    } else if (food > 1.0f) {
                        closestDistSq = distSq;
                        closest = spot.mCube.GetKey();
                        bFoundFood = true;
                    }
                }
            }
        }
    }
    return closest;
}

// @ 0x00c8f2b0
void cCommunity::func58h(int32_t nA)
{
    func58hBase(nA);

    cSpatialThing* pThing = mpField248;
    if (pThing != nullptr)
        pThing->mNode.FUN_00c8f03c((void*)nA);
}

// @ 0x00c8f2e0
cSPVector3_s00c8_ec60* __stdcall FUN_00c8f2e0(cSPVector3_s00c8_ec60* pOut, cSpatialThing* pThing)
{
    cSPVector3_s00c8_ec60* pPosition = pThing->mNode.GetPosition();

    pOut->mx = pPosition->mx;
    pOut->my = pPosition->my;
    pOut->mz = pPosition->mz;
    return pOut;
}

struct cPeonList_00c8f310 {
    cCreature** mpBegin;
    cCreature** mpEnd;
    cCreature*& front() { return *mpBegin; }
};

// @ 0x00c8f310
cCreature* cTribe::PickAPeon()
{
    for (cCreature** ppIt = mppPeonBegin; ppIt != mppPeonEnd; ++ppIt) {
        cCreature* pPeon = *ppIt;
        if (pPeon != nullptr) {
            if (!((SP::cSPCreatureCitizen*)pPeon)->IsLeader())
                return pPeon;
        }
    }

    // The emptiness test reads the members, the fallback goes through the list's front().
    cPeonList_00c8f310& peons = *(cPeonList_00c8f310*)&mppPeonBegin;
    if (mppPeonBegin != mppPeonEnd)
        return peons.front();
    return nullptr;
}

// @ 0x00c8f370
int32_t cTribe::GetAdultPopulation()
{
    if (mbField334 != 0 && mbField33C == 0)
        return mnField338;

    return (int32_t)(mnField358 - mnField354) >> 2;
}

// @ 0x00c8f3a0
int32_t cTribe::FUN_00c8f3a0()
{
    if (mbField334 != 0 && mbField33C == 0)
        return mnField338;

    uint32_t* pList = (uint32_t*)GetAgents();
    return (int32_t)(pList[1] - pList[0]) >> 2;
}

struct il2c_vc0_s00c8f3d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
struct C_00bc97f0_s00c8f3d0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
// @ 0x00c8f3d0
void cTribe::FUN_00c8f3d0(int32_t nA1, void* pA2, float fA3, void* pA4, cSPVector3_s00c8_ec60* pA5, uint32_t nA6)
{
    int t1030 = (int)((il2c_vc0_s00c8f3d0*)this)->s36();
    int t1029 = *(int*)t1030;
    if (t1029 != *(int*)((char*)t1030 + 4)) {
        do {
            int t1014 = *(int*)t1029;
            if ((unsigned char)((int)((CitizenCall*)t1014)->FUN_00c24560()) != (unsigned char)0) {
                int t1019 = *(int*)((char*)t1014 + 2892);
                if (t1019 != 0) {
                    int t1023 = (int)((C_00bc97f0_s00c8f3d0*)(t1019 + 8))->FUN_00bc97f0((unsigned int)nA1, (unsigned int)pA2, (float)((float)fA3), 0);
                    *(int*)((char*)t1023 + 12) = (int)pA4;
                    *(int*)((char*)t1023 + 16) = (int)nA6;
                    *(int*)((char*)t1023 + 20) = *(int*)(char*)pA5;
                    *(int*)((char*)t1023 + 24) = *(int*)((char*)pA5 + 4);
                    *(int*)((char*)t1023 + 28) = *(int*)((char*)pA5 + 8);
                }
            }
            t1029 = t1029 + 4;
        } while (t1029 != *(int*)((char*)t1030 + 4));
    }
}

struct il2c_vc0_s00c8f470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
struct il2c_vc1_s00c8f470 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00c8f470 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc3_s00c8f470 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc4_s00c8f470 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc5_s00c8f470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc6_s00c8f470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_013f94d4[];
struct C_00bc8400_s00c8f470 { int FUN_00bc8400(unsigned int, unsigned int, float, float, unsigned int, unsigned int); };
struct C_00bc97f0_s00c8f470 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
// @ 0x00c8f470
void cTribe::SetStimuli(int32_t nA1, int32_t nA2, float fA3, void* pA4)
{
    int t1015, t1016, t1017, t1028, t1035, t1043;
    float t19;
    int t1055;
    int t1007 = (int)((il2c_vc0_s00c8f470*)this)->s36();
    int t1012 = t1007;
    int t1013 = *(int*)(char*)t1012;
    if (t1013 != *(int*)((char*)t1012 + 4)) {
        do {
            t1007 = (int)((C_00bc97f0_s00c8f470*)(*(int*)((char*)*(int*)(char*)t1013 + 2892) + 8))->FUN_00bc97f0((unsigned int)nA1, (unsigned int)nA2, fA3, (unsigned int)pA4);
            t1013 = t1013 + 4;
        } while (t1013 != *(int*)((char*)t1012 + 4));
    }
    if ((int)pA4 != 0) {
        if (nA1 == 0) {
            if (nA2 == 16384) {
                t1007 = (int)((il2c_vc1_s00c8f470*)pA4)->s3((int)g_013f94d4);
                int t1024 = t1007;
                if (t1024 != 0) {
                    t1007 = (int)((C_00bc8400_s00c8f470*)(int)((int(__cdecl*)(...))&FUN_00bc8000)())->FUN_00bc8400((unsigned int)-1177465807, (unsigned int)((il2c_vc6_s00c8f470*)(int)((il2c_vc3_s00c8f470*)t1024)->s2())->s11(), (float)((il2c_vc5_s00c8f470*)(int)((il2c_vc2_s00c8f470*)t1024)->s2())->s29(), fA3, (unsigned int)((il2c_vc4_s00c8f470*)t1024)->s3(), (unsigned int)this);
                }
            }
        }
    }
}

// the stimulus entry as an area stimulus: centre at +0xc, radius at +0x18 (SetStimuli's entries use +0xc/+0x10 as ints)
struct cAreaStimulusEntry_c8f540 {
    uint8_t mPad000[0x0c];                                  // 0x000
    cSPVector3_s00c8_ec60 mPosition;                        // 0x00c
    float mfRadius;                                         // 0x018
};

// @ 0x00c8f540
void cTribe::FUN_00c8f540(cSPVector3_s00c8_ec60* pPosition, float fRadius, int32_t nA, void* pB, float fC, void* pD)
{
    uint32_t* pList = (uint32_t*)GetAgents();

    for (uint32_t* pIt = (uint32_t*)pList[0]; pIt != (uint32_t*)pList[1]; ++pIt) {
        cCreature* pCreature = (cCreature*)*pIt;
        cTransformNode* pNode = &pCreature->mNode;

        cSPVector3_s00c8_ec60* pMemberPosition = pNode->GetPosition();
        float d[3];
        d[0] = pMemberPosition->mx - pPosition->mx;
        d[1] = pMemberPosition->my - pPosition->my;
        d[2] = pMemberPosition->mz - pPosition->mz;

        float fMemberRadius = pNode->GetRadius();
        float fLimit = fMemberRadius + fRadius;

        float fDistSq = d[2] * d[2] + d[1] * d[1] + d[0] * d[0];
        if (!(fDistSq < fLimit * fLimit))
            continue;

        cAreaStimulusEntry_c8f540* pEntry =
            (cAreaStimulusEntry_c8f540*)pCreature->mpBehaviorTree->mStimuli.Play(nA, pB, fC, pD);
        pEntry->mPosition = *pPosition;
        pEntry->mfRadius = fRadius;
        (void)fMemberRadius;
    }
}

struct COrder {                                                                // defined in SPGonzago/_at_00ac0000.cpp
    int FUN_00ac7ab0(float amount, COrder* order, int kind);
    float FUN_00ac7d10(float amount, int list, int node);
};
namespace SP { class cBundleManager; cBundleManager* BundleManager(); }        // 0x00b3d2b0

// @ 0x00c8f660
void cTribe::FUN_00c8f660(int32_t nValue)
{
    if (nValue > 0) {
        ((COrder*)SP::BundleManager())->FUN_00ac7ab0((float)nValue, (COrder*)(this != nullptr ? &mBundles : nullptr), (int)GetTribeDiet((Tribe*)this));
    } else if (nValue != 0) {
        ((COrder*)SP::BundleManager())->FUN_00ac7d10((float)-nValue, (int)(this != nullptr ? &mBundles : nullptr), 0);
    }
}

// @ 0x00c8f6e0
cTool* cTribe::GetToolOfType(int32_t nType)
{
    for (void** ppIt = mppToolBegin; ppIt != mppToolEnd; ++ppIt) {
        cTool* pTool = (cTool*)*ppIt;
        if (pTool != nullptr) {
            if (nType == pTool->GetType())
                return pTool;
        }
    }

    return nullptr;
}

// @ 0x00c8f730
bool cTribe::HasTool(int32_t nId)
{
    for (void** ppIt = mppToolBegin; ppIt != mppToolEnd; ++ppIt) {
        cTool* pTool = (cTool*)*ppIt;
        if (nId == pTool->GetId())
            return true;
    }

    return false;
}

struct il2c_vc0_s00c8f770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00c8f770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual int s45(int);
};
struct il2c_vc2_s00c8f770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(int);
};
struct il2c_vc3_s00c8f770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc4_s00c8f770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc5_s00c8f770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int);
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f250_s00c8f770 { void FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
// @ 0x00c8f770
void cTribe::ResetDefaultToolPlacement(int32_t nType)
{
    int v_l40[3];
    int v_l28[3];
    int v_l16[4];
    int t1005 = (int)((cTribe*)this)->GetToolOfType((int)nType);
    if (t1005 == 0) {
        int t1011 = (int)this + 288;
        int t1013 = (int)((il2c_vc0_s00c8f770*)t1011)->s11();
        (v_l40[0]) = *(int*)t1013;
        (v_l40[1]) = *(int*)((char*)t1013 + 4);
        (v_l40[2]) = *(int*)((char*)t1013 + 8);
        int t1022 = (int)((il2c_vc1_s00c8f770*)this)->s45((int)nType);
        ((il2c_vc2_s00c8f770*)t1022)->s25((int)this);
        int t1036 = (int)((il2c_vc3_s00c8f770*)t1011)->s23(((int)&v_l28));
        ((C_00b7f250_s00c8f770*)((int)FUN_00b3d350()))->FUN_00b7f250((unsigned int)&v_l16, (unsigned int)&v_l40, t1036);
        int t1050 = t1022 + 52;
        ((il2c_vc4_s00c8f770*)t1050)->s14(((int)&v_l40));
        t1005 = (int)((il2c_vc5_s00c8f770*)t1050)->s15(((int)&v_l16));
    }
}

inline bool WriteUint32(EA::IO::IStream* pStream, uint32_t nValue) { return EA::IO::WriteUint32(pStream, &nValue, 1, 0); }

struct IStreamB;
namespace SP {
class cGameData_s00b1_81d0 { public:    // defined in SPGonzago/SPGameData.cpp
    bool Write(IStreamB* s);            // 0x00b18590
    void VtableSlot40(int a);           // 0x00b183f0 (the caller reads al)
};
}
// @ 0x00c8f820
bool cTribe::Write(SP::cIObjectDatabaseOStream* pStream)
{
    WriteUint32(((cOutStream*)pStream)->GetHolder()->GetStream(), 0x4f396a66);

    const bool bWritten = ((SP::cGameData_s00b1_81d0*)this)->Write((IStreamB*)pStream) && mNode.Write(pStream) && mBundles.WriteBundles(pStream) &&
                          WriteCommunity(pStream) && mIdentity.WriteNames(pStream);

    for (int32_t i = 0; i < 14; ++i) {
        if (mpSpecies[i])
            mpKeys[i] = mpSpecies[i]->animatedCreatureKey;
        else
            mpKeys[i] = EA::ResourceMan::Key();
    }

    if (mpField19C4 && mpField19C4->GetIsDestroyed())
        mpField19C4.Reset();
    if (mpField19C8 && mpField19C8->GetIsDestroyed())
        mpField19C8.Reset();
    if (mpField19CC && mpField19CC->GetIsDestroyed())
        mpField19CC.Reset();
    if (mpField19D0 && mpField19D0->GetIsDestroyed())
        mpField19D0.Reset();

    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)Simulator::cTribe_sAttributes,
                                      SP::cVarListSerializer::kSignature);
    if (bWritten && serializer.Serialize(*pStream))
        return true;
    return false;
}

// @ 0x00c8fa60
bool cTribe::FUN_00c8fa60()
{
    cSpeciesManager* pManager = (cSpeciesManager*)SP::GetSpeciesManagerInstance();

    if (mpSpecies[0] != nullptr)
        return true;

    cSpeciesKey* pKeys = mpKeys;
    cSpeciesKey aKey;
    if (!pManager->GetReplacementKey(*pKeys, 0xbbaaecee, &aKey))
        return true;

    ba5650::FUN_00ba5df0((int*)mpKeys, (int*)&aKey);
    *mpKeys = aKey;

    mpSpecies[0] = pManager->GetProfile(aKey);

    for (int32_t i = 1; i < 14; ++i) {
        if (mpKeys[i].mInstance != 0 && mpSpecies[i] == nullptr) {
            mpKeys[i] = *mpKeys;
            mpSpecies[i] = mpSpecies[0];
        }
    }

    return true;
}

// @ 0x00c8fb50
void cTribe::CheatMotives()
{
    cCreature** pPeonEnd = mppPeonEnd;

    for (cCreature** ppIt = mppPeonBegin; ppIt != pPeonEnd; ++ppIt) {
        cCreature* pPeon = *ppIt;
        pPeon->FUN_00c0b9d0(g_fHotSpotValue);

        float fValue = pPeon->mCombatant.GetValue58();
        pPeon->mCombatant.SetValue(fValue);
    }

    mfField2C8 = 0.0f;
}

// @ 0x00c8fbb0
namespace SP {
void __thiscall cTribe_s00c8_fbb0::UpdateRoboTribeness()
{
    if (mb334)
        return;
    int mode = SP::GetCurrentGameMode();
    bool inRange = (mode >= 0x1654c01) && (mode <= 0x1654c02);
    if (inRange)
        return;

    int32_t count;
    if (mb334 && !mPointersDirty) {
        count = mPointerCount;
    } else {
        cPointerVector_s00c8_fbb0* pList = GetPointerList();
        count = (int32_t)(pList->mpEnd - pList->mpBegin) >> 2;
    }
    while (mpPointerStackBegin != mpPointerStackEnd)
        ClearPointer(*(mpPointerStackEnd - 1));
    mPointerCount = count;
    mb334 = 1;
}
}  // namespace SP

// @ 0x00c8fc50
namespace SP {
void __thiscall cTribe_s00c8_fbb0::FUN_00c8fc50(bool flag)
{
    if (!flag && mPointersDirty) {
        cPointerVector_s00c8_fbb0* pList = GetPointerList();
        int32_t count = (int32_t)(pList->mpEnd - pList->mpBegin) >> 2;
        while (mpPointerStackBegin != mpPointerStackEnd) {
            ClearPointer(*(mpPointerStackEnd - 1));
        }
        mPointerCount = count;
    }
    mPointersDirty = flag;
}
}  // namespace SP

// @ 0x00c8fcc0
namespace SP {
tVec3* __thiscall cTribe_s00c8_fbb0::GetCenter(tVec3* pOut)
{
    tVec3* pPosition = mPosition.GetPosition();
    pOut->mX = pPosition->mX;
    pOut->mY = pPosition->mY;
    pOut->mZ = pPosition->mZ;
    return pOut;
}
}  // namespace SP

// @ 0x00c8fcf0
namespace SP {
tVec3* __thiscall cTribe_s00c8_fbb0::GetPoliticalCenter(tVec3* pOut)
{
    if (mpHut) {
        cPositionSource* pSource = &mpHut->mPosition;
        tVec3* pPosition = pSource->GetPosition();
        pOut->mX = pPosition->mX;
        pOut->mY = pPosition->mY;
        pOut->mZ = pPosition->mZ;
        return pOut;
    }
    GetPoliticalCenterOrCenter(pOut);
    return pOut;
}
}  // namespace SP

// @ 0x00c8fd30
namespace SP {
void* __thiscall cTribe_s00c8_fbb0::GetChieftain()
{
    cLeaderObject* pLeader = (cLeaderObject*)GetLeader();
    if (pLeader)
        return pLeader->QueryInterface(0x4f176642);
    return 0;
}
}  // namespace SP

// stand-ins used only by PromoteChieftain (0xc8fd50); kept local so this file needs no new header
namespace SP {
class cLocoPart_s00c8_fd50 {
public:
    virtual void l00(); virtual void l04(); virtual void l08(); virtual void l0c();
    virtual void l10(); virtual void l14(); virtual void l18(); virtual void l1c();
    virtual void l20(); virtual void l24(); virtual void l28(); virtual void l2c();
    virtual void l30(); virtual void l34(); virtual void l38(); virtual void l3c();
    virtual void SetFloat(float value);                  // +0x40
};
class cFlagPart_s00c8_fd50 {
public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28();
    virtual void SetFlag(int value);                     // +0x2c
};
struct cFlagTarget_s00c8_fd50 {
    uint8_t pad000[0x5fc];                               // +0x000 .. +0x5fb
    uint32_t mFlags;                                     // +0x5fc
};
class cCitizenCreature_s00c8_fd50 {
public:
    virtual void c00(); virtual void c04(); virtual void c08(); virtual void c0c();
    virtual void c10(); virtual void c14(); virtual void c18(); virtual void c1c();
    virtual void c20(); virtual void c24(); virtual void c28(); virtual void c2c();
    virtual void c30(); virtual void c34(); virtual void c38(); virtual void c3c();
    virtual void c40(); virtual void c44(); virtual void c48(); virtual void c4c();
    virtual void c50(); virtual void c54(); virtual void c58(); virtual void c5c();
    virtual void c60(); virtual void c64(); virtual void c68(); virtual void c6c();
    virtual void c70(); virtual void c74(); virtual void c78(); virtual void c7c();
    virtual float GetFloat(int arg);                     // +0x80

    uint8_t     pad004[0xbc];                            // +0x004 .. +0x0bf
    cLocoPart_s00c8_fd50 mLoco;                          // +0x0c0
    uint8_t     pad0c4[0x4e4];                           // +0x0c4 .. +0x5a7
    cFlagPart_s00c8_fd50 mFlagPart;                      // +0x5a8
    uint8_t     pad5ac[0x5a0];                           // +0x5ac .. +0xb4b
    cFlagTarget_s00c8_fd50* mpFlagTarget;                // +0xb4c
    uint8_t     padb50[0xe];                             // +0xb50 .. +0xb5d
    uint8_t     mbB5e;                                   // +0xb5e

    void SetSpecializedTool(int tool);                   // 0x00c279a0
    void SetCurrentToolEffectFromSpecializedTool(int arg);                           // 0x00c26310
};
void __fastcall FUN_00c0bbe0(cCitizenCreature_s00c8_fd50* pCreature); // 0x00c0bbe0
}

// @ 0x00c8fd50
namespace SP {
void __thiscall cTribe_s00c8_fbb0::PromoteChieftain(cCitizenCreature_s00c8_fd50* pCreature)
{
    if (!pCreature) {
        // the empty() test goes through the vector object (retail rereads mpEnd for the loop)
        struct PtrRange { void** b; void** e; };
        PtrRange* r = (PtrRange*)&mpPointerStackBegin;
        if (r->b == r->e)
            return;
        void** pEnd = mpPointerStackEnd;
        for (void** it = mpPointerStackBegin; it != pEnd; ++it) {
            cCitizenCreature_s00c8_fd50* pCandidate = (cCitizenCreature_s00c8_fd50*)*it;
            if (((SP::cSPCreatureBase*)pCandidate)->IsAdult() && !pCandidate->mbB5e) {
                pCreature = pCandidate;
                break;
            }
        }
        if (!pCreature)
            return;
    }
    FUN_00c00660(pCreature);
    pCreature->mLoco.SetFloat(pCreature->GetFloat(0));
    pCreature->SetSpecializedTool(11);
    pCreature->mFlagPart.SetFlag(1);
    FUN_00c0bbe0(pCreature);
    if (pCreature->mpFlagTarget)
        pCreature->mpFlagTarget->mFlags |= 0x20;
    pCreature->SetCurrentToolEffectFromSpecializedTool(-1);
}
}  // namespace SP

#include <math.h>
struct WaterVec { float x, y, z; };
struct WaterSub {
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
    virtual void v10();
    virtual int Query(float a, WaterVec* out, float b, int c, int d); // slot +0x2c
};
struct WaterFace { bool Check(int x); }; // 0x00b88770, pops its one argument
float gWaterScale = 0.0f;                // 0x0158125c
struct WaterView {
    char pad0[0x120];
    WaterSub mSub;
    char pad124[0x300 - 0x124];
    char mFlag;
    char pad301[3];
    WaterVec mPos;
    float mDist;
};
namespace RayCast_s00b88770 {                      // defined in SPGonzago/SPPlanetModel.cpp
struct cPlanetModel { bool RayCast(const Vec3* pos, float maxDist, Vec3* out, float step, bool wantFlag, unsigned minVal); };   // 0x00b88770
}
static inline float WaterDistance(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    return sqrtf((x * x + z * z) + y * y);
}
// @ 0x00c8fe20
namespace SP {
tVec3* __thiscall cTribe_s00c8_fbb0::GetClosestWater()
{
    TribePlaces* const self = (TribePlaces*)this;
    if (!self->mbCheckedForWater) {
        self->mbCheckedForWater = true;
        const float range = gWaterScale;
        if (((RayCast_s00b88770::cPlanetModel*)SP::PlanetModel())->RayCast((const ::Vec3*)&self->GetPosition(), range, (::Vec3*)&self->mClosestWater, 1.0f, true, 5)) {
            self->mClosestWaterDistance = WaterDistance(self->mClosestWater, self->GetPosition());
        } else {
            self->mClosestWaterDistance = 0.0f;
        }
    }
    return (tVec3*)&self->mClosestWater;
}
}  // namespace SP

// @ 0x00c8fef0
// Creates the herd of domesticated animals with its pen, then the egg pen; each stands where the tribe's layout says, or
// behind the hut when the layout has no place for it.
bool __thiscall cTribe_s00c9_9140::InitDomesticatedAnimalsHerd()
{
    const void* const kAnimalPenReservation = (const void*)0x55cee67;
    const void* const kEggPenReservation = (const void*)0x5b9a134;

    if (mpTool2d4 && !mpDomesticatedAnimalsHerd) {
        {
            cSPVector3 position;
            if (SP::GetPropertyAsVector3((const SP::cPropertyList*)mpTool2d4, 0x51adf81, &position)) {
                cSPVector3 rotated;
                position = *(RwVector3*)FUN_0059aed0(&rotated, &position, (const Quaternion*)&AsSpatial()->GetOrientation());
                position += AsSpatial()->GetPosition();
            } else {
                TribeHut* const hut = mpHut368;
                position = -7.5f * (const RwVector3&)hut->AsSpatial()->GetFacing() + (const RwVector3&)hut->AsSpatial()->GetPosition();
            }
            position = ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->DirectionToSurfacePosition(position);

            mpDomesticatedAnimalsHerd = ((cGameNounManager_s00c9_9140*)SP::NounManager())->CreateHerd(position, GetSpecies(0), 0, false, 7, false);
            SP::cSpeciesArchetype_s004d_f2d0* const archetype =
                ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(kTribeHerdArchetype, 0);
            ((SP::cHerd*)(TribeHerd*)mpDomesticatedAnimalsHerd)->UpdateFromArchetype((const SP::cSpeciesArchetype*)archetype, true);
            mpDomesticatedAnimalsHerd->mArchetype = kTribeHerdArchetype;
            mpDomesticatedAnimalsHerd->mGeneration = 0;

            mpDomesticatedAnimalsPen = (SimOrnament*)SP::NounManager()->CreateNoun((EA::COM::ClassId)kOrnamentClassId);
            mpDomesticatedAnimalsPen->SetStyleModel(SP::cOrnament::kAnimalPen, (void*)-1, 0);
            mpDomesticatedAnimalsPen->AsSpatial()->SetPosition(position);
            const cSPQuaternion orientation =
                ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->BuildSurfaceOrientation(position, mpHut368->AsSpatial()->GetFacing());
            mpDomesticatedAnimalsPen->AsSpatial()->SetOrientation(orientation);
            mpDomesticatedAnimalsPen->mbE1 = true;

            mRGrid558.RemoveReservedByID(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), kAnimalPenReservation);
            mRGrid558.AddReserved(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), (const Vec3*)&mpDomesticatedAnimalsPen->AsSpatial()->GetPosition(), 5.0f,
                                  kAnimalPenReservation);
        }
        {
            cSPVector3 position;
            if (SP::GetPropertyAsVector3(GetLayout(), 0x5b99ecd, &position)) {
                cSPVector3 rotated;
                position = *(RwVector3*)FUN_0059aed0(&rotated, &position, (const Quaternion*)&AsSpatial()->GetOrientation());
                position += AsSpatial()->GetPosition();
            } else {
                TribeHut* const hut = mpHut368;
                position = -15.5f * (const RwVector3&)hut->AsSpatial()->GetFacing() + (const RwVector3&)hut->AsSpatial()->GetPosition();
            }
            position = ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->DirectionToSurfacePosition(position);

            mpEggPen = (SimOrnament*)SP::NounManager()->CreateNoun((EA::COM::ClassId)kOrnamentClassId);
            mpEggPen->SetGameDataOwner(this);
            mpEggPen->SetStyleModel(SP::cOrnament::kEggPen, (void*)GetPoliticalID(), 0);
            mpEggPen->AsSpatial()->SetPosition(position);
            const cSPQuaternion orientation =
                ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->BuildSurfaceOrientation(position, mpHut368->AsSpatial()->GetFacing());
            mpEggPen->AsSpatial()->SetOrientation(orientation);
            mpEggPen->mbE1 = true;

            mRGrid558.RemoveReservedByID(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), kEggPenReservation);
            mRGrid558.AddReserved(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), (const Vec3*)&mpEggPen->AsSpatial()->GetPosition(), 5.0f,
                                  kEggPenReservation);
        }
        return true;
    }
    return false;
}

// @ 0x00c90470
namespace SP {
void __thiscall cTribe_s00c8_fbb0::FUN_00c90470()
{
    if (mpTotemPole) {
        NounManager()->RemoveNoun(mpTotemPole);
        cGameData* pNoun = mpTotemPole;
        if (pNoun) {
            mpTotemPole = 0;
            pNoun->Release();
        }
    }
}
}  // namespace SP

// @ 0x00c904b0
bool cTribe_s00c9_a080::GetNextPreferredTool(SP::eTribeToolType& toolPreferred)
{
    bool canAfford = true;
    if (mTribeArchetype > 0 && mTribeArchetype < 32) {
        const uint32_t toolLast = GetTribeArchetypeData().mToolPrefCount;
        const uint32_t* const preference = GetTribeArchetypeData().mToolPreference;
        for (uint32_t i = 0; i < toolLast; ++i) {
            const SP::eTribeToolType type = (SP::eTribeToolType)preference[i];
            SP::cTribeTool* const tool = (SP::cTribeTool*)((::cTribe*)this)->GetToolOfType(type);
            if (!tool || ((cTribeToolView_s00c9_a080*)tool)->mCombatant.GetDamageState() == SP::cCombatant::kIncapacitated) {
                toolPreferred = type;
                const int cost = GetTribeToolData(type).mPrice;
                if (cost > mBundle.GetTotalAmount())
                    canAfford = false;
                break;
            }
        }
    }
    return canAfford;
}

// @ 0x00c905a0
namespace SP {
bool __thiscall cTribe_s00c8_fbb0::FUN_00c905a0()
{
    return mpHut->mFileList.GetFileCount() == 2;
}
}  // namespace SP

// @ 0x00c905c0
bool cTribe_s00c9_7220::Frame(uint32_t key, cSPVector3* origin, cSPVector3* direction)
{
    switch (key) {
    case kFoodMatRegion: {
        cSPVector3 rotatedOrigin, rotatedDirection, surface;
        SP::GetPropertyAsVector3((const SP::cPropertyList*)(cRefObj*)mpPropList, 0xc0096945, origin);
        *origin = *(RwVector3*)FUN_0059aed0(&rotatedOrigin, origin, (const Quaternion*)&GetFoodMat()->AsSpatial()->GetOrientation());
        const cSPVector3& center = GetFoodMat()->AsSpatial()->GetPosition();
        const float y = origin->y + center.y;
        const float z = origin->z + center.z;
        const float x = origin->x + center.x;
        origin->x = x;
        origin->y = y;
        origin->z = z;
        *origin = *((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, origin);

        SP::GetPropertyAsVector3((const SP::cPropertyList*)(cRefObj*)mpPropList, 0xe6d4db6e, direction);
        struct Math {
            static __forceinline cSPVector3 Normalized(const cSPVector3& v)
            {
                return cSPVector3(v / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f));
            }
        };
        *direction = Math::Normalized(cSPVector3(
            *(RwVector3*)FUN_0059aed0(&rotatedDirection, direction, (const Quaternion*)&GetFoodMat()->AsSpatial()->GetOrientation())));
        return true;
    }
    case kHutRegion:
        *origin = GetHut()->GetEntrance();
        *direction = GetHut()->AsSpatial()->GetFacing();
        return true;
    }
    *origin = AsSpatial()->GetPosition();
    *direction = AsSpatial()->GetFacing();
    return false;
}

// @ 0x00c908a0
cPointerBlockIter* FUN_00c908a0(void* local, V4 a, V4 b, V4 c)
{
    cPointerBlockIter* p = (cPointerBlockIter*)local;
    FUN_00c8ed90(p, a, b, c, cCopyTag_s00c8ed90());
    return p;
}

namespace SP {
// a point whose copy constructor copies member by member
struct TribePoint {
    float mX, mY, mZ;
    TribePoint(const TribePoint& v) : mX(v.mX), mY(v.mY), mZ(v.mZ) {}
};
// orders points by their squared distance from a reference point
struct TribeNearerTo {
    TribePoint mP;
    bool operator()(const TribePoint& a, const TribePoint& b) const
    {
        const float ax = mP.mX - a.mX, ay = mP.mY - a.mY, az = mP.mZ - a.mZ;
        const float bx = mP.mX - b.mX, by = mP.mY - b.mY, bz = mP.mZ - b.mZ;
        return ay * ay + (az * az + ax * ax) < bx * bx + by * by + bz * bz;
    }
};
// @ 0x00c90920
void __cdecl InsertionSort_c90920(TribePoint* first, TribePoint* last, TribeNearerTo compare)
{
    // eastl::insertion_sort
    if (first != last) {
        TribePoint *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const TribePoint temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}
}  // namespace SP

namespace SP {
// @ 0x00c90a40
void __cdecl InsertionSortSimple_c90a40(TribePoint* first, TribePoint* last, TribeNearerTo compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (TribePoint* current = first; current != last; ++current) {
        TribePoint* end = current;
        TribePoint* prev = current;
        const TribePoint temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}
}  // namespace SP

template <typename T>
struct Elem14Iter {
  T* mIterator;
  explicit Elem14Iter(T* x) : mIterator(x) {}
};

// @ 0x00c90da0
Elem14Iter<Elem14> __cdecl CopyElems14(Elem14Iter<const Elem14> first, Elem14Iter<const Elem14> last, Elem14Iter<Elem14> dst)
{  Elem14Iter<Elem14> currentDest(dst);
  for (; first.mIterator != last.mIterator; ++first.mIterator, ++currentDest.mIterator) {
    const Elem14* src = first.mIterator;
    ::new (currentDest.mIterator) Elem14(*src);
  }
  return currentDest;
}

// @ 0x00c90df0
void __cdecl FillElems14(Elem14* dst, u32 count, const Elem14* value)
{
  if (count > 0) {
    float* pz = &dst->mZ;
    do {
      new ((Elem14*)(pz - 2)) Elem14(*value);
      --count;
      pz += 5;
    } while (count > 0);
  }
}

// @ 0x00c90e40
Elem14* __cdecl CopyElems14Range(Elem14* first, const Elem14* last, Elem14* dst)
{  for (; first != last; ++first, ++dst) {
    if (dst != 0) {
      dst->mX = first->mX;
      dst->mY = first->mY;
      dst->mZ = first->mZ;
      dst->mW = first->mW;
      dst->mB_10 = first->mB_10;
    }
  }
  return dst;
}

// intrusive_ptr<RefCnt>::operator=
static inline void AssignRef(RefCnt*& rDst, RefCnt* value)
{
  RefCnt* old = rDst;
  if (value != old) {
    if (value != 0)
      value->AddRef();
    rDst = value;
    if (old != 0)
      old->Release();
  }
}
static inline void AdvanceSeg(SegIter& it)
{
  if (++it.mpCur == it.mpEnd) {
    it.mpBegin = *++it.mppPage;
    it.mpEnd   = it.mpBegin + 0x40;
    it.mpCur   = it.mpBegin;
  }
}

// @ 0x00c90e80
// eastl::copy over a deque of intrusive_ptr<RefCnt>, 64 elements per page: assigns
// [first, last) onto dest and returns the advanced dest iterator.
SegIter __cdecl AssignRefRange(SegIter first, SegIter last, SegIter dest)
{
  while (first.mpCur != last.mpCur) {
    AssignRef(*dest.mpCur, *first.mpCur);
    AdvanceSeg(dest);
    AdvanceSeg(first);
  }
  return dest;
}

// @ 0x00c90f50
__declspec(noinline) void __cdecl PromoteHeap(Vec3* heap, s32 size, s32 hole, Vec3 value, Vec3 origin)
{
  s32 parent = (hole - 1) >> 1;
  while (hole > size) {
    Vec3* p = &heap[parent];
    float x = origin.x - value.x, y = origin.y - value.y, z = origin.z - value.z;
    float dy = origin.y;
    float dz = origin.z;
    float dx = origin.x;
    dx -= p->x;
    dy -= p->y;
    dz -= p->z;
    if (!(x*x + y*y + z*z > dx*dx + dz*dz + dy*dy))
      break;
    heap[hole] = *p;
    hole = parent;
    parent = (hole - 1) >> 1;
  }
  heap[hole] = value;
}

// @ 0x00c91030
void cFishingHotSpot_s00c9_0b40::SetupArea(const cSPVector3& pos, float radius)
{
  if (SP::GetCurrentGameMode() == SP::kTribeMode) {
    if (!mpFishingHotSpot)
      mpFishingHotSpot = (cFishingOrnament*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c88e4);
    mpFishingHotSpot->Init(0x356eb8a, -1, 0);
    mpFishingHotSpot->mSpatial.SetPosition(pos);
    mpFishingHotSpot->mbIsVisible = true;

    if (!mpFishingHitSphere) {
      SP::cGameNounManager* const nounManager = SP::NounManager();
      SP::cGameData* const noun = nounManager->CreateNoun((EA::COM::ClassId)0x2e72cae);
      mpFishingHitSphere = noun ? (cFishingHitSphere*)noun->AsInterface((EA::COM::InterfaceId)0x2e71a5a) : 0;
    }
    mpFishingHitSphere->SetSphere(pos, radius);
    mpFishingHitSphere->SetActiveDistance(0.0f, 150.0f);
    mpFishingHitSphere->SetDelegate(mpFishingHotSpot);

    if (cTribeModeStrategy_s00c9_1ca0::Instance()->GetDisplayStrategy())
      cTribeModeStrategy_s00c9_1ca0::Instance()->GetDisplayStrategy()->SetResourceIcon(mpFishingHotSpot, pos, 0, true);
  }
}

// @ 0x00c91190
struct ToolHead { virtual void v0(); char pad004[0x34 - 4]; };
struct ToolPlace : ToolHead, SP::cSpatialObject {};
static inline float* PutPosition(float* out, const cSPVector3& v)
{
    out[0] = v.x;
    out[1] = v.y;
    out[2] = v.z;
    return out;
}
float* cTribe_s00c9_0b40::GetToolPosition(float* out, s32 kind)
{
    TribePlaces* const self = (TribePlaces*)this;
    float* const __restrict result = out;   // the original returns the position by value: the buffer overlaps nothing
    switch (kind) {
    case 0:
        if (((::cTribe*)this)->GetToolOfType(10))
            return PutPosition(result, self->mFireIdlePosition);
        // no fire: the hut location below (falls through)
    case 2:
        if (kind == 2) {
            ToolPlace* const tool = (ToolPlace*)((::cTribe*)this)->GetToolOfType(9);
            if (tool)
                return PutPosition(result, tool->GetPosition());
        }
        // falls through
    default:
        if (kind < 0 || kind >= 3)
            return PutPosition(result, self->GetPosition());
        return PutPosition(result, self->mHutLocations[kind]);
    }
}

// @ 0x00c91250
void cTribe_s00c9_a080::UpdateToolPositions()
{
    float angle = 0.0f;
    cPlanetModel_s00c9_a080* const pPlanet = ((cPlanetModel_s00c9_a080*)SP::PlanetModel());
    const cSPVector3 location = mSpatial.GetPosition();
    const cSPVector3 facing = mSpatial.GetFacing();
    for (int i = 0; i < 3; ++i) {
        const cSPVector3 p = Rotate(facing, AxisAngleQuat(Normalized(location), angle)) * 9.5f + location;
        const cSPVector3 pos = pPlanet->DirectionToSurfacePosition(p);
        mHutLocations[i] = pos;
        angle += 90.0f;
    }

    cSPVector3 foodPosition;
    if (GetPropertyVector3(mpPropList, 0x5777f17, foodPosition)) {
        foodPosition = Rotate(foodPosition, mSpatial.GetOrientation());
        foodPosition += mSpatial.GetPosition();
        mHutLocations[1] = pPlanet->DirectionToSurfacePosition(foodPosition);
    }
}

// @ 0x00c91700
void cTribe_s00c9_0b40::RefreshAreaEffect()
{
  cPlanetModel* planet = (cPlanetModel*)SP::PlanetModel();
  cPlanetBody* __restrict body = planet->mpBody_24;
  if (body == 0 || mAreaEffect_19d4 != 0)
    return;

  cTransform t;
  extern const Matrix33 g_01695418;
  t.mFlags_00 = 0;
  t.mStamp_02 = 0;
  t.mPos_04.x = kInvalidPos.x;
  t.mPos_04.y = kInvalidPos.y;
  t.mPos_04.z = kInvalidPos.z;
  t.mScale_10 = 1.0f;
  ((Matrix33Obj*)&t.mRot_14)->ctor(&g_01695418);

  Vec3* pos = mSpatial_120.GetPosition();
  t.mPos_04 = *pos;
  t.mFlags_00 |= 4;
  t.mStamp_02++;

  Quaternion* rot = mSpatial_120.GetRotation();
  Matrix33 temp;
  t.mRot_14 = *(Matrix33*)Matrix3FromQuaternion(&temp, rot);
  t.mFlags_00 |= 2;
  t.mStamp_02++;

  const unsigned effectId = mEffectId_2d4;
  mAreaEffect_19d4 = body->AddTransform(&t, effectId);
}

Vec3 g_1695448;          // 0x01695448
float g_15812f0;         // 0x015812f0
struct V3_00c91800 : public Vec3 {
    V3_00c91800() {}
    V3_00c91800(float px, float py, float pz) { x = px; y = py; z = pz; }
    V3_00c91800(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
inline V3_00c91800 operator*(const V3_00c91800& a, float s) { return V3_00c91800(a.x * s, a.y * s, a.z * s); }
inline V3_00c91800 operator+(const V3_00c91800& a, const V3_00c91800& b) { return V3_00c91800(a.x + b.x, a.y + b.y, a.z + b.z); }
inline V3_00c91800 Rotate_00c91800(const Vec3& v, const Quaternion* q)
{
    V3_00c91800 r;
    return *(V3_00c91800*)FUN_0059aed0(&r, &v, q);
}
inline V3_00c91800& operator+=(V3_00c91800& a, const V3_00c91800& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
// @ 0x00c91800
void cToolPlacement::SetPlacementArea(cPlacementArea* area)
{
    cTribe_s00c9_0b40* tribe = Tribe();
    V3_00c91800 tmp;
    const V3_00c91800 right = *(Vec3*)FUN_0059aed0(&tmp, &g_169543c, tribe->GetRotation());
    const V3_00c91800 fwd = *(Vec3*)FUN_0059aed0(&tmp, &g_1695448, tribe->GetRotation());
    V3_00c91800 target = mOffset_dc;
    u32 flags = area->mFlags_12c;
    if (flags == 0)
        flags = 3;
    float c = g_15812f0;
    float sx = (flags & 1) ? c : -c;
    float sz = (flags & 2) ? c : -c;
    target += right * sx;
    target += fwd * sz;
    area->mAnchor_34.SetPosition((const cSPVector3&)static_cast<const Vec3&>(target));
    v30(area);
    area->mConnected_130 = 1;
    area->mB_a3 = 0;
}

// @ 0x00c91970
void cTribe_s00c9_0b40::CheckFoodTutorialComplete()
{
  SP::cGameNounManager* data = SP::NounManager();
  if (this != (cTribe_s00c9_0b40*)data->GetPlayerTribe())
    return;

  s32 value = vA4();
  s32 price = GetTutorialToolPrice((u32)gPropertyList, 0xb79e0065, 0x28);
  if (value < price)
    return;

  if (((cTribeModeStrategy*)SP::TribeModeStrategy())->TerrainHasKey(0x14363974) == 0) {
    ((cTribeModeStrategy*)SP::TribeModeStrategy())->SignalTribeEvent(0x14363974);
  }
}

extern const float g_1486110;
extern "C" void* gPropertyManager;   // 0x0158128c
typedef unsigned int SIZE_T;
void* __cdecl FUN_00ac8fa0(u32 tbl, u32 key, s32 idx);

// @ 0x00c919e0
// Upgrade the tribe hut: place the upgraded hut model at the current position.
void cTribe_s00c9_0b40::UpgradeHut()
{
  if (mSpatial_120.IsValid() == 0)
    return;

  ((::cTribe*)this)->FUN_00c8f3d0(0, (void*)1, g_1486110, (void*)0x2cc62c6,
               (cSPVector3_s00c8_ec60*)mSpatial_120.GetPosition(),
               (u32)(SIZE_T)FUN_00ac8fa0((u32)gPropertyManager, 0x93c8ee8, 5));
}

// @ 0x00c91b60
// The hut model depends on the diet of the tribe's species: both, plants only, or neither of those.
u32 SP::cTribeToolView::ChooseNewHutModel(void)
{
    if (mDef.IsActive()) {
        u32 modelsID;
        if (IsCarnivore() && IsHerbivore())
            modelsID = 0x654e036;
        else if (IsHerbivore())
            modelsID = 0x654e034;
        else
            modelsID = 0x654e035;

        // The list holds one model per GetModeVariant() value, counted from 1.
        EA::AutoRefCount<cPropertyList> list;
        if (PropertyManager()->GetPropertyList(0xc42e83f6, 0x2be764e2, list.AsPPTypeParam())) {
            EA::ResourceMan::Key *models = 0;
            int count = 0;
            if (GetPropertyAsKeyArray(list, modelsID, &count, &models)) {
                int index = GetModeVariant() - 1;
                if (count > index)
                    return models[index].mInstance;
            }
        }
        return 0;
    }
    return 0;
}

// @ 0x00c91c80
f32 SP::cTribeToolView::GetWaterOrHeight(void)
{
    if (m300 == 0)
        ((SP::cTribe_s00c8_fbb0*)this)->GetClosestWater();
    return m310;
}

// @ 0x00c91ca0
bool cSpear::Update()
{
    cLocomotivePart* loco = AsLocomotive();
    Vector3 delta = loco->GetPosition() - mLastPosition;
    float dist = delta.Length();
    Vector3 dir = delta;
    if (dist > 0.0f) {
        dir *= 1.0f / dist;
        Vector3 hitPos(kInvalidPos.x, kInvalidPos.y, kInvalidPos.z);
        SpatialRef hit;
        int result = CombatLineTest(mLastPosition, dir, dist + loco->GetFootprintRadius(), &hit.mpObject,
                                    &hitPos, GetOwner(), 4);
        if (result != 3) {
            cCombatant* victim = hit.mpObject ? (cCombatant*)hit.mpObject->AsInterface(kCombatantIID) : 0;
            if (!victim) {
                if (result == 1) {
                    cGameObject* owner = GetOwner();
                    cCreatureCitizen* thrower;
                    if (owner && (thrower = (cCreatureCitizen*)owner->Cast(0x4f176642)) != 0) {
                        cTribe_s00c9_1ca0* tribe = (cTribe_s00c9_1ca0*)((SP::cSPCreatureCitizen*)thrower)->GetTribe();
                        cTribeDisplayStrategy* display = cTribeModeStrategy_s00c9_1ca0::Instance()->GetDisplayStrategy();
                        if (tribe && display) {
                            Vector3 n = normalized_safe(hitPos - loco->GetPosition());
                            Quaternion q = QuaternionFromDirections(kXAxis, -n);
                            int index = display->GetGroundSpearIndex(tribe->mPolitical.GetTribeIndex());
                            if (index >= 0) {
                                cSPTransform t;
                                t.SetRotation(Matrix3FromQuaternion(loco->GetOrientation()));
                                t.PreRotateY(kHalfPi);
                                t.SetTranslation(cSPVector3(hitPos.x, hitPos.y, hitPos.z));
                                t.SetScale(loco->GetScale());
                                display->SetGroundSpearTransform(tribe->mPolitical.GetTribeIndex(), index, t, 15000);
                            }
                        }
                        Vector3 hitDir = normalized_safe(hitPos - loco->GetPosition());
                        if (mDamage > 0.0f && mpTarget && mpTarget->GetData()->mbCanBeDamaged) {
                            mpTarget->TakeDamage(mDamage, thrower->GetPoliticalID(), 2, &hitDir, &thrower->mCombatant);
                            cCreatureBase* creature = GetCreatureBase(mpTarget.mpObject);
                            if (creature && creature->mE8C == -1 && !creature->mbB5E && !creature->IsFlagSet())
                                creature->InterruptAnimation(0x2c39422, -1, 0);
                            mpTarget = 0;
                        }
                    }
                }
                IAudioSystem* audio = EA::Audio::GetSystemAT();
                Start3dSoundByName_00571f80(0x3516e5d7, audio ? audio->GetHandle() : 0, hitPos);
                loco->SetPosition(hitPos);
                return false;
            }
            if (AsGameData()->GetPoliticalID() != victim->GetPoliticalID()) {
                int slotCount = 5;
                cGameObject* owner = GetOwner();
                cCreatureCitizen* attacker = owner ? (cCreatureCitizen*)owner->Cast(0x4f176642) : 0;
                cTribe_s00c9_1ca0* tribe = (cTribe_s00c9_1ca0*)((SP::cSPCreatureCitizen*)attacker)->GetTribe();
                cCreatureBase* creature = (cCreatureBase*)victim->Cast(0xce9f6639);
                if (creature) {
                    if (creature->IsFlagSet())
                        slotCount = 20;
                    Vector3 hitDir = normalized_safe(hitPos - loco->GetPosition());
                    Vector3 start = mLastPosition;
                    Vector3 sweepDir = hitDir;
                    Vector3 bodyHit = hitPos;
                    int bone = 0;
                    bool bHitBody = false;
                    if (creature->mSubC0.IsVisible()) {
                        bHitBody = SweepTestModel(start, sweepDir, creature->mpAttachedModel->mpModel, &bone, 0,
                                                  &bodyHit, 0, 0);
                        if (!bHitBody) {
                            mLastPosition = loco->GetPosition();
                            return true;
                        }
                    }
                    if (cTribeModeStrategy_s00c9_1ca0::Instance()->GetDisplayStrategy()) {
                        cInteractiveOrnament* ornament =
                            cTribeModeStrategy_s00c9_1ca0::Instance()->GetDisplayStrategy()->GetSpearOrnament(tribe);
                        if (ornament) {
                            // detach the ornament from whoever carried it before
                            cAttachmentOwner* prev = FindAttachmentOwner(ornament->GetModelKey());
                            if (prev) {
                                for (uint32_t slot = kSpearSlotBase; slot < kSpearSlotBase + slotCount; slot++) {
                                    cAttachment* a = prev->GetAttachment(slot);
                                    if (a && a->mpObject && ornament == interface_cast_Ornament(a->mpObject)) {
                                        if (a->mpEffect)
                                            a->mpEffect->Stop();
                                        prev->RemoveAttachment(slot, 1);
                                        break;
                                    }
                                }
                            }
                            cSpatialPart* spatial = &ornament->mSpatial;
                            spatial->SetScale(loco->GetScale());

                            // pick a free slot on the victim, else recycle the lowest-priority one
                            uint32_t freeSlot = 0;
                            uint32_t bestSlot = kSpearSlotBase;
                            float bestPriority = FLT_MAX;
                            for (uint32_t slot = kSpearSlotBase; slot < kSpearSlotBase + slotCount; slot++) {
                                cAttachment* a = creature->GetAttachment(slot);
                                if (!a) {
                                    freeSlot = slot;
                                    break;
                                }
                                cInteractiveOrnament* o;
                                if (a->mpObject && (o = interface_cast_Ornament(a->mpObject)) != 0) {
                                    float priority = (float)o->mPriority;
                                    if (priority < bestPriority) {
                                        bestPriority = priority;
                                        bestSlot = slot;
                                    }
                                }
                            }
                            if (!freeSlot)
                                freeSlot = bestSlot;
                            cAttachment* old = creature->GetAttachment(freeSlot);
                            if (old) {
                                cEffect* effect = old->mpEffect;
                                if (effect)
                                    effect->mpOwner->StopEffect(effect, 0);
                                creature->RemoveAttachment(freeSlot, 1);
                            }

                            ornament->AttachTo(creature);
                            ornament->mbA9 = true;
                            ornament->mbA5 = true;
                            ornament->SetLifetime(10.0f, 0);
                            creature->CreateBodyEffect(bone, 0, spatial, freeSlot);

                            cAttachment* att = creature->GetAttachment(freeSlot);
                            if (att) {
                                cModel_s00c9_1ca0* model = creature->mpAttachedModel->mpModel;
                                cBone* b = (cBone*)(model->mpBones + bone * 0x2bc);
                                if (bHitBody) {
                                    Vector3 local = RotateByQuaternion(model->mOrientation, bodyHit - model->mPosition);
                                    Vector3 offset = (local - b->mOffset) * 0.5f;
                                    Vector3 r = RotateByQuaternion(b->mOrientation, offset);
                                    att->mOffset.x = r.x;
                                    att->mOffset.y = r.y;
                                    att->mOffset.z = r.z;
                                }
                                Quaternion q = MulConj(loco->GetOrientation(), model->mOrientation);
                                att->mOrientation = MulConj(q, b->mOrientation);
                            }

                            if (creature->mpTracker && creature->mpTracker->Find(2, 0, creature, 0) == -1) {
                                sSlotRange range;
                                range.mFirst = kSpearSlotBase;
                                range.mCount = slotCount;
                                creature->mpTracker->Add(2, 0, creature, FLT_MAX, &range, 0);
                            }
                        }
                    }
                    if (mDamage > 0.0f && mpTarget) {
                        mpTarget->TakeDamage(mDamage, attacker->GetPoliticalID(), 2, &hitDir,
                                             attacker ? &attacker->mCombatant : 0);
                        mpTarget = 0;
                    }
                    IAudioSystem* audio = EA::Audio::GetSystemAT();
                    Start3dSoundByName_00571f80(0xaa6d7524, audio ? audio->GetHandle() : 0, hitPos);
                }
                loco->SetPosition(hitPos);
                mpTarget = 0;
                return false;
            }
        }
    }
    mLastPosition = loco->GetPosition();
    return true;
}

struct Raw_s00c92a90 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14();
    virtual EA::IO::IStream* GetRaw();            // +0x18
};
struct Out_s00c92a90 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual void Done();                          // +0x1c
    virtual Raw_s00c92a90* GetStream();           // +0x20
};
static inline void WriteU32_s00c92a90(EA::IO::IStream* raw, unsigned int v)
{
    EA::IO::WriteUint32(raw, &v, 1, 0);
}
// @ 0x00c92a90
void __cdecl FUN_00c92a90(void* p1, int** p2)
{
    Out_s00c92a90* out = (Out_s00c92a90*)p1;
    int count = (int)((char*)p2[1] - (char*)p2[0]) / 0x60;
    WriteU32_s00c92a90(out->GetStream()->GetRaw(), count);
    for (int* cur = p2[0], *end = p2[1]; cur != end; cur += 0x18) {
        WriteU32_s00c92a90(out->GetStream()->GetRaw(), *cur);
        out->Done();
        SP::cVarListSerializer ser(cur + 2, &DAT_0157b7d0, 0x1a80d26);
        ser.Serialize(*(SP::cIObjectDatabaseOStream*)p1);
        out->Done();
    }
    out->Done();
}

// @ 0x00c92b70
void __thiscall Deque::FUN_00c92b70(void)
{
    int** cur = mpp08;
    if (cur + 1 != (int**)mp10) {
        mpp08 = cur + 1;
        int* v = *cur;
        if (v)
            ((void(__thiscall*)(int*))VF(v, 4))(v);
    } else {
        int* v = *cur;
        if (v)
            ((void(__thiscall*)(int*))VF(v, 4))(v);
        if (mp0c)
            operator delete[](mp0c);
        int** arr = (int**)((char*)mpp14 + 4);
        mpp14 = arr;
        mp0c = (int*)*arr;
        mp10 = (int*)((char*)mp0c + 0x100);
        _ReadWriteBarrier();
        mpp08 = (int**)mp0c;
    }
}

// @ 0x00c92bd0
void __thiscall Deque::FUN_00c92bd0(int** p)
{
    int* v = *p;
    if (v)
        ((void(__thiscall*)(int*))VF(v, 0))(v);
    if ((((int)((char*)mp24 - (char*)mp00) >> 2) + 1) >= mn04)
        FUN_01044f80(1, 1);
    void* blk = operator new[](0x100, "Simulator", 0, 0, FUN_00_ALLOC_FILE, 0xd1);
    *(void**)((char*)mp24 + 4) = blk;
    if (mpp18 != 0) {
        *mpp18 = v;
        if (v)
            ((void(__thiscall*)(int*))VF(v, 0))(v);
    }
    int** next = (int**)mp24 + 1;
    mp24 = (int*)next;
    int* b = *next;
    mp1c = b;
    mp20 = mp1c + 0x40;
    mpp18 = (int**)mp1c;
    if (v)
        ((void(__thiscall*)(int*))VF(v, 4))(v);
}

// @ 0x00c92c70
int** __cdecl FUN_00c92c70(int** first, int** last, int** out, int** blockptr)
{
    while (first != last) {
        char* b = (char*)*blockptr;
        int* end = b ? (int*)(b + 0xc0) : 0;
        int* cur = *first;
        if (cur != end) {
            int* old = *out;
            if (cur != old) {
                if (cur)
                    ((void(__thiscall*)(int*))VF(cur, 0xbc))(cur);
                *out = cur;
                if (old)
                    ((void(__thiscall*)(int*))VF(old, 0xc0))(old);
            }
            ++out;
        }
        ++first;
    }
    return out;
}

namespace port_00c92ce0 {
struct Segment_s00c92ce0 {
    bool    mbFlag;
    Vector3 mStart;                 // +0x04
    Vector3 mEnd;                   // +0x10
};
template <typename T>
struct GenericIter_s00c92ce0 {
    T* mIterator;
    explicit GenericIter_s00c92ce0(T* const& p) : mIterator(p) {}
    T& operator*() const { return *mIterator; }
    GenericIter_s00c92ce0& operator++() { ++mIterator; return *this; }
};
template <typename T>
inline bool operator!=(const GenericIter_s00c92ce0<T>& a, const GenericIter_s00c92ce0<T>& b) { return a.mIterator != b.mIterator; }
}  // namespace port_00c92ce0

// @ 0x00c92ce0
port_00c92ce0::GenericIter_s00c92ce0<port_00c92ce0::Segment_s00c92ce0> __cdecl FUN_00c92ce0(port_00c92ce0::GenericIter_s00c92ce0<port_00c92ce0::Segment_s00c92ce0> first, port_00c92ce0::GenericIter_s00c92ce0<port_00c92ce0::Segment_s00c92ce0> last, port_00c92ce0::GenericIter_s00c92ce0<port_00c92ce0::Segment_s00c92ce0> result)
{
    port_00c92ce0::GenericIter_s00c92ce0<port_00c92ce0::Segment_s00c92ce0> currentDest(result);
    for (; first != last; ++first, ++currentDest)
        new ((void*)&*currentDest) port_00c92ce0::Segment_s00c92ce0(*first);
    return currentDest;
}

// @ 0x00c92d50
Rec60* __cdecl HotSpotLowerBound(Rec60* first, Rec60* last, uint32_t* key)
{
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        Rec60* mid = first + half;
        if (mid->f00 < *key) {
            first = ++mid;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

// the elements are Vector3s (memberwise copy ctor) ordered by squared distance from a Vector3 held by the comparator
struct V3_c92e20 {
    float x, y, z;
    V3_c92e20(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_c92e20(const V3_c92e20& v) : x(v.x), y(v.y), z(v.z) {}
    V3_c92e20 operator-(const V3_c92e20& v) const { return V3_c92e20(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
struct DistCmp_c92e20 {
    V3_c92e20 mPos;
    bool operator()(const V3_c92e20& a, const V3_c92e20& b) const
        { V3_c92e20 da(mPos - a); V3_c92e20 db(mPos - b); return da.SquaredLength() < db.SquaredLength(); }
};
// @ 0x00c92e20
void __cdecl FUN_00c92e20(V3_c92e20* first, int topPosition, int heapSize, int position, V3_c92e20 value, DistCmp_c92e20 compare)
{
    // eastl::adjust_heap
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
    ((void(__cdecl*)(V3_c92e20*, int, int, V3_c92e20, DistCmp_c92e20))PromoteHeap)(first, topPosition, position, value, compare);
}


// @ 0x00c92f80
char* __cdecl FUN_00c92f80(char* first, char* last, char* out)
{
    if (first != last) {
        char* p = first + 0x44;
        do {
            void* a = *(void**)(p + 4);
            if (a != 0 && *(int*)((char*)a - 4) != 0)
                operator delete[](a);
            void* b = *(void**)p;
            if (b)
                ((void(__thiscall*)(void*))VF(b, 4))(b);
            void* c = *(void**)(p - 0x14);
            if (c)
                ((void(__thiscall*)(void*))VF(c, 4))(c);
            void* e = *(void**)(p - 0x18);
            if (e)
                ((void(__thiscall*)(void*))VF(e, 4))(e);
            first += 0x60;
            p += 0x60;
            out += 0x60;
        } while (first != last);
    }
    return out;
}

// ---- helpers for cTribeToolView::CreateHutEffect (0x00c93000) ----
#define PVCAT2_s93000(a, b) a##b
#define PVCAT_s93000(a, b) PVCAT2_s93000(a, b)
#define PV_s93000 virtual void PVCAT_s93000(pv_, __COUNTER__)();
#define PV2_s93000 PV_s93000 PV_s93000
#define PV4_s93000 PV2_s93000 PV2_s93000
#define PV8_s93000 PV4_s93000 PV4_s93000
struct Vec3_s93000 { float x, y, z; };
struct Quat_s93000 { float x, y, z, w; };
struct Mat3_s93000 {
    float m[9];
    Mat3_s93000& FUN_0041cb40(const Mat3_s93000& src);              // 0x0041cb40
};
struct Transform_s93000 {
    uint16_t mFlags;
    uint16_t mVersion;
    Vec3_s93000 mPos;
    float mScale;
    Mat3_s93000 mRot;
    void SetRotation(const Mat3_s93000& m) { mRot = m; mFlags |= 2; mVersion++; }
    void SetOffset(const Vec3_s93000& v) { mPos = v; mFlags |= 4; mVersion++; }
};
Vec3_s93000 g_16953e4;   // kZeroVector   0x016953e4
Mat3_s93000 g_16953c0;   // kIdentityMatrix 0x016953c0
extern const float g_1485720;   // kOne          0x01485720
Mat3_s93000 __cdecl FUN_0059c190(const Quat_s93000& q);  // 0x0059c190 Matrix3FromQuaternion
struct Effect_s93000 {
    PV_s93000
    virtual void Release();                                       // +0x04
    virtual void Finish(int nMode);                               // +0x08
    PV2_s93000 PV_s93000
    virtual void SetTransform(const Transform_s93000& xform);     // +0x18
    PV8_s93000 PV2_s93000
    virtual void SetColor(int nSlot, const Vec3_s93000& color, int nChannels);  // +0x44
    PV_s93000
    virtual void Attach(int nMode, void* pOwner);                  // +0x4c
};
struct EffectsMgr_s93000 {
    PV8_s93000 PV2_s93000 PV_s93000
    virtual bool CreateEffect(void* pModel, int nFlags, Effect_s93000** ppOut);   // +0x2c
};
struct SpatialObj_s93000 {
    PV8_s93000 PV2_s93000 PV_s93000
    virtual Vec3_s93000* GetPosition();        // +0x2c
    virtual Quat_s93000* GetRotation();        // +0x30
};
struct Model_s93000 {
    uint8_t pad00[0x34];
    SpatialObj_s93000 mSpatial;                // +0x34
};
struct cTribeToolView {
    uint8_t pad000[0x234];
    uint32_t mColorIndex;                      // +0x234
    uint8_t pad238[0x2d0 - 0x238];
    Effect_s93000* mpHutEffect;                // +0x2d0
    uint8_t pad2d4[0x368 - 0x2d4];
    Model_s93000* mpModel;                     // +0x368

    void CreateHutEffect();
};

// @ 0x00c93000
void cTribeToolView::CreateHutEffect()
{
    if (mpHutEffect)
        return;

    void* pModel = (void*)((SP::cTribeToolView*)this)->ChooseNewHutModel();
    EffectsMgr_s93000* pManager = (EffectsMgr_s93000*)SP::EffectsManager();

    if (mpHutEffect) {
        Effect_s93000* pOld = mpHutEffect;
        mpHutEffect = 0;
        pOld->Release();
    }

    if (!pManager->CreateEffect(pModel, 0, &mpHutEffect))
        return;

    Transform_s93000 xform;
    xform.mFlags = 0;
    xform.mVersion = 0;
    xform.mPos.x = g_16953e4.x;
    xform.mPos.y = g_16953e4.y;
    xform.mPos.z = g_16953e4.z;
    xform.mScale = g_1485720;
    xform.mRot.FUN_0041cb40(g_16953c0);

    Mat3_s93000 mRot = FUN_0059c190(*(const Quat_s93000*)mpModel->mSpatial.GetRotation());
    xform.SetRotation(mRot);
    xform.SetOffset(*mpModel->mSpatial.GetPosition());

    mpHutEffect->SetTransform(xform);
    mpHutEffect->Attach(1, this);
    Effect_s93000* pEffect = mpHutEffect;
    const Vec3_s93000& color = *(const Vec3_s93000*)FUN_00b6f0c0((cGameNounManager*)mColorIndex);
    pEffect->SetColor(5, color, 3);
    mpHutEffect->Finish(0);
}

// ---- helpers for FUN_00c93160 ----
extern "C" void* __fastcall FUN_004df420(void* self);                     // 0x004df420 -> self + 0xa4
extern "C" int   __cdecl FUN_00b6e050();                                  // 0x00b6e050
void __fastcall FUN_00bbc3f0(char* self);                                  // 0x00bbc3f0 byte [self+0x3c] = 1
namespace SP { extern "C" void* DramaManagerInstance(); }                 // 0x00d51660 lazy singleton
struct CSub230   { void  Store(const void* tmp); };                 // 0x00b6f380
struct CSub238   { void* Lookup(void* out, void* tmp); };           // 0x00e5c780
namespace G7 { struct DramaManager { void Attach(unsigned int arg); }; }
extern wchar_t gEmptyString16[];
typedef void* (__thiscall* PFN_V0C)(void* self, uint32_t id);
typedef void  (__thiscall* PFN_V8C)(void* self, void* a, void* b, void* c, void* d);
typedef void  (__thiscall* PFN_V00)(void* self, void* arg);
#define VFN(p, off) (*(void**)(*(char**)(p) + (off)))
struct Tmp3 {
    const char* a; // @0x00  begin
    const char* b; // @0x04  end
    const char* c; // @0x08  capacity (tagged capacity word)
    const char* d; // @0x0c  never written by this function
};

// @ 0x00c93160
extern "C" void* __cdecl FUN_00c93160(void* p1, int index, void* p3, void* p4,
                                       void* p5, void* owner)
{
    if (!owner)
        owner = FUN_004df420(SP::GetSpeciesManagerInstance());

    SP::cGameNounManager* reg = SP::NounManager();
    void* found = reg->CreateNoun((EA::COM::ClassId)0x18c6d19u);
    if (found) {
        void* obj = ((PFN_V0C)VFN(found, 0x0c))(found, 0x4f396a66u);
        if (obj) {
            *(void**)((char*)obj + 0x18cc) = owner;
            *(int*)((char*)obj + 0x234) = FUN_00b6e050();
            if ((uint32_t)index < 0x20)
                *(int*)((char*)obj + 0x550) = index;

            ((PFN_V8C)VFN(obj, 0x8c))(obj, p1, p3, p4, p5);

            Tmp3 t;
            t.a = reinterpret_cast<const char*>(gEmptyString16);
            t.b = reinterpret_cast<const char*>(gEmptyString16);
            t.c = reinterpret_cast<const char*>(gEmptyString16) + 2;
            ((const SP::cSpeciesProfile*)owner)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)&t);
            ((CSub230*)((char*)obj + 0x230))->Store(&t);

            int zero = 0;
            void* key;
            void** res = (void**)((CSub238*)((char*)obj + 0x238))->Lookup(&key, &zero);
            void* value = *(void**)((char*)*res + 0x14);
            ((PFN_V00)VFN((char*)obj + 0x34, 0))((char*)obj + 0x34, value);

            FUN_00bbc3f0((char*)SP::TerraformingManager());
            ((SP::cTribe_s00c8_fbb0*)obj)->PromoteChieftain(0);
            ((G7::DramaManager*)SP::DramaManagerInstance())->Attach((unsigned int)obj);

            if ((((int)(t.c - t.a)) & ~1) > 2 && t.a)
                operator delete[]((void*)t.a);
        }
        return obj;
    }
    return 0;
}

// @ 0x00c93640
int** __cdecl FindToolSlot(int** first, int** last, int** blockptr)
{
    if (first != last)
    {
        do {
            char* b = (char*)*blockptr;
            int* end = b ? (int*)(b + 0xc0) : 0;
            if (*first == end)
                break;
            ++first;
        } while (first != last);
        if (first != last)
            return FUN_00c92c70(first + 1, last, first, blockptr);
    }
    return first;
}

// @ 0x00c93690
void __stdcall FUN_00c93690(uint32_t first, uint32_t last)
{
    if (first < last) {
        char* p = (char*)first + 0x44;
        uint32_t count = (last - first - 1) / 0x60 + 1;
        do {
            void* a = *(void**)(p + 4);
            if (a != 0 && *(int*)((char*)a - 4) != 0)
                operator delete[](a);
            void* b = *(void**)p;
            if (b)
                ((void(__thiscall*)(void*))VF(b, 4))(b);
            void* c = *(void**)(p - 0x14);
            if (c)
                ((void(__thiscall*)(void*))VF(c, 4))(c);
            void* e = *(void**)(p - 0x18);
            if (e)
                ((void(__thiscall*)(void*))VF(e, 4))(e);
            p += 0x60;
            --count;
        } while (count != 0);
    }
}

// ---- helpers for FUN_00c93700 ----
struct C_00afbad0 { void FUN_00afbad0(); };                       // 0x00afbad0

// @ 0x00c93700
extern "C" void __stdcall FUN_00c93700(int a4, int a8)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    t1001 = (int)((int)0);
    if ((unsigned int)((int)(a8)) > (unsigned int)(t1001)) {
        t1003 = (int)((int)(a4));
        do {
            t1006 = (int)(*(int*)((char*)(t1003) + (t1001)*4));
            if (t1006 != (int)0) {
                do {
                    t1007 = (int)(t1006);
                    t1006 = (int)(*(int*)((char*)(t1006) + 104));
                    t1008 = (int)(t1007 + (int)4);
                    ((C_00afbad0*)(t1008))->FUN_00afbad0();
                    operator delete[]((void*)(unsigned int)(t1007));
                } while (t1006 != (int)0);
            }
            *(int*)((char*)(t1003) + (t1001)*4) = (int)((int)0);
            t1001 = (int)(t1001 + (int)1);
        } while ((unsigned int)(t1001) < (unsigned int)((int)(a8)));
    }
    return;
}

struct il2c_bv16_s00c93750 { int d0, d1, d2, d3; il2c_bv16_s00c93750() {} il2c_bv16_s00c93750(const il2c_bv16_s00c93750& o) : d0(o.d0), d1(o.d1), d2(o.d2), d3(o.d3) {} };
struct C_00ca09f0_s00c93750 { void FUN_00ca09f0(unsigned int); };
// @ 0x00c93750
Thing* __thiscall Thing::FUN_00c93750(int32_t* p2)
{
    int v_l16[4];
    int t1002 = (int)this;
    int t1006 = ((int)(*(int*)((char*)p2 + 36))) - *(int*)((char*)p2 + 20);
    int t1008 = ((int)(*(int*)((char*)p2 + 24))) - *(int*)((char*)p2 + 28);
    int t1010 = ((int)(*(int*)((char*)p2 + 16))) - *(int*)((char*)p2 + 8);
    int t1012 = (t1006 >> 2) - 1;
    int t1015 = (t1012 * 64) + (t1008 >> 2);
    int t1016 = 0;
    *(int*)t1002 = t1016;
    *(int*)((char*)t1002 + 4) = t1016;
    *(int*)((char*)t1002 + 8) = t1016;
    *(int*)((char*)t1002 + 12) = t1016;
    *(int*)((char*)t1002 + 16) = t1016;
    char* op1 = (char*)t1002 + 20;
    *(int*)op1 = t1016;
    int t1017 = t1010 >> 2;
    int t1018 = t1015 + t1017;
    *(int*)((char*)t1002 + 24) = t1016;
    *(int*)((char*)t1002 + 28) = t1016;
    *(int*)((char*)t1002 + 32) = t1016;
    *(int*)((char*)t1002 + 36) = t1016;
    ((C_00ca09f0_s00c93750*)t1002)->FUN_00ca09f0(t1018);
    int t3 = t1002 + 8;
    int t4 = (int)p2 + 24;
    int t5 = (int)p2 + 8;
    ((void(__cdecl*)(unsigned int, il2c_bv16_s00c93750, il2c_bv16_s00c93750, il2c_bv16_s00c93750))&FUN_00c908a0)((unsigned int)(((int)((int)&v_l16))), (*(il2c_bv16_s00c93750*)t5), (*(il2c_bv16_s00c93750*)t4), (*(il2c_bv16_s00c93750*)t3));
    return (Thing*)t1002;
}

// @ 0x00c93810
Thing* __thiscall Thing::FUN_00c93810(int32_t* p2)
{
    Thing* self = this;
    ((cPointerVector*)self)->Init((int32_t)((p2[1] - p2[0]) / 0x1c), (int32_t)(p2 + 3));
    struct Tag { Tag() {} };
    struct It { void* p; It(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, It, It, It, Tag);
    Fn fn = (Fn)(void* (__cdecl *)(void*, void*, void*, void*, void*))FUN_00c92ce0;
    void* out;
    fn(&out, It((void*)p2[0]), It((void*)p2[1]), It((void*)self->f00), Tag());
    self->f04 = (uint32_t)out;
    return self;
}

// @ 0x00c938f0
void __cdecl FUN_00c938f0(cSPVector3* first, cSPVector3* last, CmpPos cmp)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            FUN_00c92e20((V3_c92e20*)first, parentPosition, heapSize, parentPosition, ((V3_c92e20*)first)[parentPosition], *(DistCmp_c92e20*)&cmp);
        } while (parentPosition != 0);
    }
}

void __cdecl FUN_00c93980(cSPVector3* first, cSPVector3* last, CmpPos cmp); // 0x00c93980, the old view for the callers
// Vector3 positions with memberwise copy ctors (value copies are movss); the comparator holds the reference point
struct V3_c93980 {
    float x, y, z;
    V3_c93980(const V3_c93980& v) : x(v.x), y(v.y), z(v.z) {}
};
struct CmpPos_c93980 {
    float x, y, z;
    CmpPos_c93980(const CmpPos_c93980& v) : x(v.x), y(v.y), z(v.z) {}
};
inline void PopHeap_c93980(V3_c93980* first, V3_c93980* last, CmpPos_c93980 compare)
{
    // eastl::pop_heap
    const V3_c93980 tempBottom(*(last - 1));
    *(last - 1) = *first;
    FUN_00c92e20((V3_c92e20*)first, 0, (int)(last - first - 1), 0, *(const V3_c92e20*)&tempBottom, *(DistCmp_c92e20*)&compare);
}
// @ 0x00c93980
void __cdecl FUN_00c93980(V3_c93980* first, V3_c93980* last, CmpPos_c93980 compare)
{
    // eastl::sort_heap
    for (; (last - first) > 1; --last)
        PopHeap_c93980(first, last, compare);
}


// ---- helpers for UpdateColor (0x00c93a40) ----
struct cTribeDisplayStrategy_s00cc_c190 {                                        // SPTribeDisplayStrategy.cpp
    void NoteTribeMemberAdded(void* citizen);                                    // 0x00ccc400
};
template <int N> struct SlotsBefore : SlotsBefore<N - 1> { virtual void Slot(SlotsBefore<N>*); };
template <> struct SlotsBefore<0> {};
struct TribeMemberVirtuals : SlotsBefore<57> {                                   // SP::cSPCreatureBase
    virtual void SetIdentityColor(const cSPColorRGB& color);                     // +0xe4
};
struct AnimatingCreatureModel {                                                  // SP::cAnimatingCreature
    char          mPad000[0x180];
    SP::cMWModel* mpModel;                                                       // +0x180
};
struct ToolCopyEnd {
    TribeTool** mpCurrent;
    ToolCopyEnd(TribeTool** p) : mpCurrent(p) {}
};
struct ToolCopyTag { ToolCopyTag() {} };
extern "C" __declspec(noalias) ToolCopyEnd __cdecl UninitCopyRefs_00829110(ToolCopyEnd first, ToolCopyEnd last, ToolCopyEnd dest, ToolCopyTag tag);   // 0x00829110
static inline TribeTool** AllocateTools(unsigned int count)
{
    return count ? (TribeTool**)operator_new(count * sizeof(TribeTool*), g_SimulatorName, 0, 0, (int)kEastlAllocFile, 0xd1) : 0;
}
static inline TribeTool** CopyTools(TribeTool** first, TribeTool** last, TribeTool** dest)
{
    const ToolCopyEnd copied(UninitCopyRefs_00829110(ToolCopyEnd(first), ToolCopyEnd(last), ToolCopyEnd(dest), ToolCopyTag()));
    return copied.mpCurrent;
}
struct TribeToolVector {
    TribeTool** mpBegin;        // +0x00
    TribeTool** mpEnd;          // +0x04
    TribeTool** mpCapacity;     // +0x08
    int         mAllocator[2];  // +0x0c
    TribeToolVector(const TribeToolVector& x)
    {
        TribeTool** const tools = AllocateTools((unsigned int)(x.mpEnd - x.mpBegin));
        mpBegin = tools;
        mpEnd = CopyTools(x.mpBegin, x.mpEnd, tools);
        mpCapacity = mpEnd;
    }
    ~TribeToolVector()
    {
        for (TribeTool** it = mpBegin; it < mpEnd; ++it)
            if (*it)
                (*it)->Release();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
typedef cNameMap_s00c9_9140::Node NameNode;
struct NameTree {                                                                // eastl::map<unsigned int, wide string>
    uint32_t  mCompare;     // +0x00
    NameNode* mpLinks[3];   // +0x04  right, left, root
    NameNode* End() { return (NameNode*)mpLinks; }
};
static inline NameNode* FindName(NameTree& names, uint32_t type)
{
    NameNode* found = names.End();
    NameNode* node = names.End()->mpLinks[2];
    while (node) {
        if (node->mKey >= type) {
            found = node;
            node = node->mpLinks[1];
        } else
            node = node->mpLinks[0];
    }
    if (found == names.End() || type < found->mKey)
        found = names.End();
    return found;
}

// Gives the tribe's members, hut and tools its color, and the tribe the name that goes with it.
// @ 0x00c93a40
void SP::cTribe::UpdateColor()
{
    cTribe_s00c9_9140* const self = (cTribe_s00c9_9140*)this;
    if (!self->AsSpatial()->GetIsPlayerOwned()) {
        const TribeMembers& members = self->GetMembers();
        for (SP::cSPCreatureCitizen** it = members.mpBegin; it != members.mpEnd; ++it) {
            SP::cSPCreatureCitizen* const citizen = *it;
            if (citizen && citizen->mProfile) {
                const cSPColorRGB& color = SP::cSPIdentity::GetIDColor(self->mIdentity.mIndex);
                ((TribeMemberVirtuals*)citizen)->SetIdentityColor(color);

                AnimatingCreatureModel* const creature = (AnimatingCreatureModel*)citizen->mAnimCreature.get();
                if (creature && creature->mpModel)
                    creature->mpModel->mColor = citizen->mProfile->mSkinColors[1];

                const int tool = citizen->GetCurrentToolEffect();
                citizen->SetCurrentToolEffect((SP::cSPCreatureCitizen::eToolEffect)0, (unsigned int)-1);
                citizen->SetCurrentToolEffect((SP::cSPCreatureCitizen::eToolEffect)tool, (unsigned int)-1);
                ((cTribeDisplayStrategy_s00cc_c190*)cTribeModeStrategy_s00c9_1ca0::Instance()->GetDisplayStrategy())->NoteTribeMemberAdded(citizen);
            }
        }
    }

    if (self->mpHut368 && self->mpHut368->AsSpatial()->GetModel())
        self->mpHut368->AsSpatial()->GetModel()->mColor = SP::cSPIdentity::GetIDColor(self->mIdentity.mIndex);

    const TribeToolVector tools(self->GetToolVector());
    for (TribeTool** it = tools.mpBegin; it != tools.mpEnd; ++it) {
        TribeTool* const tool = *it;
        if (tool->AsSpatial()->GetModel())
            tool->AsSpatial()->GetModel()->mColor = SP::cSPIdentity::GetIDColor(self->mIdentity.mIndex);
    }

    WString_s00c9_9140 name;
    ((const SP::cSpeciesProfile*)self->GetSpecies(0))->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)&name);
    self->mIdentity.LoadNames(name);
    self->mName.SetName(FindName((NameTree&)self->mIdentity.mNames, self->AsSpatial()->GetIsPlayerOwned() ? 0xe : 0)->mName.mpBegin);
    SP::cSPIdentity::ReservePlayerIDColorID(self->mIdentity.mIndex);
}

// @ 0x00c93dc0
cFishingHotSpot::cFishingHotSpot(const cFishingHotSpot& src)
{
  mPos.x = src.mPos.x;
  mPos.y = src.mPos.y;
  mPos.z = src.mPos.z;
  mFood = src.mFood;
  mMaxFood = src.mMaxFood;
  mResupply = src.mResupply;

  mCubeIndex[0] = src.mCubeIndex[0];
  mCubeIndex[1] = src.mCubeIndex[1];
  mCubeIndex[2] = src.mCubeIndex[2];

  mpEffect = src.mpEffect;
  if (mpEffect != 0)
    mpEffect->AddRef();

  mpHitSphere = src.mpHitSphere;
  if (mpHitSphere != 0)
    mpHitSphere->AddRef();

  mStartTimeLow = src.mStartTimeLow;
  mStartTimeHigh = src.mStartTimeHigh;
  mbActive = src.mbActive;
  mbRemove = src.mbRemove;

  mpOrnament = src.mpOrnament;
  if (mpOrnament != 0)
    mpOrnament->AddRef();

  mPointers.CopyFrom(&src.mPointers);
}

// ---- helpers for ElemVec14::insert (0x00c93e60) ----
struct InsertElem14 {
    float mX, mY, mZ, mW;
    u8 mTag;
    InsertElem14(const InsertElem14& o) : mX(o.mX), mY(o.mY), mZ(o.mZ), mW(o.mW), mTag(o.mTag) {}
};
struct InsertVec14 { InsertElem14* mpBegin; InsertElem14* mpEnd; InsertElem14* mpCapacity; };
struct InsertIter14 { InsertElem14* mpCurrent; InsertIter14() : mpCurrent(0) {} };
struct InsertTag14 {};
void InsertCopyBackward(InsertElem14* first, InsertElem14* last, InsertElem14* destEnd);   // 0x00c50ad0
void InsertFill(InsertElem14* first, InsertElem14* last, const InsertElem14* value);   // 0x00f96e70
static __forceinline InsertElem14* UninitCopyTail(InsertElem14* first, InsertElem14* last, InsertElem14* dest)
{
    InsertTag14 tag;
    const InsertIter14 i(((InsertIter14(__cdecl*)(const InsertElem14*, const InsertElem14*, InsertElem14*, InsertTag14))CopyElems14)(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem14* dest, unsigned n, const InsertElem14* value)
{
    InsertTag14 tag;
    ((void(__cdecl*)(InsertElem14*, unsigned, const InsertElem14*, InsertTag14))FillElems14)(dest, n, value, tag);
}
static __forceinline InsertElem14* UninitMoveTail(InsertElem14* first, InsertElem14* last, InsertElem14* dest) { return ((InsertElem14*(__cdecl*)(InsertElem14*, InsertElem14*, InsertElem14*))CopyElems14Range)(first, last, dest); }
static __forceinline void InsertValues14(InsertVec14* v, InsertElem14* position, unsigned n, const InsertElem14& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem14 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem14* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem14* const pNewData = nNewSize ? (InsertElem14*)operator_new(nNewSize * sizeof(InsertElem14), g_SimulatorName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        InsertElem14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
struct ElemVec14 {
  Elem14* mpBegin;
  Elem14* mpEnd;
  Elem14* mpCapacity;

  void insert(Elem14* pos, u32 count, const Elem14* value);
};

// @ 0x00c93e60
void ElemVec14::insert(Elem14* pos, u32 count, const Elem14* value)
{
    InsertValues14((InsertVec14*)this, (InsertElem14*)pos, count, *(const InsertElem14*)value);
}

// The rw::math vector and the game's vector over it, both with a copy constructor that assigns member by member.
struct RwPoint_c940d0 {
    float x, y, z;
    RwPoint_c940d0() {}
    RwPoint_c940d0(const RwPoint_c940d0& v) { x = v.x; y = v.y; z = v.z; }
};
struct Point_c940d0 : public RwPoint_c940d0 {
    Point_c940d0() {}
    Point_c940d0(const Point_c940d0& v) { x = v.x; y = v.y; z = v.z; }
};
inline Point_c940d0 operator-(const RwPoint_c940d0& a, const RwPoint_c940d0& b)
{
    Point_c940d0 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
inline float LengthSquared(RwPoint_c940d0 v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// orders points by their squared distance from a reference point
struct NearerTo_c940d0 {
    Point_c940d0 mCenter;
    bool operator()(const Point_c940d0& a, const Point_c940d0& b) const
    {
        return LengthSquared(mCenter - a) < LengthSquared(mCenter - b);
    }
};

// @ 0x00c940d0
// eastl::get_partition
Point_c940d0* PartitionPositions(Point_c940d0* first, Point_c940d0* last, Point_c940d0 pivot, NearerTo_c940d0 compare)
{
    for (;; ++first) {
        while (compare(*first, pivot))
            ++first;
        --last;
        while (compare(pivot, *last))
            --last;
        if (first >= last)
            return first;
        const Point_c940d0 temp(*first);
        *first = *last;
        *last = temp;
    }
}

// @ 0x00c94270
void __cdecl PartialSortPositions(V3_c92e20* first, V3_c92e20* middle, V3_c92e20* last, DistCmp_c92e20 compare)
{
    // eastl::partial_sort
    FUN_00c938f0((cSPVector3*)first, (cSPVector3*)middle, *(CmpPos*)&compare);
    for (V3_c92e20* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const V3_c92e20 temp(*i);
            *i = *first;
            FUN_00c92e20(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_00c93980((V3_c93980*)first, (V3_c93980*)middle, *(CmpPos_c93980*)&compare);
}

// @ 0x00c94430
cFishingHotSpot* findHotSpot(u32 key)
{
  HotSpotRow* end = g_HotSpotEnd;
  HotSpotRow* it = ((HotSpotRow*(__cdecl*)(HotSpotRow*, HotSpotRow*, u32*, uint8_t))::HotSpotLowerBound)(g_HotSpotBegin, end, &key, g_HotSpotLess);
  if (it != end && key >= it->mKey) {
    HotSpotRow* __restrict stop = &it[1];
    if (it != stop)
      return &it->mSpot;
  }
  return 0;
}

struct String { char* b; char* e; char* c; int allocator; };   // SPGonzago/SPRelationshipSimulator.cpp
struct Noun;
struct RelBook {
    float GetRel(uint32_t a, uint32_t b, int flag);      // 0x00d00a10
    String A1bb0(uint32_t a, uint32_t b);                // 0x00d01bb0
    String A1db0(Noun* a, Noun* b);                      // 0x00d01db0
};
struct BasicString {                                     // SPGonzago/InteractionAgent.cpp
    BasicString* assign(const char* first, const char* last);   // 0x00454cb0
    BasicString* append(const char* first, const char* last);   // 0x00455d60
};
struct Event_s00c94470 {};
struct Tribe_s00c94470 {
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int GetID();                        // 0x4c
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual int GetMembers();                   // 0x90
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual int GetFood();                      // 0xa4
    char pad_4[820];
    int mPopulation;                            // +0x338
    unsigned char mbPacked;                     // +0x33c
};
struct View_s00c94470 {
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
    virtual void v20();
    virtual void v21();
    virtual int IsSelected();                   // 0x58
};
struct Range_s00c94470 { int first; int last; };

// @ 0x00c94470
int cSpatialView::GetDebugToolTip(cString* out)
{
    union { void (SP::cRelationshipManager_s00d0_3860::*mReal)(uint32_t, uint32_t); float (Event_s00c94470::*mCall)(int, int, int); } event = { &SP::cRelationshipManager_s00d0_3860::CalculateRelationshipEvent };
    union { String (RelBook::*mReal)(uint32_t, uint32_t); String* (Event_s00c94470::*mCall)(int, int, int); } text1 = { &RelBook::A1bb0 };
    union { String (RelBook::*mReal)(Noun*, Noun*); String* (Event_s00c94470::*mCall)(int, int, int); } text2 = { &RelBook::A1db0 };
    int buf1[4];
    int n1;
    int buf2[4];
    String* obj1;
    String* obj2;
    int n2;
    int n3;
    int buf3[4];
    String* obj3;
    String* obj4;
    int n4[5];    // an SP::cString
    int n5;
    int n6;
    char* __restrict rp_self = (char*)this;
    __declspec(align(64)) int alignment = 0;
    int n7 = (int)g_01667bac;
    View_s00c94470* obj5 = (View_s00c94470*)this;
    *&buf1[0] = n7;
    *&buf1[1] = n7;
    *&buf1[2] = (int)g_01667bad;
    RelBook* obj6 = (RelBook*)SP::RelationshipManager();
    int r1 = SP::GetCurrentGameMode();
    int n8 = r1;
    switch ((unsigned int)r1) {
      case 23415813:
        n1 = *(int*)((char*)SP::GetPlayerEmpire() + 0x84);
        obj1 = (((Event_s00c94470*)obj6)->*text1.mCall)((int)&buf2, ((Tribe_s00c94470*)((int)obj5 + -288))->GetID(), n1);
        obj2 = (String*)&buf1;
        if (obj1 != obj2) {
            ((BasicString*)obj2)->assign(obj1->b, obj1->e);
        }
        n2 = *&buf2[0];
        if (*&buf2[2] - n2 > 1) {
            if (n2 != 0) {
                operator delete[]((void*)n2);
            }
        }
        break;
      case 23415812:
        obj3 = (((Event_s00c94470*)obj6)->*text2.mCall)((int)&buf3, (int)obj5 + -288, (int)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        obj4 = (String*)&buf1;
        if (obj3 != obj4) {
            ((BasicString*)obj4)->assign(obj3->b, obj3->e);
        }
        n3 = *&buf3[0];
        if (*&buf3[2] - n3 > 1) {
            if (n3 != 0) {
                operator delete[]((void*)n3);
            }
        }
        break;
      case 23415810:
        String* obj7 = (((Event_s00c94470*)obj6)->*text2.mCall)((int)&n4, (int)obj5 + -288, (int)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe());
        String* obj8 = (String*)&buf1;
        if (obj7 != obj8) {
            ((BasicString*)obj8)->assign(obj7->b, obj7->e);
        }
        int n9 = *&n4[0];
        if (*&n4[2] - n9 > 1) {
            if (n9 != 0) {
                operator delete[]((void*)n9);
            }
        }
    }
    Tribe_s00c94470* obj9 = (Tribe_s00c94470*)((int)obj5 + -288);
    if (*(unsigned char*)(rp_self + 532) != 0 && obj9->mbPacked == 0) {
        n5 = obj9->mPopulation;
    } else {
        Range_s00c94470* obj10 = (Range_s00c94470*)obj9->GetMembers();
        n5 = (obj10->last - obj10->first) >> 2;
    }
    StrSprintf((BasicString8*)out, (const char*)g_01473cc8, *&buf1[0], n5, obj9->GetFood());
    if (n8 == 0x1654c02) {
        if ((unsigned char)obj5->IsSelected() == 0) {
            ((BasicString*)out)->append((const char*)g_01473cb0, (const char*)g_01473cc5);
            ((SP::cString*)&n4)->SP::cString::cString();
            Tribe_s00c94470* obj11 = (Tribe_s00c94470*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
            FUN_005f9450(out, (const char*)g_01473c84, (double)((RelBook*)SP::RelationshipManager())->GetRel(obj9->GetID(), obj11->GetID(), 0));
            int r2 = (int)GetRelationshipEvents();
            int n10 = *(int*)r2;
            int n11 = r2;
            if (n10 != *(int*)((char*)r2 + 4)) {
                do {
                    int n12 = *(int*)n10;
                    float f1 = (((Event_s00c94470*)SP::RelationshipManager())->*event.mCall)(obj9->GetID(), obj11->GetID(), n12);
                    float f2 = f1;
                    if ((float)fabs((double)f1) >= 0.1f) {
                        ((SP::cString*)&n4)->Load(0xa14ee9b6, n12, 0);
                        FUN_005f9450(out, (const char*)g_01473c74, ((SP::cString*)&n4)->c_str(), (double)f2);
                    }
                    r2 = n11;
                    n10 += 4;
                } while (n10 != *(int*)((char*)r2 + 4));
            }
            Range_s00c94470* obj12 = (Range_s00c94470*)*(int*)r2;
            if ((int)obj12 != *(int*)((char*)r2 + 4)) {
                do {
                    int n13 = obj12->first;
                    float f3 = (((Event_s00c94470*)SP::RelationshipManager())->*event.mCall)(obj11->GetID(), obj9->GetID(), n13);
                    float f4 = f3;
                    if ((float)fabs((double)f3) >= 0.1f) {
                        ((SP::cString*)&n4)->Load(0xa14ee9b6, n13, 0);
                        FUN_005f9450(out, (const char*)g_01473c74, ((SP::cString*)&n4)->c_str(), (double)f4);
                    }
                    n6 = n11;
                    obj12 = (Range_s00c94470*)&obj12->last;
                } while ((int)obj12 != *(int*)((char*)n6 + 4));
            }
            ((SP::cString*)&n4)->~cString();
        }
    }
    int n14 = *&buf1[0];
    int n15 = *&buf1[2] - n14;
    if (n15 > 1) {
        if (n14 != 0) {
            n15 = ((int (__cdecl*)(void*))static_cast<void (__cdecl*)(void*)>(&operator delete[]))((void*)n14);    // the result is what eax holds
        }
    }
    return n15;
}

struct CheatObject2 : IRefCounted {                                                // a reference counted string
    virtual void v08();                              // +0x08
    uint32_t mRefs[2];                               // +0x04
    eastl::string16 mText;                           // +0x0c
    CheatObject2();                                  // 0x0057a6d0, SPAppModeEditorBase.cpp
};
inline bool IsMeatEater(const cLocaleSeparators* pSpecies)
{
    if (!pSpecies)
        return false;
    return pSpecies->mThousandSep > 0;
}
inline bool IsPlantEater(const cLocaleSeparators* pSpecies)
{
    if (!pSpecies)
        return false;
    return pSpecies->mDecimalSep > 0;
}
struct FoodTextRef {                                                           // AutoRefCount<CheatObject2>
    CheatObject2* mpObject;
    FoodTextRef(CheatObject2* p) : mpObject(p) { if (p) p->AddRef(); }
    ~FoodTextRef() { if (mpObject) mpObject->Release(); }
};
struct FoodEffectRef {                                                         // AutoRefCount<cIVisualEffect>
    SP::cEffect_s00c9_47d0* mpObject;
    FoodEffectRef() : mpObject(0) {}
    ~FoodEffectRef() { if (mpObject) mpObject->v04(); }
    void** AsPPVoidParam()
    {
        if (mpObject) {
            SP::cEffect_s00c9_47d0* const pOld = mpObject;
            mpObject = 0;
            pOld->v04();
        }
        return (void**)&mpObject;
    }
};
struct XformMsg { char mData[0x38]; XformMsg(); };                              // 0x00434040, SPUISpace.cpp
struct FoodMove : XformMsg {
    void SetPosition(const cSPVector3& position)
    {
        cXformMsg& msg = *(cXformMsg*)this;
        msg.mTranslation = position;
        msg.mFlags |= 4;
        ++msg.mVersion;
    }
};
inline void NumberText(int value, wchar_t* pText)
{
    EA::Locale::SetNumberString((__int64)value, pText, 0x40);
    pText[0x3f] = 0;
}
__forceinline void ShowFoodText(cTribe_s00c9_47d0* pTribe, FoodEffectRef& effect, uint32_t effectID, const wchar_t* format, wchar_t sign,
                                float amount, const cSPVector3* pos)
{
    if (((SP::cEffectsManager*)SP::EffectsManager())->CreateEffect(effectID, 0, effect.AsPPVoidParam())) {
        FoodMove move;
        move.SetPosition(*pos);
        effect.mpObject->SendMessage(&move);
        FoodTextRef text(new ("Simulator", 0, 0, 0, 0) CheatObject2);
        wchar_t number[0x40];
        NumberText(SseFloorToInt(fabsf(amount)), number);
        if (IsMeatEater(pTribe->mpLocaleSeparators) && IsPlantEater(pTribe->mpLocaleSeparators))
            text.mpObject->mText.sprintf(format, 0x268f, sign, number);
        else if (IsMeatEater(pTribe->mpLocaleSeparators))
            text.mpObject->mText.sprintf(format, 0x268e, sign, number);
        else
            text.mpObject->mText.sprintf(format, 0x268d, sign, number);
        effect.mpObject->SetText(8, text.mpObject);
        effect.mpObject->v08(0);
    }
}

// @ 0x00c947d0
void __thiscall cTribe_s00c9_47d0::ShowFishingString(float amount, const cSPVector3* pos)
{
    if (!mSpatial.IsVisible())
        return;

    FoodEffectRef effect;
    if (amount > 0.0f)
        ShowFoodText(this, effect, 0xdbf1ae1f, L"%lc%lc%s", L'+', amount, pos);
    else
        ShowFoodText(this, effect, 0xd2bf5747, L"%lc%lc%ls", L'-', amount, pos);
}

// @ 0x00c94b50
void __thiscall cTribe_s00c9_47d0::SquirtFishingSplash(float radius)
{
    if (!mSpatial.IsVisible())
        return;

    cSpatial_s00c9_47d0* pCasting = &mpToolNode->mSpatial;
    const cSPVector3& facing = pCasting->GetPosition();
    const float x = facing.x;
    const float y = facing.y;
    const float z = facing.z;
    const float invLen = 1.0f / sqrtf(y * y + (z * z + x * x) + 1e-08f);

    cSPVector3 pos;
    pos.x = invLen * x * 2.0f + x;
    pos.y = invLen * y * 2.0f + y;
    pos.z = invLen * z * 2.0f + z;
    ShowFishingString(radius, &pos);
}

// ---------------------------------------------------------------------------
// @ 0x00c94c30
template <> SpVector<cSPVector3>& SpVector<cSPVector3>::operator=(const SpVector<cSPVector3>& x)
{
    if (this != &x) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (capacity() < n) {
            cSPVector3* pNew = grow_copy(n, x.mpBegin, x.mpEnd);
            if (mpBegin && ((uint32_t*)mpBegin)[-1])
                operator delete[](mpBegin);
            mpBegin = pNew;
            mpCapacity = pNew + n;
        } else if (size() < n) {
            copy_impl(x.mpBegin, x.mpBegin + size(), mpBegin);
            uninitialized_copy(x.mpBegin + size(), x.mpEnd, mpEnd);
        } else {
            copy_impl(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

namespace eastl {
cSPVector3* quick_sort_impl(cSPVector3* first, cSPVector3* last, int depth, SP::ComparePositions compare); // 0x00c94ec0, the old view for the callers
struct PointBase_c94ec0 {
    float mX, mY, mZ;
    PointBase_c94ec0() {}
    PointBase_c94ec0(float x, float y, float z) : mX(x), mY(y), mZ(z) {}
};
struct Point_c94ec0 : PointBase_c94ec0 {
    Point_c94ec0(float x, float y, float z) { mX = x; mY = y; mZ = z; }
    Point_c94ec0(const Point_c94ec0& v) { mX = v.mX; mY = v.mY; mZ = v.mZ; }
};
inline Point_c94ec0 operator-(const Point_c94ec0& a, const Point_c94ec0& b)
{
    const float x = a.mX - b.mX, y = a.mY - b.mY, z = a.mZ - b.mZ;
    const Point_c94ec0 difference(x, y, z);
    return difference;
}
inline float DotProduct_c94ec0(PointBase_c94ec0 a, const PointBase_c94ec0& b) { return a.mX * b.mX + a.mY * b.mY + a.mZ * b.mZ; }
inline float LengthSquared_c94ec0(const PointBase_c94ec0& v) { return DotProduct_c94ec0(v, v); }
// orders points by their squared distance from a reference point
struct NearerTo_c94ec0 {
    Point_c94ec0 mP;
    bool operator()(const Point_c94ec0& a, const Point_c94ec0& b) const { return LengthSquared_c94ec0(mP - a) < LengthSquared_c94ec0(mP - b); }
};
// @ 0x00c90b40
// eastl::median
const Point_c94ec0& Median_c94ec0(const Point_c94ec0& a, const Point_c94ec0& b, const Point_c94ec0& c, NearerTo_c94ec0 compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}
Point_c94ec0* GetPartition_c94ec0(Point_c94ec0* first, Point_c94ec0* last, Point_c94ec0 pivotValue, NearerTo_c94ec0 compare);   // 0x00c940d0 eastl::get_partition
void PartialSort_c94ec0(Point_c94ec0* first, Point_c94ec0* middle, Point_c94ec0* last, NearerTo_c94ec0 compare);   // 0x00c94270 eastl::partial_sort
// @ 0x00c94ec0
void QuickSortImpl_c94ec0(Point_c94ec0* first, Point_c94ec0* last, int kRecursionCount, NearerTo_c94ec0 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Point_c94ec0* const position(GetPartition_c94ec0(first, last, Median_c94ec0(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_c94ec0(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_c94ec0(first, last, last, compare);
}
}  // namespace eastl

// @ 0x00c95010
cFishingHotSpot_s00c9_47d0& cFishingHotSpot_s00c9_47d0::operator=(const cFishingHotSpot_s00c9_47d0& x)
{
    mCenter = x.mCenter;
    mRadius = x.mRadius;
    mScale = x.mScale;
    mFacing = x.mFacing;
    mDirection = x.mDirection;

    mpFirst = x.mpFirst;
    mpSecond = x.mpSecond;
    mField30 = x.mField30;
    mField34 = x.mField34;
    mbFlag38 = x.mbFlag38;
    mbFlag39 = x.mbFlag39;
    mpThird = x.mpThird;
    mPoints = x.mPoints;
    return *this;
}

struct il2c_vc0_s00c950f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48();
};
extern "C" int __cdecl FUN_00c83c90(...);
// @ 0x00c950f0
void __thiscall cTribe_s00c9_47d0::RemoveRefObject(void* key)
{
    int t1003 = *(int*)((char*)this + 856);
    int t1004 = *(int*)((char*)this + 852);
    int t1006 = (int)FindToolSlot((int **)t1004, (int **)t1003, (int **)((unsigned int)&key));
    if (t1006 != *(int*)((char*)this + 856)) {
        int t1010 = t1006 + 4;
        int t1009 = *(volatile int*)((char*)this + 856);
        if ((unsigned int)t1010 < t1009) {
            t1006 = (int)FUN_00c83c90(t1010, t1009, t1006);
        }
        *(int*)((char*)this + 856) += (-4);
        int t1013 = *(volatile int*)((char*)this + 856);
        int t1014 = *(int*)t1013;
        if (t1014 != 0) {
            t1006 = (int)((il2c_vc0_s00c950f0*)t1014)->s48();
        }
    }
}

struct il2c_vc0_s00c95150 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00b6f4f0(...);
// @ 0x00c95150
void __thiscall cTribe_s00c9_47d0::RemoveToolSlot(void* key)
{
    int t1003 = *(int*)((char*)this + 836);
    int t1004 = *(int*)((char*)this + 832);
    int il2c_f1 = 0;
    if (t1004 != t1003) {
        for (;;) {
            if (*(int*)t1004 != (int)key) {
                t1004 = t1004 + 4;
                if (t1004 != t1003) {
                    continue;
                }
                il2c_f1 = 1;
                break;
            }
            break;
        }
        if (il2c_f1 == 0) {
            if (t1004 != t1003) {
                t1004 = (int)FUN_00b6f4f0((unsigned int)(t1004 + 4), t1003, t1004, (unsigned int)&key);
            }
        }
    }
    if (t1004 != *(int*)((char*)this + 836)) {
        int t1011 = t1004 + 4;
        int t1010 = *(volatile int*)((char*)this + 836);
        if ((unsigned int)t1011 < t1010) {
            CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1011, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1010, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1004);
        }
        *(int*)((char*)this + 836) += (-4);
        int t1015 = *(volatile int*)((char*)this + 836);
        int t1016 = *(int*)t1015;
        if (t1016 != 0) {
            ((il2c_vc0_s00c95150*)t1016)->s1();
        }
    }
}

inline const int& Min_s00c9_47d0(const int& a, const int& b) { return b < a ? b : a; }

// @ 0x00c951d0
void __thiscall cTribe_s00c9_47d0::ResetToolLayout()
{
    if (!mpToolLayout)
        return;

    if (mpToolLayoutKey) {
    int count = 0;
    const cSPVector3* pPoints = 0;
    if (GetPropertyAsVector3Array_006a0990(mpToolLayoutKey, 0x73326c62, &count, &pPoints)) {
        Vec3Vector_s00c9_47d0 offsets;
        for (int i = 0; i < count; ++i) {
            cSPVector3 position = pPoints[i];
            position = (const RwVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)position, (const cQuat&)mSpatial.GetOrientation());
            position += mSpatial.GetPosition();
            if (i == 0)
                mpToolLayout->mSpatial.SetPosition(position);
            else
                offsets.push_back(position);
        }
        ((void (__thiscall*)(void*, const cSPVector3&, float, const cSPVector3&, float))&FUN_00af9cf0)(&mActionCircle, mSpatial.GetPosition(), 40.0f, mSpatial.GetFacing(), 0.0f);
        mActionCircle.EmitCopy(&offsets, 3.0f);
        mActionCircle.ProjectSlotsOntoPlanet();
    }
    }

    if (mpToolLayoutKey) {
    int count = 0;
    const cSPVector3* pPoints = 0;
    if (GetPropertyAsVector3Array_006a0990(mpToolLayoutKey, 0x6303995, &count, &pPoints)) {
        mHutLocations.clear();
        count = Min_s00c9_47d0(count, 15);
        for (int i = 0; i < count; ++i) {
            cSPVector3 position = pPoints[i];
            position = (const RwVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)position, (const cQuat&)mpToolNode->mSpatial.GetOrientation());
            position += mpToolNode->mSpatial.GetPosition();
            mHutLocations.push_back(position);
        }
    }
    }
}

// @ 0x00c95540
void __thiscall cTribe_s00c9_47d0::AddPanicBubble(const cSPVector3& pos, float amount, int empireID)
{
    if (empireID != static_cast<int>(SP::GetPlayerEmpireID()))
        return;
    mEmptyBubbles.push_back();
    mEmptyBubbles.back().mPosition = pos;
    mEmptyBubbles.back().mAmount = amount;
}

// @ 0x00c955e0
template <> void SpVector<cTribeChatArea_s00c9_47d0>::resize(unsigned n)
{
    cTribeChatArea_s00c9_47d0* const pEnd = mpEnd;
    cTribeChatArea_s00c9_47d0* const pBegin = mpBegin;
    const unsigned current = (unsigned)(pEnd - pBegin);
    if (n > current) {
        ((ElemVec14*)this)->insert((Elem14*)pEnd, n - current, (const Elem14*)&(const cTribeChatArea_s00c9_47d0&)cTribeChatArea_s00c9_47d0());
    } else {
        cTribeChatArea_s00c9_47d0* const pNewEnd = pBegin + n;
        copy_Rec20(pEnd, pEnd, pNewEnd);
        mpEnd -= (pEnd - pNewEnd);
    }
}

// @ 0x00c95660
port_00c95660::deque<port_00c95660::TransactionPtr, 64>::iterator __thiscall cTextureAsyncQueue::Insert(port_00c95660::deque<port_00c95660::TransactionPtr, 64>::iterator position)
{
    typedef port_00c95660::deque<port_00c95660::TransactionPtr, 64> Deque;
    Deque* const pDeque = reinterpret_cast<Deque*>(this);
    int i;
    {
        Deque::iterator itNext(position);
        ++itNext;
        i = (int)(position - pDeque->mItBegin);
        if (i < (int)(pDeque->size() / 2)) {
            itNext.copy_backward(pDeque->mItBegin, position, Deque::iterator::NoRelocTag());
            pDeque->pop_front();
        } else {
            position.copy(itNext, pDeque->mItEnd, Deque::iterator::NoRelocTag());
            pDeque->pop_back();
        }
    }
    return pDeque->mItBegin + i;
}

// @ 0x00c95780
// Attribute read callback: a vector of 3D positions.  Ends the entry with the stream's slot 0x1c (a tail call).
namespace Simulator {
bool Read_00c95780(ISerializerReadStream* pStream, void* pData)
{
    cResourceReader* pReader = (cResourceReader*)pStream;
    SpVector<cSPVector3>* pOut = (SpVector<cSPVector3>*)pData;
    pOut->erase(pOut->mpBegin, pOut->mpEnd);

    int zero = 0;
    int count = zero;
    EA::IO::IStream* stream = pReader->GetStream()->GetStream();
    EA::IO::ReadInt32(stream, &count, 1, zero);
    ((Vec3VecOps*)pOut)->Reserve(count);

    int i = 0;
    if ((unsigned)count > (unsigned)zero) {
        do {
            int pos[3];
            pos[0] = zero;
            pos[1] = zero;
            pos[2] = zero;
            ReadPositionValue(pReader, (cSPVector3*)pos);
            int* pEnd = (int*)pOut->mpEnd;
            if ((unsigned)pEnd < (unsigned)pOut->mpCapacity) {
                pOut->mpEnd = (cSPVector3*)((int)pEnd + 12);
                if ((int)pEnd != zero) {
                    pEnd[0] = pos[0];
                    pEnd[1] = pos[1];
                    pEnd[2] = pos[2];
                }
            } else {
                ((Vec3VecOps*)pOut)->DoInsertValue((cSPVector3*)pEnd, *(cSPVector3*)pos);
            }
            ++i;
        } while ((unsigned)i < (unsigned)count);
    }

    return pReader->v1c();
}
}

// @ 0x00c95930
void __stdcall FreeBubbleLists(cBubbleNode** pLists, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        cBubbleNode* pNode = pLists[i];
        while (pNode) {
            cBubbleNode* const pFree = pNode;
            pNode = pNode->mpNext;
            pFree->mOwner.Destroy();
            operator delete[](pFree);
        }
        pLists[i] = 0;
    }
}

// @ 0x00c95980
namespace eastl {
template <typename RandomAccessIterator, typename Compare> void quick_sort(RandomAccessIterator first, RandomAccessIterator last, Compare compare)
{
    if (first != last) {
        quick_sort_impl<RandomAccessIterator, Compare>(first, last, 2 * Log2((int)(last - first)), compare);
        if ((int)(last - first) > kQuickSortLimit) {
            insertion_sort<RandomAccessIterator, Compare>(first, first + kQuickSortLimit, compare);
            insertion_sort_simple<RandomAccessIterator, Compare>(first + kQuickSortLimit, last, compare);
        } else
            insertion_sort<RandomAccessIterator, Compare>(first, last, compare);
    }
}
template <typename RandomAccessIterator, typename Compare> inline void sort(RandomAccessIterator first, RandomAccessIterator last, Compare compare)
{
    quick_sort<RandomAccessIterator, Compare>(first, last, compare);
}
}  // namespace eastl

struct TribeChatArea {                 // cTribeChatArea
    cSPVector3 mPosition;              // +0x00
    float      mRadius;                // +0x0c
    bool       mbInUse;                // +0x10
};
struct TribeChatAreas : SpVector<cTribeChatArea_s00c9_47d0> {
    void Clear()
    {
        cTribeChatArea_s00c9_47d0* const end = mpEnd;
        cTribeChatArea_s00c9_47d0* const begin = mpBegin;
        copy_Rec20(end, end, begin);
        mpEnd -= (end - begin);
    }
    TribeChatArea& Area(int i) { return (TribeChatArea&)mpBegin[i]; }
};
struct TribeGround : TribeHead, SP::cSpatialObject {
    char padSpatial[0x294 - 0x120 - sizeof(SP::cSpatialObject)];
    TribeChatAreas mChatAreas;           // +0x294
    char pad2a8[0x2d4 - 0x2a8];
    const SP::cPropertyList* mpPropList; // +0x2d4
    char pad2d8[0x558 - 0x2d8];
    ::cReservationGrid mRGrid;           // +0x558
};

static inline bool GetVector3Array(const SP::cPropertyList* properties, uint32_t id, int& count, cSPVector3*& values)
{
    return SP::GetPropertyAsVector3Array(properties, id, &count, (float**)&values);
}

// @ 0x00c95af0
void SP::cTribe_s00c9_5980::SetupChatAreas()
{
    const void* const kChatAreaReservation = (const void*)0x60ba14a;
    if (!mpTools_2d4)
        return;

    TribeGround* const self = (TribeGround*)this;
    self->mRGrid.RemoveReservedByID(self->mRGrid.GetReservedList(), kChatAreaReservation);
    self->mChatAreas.Clear();

    int count = 0;
    cSPVector3* places = 0;
    if (GetVector3Array((const SP::cPropertyList*)mpTools_2d4, 0x5786667, count, places)) {
        cPlanetModel_s00c9_a080* const planet = ((cPlanetModel_s00c9_a080*)SP::PlanetModel());
        SP::cSpatialObject* const spatial = (SP::cSpatialObject*)((char*)this + 0x120);
        const cSPVector3& center = spatial->GetPosition();
        const Quaternion& orientation = (const Quaternion&)spatial->GetOrientation();
        self->mChatAreas.resize(count);
        for (int i = 0; i < count; ++i) {
            TribeChatArea& area = self->mChatAreas.Area(i);
            area.mbInUse = false;
            area.mPosition = places[i];
            area.mRadius = area.mPosition.z;
            area.mPosition.z = 0.0f;
            cSPVector3 rotated;
            area.mPosition = planet->DirectionToSurfacePosition((const RwVector3&)*(RwVector3*)FUN_0059aed0(&rotated, &area.mPosition, &orientation) + (const RwVector3&)center);
            self->mRGrid.AddReserved(self->mRGrid.GetReservedList(), (const SP::Vec3*)&area.mPosition, area.mRadius, kChatAreaReservation);
        }
    }
}

struct S_00ad8220;
extern "C" S_00ad8220** FUN_00ad8220(S_00ad8220** first, S_00ad8220** last, S_00ad8220** dest) throw(...);
namespace port_00c95cc0 {
struct RefObject {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46();
    virtual void AddRef();          // +0xbc
    virtual void Release();         // +0xc0
};
struct SharedData { virtual void Method0(); char mData[0xbc]; };
struct SharedObject : SharedData, RefObject {};
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(RefObject* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr& operator=(const ObjectPtr& x)
    {
        RefObject* const object = x.mpObject;
        RefObject* const old = mpObject;
        if (object != old) {
            if (object) object->AddRef();
            mpObject = object;
            if (old) old->Release();
        }
        return *this;
    }
    bool operator==(const RefObject* object) const { return mpObject == object; }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct ObjectVector {
    ObjectPtr* mpBegin;
    ObjectPtr* mpEnd;
    ObjectPtr* mpCapacity;
    ObjectPtr* begin() { return mpBegin; }
    ObjectPtr* end() { return mpEnd; }
    // @ 0x00bab900
    __declspec(noinline) void DoInsertValue(ObjectPtr* position, const ObjectPtr& value)
    {
        if (mpEnd != mpCapacity) {
            const ObjectPtr* source = &value;
            if (source >= position && source < mpEnd)
                ++source;
            if (mpEnd)
                ::new ((void*)mpEnd) ObjectPtr(*(mpEnd - 1));
            FUN_00ad8220((S_00ad8220**)position, (S_00ad8220**)(mpEnd - 1), (S_00ad8220**)mpEnd);
            *position = *source;
            ++mpEnd;
        } else {
            const unsigned oldSize = mpEnd - mpBegin;
            const unsigned newSize = oldSize > 0 ? 2 * oldSize : 1;
            ObjectPtr* const newData = newSize ? (ObjectPtr*)operator_new(newSize * sizeof(ObjectPtr), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
            const int before = (char*)position - (char*)mpBegin;
            ObjectPtr* newEnd = (ObjectPtr*)memcpy(newData, mpBegin, before) + (before >> 2);
            if (newEnd)
                ::new ((void*)newEnd) ObjectPtr(value);
            ++newEnd;
            const int after = (char*)mpEnd - (char*)position;
            newEnd = (ObjectPtr*)memcpy(newEnd, position, after) + (after >> 2);
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete[](mpBegin);
            mpBegin = newData;
            mpEnd = newEnd;
            mpCapacity = newData + newSize;
        }
    }
    void push_back(const ObjectPtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) ObjectPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ObjectOwner {
    char         pad000[0x354];
    ObjectVector mObjects;          // +0x354
    void AddObject(SharedObject* object);
};

template <typename Iterator, typename T>
static inline Iterator Find(Iterator first, Iterator last, const T& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
}  // namespace port_00c95cc0

// @ 0x00c95cc0
void SP::cTribe_s00c9_5980::AddChatArea_5cc0(void* pObj)
{
    port_00c95cc0::ObjectOwner* const pOwner = reinterpret_cast<port_00c95cc0::ObjectOwner*>(this);
    port_00c95cc0::SharedObject* const object = reinterpret_cast<port_00c95cc0::SharedObject*>(pObj);
    port_00c95cc0::ObjectPtr* const it = port_00c95cc0::Find(pOwner->mObjects.begin(), pOwner->mObjects.end(), object);
    if (pOwner->mObjects.end() != it)
        return;
    port_00c95cc0::RefObject* counted = object;
    port_00c95cc0::ObjectVector& objects = pOwner->mObjects;
    port_00c95cc0::RefObject* pointer = counted;
    if (counted)
        counted->AddRef();
    if (objects.mpEnd < objects.mpCapacity) {
        port_00c95cc0::ObjectPtr* const slot = objects.mpEnd++;
        if (slot) {
            slot->mpObject = counted;
            if (counted)
                counted->AddRef();
        }
    } else {
        objects.DoInsertValue(objects.mpEnd, reinterpret_cast<const port_00c95cc0::ObjectPtr&>(pointer));
        counted = pointer;
    }
    if (counted)
        counted->Release();
}

struct TribeOps_00c95ee0 {
    void SetLeader(void*); // 0x00c00660
};
struct TribeMember_00c95ee0 {
    void SetTribe(void*); // 0x00c22ee0
};
struct TribeManager_00c95ee0 {
    bool RemoveMember(void*); // 0x00acd410
};

// @ 0x00c95ee0
void SP::cTribe_s00c9_5980::RemoveCreature(void* pCreature, uchar bRemove)
{
    TribeOps_00c95ee0* tribe = (TribeOps_00c95ee0*)this;
    uchar packing = mbPacking_334;
    if (packing != 0 && (unsigned)mnCount_338 > 0) --mnCount_338;

    void* cr = pCreature;
    if (!cr) {
        if (packing != 0) return;
        cr = ((::cTribe*)tribe)->PickAPeon();
        if (!cr) return;
    }

    if (((SP::cSPCreatureCitizen*)cr)->IsLeader()) {
        tribe->SetLeader(0);
    }

    if (bRemove) {
        void* spatial = cr ? (void*)((uchar*)cr + 0x58) : 0;
        void* bm = (void*)SP::BehaviorManager();
        ((void(__thiscall*)(void*, void*))vc(bm, 0x3c))(bm, spatial);
    } else {
        void* spatial = (uchar*)cr + 0x58;
        ((void(__thiscall*)(void*))vc(spatial, 0x34))(spatial);
    }

    uchar hadInteraction = ((uchar*)cr)[0xb5e];
    ((uchar*)cr)[0x130] = 0;
    ((uchar*)cr)[0x12f] = 0;
    if (!hadInteraction) {
        ((void(__thiscall*)(void*))vc(cr, 0x8c))(cr);
    }

    ((cTribe_s00c9_47d0*)tribe)->RemoveToolSlot(cr);
    ((cTribe_s00c9_47d0*)tribe)->RemoveRefObject(cr);

    if (bRemove) {
        // retail writes the removal in both branches: cl then shares the push of the creature
        if (((uchar*)cr)[0xb67]) {
            if (!((TribeManager_00c95ee0*)SP::CastingManager())->RemoveMember(cr))
                SP::NounManager()->RemoveNoun((SP::cGameData*)cr);
        } else {
            SP::NounManager()->RemoveNoun((SP::cGameData*)cr);
        }
    } else {
        ((TribeMember_00c95ee0*)cr)->SetTribe(0);
    }
}

// @ 0x00c95fe0
void* SP::cTribe_s00c9_5980::SpawnHut_5fe0(void* pArg)
{
    (void)pArg;
    void* nounMgr = (void*)SP::NounManager();
    void* noun = (void*)((SP::cGameNounManager*)nounMgr)->CreateNoun((EA::COM::ClassId)0x18c8f0c);
    return noun;
}

// @ 0x00c96150
SP::cTribeTool* cTribe_s00c9_a080::GetBackupTool(SP::eTribeToolType type) const
{
    SP::cTribeTool* pTool = 0;
    const SP::eTribeToolClass toolClass = GetTribeToolData(type).mToolClass;
    if (toolClass != SP::kTribeToolAttack && toolClass != SP::kTribeToolSocial) {
        if (type == SP::kTribeToolGather)
            return (SP::cTribeTool*)((::cTribe*)this)->GetToolOfType(SP::kTribeToolFish);
        if (type == SP::kTribeToolFish)
            return (SP::cTribeTool*)((::cTribe*)this)->GetToolOfType(SP::kTribeToolGather);
    } else {
        SpVector<EA::AutoRefCount<SP::cTribeTool> > similarTools;
        for (const EA::AutoRefCount<SP::cTribeTool>* it = mTools.mpBegin; it != mTools.mpEnd; ++it) {
            SP::cTribeTool* const tool = *it;
            if (toolClass == tool->GetToolClass())
                similarTools.push_back(EA::AutoRefCount<SP::cTribeTool>(tool));
        }
        const int count = similarTools.size();
        if (count > 0)
            pTool = similarTools[SP::sMathRandom.RandomUint32Uniform(count)];
        else
            pTool = 0;
    }
    return pTool;
}

struct Cast_s00c962b0 { virtual void AddRef(); virtual void Release(); virtual void v2(); virtual int Cast(int typeID); };
struct Ref_s00c962b0 { virtual void AddRef(); virtual void Release(); };
struct Tool_s00c962b0 {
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
    virtual void v20();
    virtual void SetTribe(int tribe);             // 0x54
};
struct Place_s00c962b0 {   // the spatial object at +0x34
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void SetPosition(int position);       // 0x38
    virtual void SetOrientation(int orientation); // 0x3c
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual int GetUp(int out);                   // 0x5c
};
struct Frame_s00c962b0 { float position[3]; float down[3]; int up[3]; int orientation[4]; };
struct Call_s00c962b0 {};

// @ 0x00c962b0
bool SP::cTribe_s00c9_5980::UpdateHut_62b0(int arg)
{
    union { void (SP::cGameData_s00b1_81d0::*mReal)(int); bool (Call_s00c962b0::*mCall)(int); } slot40 = { &SP::cGameData_s00b1_81d0::VtableSlot40 };
    Frame_s00c962b0 frame;
    int self = (int)this;
    bool changed = (((Call_s00c962b0*)self)->*slot40.mCall)(arg);
    if (changed != 0) {
        ((SP::cTribe_s00c9_5980*)self)->SetupChatAreas();
    }
    if (*(int*)((char*)self + 608) == 0) {
        ((cTribe_s00c9_a080*)self)->UpdateToolPositions();
        float x = *(float*)((char*)self + 744);
        frame.position[0] = x;
        float y = *(float*)((char*)self + 748);
        frame.position[1] = y;
        float z = *(float*)((char*)self + 752);
        frame.position[2] = z;
        SP::cGameNounManager* nouns = SP::NounManager();
        int noun = (int)nouns->CreateNoun((EA::COM::ClassId)0x629bafe);
        int tool;
        if (noun != 0) {
            tool = ((Cast_s00c962b0*)noun)->Cast(0x629baec);
        } else {
            tool = 0;
        }
        int previous = *(int*)((char*)self + 608);
        if (tool != previous) {
            if (tool != 0) {
                ((Ref_s00c962b0*)tool)->AddRef();
            }
            *(int*)((char*)self + 608) = tool;
            if (previous != 0) {
                ((Ref_s00c962b0*)previous)->Release();
            }
        }
        ((Tool_s00c962b0*)*(int*)((char*)self + 608))->SetTribe(self);
        ((Place_s00c962b0*)(*(int*)((char*)self + 608) + 52))->SetPosition((int)&frame.position);
        int object = *(int*)((char*)self + 872);
        int up = ((Place_s00c962b0*)(object + 52))->GetUp((int)&frame.up);
        float ux = *(float*)(char*)up;
        float uy = *(float*)((char*)up + 4);
        float uz = *(float*)((char*)up + 8);
        int down = (int)&frame.down;
        int position = (int)&frame.position;
        int orientation = (int)&frame.orientation;
        _ReadWriteBarrier();
        float nx = -ux;
        float ny = -uy;
        float nz = -uz;
        _ReadWriteBarrier();
        *(float*)&frame.down[0] = nx;
        frame.down[1] = ny;
        frame.down[2] = nz;
        ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(
            (rw::math::fpu::QuaternionTemplate<float, 0>*)orientation, (const ::Vec3*)position, (const ::Vec3*)down);
        ((Place_s00c962b0*)(*(int*)((char*)self + 608) + 52))->SetOrientation((int)&frame.orientation);
    }
    bool result = changed;
    return result;
}

struct cNameString : eastl::string16 {
    ~cNameString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
namespace SP {
struct cTribeNameGenerator { cNameString GetName(uint32_t type); };              // 0x005ecf80 cSPNameGenerator::GetName
extern "C" cTribeNameGenerator* NameGenerator();                                          // 0x004010a0
}
extern const wchar_t* gpDefaultTribeName;                                      // 0x0151ac94
const uint32_t kTribeNames = 0x55ea490;                                        // cSPNameGenerator::kTribe

struct RC { virtual void AddRef(); };
struct P { RC* p; };
struct W00e1c7f0 { void FUN_00e1c7f0(const P& v); };                           // 0x00e1c7f0 vector<AutoRefCount>::push_back, SPLinkMissingB.cpp
struct cPtrVec { void PushBack(void** ppValue); };                             // 0x00afc470 the same for cSpatialObject, SPFormationUtilities.cpp
struct Creature_s00c0_b760 { int FUN_00c0b760(); };                            // 0x00c0b760, SmallFunctions.cpp
const uint32_t kCreatureNames = 0x51aa76bb;
struct CitizenRef { virtual void AddRef(); virtual void Release(); char pad004[0xc0 - 4]; };
struct NamedCitizen : CitizenRef, SP::cSpatialObject {
    char padSpatial[0xb38 - 0xc0 - sizeof(SP::cSpatialObject)];
    eastl::string16 mName;               // +0xb38
};
template <class T> __forceinline T* FindPtr(T* first, T* const& last, const void* value)
{
    while (first != last && *first != value)
        ++first;
    return first;
}
inline void AssignName(eastl::string16& name, const eastl::string16& x)
{
    if (&x != &name)
        name.assign(x.mpBegin, x.mpEnd);
}
template <class T> struct HeldRef {                                              // AutoRefCount built from a raw pointer
    T* mpObject;
    HeldRef(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~HeldRef() { if (mpObject) mpObject->Release(); }
};

// @ 0x00c95d70
void cTribe_s00c9_a080::AddExistingCreatureInternal(cCitizen_s00c9_a080* c, int)
{
    NamedCitizen* const citizen = (NamedCitizen*)c;
    if (!citizen) {
        ++mRoboPopulationCount;
        return;
    }
    if ((void**)mTribeMembers.mpEnd != FindPtr((void**)mTribeMembers.mpBegin, (void**)mTribeMembers.mpEnd, citizen))
        return;
    void** const selectableEnd = (void**)mSelectableMembers.mpEnd;
    if (selectableEnd != FUN_00c8ec60((void**)mSelectableMembers.mpBegin, selectableEnd, (void**)&c))
        return;
    ((W00e1c7f0*)&mTribeMembers)->FUN_00e1c7f0((const P&)HeldRef<CitizenRef>(citizen));
    if (((Creature_s00c0_b760*)citizen)->FUN_00c0b760())
        ((cPtrVec*)&mSelectableMembers)->PushBack((void**)&HeldRef<SP::cSpatialObject>(citizen));
    if (citizen->mName.empty() || wcscmp(citizen->mName.c_str(), gpDefaultTribeName) == 0)
        AssignName(citizen->mName, SP::NameGenerator()->GetName(kCreatureNames));
}

// @ 0x00c96410
bool cTribe_s00c9_a080::Read(SP::cIObjectDatabaseIStream& iStream)
{
    int32_t iid;
    EA::IO::IStream* const pStream = iStream.GetRecord()->GetStream();
    EA::IO::ReadInt32(pStream, &iid, 1, 0);

    bool ret = ((SP::cGameData*)this)->SP::cGameData::Read(iStream)
            && mSpatial.Read(iStream)
            && mBundle.Read(iStream)
            && ((SP::cCommunity*)this)->SP::cCommunity::Read(iStream);
    if (wcscmp(mName.GetName(), gpDefaultTribeName) == 0) {
        cNameString name = SP::NameGenerator()->GetName(kTribeNames);
        mName.SetName(name.c_str());
    }
    ret = ret && mIdentity.Read(iStream);

    mSpeciesKeys.erase(mSpeciesKeys.mpBegin, mSpeciesKeys.mpEnd);
    SP::cVarListSerializer vls(this, (SP::cDataSerializerGeneric*)Simulator::cTribe_sAttributes, SP::cVarListSerializer::kSignature);
    ret = ret && vls.Serialize(iStream);
    mPopulationTimer.Restart();

    mSpeciesKeys.resize(14);
    const SpVector<EA::ResourceMan::Key>& keys = mSpeciesKeys;
    for (int i = 0; i < 14; ++i) {
        if (keys[i].mInstance != 0)
            mpSpecies[i] = (cSpecies*)SP::GetSpeciesManagerInstance()->GetProfile(keys[i]);
    }

    ((PropManager*)::SP::PropertyManager())->GetPropertyList(0x535dc193, 0x2be764e2, mpPropList.AsPPTypeParam());
    if (mpSpecies[0]) {
        const float tribeGridScale = g_Species.GetRadius(mpSpecies[0]);
        float size;
        Property_s00c9_a080* prop;
        if (mpPropList && mpPropList->GetProperty(0x1fb2b4e, prop))
            size = *prop->GetValueFloat();
        else
            size = 1.5f;
        mRSquareSize = size * tribeGridScale * 2.0f;
    }
    mRGrid.ComputeGridResolution(mRSquareSize, 0.0f);
    return ret;
}

namespace port_00c95cc0 {
struct StructureTag { StructureTag() {} };
struct StructureVector : ObjectVector {
    void FUN_00b48e40(ObjectPtr* first, ObjectPtr* last);
    void FUN_00bdefa0(ObjectPtr* pos, void* first, void* last, StructureTag tag);
};
struct StructureSource {
    virtual void Method0();
    virtual void Method1();
    virtual RefObject* GetStructure();
};
}

// @ 0x00c966d0
void* SP::cTribe_s00c9_5980::GetStructures()
{
    using namespace port_00c95cc0;
    StructureVector* structures = (StructureVector*)((uchar*)this + 0xd0);
    structures->FUN_00b48e40(structures->begin(), structures->end());
    if (mpObject_368) {
        StructureSource* source = (StructureSource*)((uchar*)mpObject_368 + 0x120);
        RefObject* value = source->GetStructure();
        RefObject* object = value;
        if (object) object->AddRef();
        ObjectPtr* end = structures->end();
        if (end < structures->mpCapacity) {
            ++structures->mpEnd;
            if (end) {
                end->mpObject = object;
                if (object) object->AddRef();
            }
        } else {
            structures->DoInsertValue(end, *(ObjectPtr*)&value);
            object = value;
        }
        if (object) object->Release();
    }
    structures->FUN_00bdefa0(*(ObjectPtr**)((uchar*)this + 0xd4), *(void**)((uchar*)this + 0x36c), mpStructVec_370, StructureTag());
    return structures;
}

// 0x00c967a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c967a0/s00c967a0.cpp
void* SP::cTribe_s00c9_5980::GetInhabitants()
{
    SVec* out = &mInhabitants_e4;
    SELF(out)->FUN_00e25bd0(out->mpBegin, out->mpEnd);

    for (void** it = (void**)mCreatures_340.mpBegin; it != (void**)mCreatures_340.mpEnd; ++it) {
        void* cr = *it;
        if (FUN_00c0b760(cr)) {
            void* hold = cr;
            if (hold) ((void(__thiscall*)(void*))vc(hold, 0))(hold);

            void** e2 = (void**)out->mpEnd;
            if (e2 < (void**)out->mpCapacity) {
                out->mpEnd = (uchar*)e2 + 4;
                if (e2) {
                    *e2 = cr;
                    if (cr) ((void(__thiscall*)(void*))vc(cr, 0))(cr);
                }
            } else {
                SELF(out)->FUN_00aea5d0(e2, &hold);
            }
            if (hold) ((void(__thiscall*)(void*))vc(hold, 4))(hold);
        }
    }
    return (void*)out;
}

// ---- helpers for FUN_00c967a0 ----
struct il2c_vc0_s967a0 { virtual void s0(); };
struct il2c_vc1_s967a0 { virtual void s0(); };
struct il2c_vc2_s967a0 { virtual void s0(); virtual void s1(); };
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };      // 0x00aea5d0
struct C_00c0b760 { int FUN_00c0b760(); };                                 // 0x00c0b760
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };      // 0x00e25bd0

// @ 0x00c967a0
extern "C" int __fastcall FUN_00c967a0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int v_l4;
    int t1021;
    int t1025;
    int t1026;
    int t1029;
    int t1033;
    int t1034;
    int t1040;
    int t1045;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 232));
    t1005 = (int)(*(int*)((char*)(t1003) + 228));
    t1007 = (int)(t1003 + (int)228);
    t1008 = (int)(t1007);
    ((C_00e25bd0*)(t1008))->FUN_00e25bd0((unsigned int)(t1005), (unsigned int)(t1004));
    t1012 = (int)(*(int*)((char*)(t1003) + 832));
    if (t1012 != (int)*(int*)((char*)(t1003) + 836)) {
        do {
            t1014 = (int)(*(int*)((char*)(t1012)));
            t1015 = (int)(t1014);
            t1016 = (int)((C_00c0b760*)(t1015))->FUN_00c0b760();
            if (t1016 != (int)0) {
                v_l4 = (int)(t1014);
                if (t1014 != (int)0) {
                    t1021 = (int)(t1014);
                    ((il2c_vc0_s967a0*)(t1021))->s0();
                }
                t1025 = (int)(*(int*)((char*)(t1007) + 4));
                do {
                    if ((unsigned int)(t1025) < (unsigned int)*(int*)((char*)(t1007) + 8)) {
                        t1026 = (int)(t1025 + (int)4);
                        *(int*)((char*)(t1007) + 4) = (int)(t1026);
                        if (t1025 != (int)0) {
                            *(int*)((char*)(t1025)) = (int)(t1014);
                            if (t1014 == (int)0) {
                                break;
                            }
                            t1029 = (int)(t1014);
                            ((il2c_vc1_s967a0*)(t1029))->s0();
                        }
                    } else {
                        t1033 = (int)((int)&v_l4);
                        t1034 = (int)(t1007);
                        ((C_00aea5d0*)(t1034))->FUN_00aea5d0((unsigned int)(t1025), (unsigned int)(t1033));
                        t1014 = (int)(v_l4);
                    }
                    if (t1014 != (int)0) {
                        t1040 = (int)(t1014);
                        ((il2c_vc2_s967a0*)(t1040))->s1();
                    }
                } while (0);
            }
            t1012 = (int)(t1012 + (int)4);
        } while (t1012 != (int)*(int*)((char*)(t1003) + 836));
    }
    t1045 = (int)(t1007);
    return (int)(t1045);
}

struct Frame_s00c96950 {       // the found key and the entry built when it is missing
    int mIter;
    char pad0[8];
    int mTribeDeque[11];
    int mKey;
    int mValueDeque[11];
};
struct Finder_s00c96950 { void FUN_00c929a0(unsigned int out, unsigned int key); };
struct Insert_s00c96950 { void FUN_00c94d60(unsigned int out, unsigned int value, unsigned int flag); };
typedef eastl::deque<EA::AutoRefCount<SP::cInteraction>, eastl::allocator, 64> Deque_s00c96950;

// @ 0x00c96950
void* CHash::FUN_00c96950(void* pArg)
{
    int key = (int)pArg;
    int flag;
    Frame_s00c96950 frame;
    int iterAddress = (int)&frame.mIter;
    int self = (int)this;
    ((Finder_s00c96950*)self)->FUN_00c929a0(iterAddress, key);
    int bucketCount = *(int*)((char*)self + 8);
    int buckets = *(int*)((char*)self + 4);
    int iter = frame.mIter;
    if (iter == *(int*)((char*)buckets + bucketCount * 4)) {
        int zero = 0;
        int probe = (int)&frame.mTribeDeque;
        frame.mTribeDeque[0] = zero;
        frame.mTribeDeque[1] = zero;
        frame.mTribeDeque[2] = zero;
        frame.mTribeDeque[3] = zero;
        frame.mTribeDeque[4] = zero;
        frame.mTribeDeque[5] = zero;
        frame.mTribeDeque[6] = zero;
        frame.mTribeDeque[7] = zero;
        frame.mTribeDeque[8] = zero;
        frame.mTribeDeque[9] = zero;
        ((Deque_s00c96950*)probe)->DoInit(zero);
        int keyValue = *(int*)(char*)key;
        int tribe = (int)&frame.mTribeDeque;
        int value = (int)&frame.mValueDeque;
        frame.mKey = keyValue;
        ((Thing*)value)->FUN_00c93750((int32_t*)tribe);
        *(unsigned char*)&flag = (unsigned char)zero;
        ((Insert_s00c96950*)self)->FUN_00c94d60((int)&frame.mIter, (int)&frame.mKey, flag);
        ((Deque_s00c96950*)&frame.mValueDeque)->~Deque_s00c96950();
        ((Deque_s00c96950*)&frame.mTribeDeque)->~Deque_s00c96950();
        iter = frame.mIter;
    }
    return (void*)(iter + 4);
}

// @ 0x00c96a00
u32 CHash::FUN_00c96a00(void* pKey)
{
    u32 before = mW0c;
    const u32& key = *(u32*)pKey;
    HashNode** link = &((HashNode**)mpBuckets)[key % mW08];
    if (*link != 0) {
        while (*link != 0 && key != (*link)->mKey)
            link = &(*link)->pNext;
        while (*link != 0 && key == (*link)->mKey) {
            HashNode* cur = *link;
            *link = cur->pNext;
            SELF(&cur->mGap04[0x00])->FUN_00abf900();
            operator delete[](cur);
            --mW0c;
        }
    }
    return before - mW0c;
}

inline IDistGrid* TerrainSphere_s00c9_a080() { return ((cPlanetModel_s00c9_a080*)SP::PlanetModel()) ? ((cPlanetModel_s00c9_a080*)SP::PlanetModel())->GetTerrainSphere().get() : 0; }

// @ 0x00c96a80
void cTribe_s00c9_a080::Shutdown()
{
    MsgTribe msg(this, 0x1e8c9df);
    ((IMsgServer*)SP::MessageServer())->Post(msg.mID, &msg, 0);

    mBundle.Shutdown();
    mSocialTools.clear();
    while (!mTools.empty()) {
        EA::AutoRefCount<SP::cTribeTool> pTool = mTools.back();
        mTools.pop_back();
        SP::NounManager()->RemoveNoun((SP::cGameData*)pTool.mpObject);
    }
    mTools.clear();
    mSelectableMembers.clear();
    mInteractionTarget.SP::cInteractionTarget::Shutdown();

    while (mTribeMembers.size() > 0)
        ForceRemoveCreature(mTribeMembers.back());
    mTribeMembers.clear();

    if (mpHut) {
        mpHut->Shutdown();
        SP::NounManager()->RemoveNoun((SP::cGameData*)(IRefCounted*)mpHut);
    }
    mpHut = 0;
    mpPropList = 0;

    for (cHashTable_s00c9_a080<cToolCircleNode>::iterator it = mToolActionCircles.begin(); it != mToolActionCircles.end(); ++it)
        it->mCircle.ClearSlotReservations();
    mToolActionCircles.clear();
    mToolLayout.ClearSlotReservations();

    if (mpPlanner) {
        ((cSimTicker_s00c9_a080*)SP::SimTicker())->RemoveSimulator(mpPlanner);
        mpPlanner->Shutdown();
        mpPlanner = 0;
    }
    if (mpFoodMat.p) {
        SP::NounManager()->RemoveNoun((SP::cGameData*)mpFoodMat.p);
        mpFoodMat.Assign(0);
    }
    memset(mpSpecies, 0, sizeof(mpSpecies));

    if (mAreaEffect) {
        IDistGrid* pTerrain = TerrainSphere_s00c9_a080();
        if (pTerrain) {
            pTerrain->RemoveAreaEffect(mAreaEffect, 0);
            mAreaEffect = 0;
        }
    }
    if (mpDomesticatedAnimalsPen) {
        SP::NounManager()->RemoveNoun(mpDomesticatedAnimalsPen);
        mpDomesticatedAnimalsPen = 0;
    }
    if (mpEggPen) {
        SP::NounManager()->RemoveNoun(mpEggPen);
        mpEggPen = 0;
    }
    if (mpDomesticatedAnimalsHerd) {
        SP::NounManager()->RemoveNoun(mpDomesticatedAnimalsHerd);
        mpDomesticatedAnimalsHerd = 0;
    }
    if (mpTotemPole) {
        SP::NounManager()->RemoveNoun(mpTotemPole);
        mpTotemPole = 0;
    }
    mToolBubbles.clear();

    SP::NounManager()->UnregisterPrimaryPoliticalEntity((SP::cGameData*)this);
    mIdentity.Shutdown();
    mInteractionTarget.SP::cInteractionTarget::Shutdown();
    mSpatial.Shutdown();
    ((SP::cCommunity*)this)->SP::cCommunity::Shutdown();
}

// @ 0x00c96e80
void CRes::FUN_00c96e80(u32 a)
{
    SELF(this)->FUN_00c95d70((void*)(size_t)a, 1);
}

// ---------------------------------------------------------------------------
// 0x00c96e90: the same code as 0x00c96e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c96e90 {
struct Vector;
struct Model;
struct Position { void Remove(unsigned nID); };
// The object's second base class is the intrusive one; both tables are the object's own.
struct Object {
    virtual int AddRef();
    virtual int Release();          // +0x04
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
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual int GetID();            // +0x44
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual int GetKey();           // +0x58
};
struct ObjectPtr {
    Object* mpObject;
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x)
    {
        Object* const pObject = x.mpObject;
        Object* const pOld = mpObject;
        if (pObject != pOld) {
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Slot {
    int mnData0[6];
    Object* GetObject();            // 0x00fcc210
    void Clear();                   // 0x00afa0a0
};
template <typename T>
struct Vector_ {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    int mnAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& back() { return mpBegin[size() - 1]; }
};
struct ObjectList : Vector_<ObjectPtr> {
    void pop_back() { --mpEnd; mpEnd->~ObjectPtr(); }
};
struct RawList : Vector_<Object*> {
    void erase(Object** first, Object** last);                      // 0x00e25bd0
};
// The body is here, as in the original template: cl then knows that the value doesn't change.
__declspec(noinline) Object** __cdecl RemoveCopy(Object** first, Object** last, Object** result, Object* const& value)  // 0x00b6f4f0
{
    for (; first != last; ++first) {
        if (!(*first == value)) {
            *result = *first;
            ++result;
        }
    }
    return result;
}
static inline Object** Remove(Object** first, Object** last, Object* const& value)
{
    while (first != last && *first != value)
        ++first;
    if (first != last) {
        Object** const next = first + 1;
        return RemoveCopy(next, last, first, value);
    }
    return first;
}
struct KeySet { void erase(const unsigned& nKey); };                // 0x00c96a00
struct World {
    char          mData0[0x36c];
    ObjectList    mObjects;         // +0x36c
    RawList       mSelected;        // +0x380
    char          mData394[0x70];
    Vector_<Slot> mSlots;           // +0x404
    char          mData418[0xcc];
    KeySet        mKeys;            // +0x4e4
    void RemoveObject(Object* pObject);
};

// @ 0x00c96e90
void World::RemoveObject(Object* pObject)
{
    const int nKey = pObject->GetKey();
    const int nSlots = mSlots.size();
    for (int i = 0; i < nSlots; ++i) {
        Slot& slot = mSlots.mpBegin[i];
        if (pObject == slot.GetObject())
            slot.Clear();
    }
    Object** const it = Remove(mSelected.begin(), mSelected.end(), pObject);
    mSelected.erase(it, mSelected.end());
    for (unsigned i = 0; i < (unsigned)mObjects.size(); ++i) {
        Object* const pEntry = mObjects.mpBegin[i].mpObject;
        if (pEntry == pObject) {
            mObjects.mpBegin[i] = mObjects.mpBegin[mObjects.size() - 1];
            mObjects.pop_back();
            pObject->GetID();
            SP::NounManager()->RemoveNoun((SP::cGameData*)pEntry);
            break;
        }
    }
    mKeys.erase(nKey);
}
}  // namespace port_00c96e90

namespace SP {
struct cFruitManager {
    void GetClumpsInArea(const cSPVector3& position, float radius, SpVector<cTreeClumpData*>& clumps, bool full,
                         const cSPVector3* filter);     // 0x00b09340
};
cPlanetModel* PlanetModel();                            // 0x00b3d350
}
float gForestSearchRadius;                              // 0x01581260
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float LengthSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x00c97020
const SpVector<cSPVector3>& cTribe_s00c9_a080::GetClosestForests()
{
    if (!mbCheckedForForests) {
        float waterHeight = SP::PlanetModel()->GetWaterHeight();
        waterHeight *= waterHeight;
        float minDistance = SP::GetPropertyFloat(static_cast<SP::cPropertyList*>(gPropertyManager), 0x113e68f1, 50.0f);
        minDistance *= minDistance;
        const cSPVector3& position = mSpatial.GetPosition();

        SpFixedVector<SP::cTreeClumpData*, 32> clumps;
        mbCheckedForForests = true;
        ((SP::cFruitManager*)SP::FruitManager())->GetClumpsInArea(mSpatial.GetPosition(), gForestSearchRadius, clumps, false, 0);

        for (SP::cTreeClumpData **it = clumps.mpBegin, **itEnd = clumps.mpEnd; it != itEnd; ++it) {
            const cSPVector3& clump = (*it)->mPosition;
            if (LengthSquared(clump) > waterHeight && LengthSquared(clump - position) > minDistance)
                mClosestForests.push_back(clump);
        }

        eastl::sort(mClosestForests.mpBegin, mClosestForests.mpEnd, SP::ComparePositions(mSpatial.GetPosition()));
    }
    return mClosestForests;
}

// @ 0x00c97220
bool LoadTribeArchetypeData()
{
    if (gTribeArchetypesLoaded)
        return true;

    bool loadedAny = false;
    cPropertyManager_s00c9_7220* pm = ((cPropertyManager_s00c9_7220*)::SP::PropertyManager());
    uint32_t groupIDs[3];
    groupIDs[0] = 0xab83a874;
    groupIDs[1] = 0x27adfe33;
    groupIDs[2] = 0xf29db649;

    int cnt1, cnt2;
    uint32_t* data1;
    uint32_t* data2;
    for (uint32_t g = 0; g < 3; g++) {
        uint32_t groupID = groupIDs[g];
        for (int i = 0; i < 32; i++)
            gTribeArchetypes[g * 32 + i] = TribeArchetype(3, 10, 12);

        PLRef pl;
        pl.p = 0;
        SpVec ids;
        ids.mpBegin = 0;
        ids.mpEnd = 0;
        ids.mpCapacity = 0;
        ((cPropertyManager_s00c9_7220*)::SP::PropertyManager())->GetPropertyListIDs(groupID, &ids);

        uint32_t* it = ids.mpBegin;
        uint32_t* itEnd = ids.mpEnd;
        if (it == itEnd) {
            ids.free();
            if (pl.p) pl.p->Release();
        } else {
            for (; it != itEnd; it++) {
                uint32_t instanceID = *it;
                if (pl.p) {
                    cPropertyList* old = pl.p;
                    pl.p = 0;
                    old->Release();
                }
                Property* p;
                if (pm->GetPropertyList(instanceID, groupID, &pl.p) && pl.p &&
                    GetPropOf(pl.p, 0x64aaf64e, p) && p->mnType == 10) {
                    uint32_t idx = *(uint32_t*)p->GetValuePtr();
                    if (idx - 1 <= 0x1e) {
                        TribeArchetype* a = &gTribeArchetypes[(g << 5) + idx];
                        loadedAny = true;
                        a->mProperties = pl;
                        LoadU32(pl.p, 0x2857b21e, &a->f00);
                        LoadU32(pl.p, 0x80fe0f1b, &a->f04);
                        LoadU32(pl.p, 0xb0eb1e38, &a->f08);
                        LoadU32(pl.p, 0x982c7059, &a->f8c);
                        LoadFloat(pl.p, 0xe0be991f, &a->f90);
                        LoadFloat(pl.p, 0x1570506e, &a->f94);
                        GetPropertyAsVector2(pl.p, 0xd164f429, &a->v98);
                        {
                            cnt1 = 0;
                            data1 = 0;
                            if (GetPropertyAsUint32Array(pl.p, 0xa9a2d5e0, &cnt1, &data1)) {
                                a->textures.clear();
                                a->textures.reserve(cnt1);
                                for (int k = 0; k < cnt1; k++)
                                    a->textures.push_back(data1[k]);
                            }
                        }
                        LoadU32(pl.p, 0x91fe517b, &a->f50);
                        a->mToolPrefCount = 0;
                        {
                            cnt2 = 0;
                            data2 = 0;
                            if (GetPropertyAsUint32Array(pl.p, 0x7862aee7, &cnt2, &data2)) {
                                for (int k = 0; k < cnt2; k++) {
                                    uint32_t v = data2[k];
                                    if (v - 1 <= 9)
                                        a->mToolPreference[a->mToolPrefCount++] = v;
                                }
                            }
                        }
                        LoadFloat(pl.p, 0x80a52ac0, &a->mTuning[0][1]);
                        LoadFloat(pl.p, 0xd5291551, &a->mTuning[0][2]);
                        LoadFloat(pl.p, 0x58a47b38, &a->mTuning[0][3]);
                        LoadFloat(pl.p, 0x27df57be, &a->mTuning[0][4]);
                        LoadFloat(pl.p, 0xac245f82, &a->mTuning[0][5]);
                        LoadFloat(pl.p, 0x2df9a743, &a->mTuning[0][6]);
                        LoadFloat(pl.p, 0xf74c0eb9, &a->mTuning[1][0]);
                        LoadFloat(pl.p, 0xa3102906, &a->mTuning[1][1]);
                        LoadFloat(pl.p, 0x2b793112, &a->mTuning[1][2]);
                    }
                }
            }
            ids.free();
            if (pl.p) pl.p->Release();
        }
    }

    if (loadedAny)
        gTribeArchetypesLoaded = true;
    return loadedAny;
}

// deque<uint32_t> iterator (EASTL DequeIterator: current, bucket begin, bucket end, bucket pointer)
struct RegionDequeIter_s00c9_7c40
{
    uint32_t*  mpCurrent;
    uint32_t*  mpBegin;
    uint32_t*  mpEnd;
    uint32_t** mpCurrentArrayPtr;
    void Increment()
    {
        if (++mpCurrent == mpEnd)
        {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 0x40;
            mpCurrent = mpBegin;
        }
    }
};
static inline cSPVector3 operator*(const cSPVector3& v, float scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
static inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}

// Distance between neighbours in a region's line: a body's width plus a small gap.
static inline float RegionSpacing(uint32_t profile)
{
    float radius = gReserveParams.GetRadius((void*)profile);
    return radius * 2.0f + 0.25f;
}

// @ 0x00c979e0
cSPVector3 cTribe_s00c9_7220::RandomRegionPoint(uint32_t key, int)
{
    RegionSlot* slot = this->map4e4.Get(key);

    cSPVector3 origin, direction;
    Frame(key, &origin, &direction);

    if (slot->mpBegin == slot->mpEnd)
        return origin;

    float distance = RegionSpacing(this->mpSpecies[0]) * slot->Size();
    return ((cPlanetModel_s00c9_7220*)SP::PlanetModel())->DirectionToSurfacePosition(origin + direction * distance);
}

// @ 0x00c97b10
cSPVector3 cTribe_s00c9_7220::RandomRegionPointAt(uint32_t key, int member)
{
    cSPVector3 origin, direction;
    Frame(key, &origin, &direction);

    RegionSlot* slot = this->map4e4.Get(key);

    RegionDequeIter_s00c9_7c40 it;
    it.mpCurrent = slot->mpBegin;
    it.mpEnd = slot->mpBucketEnd;
    it.mpCurrentArrayPtr = slot->mpBuckets;
    uint32_t* end = slot->mpEnd;
    int index = 0;
    while (it.mpCurrent != end) {
        if ((uint32_t)member == *it.mpCurrent)
            break;
        it.Increment();
        ++index;
    }

    if (index == 0)
        return origin;

    float distance = RegionSpacing(this->mpSpecies[0]) * index;
    return ((cPlanetModel_s00c9_7220*)SP::PlanetModel())->DirectionToSurfacePosition(origin + direction * distance);
}

// @ 0x00c97c40
int cTribe_s00c9_7220::FindRegionIndex(uint32_t key, int key2)
{
    uint32_t k = key;
    RegionSlot* slot = this->map4e4.Find(&k);

    RegionDequeIter_s00c9_7c40 it;
    it.mpCurrent = slot->mpBegin;
    it.mpEnd = slot->mpBucketEnd;
    it.mpCurrentArrayPtr = slot->mpBuckets;
    uint32_t* end = slot->mpEnd;
    int idx = 0;
    while (it.mpCurrent != end) {
        if ((uint32_t)key2 == *it.mpCurrent)
            return idx;
        it.Increment();
        ++idx;
    }
    return -1;
}

// @ 0x00c97ca0
int cTribe_s00c9_7220::InsertRegionValue(uint32_t key, void* obj)
{
    RegionSlot* slot;
    {
        uint32_t k = key;
        slot = this->map4e4.Find(&k);
    }

    {
        // eastl::deque::push_back of a counted reference
        cRefObj* const object = (cRefObj*)obj;
        void* value = object;
        if (object)
            object->AddRef();

        uint32_t* const pos = slot->mpEnd;
        if (pos + 1 != slot->mpCapacity) {
            slot->mpEnd = pos + 1;
            if (pos) {
                *pos = (uint32_t)object;
                if (object)
                    object->AddRef();
            }
        } else {
            slot->Insert(&value);
        }

        if (object)
            object->Release();
    }

    return slot->Size();
}

// @ 0x00c97d40
void cTribe_s00c9_7220::UpdateRegionSlot(uint32_t key, uint32_t* extra)
{
    uint32_t k = key;
    RegionSlot* slot = this->map4e4.Find(&k);

    SlotPair out;
    SlotRehash(&out, slot->Lo(), slot->Hi(), &extra);
    if (out.a != (uint32_t)slot->mpEnd)
        slot->Update(&out, *(const SlotPairPod*)&out);
}

// @ 0x00c97de0
cTribe_s00c9_7220::~cTribe_s00c9_7220()
{
    delete mpOwned18c8;
    mpOwned18c8 = 0;
}

// @ 0x00c98080
bool cTribe_s00c9_7220::Sub120Query()
{
    return Query();
}

// @ 0x00c982a0
cTribe_s00c9_7220::cTribe_s00c9_7220()
    : mbMotiveCheatOn(false),
      mRSquareSize(10.0f),
      mCurrentVignetteInstanceId((uint32_t)-1),
      mAttitudeTowardPlayerTribe(-1),
      mEggPenFoodValue(0.0f),
      mInitialRelationship(0.0f),
      mChieftainRespawnTimer(0.0f),
      mGiftRelationshipDecayTimer(0.0f),
      mpLowLODRep(0),
      mbCheckedForWater(false),
      mbCheckedForForests(false),
      mClosestWater(kInvalidPos),
      mClosestWaterDistance(0.0f),
      mProximityToWater(2),
      mZoningRadius(30.0f),
      m334(false),
      m338(0),
      m33c(false),
      mTribeArchetype(0),
      mPitInUse(false),
      mEntranceInUse(false),
      mAbandoned(false),
      mGoodyPopped(false),
      mpOwned18c8(0),
      mhFootprint(0),
      mPurchasedTools(0)
{
    FUN_011e073e(mpSpecies, 0, sizeof(mpSpecies));
    ((D_004548d0*)&mSpeciesKeys)->FUN_004548d0(14);
    mpHut = 0;
    mToolsTimer.Reset();
    mPopulationTimer.Reset();
    mpOwned18c8 = new ("Simulator", 0, 0, 0, 0) CReactionTarget;
}
typedef char cTribeSizeCheck7220[sizeof(cTribe_s00c9_7220) == 0x19e0 ? 1 : -1];

// @ 0x00c98230
uint32_t cTribe_s00c9_7220::AllocateRegion(uint32_t key)
{
    uint32_t count;
    if (this->m334 && !this->m33c) {
        count = this->m338;
    } else {
        SpVec* v = GetValueList();
        count = (uint32_t)(((int)(uint32_t)v->mpEnd - (int)(uint32_t)v->mpBegin) >> 2);
    }

    if (count < (uint32_t)Tribe_GetMaxPopulation((Tribe*)this)) {
        uint32_t idx = this->Sub120Index(key);
        this->Sub120Set(idx, 1);
        return idx;
    }
    return 0;
}

// @ 0x00c986d0
void* SP::cTribe_s00c9_82a0::ReserveToolSlot(int weight, int* outIndex, cGameData_s00c9_82a0* gameData)
{
    int key = weight;
    cActionCircle_s00c9_82a0* circle = (cActionCircle_s00c9_82a0*)((::cActionCircleMap*)&mActionCircleMap)->FindOrAdd(&key);
    cToolContext* context = &gameData->mToolContext;
    int score = context->ComputeWeight(circle->mPosition, 0.8f);
    int index = circle->FindClosestFreeSlotWeighted(score);
    *outIndex = index;
    if (index >= 0) {
        cActionSlot* slot = circle->mpSlotsBegin + index;
        if (slot) {
            slot->Reserve(gameData);
            return &slot->mPlacement;
        }
    }
    return circle->mPosition;
}

// ---- UpdateToolPosition (0x00c987b0): self-contained slice helpers ----
extern "C" cReserveParams gReserveParams;                          // 0x01581208
struct cPropertyValue_s00c987b0 {
    char     pad0[0x12];
    uint16_t mType;                     // +0x12
};
struct cPropertyHolder_s00c987b0 {
    virtual void AddRef(); virtual void Release();          // +0x00 / +0x04
    virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual char GetProperty(unsigned key, void** out);     // +0x24
};
struct cPropertyManager_s00c987b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual char GetPropertyObject(unsigned keyA, unsigned keyB, void** out);  // +0x2c
};
struct cToolDef_s00c987b0 {
    char pad0[0x3c];
    int  mLayout;                       // +0x3c
};
extern "C" cToolDef_s00c987b0* __cdecl GetToolDef(int type);       // 0x00c9cec0
struct cSlotRefNode_s00c987b0 {
    int                    mIndex;     // +0x00
    void*                  mpObject;   // +0x04
    cSlotRefNode_s00c987b0* mpNext;    // +0x08
};
struct cSlotRefMap_s00c987b0 {
    void*    mpPad00;                   // +0x00
    void**   mpBuckets;                 // +0x04
    unsigned mBucketCount;              // +0x08
    char     mPad0C[0x1c - 0x0c];
    void*    mpFreeList;                // +0x1c
    char     mPad20[0x24 - 0x20];
    void*    mpPoolBegin;               // +0x24
    void*    mpPoolEnd;                 // +0x28
    char     mPad2C[0x30 - 0x2c];
    void*    mpPoolCap;                 // +0x30
    char     mState[0x180 - 0x34];
    void  Construct(const void* a, const void* b);   // 0x00d2d5c0
    void** Find(int* key);                           // 0x00b76460
    void  DestroyBuckets(void** buckets, unsigned count);  // 0x00a24480
};

// @ 0x00c987b0
// Rebuild the action circle for `toolType` and refresh its entry in the reservation grid.
void SP::cTribe_s00c9_82a0::UpdateToolPosition(int toolType)
{
    SP::cSpatialObject_s00c9_82a0* tool = (SP::cSpatialObject_s00c9_82a0*)((::cTribe*)this)->GetToolOfType(toolType);
    if (toolType == 0xd && mpHut260 == 0)
        return;
    if (tool == 0 && toolType != 0xd && toolType != 0xc)
        return;

    int key = toolType;
    SP::cActionCircle_s00c9_82a0* circle = (SP::cActionCircle_s00c9_82a0*)((::cActionCircleMap*)&mActionCircleMap)->FindOrAdd(&key);

    // Snapshot every object the circle's slots currently hold so the rebuilt circle can
    // get them back. The retail code keeps this in a scratch hash map; the observable
    // effect is the AddRef/Release pairing plus the re-reserve below.
    cSlotRefMap_s00c987b0 refs;
    refs.Construct(&key, &key);

    int slotCount = (int)(circle->mpSlotsEnd - circle->mpSlotsBegin);
    for (int index = 0; index < slotCount; ++index) {
        void* object = (circle->mpSlotsBegin + index)->GetObject();
        if (object) {
            void** value = refs.Find(&index);
            void* old = *value;
            if (object != old) {
                static_cast<SP::cRefCounted*>(object)->AddRef();
                *value = object;
                if (old)
                    static_cast<SP::cRefCounted*>(old)->Release();
            }
        }
    }

    switch (toolType) {
    case 0xa: {
        // The tool simply faces the hut: anchor it a fixed five units along the line.
        const SP::Vec3* hut = mpHut368->mSpatial.GetPosition();
        const SP::Vec3* toolPos = tool->mSpatial.GetPosition();
        const void* id = (const void*)0xa;
        mReservationGrid558.RemoveReservedByID(mReservationGrid558.GetReservedList(), id);
        mReservationGrid558.AddReserved(mReservationGrid558.GetReservedList(), toolPos, 5.0f, id);
        float dx = hut->x - toolPos->x;
        float dy = hut->y - toolPos->y;
        float dz = hut->z - toolPos->z;
        float dist = sqrtf(dx * dx + dy * dy + dz * dz + 1e-8f);
        float scale = 1.0f / dist;
        mToolAnchor.x = toolPos->x + dx * scale * 5.0f;
        mToolAnchor.y = toolPos->y + dy * scale * 5.0f;
        mToolAnchor.z = toolPos->z + dz * scale * 5.0f;
        break;
    }
    case 0xc: {
        float radius = gReserveParams.GetRadius(mpProfile18CC);
        float height = mpHut368->mSpatial.GetHeight();
        SP::Vec3 scratch;
        circle->SetAtCenter(mpHut368->mSpatial.GetPosition(), height + radius,
                            mpHut368->mSpatial.GetFacing(&scratch), 0.0f);
        circle->ConfigureSlots(radius, height,
                               GetTutorialToolPrice((u32)gPropertyManager, 0x570b5bab, 8));
        if (mpTool19C4) {
            float toolHeight = mpTool19C4->mSpatial.GetHeight();
            const SP::Vec3* toolPos = mpTool19C4->mSpatial.GetPosition();
            float span = (toolHeight + radius) * (toolHeight + radius);
            for (int index = 0; ; ++index) {
                SP::cActionSlot* slot = circle->At(index);
                if (!slot)
                    break;
                if (!slot->mbOccupied) {
                    float dx = slot->mPlacement.x - toolPos->x;
                    float dz = slot->mPlacement.z - toolPos->z;
                    float dy = slot->mPlacement.y - toolPos->y;
                    float dist2 = dx * dx + dz * dz + dy * dy;
                    if (dist2 < span)
                        slot->Reserve(mpTool19C4);
                }
            }
        }
        const void* id = (const void*)0xe;
        mReservationGrid558.RemoveReservedByID(mReservationGrid558.GetReservedList(), id);
        mReservationGrid558.AddReserved(mReservationGrid558.GetReservedList(),
                                        mpHut368->mSpatial.GetPosition(),
                                        height + 2.0f * radius, id);
        break;
    }
    case 0xd: {
        float radius = gReserveParams.GetRadius(mpProfile18CC);
        float height = mpHut260->mSpatial.GetHeight() + 0.4f;
        if (mpTotem19D0) {
            height = mpTotem19D0->mSpatial.GetHeight() + 0.4f;
            cPropertyHolder_s00c987b0* holder = 0;
            cPropertyManager_s00c987b0* manager = (cPropertyManager_s00c987b0*)::SP::PropertyManager();
            if (holder) {
                holder = 0;
                holder->Release();
            }
            if (manager->GetPropertyObject(0x93256b8, 0xf37c24e6, (void**)&holder)) {
                if (holder) {
                    void* property = 0;
                    if (holder->GetProperty(0x579ef6c, &property)) {
                        cPropertyValue_s00c987b0* value = static_cast<cPropertyValue_s00c987b0*>(property);
                        if (value->mType == 0xd)
                            height = 0.4f + *((const EA::Variant*)value)->GetFloat();
                    }
                }
            }
            if (holder)
                holder->Release();
        }
        const SP::Vec3* hutPos = mpHut260->mSpatial.GetPosition();
        float slotSpan = 2.0f * radius;
        float reservedSpan = slotSpan + height;
        const SP::Vec3* center = mpTotem19D0 ? mpTotem19D0->mSpatial.GetPosition() : hutPos;
        SP::Vec3 scratch;
        const SP::Vec3* hutFacing = mpHut260->mSpatial.GetFacing(&scratch);
        SP::Vec3 negFacing;
        negFacing.x = -hutFacing->x;
        negFacing.y = -hutFacing->y;
        negFacing.z = -hutFacing->z;
        circle->SetAtCenter(center, height + radius, &negFacing, 0.0f);
        circle->ConfigureSlots(radius, height, 0);
        if (mpTotem19D0) {
            for (int index = 0; ; ++index) {
                SP::cActionSlot* slot = circle->At(index);
                if (!slot)
                    break;
                if (slot->GetObject() == mpHut260)
                    slot->Clear();
                if (!slot->mbOccupied) {
                    float dx = slot->mPlacement.x - hutPos->x;
                    float dz = slot->mPlacement.z - hutPos->z;
                    float dy = slot->mPlacement.y - hutPos->y;
                    float dot = dx * negFacing.x + dz * negFacing.z + dy * negFacing.y;
                    if (!(dot > 0.0f)) {
                        float dist2 = dx * dx + dz * dz + dy * dy;
                        if (dist2 < slotSpan)
                            slot->Reserve(mpHut260);
                    }
                }
            }
        }
        const void* id = (const void*)0xd;
        mReservationGrid558.RemoveReservedByID(mReservationGrid558.GetReservedList(), id);
        mReservationGrid558.AddReserved(mReservationGrid558.GetReservedList(), hutPos,
                                        reservedSpan, id);
        SP::Vec3 toolPos;
        SP::Vec3 toolFacing;
        GetToolPositionAndFacing(0xd, &toolPos, &toolFacing);
        const SP::Vec3* anchor = mpHut260->mSpatial.GetPosition();
        float dx = toolPos.x - anchor->x;
        float dy = toolPos.y - anchor->y;
        float dz = toolPos.z - anchor->z;
        float dist = sqrtf(dx * dx + dy * dy + dz * dz);
        float span = slotSpan + dist * 0.5f;
        float scale = 1.0f / (dist + 1.52587890625e-05f);
        SP::Vec3 anchorPos;
        anchorPos.x = anchor->x + dx * scale * span;
        anchorPos.y = anchor->y + dy * scale * span;
        anchorPos.z = anchor->z + dz * scale * span;
        mReservationGrid558.AddReserved(mReservationGrid558.GetReservedList(), &anchorPos,
                                        span, id);
        break;
    }
    default: {
        cToolDef_s00c987b0* def = GetToolDef(toolType);
        float radius = gReserveParams.GetRadius(mpProfile18CC);
        float height = tool->mSpatial.GetHeight();
        SP::Vec3 scratch;
        circle->SetAtCenter(tool->mSpatial.GetPosition(), radius + height,
                            tool->mSpatial.GetFacing(&scratch), 0.0f);
        circle->ConfigureSlots(radius, height, def->mLayout);
        const void* id = (const void*)toolType;
        mReservationGrid558.RemoveReservedByID(mReservationGrid558.GetReservedList(), id);
        mReservationGrid558.AddReserved(mReservationGrid558.GetReservedList(),
                                        tool->mSpatial.GetPosition(),
                                        2.0f * radius + height, id);
        break;
    }
    }

    // Walk the scratch map (bucket chains, then next non-empty bucket) and give each held
    // object back to the rebuilt circle before the map itself drops its references.
    void** buckets = refs.mpBuckets;
    cSlotRefNode_s00c987b0* node = reinterpret_cast<cSlotRefNode_s00c987b0*>(buckets[0]);
    void** bucket = buckets;
    if (!node) {
        bucket = buckets + 1;
        while (*bucket == 0)
            ++bucket;
        node = reinterpret_cast<cSlotRefNode_s00c987b0*>(*bucket);
    }
    cSlotRefNode_s00c987b0* end = reinterpret_cast<cSlotRefNode_s00c987b0*>(buckets[refs.mBucketCount]);
    while (node != end) {
        SP::cActionSlot* slot = circle->At(node->mIndex);
        if (slot)
            slot->Reserve(node->mpObject);
        node = node->mpNext;
        if (!node) {
            do {
                node = reinterpret_cast<cSlotRefNode_s00c987b0*>(bucket[1]);
                ++bucket;
            } while (!node);
        }
    }
    refs.DestroyBuckets(buckets, refs.mBucketCount);
    unsigned bucketCount = refs.mBucketCount;
    refs.mBucketCount = 0;
    if (bucketCount > 1) {
        void* block = buckets;
        if (block != refs.mpPoolCap) {
            if ((uintptr_t)block < (uintptr_t)refs.mpPoolBegin ||
                (uintptr_t)block >= (uintptr_t)refs.mpPoolEnd) {
                operator delete[](block);
            } else {
                *reinterpret_cast<void**>(block) = refs.mpFreeList;
            }
        }
    }
}

extern "C" TribeToolRef* __cdecl FUN_00c943f0(TribeToolRef* a, TribeToolRef* b, TribeToolRef* c);  // 0x00c943f0
extern "C" void __cdecl FUN_00c95ab0(TribeToolRef* a, TribeToolRef* b, TribeToolRef* c);           // 0x00c95ab0

// @ 0x00c99140
bool __thiscall cTribe_s00c9_9140::SetupTotemPole()
{
    const void* const kTotemReservation = (const void*)0x55cee70;

    if (mpTool2d4 && !mpTotem19D0) {
        cSPVector3 position;
        if (SP::GetPropertyAsVector3((const SP::cPropertyList*)mpTool2d4, 0x55cea88, &position)) {
            cSPVector3 rotated;
            position = *(RwVector3*)FUN_0059aed0(&rotated, &position, (const Quaternion*)&AsSpatial()->GetOrientation());
            position += AsSpatial()->GetPosition();
        } else {
            TribeHut* hut = mpHut368;
            position = (const RwVector3&)hut->AsSpatial()->GetPosition() + (const RwVector3&)hut->AsSpatial()->GetFacing() * 20.0f;
        }

        mpTotem19D0 = (TribeTool*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x55cf865);
        mpTotem19D0->SetGameDataOwner(this);
        position = ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->DirectionToSurfacePosition(position);
        mpTotem19D0->AsSpatial()->SetPosition(position);
        const RwVector3 facing = Negated(mpHut368->AsSpatial()->GetFacing());
        const cSPQuaternion orientation = ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->BuildSurfaceOrientation(position, facing);
        mpTotem19D0->AsSpatial()->SetOrientation(orientation);
        mpTotem19D0->mbA5 = 1;

        ReservationGrid& grid = mRGrid558;
        grid.RemoveReservedByID(grid.GetReservedList(), kTotemReservation);
        grid.AddReserved(((ReservationGrid_s00cc_7070*)&grid)->GetKeepClearSpots(), (const Vec3*)&position, g_1470f1c, kTotemReservation);
        FinishTask(0xd);
        return true;
    }
    return false;
}

__forceinline void cTribe_s00c9_9140::FinishTask(int task) { ((SP::cTribe_s00c9_82a0*)this)->UpdateToolPosition(task); }

struct R_s00c993f0 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00c92f80(...);
    static int __cdecl FUN_00c943f0(...);
    static void __cdecl FUN_00c95ab0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct C_00c93dc0_s00c993f0 { void FUN_00c93dc0(unsigned int); };
struct C_00c95010_s00c993f0 { void FUN_00c95010(unsigned int); };
struct il2c_m1_00c993f0 {
    __forceinline void f_s00c993f0() {
        int t1070;
        t1070 = (int)(*(int*)((char*)this));
        if (t1070 != (int)0) {
            if (t1070 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1070);
            }
        }
    }
};
// @ 0x00c993f0
void __thiscall ToolVec::InsertAt(TribeToolRef* pos, const TribeToolRef* val)
{
    int t1075;
    int t1076;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 96);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 96))));
            ((C_00c93dc0_s00c993f0*)(((int)(t1004 + 8))))->FUN_00c93dc0((unsigned int)(((int)(t1004 + (-88)))));
        }
        int t1014 = (int)(*(int*)((char*)t1003 + 4));
        R_s00c993f0::FUN_00c95ab0(pos, (unsigned int)(t1014 + (-96)), t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)pa8)));
        ((C_00c95010_s00c993f0*)(((int)((int)pos + 8))))->FUN_00c95010((unsigned int)(pa8 + 8));
        *(int*)((char*)t1003 + 4) += 96;
        return;
    }
    int t1036 = (int)((int)(t1004 - *(int*)(char*)t1003) / 96);
    if (t1036 != 0) {
        t1075 = (int)(t1036 + t1036);
    } else {
        t1075 = 1;
    }
    if (t1075 != 0) {
        int t1038 = (int)(t1075 + (int)(t1075 * 2));
        t1076 = (int)operator new[]((unsigned int)(((int)t1038 * 32)), (char const *)((int)R_s00c993f0::g_013f09b4), 0, 0, (char const *)((int)R_s00c993f0::g_013ebb38), 209);
    } else {
        t1076 = 0;
    }
    int t1046 = (int)(*(int*)(char*)t1003);
    int t1050 = (int)R_s00c993f0::FUN_00c943f0(t1046, pos, t1076);
    FUN_00c92f80((char *)t1046, (char *)pos, (char *)t1076);
    if (t1050 != 0) {
        *(int*)(char*)t1050 = (int)(((int)(*(int*)(char*)val)));
        ((C_00c93dc0_s00c993f0*)(((int)(t1050 + 8))))->FUN_00c93dc0((unsigned int)((int)val + 8));
    }
    int t1063 = (int)(t1050 + 96);
    int t1062 = (int)(*(int*)((char*)t1003 + 4));
    int t1077 = (int)R_s00c993f0::FUN_00c943f0(pos, t1062, t1063);
    FUN_00c92f80((char *)pos, (char *)t1062, (char *)t1063);
    ((il2c_m1_00c993f0*)t1003)->f_s00c993f0();
    *(int*)(char*)t1003 = (int)t1076;
    *(int*)((char*)t1003 + 4) = (int)t1077;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1075 + (int)(t1075 * 2)) * 32) + t1076);
}

static inline float ReadLayoutFloat(const SP::cPropertyList* layout, uint32_t id, float defaultValue)
{
    const EA::Variant* property;
    if (layout && layout->GetProperty(id, &property))
        return *((Property_s00c9_a080*)property)->GetValueFloat();
    return defaultValue;
}

// @ 0x00c99550
void cTribe_s00c9_9140::UpdateGridAndHutArea(float distance)
{
    const void* const kHutEntranceReservation = (const void*)0x58cac6e;
    const void* const kAnimalPenReservation = (const void*)0x55cee67;
    const void* const kEggPenReservation = (const void*)0x5b9a134;
    const void* const kTotemReservation = (const void*)0x55cee70;

    ::SP::PropertyManager()->GetPropertyList(0x535dc193, 0x2be764e2, ((EA::AutoRefCount<SP::cPropertyList>&)mpTool2d4).AsPPTypeParam());
    ((SP::cTribe_s00c9_5980*)this)->SetupChatAreas();

    const float hutRadius = gReserveParams.GetRadius(GetSpecies(0));
    mfRadius268 = ReadLayoutFloat(GetLayout(), 0x1fb2b4e, 1.5f) * hutRadius * 2.0f;
    mRGrid558.ComputeGridResolution(mfRadius268, distance);
    FinishTask(0xc);
    FinishTask(0xd);
    ((cTribe_s00c9_0b40*)this)->RefreshAreaEffect();

    if (mpHut368) {
        const float clearance = mpHut368->AsSpatial()->SpatialSlot29() + 3.0f;
        TribeHut* const hut = mpHut368;
        const cSPVector3 entrance((const RwVector3&)hut->AsSpatial()->GetFacing() * clearance + (const RwVector3&)hut->AsSpatial()->GetPosition());
        mRGrid558.RemoveReservedByID(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), kHutEntranceReservation);
        mRGrid558.AddReserved(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), (const Vec3*)&entrance, 6.0f, kHutEntranceReservation);
    }
    if (mpDomesticatedAnimalsPen) {
        mRGrid558.RemoveReservedByID(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), kAnimalPenReservation);
        mRGrid558.AddReserved(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), (const Vec3*)&mpDomesticatedAnimalsPen->AsSpatial()->GetPosition(), 5.0f, kAnimalPenReservation);
    }
    if (mpEggPen) {
        mRGrid558.RemoveReservedByID(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), kEggPenReservation);
        mRGrid558.AddReserved(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), (const Vec3*)&mpEggPen->AsSpatial()->GetPosition(), 5.0f, kEggPenReservation);
    }
    if (mpTotem19D0) {
        mRGrid558.RemoveReservedByID(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), kTotemReservation);
        mRGrid558.AddReserved(((ReservationGrid_s00cc_7070*)&mRGrid558)->GetKeepClearSpots(), (const Vec3*)&mpTotem19D0->AsSpatial()->GetPosition(), 2.0f, kTotemReservation);
    }
}

// @ 0x00c99840
void __thiscall cTribe_s00c9_9140::NotifyToolSelection()
{
    unsigned req[3];
    req[0] = 0x093256ba;
    req[1] = 0;
    req[2] = 0xf37c24e6;

    switch (FUN_00a1ad10()) {
    case 0:
        req[0] = 0x093256ba;
        break;
    case 1:
        req[0] = 0x093256b9;
        break;
    case 2:
        req[0] = 0x093256b8;
        break;
    }

    TribeTool* totem = this->mpTotem19D0;
    ((VObj94*)&totem->mSpatial)->OnRequest(req);
    this->FinishTask(0xd);
}

static __forceinline bool IsSamePoint(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }

// @ 0x00c998c0
// Moves the tribe's tools to the free spots of the circle around its hut, turned the way they already face. With
// `placeHut` the totem (tool 10) and the hut choose their spots first.
void __thiscall cTribe_s00c9_9140::ReserveToolsSlots(bool placeHut)
{
    ActionCircle_s00c9_9140& circle = mCircle3b4;
    if (!IsSamePoint(circle.mCenter, kInvalidPos) || circle.mbMoved) {
        ((SP::cActionCircle_s00af_ab70*)&circle)->ProjectSlotsOntoPlanet();
        const int count = (int)(mpSlotsEnd - mpSlotsBegin);
        for (int i = 0; i < count; ++i)
            mpSlotsBegin[i].Clear();

        if (placeHut) {
            TribeTool* const tool = (TribeTool*)((::cTribe*)this)->GetToolOfType(10);
            SP::cSpatialObject* const spatial = tool->AsSpatial();
            cSPVector3 position((const RwVector3&)spatial->GetPosition());
            ActionSlot* const slot = circle.FindSlot(&position);
            if (slot) {
                slot->Reserve(tool);
                position = slot->mPosition;
                circle.AssignSlot(slot);
                const cSPQuaternion orientation =
                    ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->BuildSurfaceOrientation(position, spatial->GetFacing());
                spatial->SetPosition(position);
                spatial->SetOrientation(orientation);
            }

            if (mpHut260) {
                cSPVector3 hutPosition((const RwVector3&)mpHut260->AsSpatial()->GetPosition());
                ActionSlot* const hutSlot = circle.FindSlot(&hutPosition);
                if (hutSlot) {
                    hutPosition = hutSlot->mPosition;
                    circle.AssignSlot(hutSlot);
                }
                const cSPQuaternion hutOrientation =
                    ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->BuildSurfaceOrientation(hutPosition, Negated(mpHut368->AsSpatial()->GetFacing()));
                mpHut260->AsSpatial()->SetPosition(hutPosition);
                mpHut260->AsSpatial()->SetOrientation(hutOrientation);
                FinishTask(0xd);
                (cSPVector3&)mVec2e8 = hutPosition;
            }
        }

        const PtrList* const tools = (const PtrList*)&GetToolVector();
        for (void** it = tools->mpBegin, ** end = tools->mpEnd; it != end; ++it) {
            TribeTool* const tool = (TribeTool*)*it;
            if (tool && tool->GetToolType() != 10) {
                SP::cSpatialObject* const spatial = tool->AsSpatial();
                cSPVector3 position((const RwVector3&)spatial->GetPosition());
                ActionSlot* const slot = circle.FindSlot(&position);
                if (slot) {
                    slot->Reserve(tool);
                    position = slot->mPosition;
                }
                const cSPQuaternion orientation =
                    ((cPlanetModel_s00c9_9140*)SP::PlanetModel())->BuildSurfaceOrientation(position, spatial->GetFacing());
                spatial->SetPosition(position);
                spatial->SetOrientation(orientation);
            }
        }
    }
}

// The profile's two counters that pick the hut model. The result local keeps the bool retail tests.
static inline bool HasFirstPart_s00c9_9140(const cSpeciesProfile_s00c9_9140* profile)
{
    bool result = false;
    if (profile)
        result = profile->mi608 > 0;
    return result;
}
static inline bool HasSecondPart_s00c9_9140(const cTribe_s00c9_9140* tribe)
{
    bool result = false;
    if (tribe->mpSpecies[0])
        result = tribe->mpSpecies[0]->mi60C > 0;
    return result;
}

// @ 0x00c99c30
void SP::cTribe::ChooseNewHutModel()
{
    cTribe_s00c9_9140* const tribe = reinterpret_cast<cTribe_s00c9_9140*>(this);
    unsigned model;
    if (((TFnC)VSLOT(&tribe->mQueue120, 0x58))(&tribe->mQueue120)) {
        cSpeciesProfile_s00c9_9140* profile = tribe->mpSpecies[0];
        if (HasFirstPart_s00c9_9140(profile) && HasSecondPart_s00c9_9140(tribe))
            model = 0x653f6b8;
        else if (HasSecondPart_s00c9_9140(tribe))
            model = 0x653f6b6;
        else
            model = 0x653f6b7;
    } else {
        model = 0x653f6b9;
    }

    EA::AutoRefCount<SP::cPropertyList> modelList;
    if (::SP::PropertyManager()->GetPropertyList(0xc42e83f6, 0x2be764e2, modelList.AsPPTypeParam())) {
        char* keys = 0;
        int count = 0;
        if (FUN_006a0ae0(modelList, model, &count, &keys)) {
            EA::ResourceMan::Key key(0, 0xb1b104, 0x2be764e2);
            int index = (int)reinterpret_cast<const SP::cCityData*>(tribe)->GetCaptureID();
            key = reinterpret_cast<EA::ResourceMan::Key*>(keys)[index];
            reinterpret_cast<VObj94*>(&tribe->mpHut368->mSpatial)->OnRequest(&key);
            tribe->mpHut368->RefreshModelProps();
            float h = reinterpret_cast<cReserveParams*>(&gReserveParams)->GetHeight(index);
            // Retail loads the hut once and re-forms the combatant address for each call: the store goes
            // through a raw pointer, the two calls through the smart pointer itself.
            EA::AutoRefCount<TribeHut>& hut = tribe->mpHut368;
            TribeHut* p = hut;
            p->mCombatant.mMaxHealthPoints = h;
            hut->mCombatant.SetHealthPoints(hut->mCombatant.GetMaxHealthPoints());
        }
    }
    tribe->FinishTask(0xc);
}

// @ 0x00c99dc0
cTribe_s00c9_9140* __cdecl CreatePlayerTribe(const cSPVector3& position, int numMembers, int foodAmount,
                                              cSpeciesProfile_s00c9_9140* profile)
{
    const void* const kHutReservation = (const void*)0x58cac6e;

    if (!profile)
        profile = ((cSPEditorSpeciesManager*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();

    SP::cGameNounManager* nounManager = SP::NounManager();
    cTribeVirtuals_s00c9_9140* noun = (cTribeVirtuals_s00c9_9140*)nounManager->CreateNoun((EA::COM::ClassId)0x18c6d19);
    cTribe_s00c9_9140* tribe = noun ? (cTribe_s00c9_9140*)noun->AsInterface(0x4f396a66) : 0;

    ((cGameNounManager_s00c9_9140*)SP::NounManager())->AttachNoun(tribe);
    tribe->SetPoliticalID(SP::GetPlayerEmpireID());
    tribe->InitRelationships();
    tribe->SetSpecies(profile, 0);
    tribe->Init(position, numMembers, foodAmount, true);

    WString_s00c9_9140 name;
    ((const SP::cSpeciesProfile*)profile)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)&name);
    tribe->mIdentity.LoadNames(name);
    tribe->mName.SetName(tribe->mIdentity.mNames.find(0xe)->mName.mpBegin);
    tribe->mName.SetDescription(profile->mpDescription);

    ((cTerraformingManager*)SP::TerraformingManager())->InitTerrain();
    ((SP::cTribe_s00c8_fbb0*)tribe)->PromoteChieftain(0);
    tribe->InitDomesticatedAnimalsHerd();
    tribe->SetupTotemPole();

    if (tribe->GetHut()) {
        TribeHut* hut = tribe->GetHut();
        const float distance = hut->AsSpatial()->SpatialSlot29() + 3.0f;
        const cSPVector3 entrance = (const RwVector3&)hut->AsSpatial()->GetPosition() + (const RwVector3&)hut->AsSpatial()->GetFacing() * distance;
        ReservationGrid& grid = tribe->mRGrid558;
        grid.RemoveReservedByID(grid.GetReservedList(), kHutReservation);
        grid.AddReserved(((ReservationGrid_s00cc_7070*)&grid)->GetKeepClearSpots(), (const Vec3*)&entrance, g_147b9f0, kHutReservation);
    }

    return tribe;
}

// @ 0x00c9a000
TribeToolRef* __thiscall ToolVec::PushBackAt(TribeToolRef* pos, const TribeToolRef* val)
{    int index = (int)(pos - this->mpBegin);
    if (pos == this->mpEnd && this->mpEnd != this->mpCap) {
        TribeToolRef* end = this->mpEnd++;
        if (end != 0) {
            end->mpVtbl = val->mpVtbl;
            end->mBody.CopyFrom(val->mBody);
        }
    } else {
        this->InsertAt(pos, val);
    }
    return this->mpBegin + index;
}

// @ 0x00c9a080
void HotSpotsShutdown()
{    if (g_hotSpotTimer.IsRunning())
    {
        g_hotSpotTimer.Reset();
        g_hotSpotTimer.Stop();
    }
    cHotSpotNode* end = g_hotSpots.mpEnd;
    cHotSpotNode* begin = g_hotSpots.mpBegin;
    if (begin != end)
    {
        do
        {
            ((void(__fastcall*)(void*))FUN_00c8efc0)(&begin->mPosition.z);
            ++begin;
        } while (begin != end);
        end = g_hotSpots.mpEnd;
        begin = g_hotSpots.mpBegin;
    }
    g_hotSpots.FreeRange(begin, end);
    g_hotSpots.mpEnd -= (end - begin);
}

namespace SP { struct cTribe_s00c9_a080 { void UpdateModel(); }; }   // 0x00c91a40

static __forceinline float FloatProperty(PropertyList* list, uint32_t id, float fallback)
{
    Property_s00c9_a080* property;
    if (list && list->GetProperty(id, property))
        return *property->GetValueFloat();
    return fallback;
}
static __forceinline bool SamePoint(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline bool EatsPlants(const cSpecies* s) { if (s == 0) return false; return s->mCount60c > 0; }
static __forceinline bool EatsMeat(const cSpecies* s) { if (s == 0) return false; return s->mCount608 > 0; }
static __forceinline cSPVector3 Direction(const cSPVector3& v)
{
    return cSPVector3(v / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f));
}
static __forceinline cSPVector3 Minus(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

// Founds a tribe at a place: puts down its hut and food mat, and gives it members and food.
// @ 0x00c9a100
void cTribe_s00c9_a080::Init(const cSPVector3* pos, int numMembers, int foodAmount, bool flag)
{
    SetOwner(0);
    mIdentity.Init();
    mZoningRadius = g_ZoningRadius;
    cPlanetModel_s00c9_a080* planet = ((cPlanetModel_s00c9_a080*)SP::PlanetModel());
    ((const SP::cTerrainMapSet*)planet->mpGrid->GetMapSet())->GetHeightAt(*pos);
    cSPVector3 surfPos = ((cPlanetModel_s00c9_a080*)SP::PlanetModel())->DirectionToSurfacePosition(*pos);
    cSpatialPart_s00c9_a080* sp = &mSpatial;
    sp->SetPosition(surfPos);
    Quaternion orient;
    if (sp->IsEditor()) {
        const cSPVector3* water = (const cSPVector3*)((SP::cTribe_s00c8_fbb0*)this)->GetClosestWater();
        if (!SamePoint(*water, kInvalidPos)) {
            const cSPVector3 toWater = Minus(*water, sp->GetPosition());
            const cSPVector3 direction = Direction(toWater);
            orient = ((cPlanetModel_s00c9_a080*)SP::PlanetModel())->BuildSurfaceOrientation(surfPos, direction);
            mbCheckedForWater = 0;
        } else {
            orient = ((cPlanetModel_s00c9_a080*)SP::PlanetModel())->BuildSurfaceOrientation(surfPos);
        }
    } else {
        orient = ((cPlanetModel_s00c9_a080*)SP::PlanetModel())->BuildSurfaceOrientation(surfPos);
    }
    sp->SetOrientation(orient);
    ((SP::cTribe_s00c8_fbb0*)this)->UpdateRoboTribeness();
    if (GetPoliticalID() == -1)
        funcA8();
    mpHut = (cTribeHut*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x1e4daae);
    mpHut->mPart.SetModelWorld((cModelWorld*)SP::GonzagoModelWorld());
    mpHut->SetTribe(this);
    mpHut->mPart.SetOrientation(&sp->GetOrientation());
    mpHut->mPart.SetPosition(&sp->GetPosition());
    sp->GetPosition();
    PropManager* pm = ((PropManager*)::SP::PropertyManager());
    pm->GetPropertyList(0x535dc193, 0x2be764e2, mpPropList.AsPPTypeParam());
    ((SP::cTribe_s00c9_5980*)this)->SetupChatAreas();
    UpdateToolPositions();
    mFlag6c = 1;
    cSpecies* species = mpSpecies[0];
    float scale = g_Species.GetRadius(species);
    float squareSize = FloatProperty(mpPropList.mpObject, 0x1fb2b4e, 1.5f) * scale * 2.0f;
    mRSquareSize = squareSize;
    mRGrid.ComputeGridResolution(squareSize, 0.0f);
    mPopulationTimer.Restart();
    surfPos = cSPVector3(mHutLocations[1].x, mHutLocations[1].y, mHutLocations[1].z);
    {
        SP::cGameNounManager* nouns = SP::NounManager();
        cTribeNoun* noun = (cTribeNoun*)nouns->CreateNoun((EA::COM::ClassId)0x629bafe);
        mpFoodMat.Assign(noun ? (cTribeFoodMat*)noun->Cast(0x629baec) : 0);
    }
    mpFoodMat.p->SetTribe(this);
    mpFoodMat.p->mPart.SetPosition(&surfPos);
    const Quaternion matOrientation = ((cPlanetModel_s00c9_a080*)SP::PlanetModel())->BuildSurfaceOrientation(surfPos, cSPVector3(Negated(mpHut->mPart.GetDirection())));
    mpFoodMat.p->mPart.SetOrientation(&matOrientation);
    ((cTribe_s00c9_47d0*)this)->ResetToolLayout();
    ((::cTribe*)this)->ResetDefaultToolPlacement(10);
    if (!sp->IsEditor()) {
        const int population = mTribeArchetype ? Tribe_GetMaxPopulation((Tribe*)this) : numMembers;
        FUN_00ff03b0(FUN_00c00aa0(population));
    }
    ((SP::cTribe*)this)->ChooseNewHutModel();
    ((cTribe_s00c9_9140*)this)->ReserveToolsSlots(true);
    if (!sp->IsEditor()) {
        const int population = mTribeArchetype ? Tribe_GetMaxPopulation((Tribe*)this) : numMembers;
        FUN_00ff03b0(FUN_00c00aa0(population));
        ((cTribe_s00c9_0b40*)this)->UpgradeHut();
    }
    ((SP::cTribe_s00c9_a080*)this)->UpdateModel();
    if (flag)
        ((cTribe_s00c9_0b40*)this)->RefreshAreaEffect();
    if (numMembers == 0x29a)
        numMembers = g_Species.GetPopulation();
    ((SP::cTribe_s00c8_fbb0*)this)->UpdateRoboTribeness();
    if (mbRoboTribe) {
        mRoboPopulationCount = numMembers;
    } else {
        for (int i = mSelectableMembers.size(); i < numMembers; ++i)
            AddExistingCreatureInternal((cCitizen_s00c9_a080*)Tribe_CreateCreature((Tribe*)this, 0, 1), 0);
    }
    if (foodAmount == 0x29a)
        foodAmount = g_Species.GetFood();
    int diet;
    if (EatsPlants(mpSpecies[0]) && !EatsMeat(mpSpecies[0])) diet = 1;
    else if (EatsMeat(mpSpecies[0]) && !EatsPlants(mpSpecies[0])) diet = 2;
    else diet = 3;
    float food = (float)foodAmount;
    mBundle.Init(this, 8, 1000.0f, food * 0.85f, diet);
    ((cBundleMgr*)SP::BundleManager())->Add(food * 0.15f, &mBundle, 4);
    MsgTribe msg(this, 0x1e8c9e0);
    ((IMsgServer*)SP::MessageServer())->Post(msg.mID, &msg, 0);
}

// ---- helpers for cTribeSpawnPart_s00c9_a8b0::Activate ----
struct Vec3_s9a8b0 { float x, y, z; };
struct cSPTimer_s9a8b0 {
    char mBytes[0x48];
};
struct cPlanetModel_s9a8b0 {
    Vec3_s9a8b0 FUN_00b815a0(const Vec3_s9a8b0& dir);              // 0x00b815a0
};
struct cTribe_s9a8b0 {
};
#define VPAD9A8B0(n) virtual void vpad##n##_s9a8b0()
struct cTribeAspect_s9a8b0 {
    VPAD9A8B0(0); VPAD9A8B0(1); VPAD9A8B0(2); VPAD9A8B0(3); VPAD9A8B0(4);
    VPAD9A8B0(5); VPAD9A8B0(6); VPAD9A8B0(7); VPAD9A8B0(8); VPAD9A8B0(9);
    VPAD9A8B0(10);
    virtual Vec3_s9a8b0* GetDirection();                          // +0x2c
    VPAD9A8B0(12); VPAD9A8B0(13); VPAD9A8B0(14); VPAD9A8B0(15); VPAD9A8B0(16);
    VPAD9A8B0(17); VPAD9A8B0(18); VPAD9A8B0(19); VPAD9A8B0(20); VPAD9A8B0(21);
    VPAD9A8B0(22); VPAD9A8B0(23); VPAD9A8B0(24); VPAD9A8B0(25); VPAD9A8B0(26);
    VPAD9A8B0(27); VPAD9A8B0(28); VPAD9A8B0(29); VPAD9A8B0(30); VPAD9A8B0(31);
    VPAD9A8B0(32);
    virtual void Refresh();                                       // +0x84
};
struct cAspectHolder_s9a8b0 {
    char pad_000[0x70];
    cTribeAspect_s9a8b0 mAspect;                                  // +0x70
};
struct cDirectionTarget_s9a8b0 {
    char pad_000[0x34];
    Vec3_s9a8b0 mDirection;                                        // +0x34
};
struct cTribeSpawnPart_s00c9_a8b0 {
    void Activate();
    char pad_000[0x1c8];
    Vec3_s9a8b0 mDirection;                                        // +0x1c8
    char pad_1d4[0x410 - 0x1d4];
    cSPTimer_s9a8b0 mTimer;                                        // +0x410
    char pad_458[0x18a4 - 0x458];
    cAspectHolder_s9a8b0* mpAspect;                                // +0x18a4
    char gap_18a8[4];
    cDirectionTarget_s9a8b0* mpTarget;                             // +0x18ac
};

struct SpatialA { void MaybeCall(); };   // 0x00c88510
// @ 0x00c9a8b0
void cTribeSpawnPart_s00c9_a8b0::Activate()
{
    ((SpatialA*)this)->MaybeCall();
    ((SP::cSPTimer*)&mTimer)->Restart();

    cTribe_s9a8b0* tribe = (cTribe_s9a8b0*)((char*)this - 0x120);
    ((SP::cTribe_s00c9_5980*)tribe)->SetupChatAreas();
    ((cTribe_s00c9_9140*)tribe)->ReserveToolsSlots(false);

    mDirection = ((cPlanetModel_s9a8b0*)SP::PlanetModel())->FUN_00b815a0(mDirection);
    ((SP::cTribe_s00c9_82a0*)tribe)->UpdateToolPosition(13);

    if (mpTarget && mpAspect) {
        mpAspect->mAspect.Refresh();
        cAspectHolder_s9a8b0* aspect = mpAspect;
        cDirectionTarget_s9a8b0* target = mpTarget;
        target->mDirection = *aspect->mAspect.GetDirection();
    }
}

// @ 0x00c9a960
bool cTribe_s00c9_a080::CheckToolsTimeout()
{
    if (mToolsTimer.IsRunning())
    {
        if (mToolsTimer.GetElapsedTime() > 1000)
        {
            ((cTribe_s00c9_9140*)this)->ReserveToolsSlots(false);
            mToolsTimer.Reset();
            return true;
        }
    }
    return false;
}

// ---- HotSpotMap::at (0x00c9aa10): self-contained slice types ----
namespace mig_c9aa10 {
extern const float kHotSpotFood;                 // 0x014853bc
struct IRef {
    virtual void AddRef();
    virtual void Release();
};
struct Vector3 {
    float x, y, z;
};
struct PtrVector {
    void*    mpBegin;        // +0x00
    void*    mpEnd;          // +0x04
    void*    mpCapacity;     // +0x08
    uint32_t mAllocator[3];  // +0x0c
};
struct HotSpot {
    Vector3      mPos;          // +0x00
    float        mFood;         // +0x0c
    float        mMaxFood;      // +0x10
    float        mResupply;     // +0x14
    int          mCubeIndex[3]; // +0x18
    IRef*        mpEffect;      // +0x24
    IRef*        mpHitSphere;   // +0x28
    uint32_t     mUnused2c;     // +0x2c
    unsigned long long mStartTime; // +0x30
    bool         mbActive;      // +0x38
    bool         mbRemove;      // +0x39
    uint8_t      mPad3a[2];     // +0x3a
    IRef*        mpOrnament;    // +0x3c
    PtrVector    mPointers;     // +0x40

    HotSpot()
        : mFood(kHotSpotFood), mMaxFood(kHotSpotFood), mResupply(0.0f),
          mpEffect(0), mpHitSphere(0), mStartTime(0), mbActive(false),
          mbRemove(false), mpOrnament(0)
    {
        mPointers.mpBegin = 0;
        mPointers.mpEnd = 0;
        mPointers.mpCapacity = 0;
    }
    HotSpot(const HotSpot& src);
    ~HotSpot()
    {
        if (mPointers.mpBegin && ((int*)mPointers.mpBegin)[-1] != 0)
            operator delete[](mPointers.mpBegin);
        if (mpOrnament)
            mpOrnament->Release();
        if (mpHitSphere)
            mpHitSphere->Release();
        if (mpEffect)
            mpEffect->Release();
    }
};
struct HotSpotElem {
    uint32_t mKey;    // +0x00
    uint32_t mPad;    // +0x04
    HotSpot  mValue;  // +0x08

    HotSpotElem(uint32_t key, const HotSpot& value) : mKey(key), mValue(value) {}
};
struct HotSpotMap {
    HotSpotElem* mpBegin;                // +0x00
    HotSpotElem* mpEnd;                  // +0x04
    uint8_t      mPad08[0xc18 - 0x08];   // +0x08
    uint8_t      mField0c18;             // +0xc18

    HotSpot* at(const uint32_t* key);   // 0x00c9aa10 (declared operator[] in the game)
    HotSpotElem* Insert(HotSpotElem* pos, const HotSpotElem* row);
};
struct SpotScratch {
    __declspec(align(4)) char mRaw[sizeof(HotSpot)];

    SpotScratch() {}
};

// @ 0x00c9aa10  SP::HotSpotMap::at (operator[])
HotSpot* HotSpotMap::at(const uint32_t* key)
{
    HotSpotElem* end = mpEnd;
    HotSpotElem* pos = ((HotSpotElem*(__cdecl*)(HotSpotElem*, HotSpotElem*, const uint32_t*, uint8_t))::HotSpotLowerBound)(mpBegin, end, key, mField0c18);

    if (pos == end || *key < pos->mKey)
    {
        SpotScratch scratch;
        new (scratch.mRaw) HotSpot;
        HotSpotElem row(*key, *reinterpret_cast<HotSpot*>(scratch.mRaw));
        pos = Insert(pos, &row);
    }
    return &pos->mValue;
}
}

// ---- AddHotSpotsToProfile (0x00c9ad90) ----
struct ProfileMapPair;
struct ProfileMapIterator {
    ProfileMapPair*  mpNode;
    ProfileMapPair** mpBucket;
    ProfileMapIterator() {}
    ProfileMapIterator(ProfileMapPair* node, ProfileMapPair** bucket) : mpNode(node), mpBucket(bucket) {}
    bool operator!=(const ProfileMapIterator& x) const { return mpNode != x.mpNode; }
};
struct ProfileMap {                                       // eastl::hash_map of serialized objects
    uint32_t         mReserved00;
    ProfileMapPair** mpBucketArray;                       // +0x04
    uint32_t         mnBucketCount;                       // +0x08
    ProfileMapIterator end() { return ProfileMapIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    __declspec(noalias) ProfileMapIterator find(const uint32_t& key);   // 0x00645ed0
};
extern ProfileMap gProfileNodes;                          // 0x0152d69c
extern char g_hotSpotListType;                            // 0x0157b7d0

// @ 0x00c9ad90
// Adds every fishing hot spot to the serializer profile tree, unless the map is not in it. It relies on at() above
// being visible: cl then keeps the loop index in a register.
bool AddHotSpotsToProfile(ProfileParent* parent, mig_c9aa10::HotSpotMap* hotSpots)
{
    ProfileMapIterator it = gProfileNodes.find((const uint32_t&)hotSpots);
    if (it != gProfileNodes.end()) {
        if (hotSpots) {
            for (uint32_t i = 0, n = (uint32_t)(hotSpots->mpEnd - hotSpots->mpBegin); i < n; ++i) {
                mig_c9aa10::HotSpot* spot = hotSpots->at(&i);
                parent->AddChild((uint32_t)spot, &g_hotSpotListType, L"cFishingHotSpot");
            }
        }
    }
    return true;
}

// ---- HotSpotMap_Read (0x00c9ab30): self-contained slice types ----
namespace mig_c9ab30 {
struct IRef {
    virtual void AddRef();
    virtual void Release();
};
struct Vector3 { float x, y, z; };
struct PtrVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    u32   mAllocator[3];
};
struct cFishingHotSpot {
    Vector3  mPos;
    float    mFood;
    float    mMaxFood;
    float    mResupply;
    int      mCubeIndex[3];
    IRef*    mpEffect;
    IRef*    mpHitSphere;
    u32      mPad2c;
    unsigned long long mStartTime;
    bool     mbActive;
    bool     mbRemove;
    u8       mPad3a[2];
    IRef*    mpOrnament;
    PtrVector mPointers;

    cFishingHotSpot()
        : mFood(30.0f), mMaxFood(30.0f), mResupply(0.0f),
          mpEffect(0), mpHitSphere(0), mStartTime(0),
          mbActive(false), mbRemove(false), mpOrnament(0)
    {
        mPointers.mpBegin = 0;
        mPointers.mpEnd = 0;
        mPointers.mpCapacity = 0;
    }
    cFishingHotSpot(const cFishingHotSpot& src);
    cFishingHotSpot& operator=(const cFishingHotSpot& x);
    ~cFishingHotSpot()
    {
        if (mPointers.mpBegin && ((int*)mPointers.mpBegin)[-1] != 0)
            operator delete[](mPointers.mpBegin);
        if (mpOrnament)
            mpOrnament->Release();
        if (mpHitSphere)
            mpHitSphere->Release();
        if (mpEffect)
            mpEffect->Release();
    }
};
struct HotSpotElem {
    u32              mKey;
    u32              mPad;
    cFishingHotSpot  mValue;

    HotSpotElem(u32 key, const cFishingHotSpot& value)
        : mKey(key), mValue(value) {}
};
extern "C" HotSpotElem* __cdecl
HotSpotRowCopy(HotSpotElem* first, HotSpotElem* last, HotSpotElem* dest);
struct HotSpotInsertResult {
    HotSpotElem* first;
    bool         second;
};
struct HotSpotMap {
    HotSpotElem* mpBegin;
    HotSpotElem* mpEnd;
    HotSpotElem* mpCapacity;
    u8           mPad0c[0xc18 - 0x0c];
    u8           mField0c18;

    void FreeRange(HotSpotElem* first, HotSpotElem* last);
    HotSpotElem* Insert(HotSpotElem* pos, const HotSpotElem* row);
};
struct ReadSerializer {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual EA::IO::IStream* GetStream();
};
struct ISerializerReadStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool BeginObject();
    virtual ReadSerializer* GetSerializer();
};
extern char g_hotSpotListType;

// @ 0x00c9ab30
bool HotSpotMap_Read(ISerializerReadStream* pStream, HotSpotMap* pMap)
{
    {
        HotSpotElem* first = pMap->mpBegin;
        HotSpotElem* last = pMap->mpEnd;
        HotSpotElem* newFirst = HotSpotRowCopy(last, last, first);
        pMap->FreeRange(newFirst, pMap->mpEnd);
        pMap->mpEnd -= last - first;
    }

    int32_t count = 0;
    EA::IO::IStream* pIn = pStream->GetSerializer()->GetStream();
    EA::IO::ReadInt32(pIn, &count, 1, 0);

    for (u32 i = 0; i < count; ++i) {
        cFishingHotSpot spot;

        int32_t key;
        pIn = pStream->GetSerializer()->GetStream();
        EA::IO::ReadInt32(pIn, &key, 1, 0);

        pStream->BeginObject();

        SP::cVarListSerializer serializer(&spot, (SP::cDataSerializerGeneric*)&g_hotSpotListType, 0x1a80d26);
        serializer.Serialize(*(SP::cIObjectDatabaseIStream*)pStream);

        pStream->BeginObject();

        HotSpotInsertResult res;
        {
            HotSpotElem row(key, spot);
            HotSpotElem* end = pMap->mpEnd;
            HotSpotElem* pos = ((HotSpotElem*(__cdecl*)(HotSpotElem*, HotSpotElem*, u32*, uint8_t))::HotSpotLowerBound)(pMap->mpBegin, end, &row.mKey,
                                                        pMap->mField0c18);
            if (pos != end && row.mKey >= pos->mKey) {
                res.second = false;
                res.first = pos;
            } else {
                res.first = pMap->Insert(pos, &row);
                res.second = true;
            }
        }
        if (!res.second)
            *(::cFishingHotSpot_s00c9_47d0*)&res.first->mValue = *(::cFishingHotSpot_s00c9_47d0*)&spot;
    }

    return pStream->BeginObject();
}
}

// ---- HotSpotWeight (0x00c9ae30): self-contained slice types ----
namespace mig_c9ae30 {
#define VPAD(n) virtual void vpad##n()
struct Vector3 {
    float x, y, z;
};
struct IRefCounted { virtual void AddRef(); virtual void Release(); };
struct Property {
    uint32_t pad0[4];
    uint16_t mFlags;                    // +0x10 (0x30 = data behind a pointer)
    uint16_t mType;                     // +0x12 (0xd float, 0x10 void)
    float* GetValueFloat();
};
inline float* Property::GetValueFloat()
{
    if (mType == 0xd || mType == 0x10) {
        if (mFlags & 0x30)
            return *(float**)this;
        return mType ? (float*)this : 0;
    }
    return &gDefaultFloatValue;
}
struct PropertyList : IRefCounted {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6);   // +0x08 .. +0x20
    virtual bool GetProperty(uint32_t id, Property*& out);                     // +0x24
};
struct cHotSpotNode {
    Vector3 mPosition;                                             // +0x00
    float   mField0c;                                              // +0x0c
    float   mField10;                                              // +0x10
    uint8_t pad14[0x39 - 0x14];
    uint8_t mField39;                                              // +0x39
    uint8_t pad3a[0x60 - 0x3a];
};
struct HotSpotMap {
    cHotSpotNode* mpBegin;                                         // +0x00
    union {
        cHotSpotNode* mpEnd;                                       // +0x04
        uint32_t      mpEndRaw;
    };
    uint8_t pad08[0xc18 - 0x08];
    uint8_t mField0c18;                                            // +0xc18
    cHotSpotNode* operator[](const Vector3** key);                 // 0x00c9aa10 (ret 4)
};
extern HotSpotMap g_hotSpots;               // 0x0157abb0
template <class T> inline const T& Max(const T& a, const T& b) { return (a > b) ? a : b; }
template <class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

// @ 0x00c9ae30
void HotSpotWeight(const Vector3* pos, float height)
{
    cHotSpotNode* node = g_hotSpots[&pos];
    height += node->mField0c;
    height = Max(height, 0.0f);

    float limit;
    {
        Property* prop;
        if (::gPropertyManager && static_cast<PropertyList*>(::gPropertyManager)->GetProperty(0x200ad1cd, prop))
            limit = *prop->GetValueFloat();
        else
            limit = 50.0f;
    }

    if (height < 1.0f)
        node->mField39 = 1;
    else if (height >= limit)
        node->mField39 = 0;

    node->mField0c = Min(node->mField10, height);
}
}

// @ 0x00c9af30
void GetHotSpotValues(const cSPVector3* pos, float* out0c, float* out10, uint8_t* outFlag)
{
    *out0c = g_hotSpots[&pos]->mField0c;
    *out10 = g_hotSpots[&pos]->mField10;
    *outFlag = g_hotSpots[&pos]->mField39;
}

// @ 0x00c9af80
cSPVector3* GetHotSpotPosition(cSPVector3* out, const cSPVector3* pos)
{
    cHotSpotNode* node = g_hotSpots[&pos];
    out->x = node->mPosition.x;
    out->y = node->mPosition.y;
    out->z = node->mPosition.z;
    return out;
}

struct HotSpotRange { HotSpotElem* first; HotSpotElem* second; HotSpotRange(HotSpotElem* a, HotSpotElem* b) : first(a), second(b) {} };
static __forceinline HotSpotRange HotSpotsEqualRange(const uint32_t& key)
{
    HotSpotElem* const end = g_HotSpots.mpEnd;
    HotSpotElem* const it = ((HotSpotElem*(__cdecl*)(HotSpotElem*, HotSpotElem*, const uint32_t*, uint8_t))::HotSpotLowerBound)(g_HotSpots.mpBegin, end, &key, g_HotSpotLess);
    if (it != end && !(key < it->key))
        return HotSpotRange(it, it + 1);
    return HotSpotRange(it, it);
}
static __forceinline RwVector3 HotSpotDirection(const CubeIndex& cell)
{
    CubeCoord uv;
    IndexToCoord(&uv, 0x80, &cell);
    const uint8_t* const axes = kFaceAxes[uv.face >> 1];
    const float u = uv.u * 2.0f - 1.0f;
    const float v = uv.v * 2.0f - 1.0f;
    const float k = 1.0f / sqrtf(v * v + u * u + 1.0f);
    const float w = (uv.face & 1) ? -k : k;
    RwVector3 direction;
    (&direction.x)[axes[0]] = w * u;
    (&direction.x)[axes[1]] = k * v;
    (&direction.x)[axes[2]] = w;
    return direction;
}
static __forceinline float HotSpotProperty(uint32_t id, float def)
{
    mig_c9ae30::Property* prop;
    if (::gPropertyManager && static_cast<mig_c9ae30::PropertyList*>(::gPropertyManager)->GetProperty(id, prop))
        return *prop->GetValueFloat();
    return def;
}

// Sets up a fishing spot at the water closest to a direction from the planet's centre, or finds the one that is there.
// @ 0x00c9afb0
namespace SP {
uint32_t cTribe_s00c9_afb0::SetupHotSpot(const RwVector3& dir, int force)
{
    (void)force;
    float x = dir.x, y = dir.y, z = dir.z;
    float ax = (float)fabs(x), ay = (float)fabs(y), az = (float)fabs(z);
    CubeCoord coord;
    if (az >= ax && az >= ay) {
        coord.u = (x / z + 1.0f) * 0.5f;
        coord.v = (y / az + 1.0f) * 0.5f;
        if (z >= 0.0f) coord.face = 0;
        else coord.face = 1;
    } else if (ay >= ax) {
        coord.u = (z / y + 1.0f) * 0.5f;
        coord.v = (x / ay + 1.0f) * 0.5f;
        if (y >= 0.0f) coord.face = 4;
        else coord.face = 5;
    } else {
        coord.u = (y / x + 1.0f) * 0.5f;
        coord.v = (z / ax + 1.0f) * 0.5f;
        if (x >= 0.0f) coord.face = 2;
        else coord.face = 3;
    }
    CubeIndex index;
    CoordToIndex((int*)&index, 0x80, (float*)&coord);
    const int xStart = index.x - 4;
    const int yStart = index.y - 4;
    const int xEnd = index.x + 4;
    const int yEnd = index.y + 4;

    bool bFound = false;
    uint32_t result = 0xffffffff;
    bool bWater = false;
    HotSpot spot;
    RwVector3 direction;
    const uint64_t now = ((SP::cGameTimeManager*)SP::GameTimeManager())->GetTimeAtStartOfFrame();
    for (int i = xStart; i < xEnd && !bFound; ++i) {
        for (int j = yStart; j < yEnd && !bFound; ++j) {
            int cellX = i;
            int face = index.face;
            int cellY = j;
            WrapCubeFace(0x80, &face, &cellX, &cellY, 0, 0);
            CubeIndex cell;
            cell.face = face;
            cell.x = cellX;
            cell.y = cellY;
            {
                const uint32_t key = cell.MakeKey();
                const HotSpotRange range = HotSpotsEqualRange(key);
                if (range.first != range.second) {
                    bFound = true;
                    result = key;
                    direction = ((HotSpotMapRef*)&g_HotSpots)->at(&key)->mPos;
                    ((HotSpotMapRef*)&g_HotSpots)->at(&key)->mStartTime = now;
                    continue;
                }
            }
            direction = HotSpotDirection(cell);
            if (((PlanetModelT*)SP::PlanetModel())->ClassifyPoint(&direction) == 3) {
                spot.mCube = cell;
                spot.mPos = ((PlanetModelT*)SP::PlanetModel())->SurfacePoint(direction);
                bWater = true;
            }
        }
    }
    if (!bFound && bWater) {
        const float food = HotSpotProperty(0xd1e9eaf0, 15.0f);
        const float resupply = HotSpotProperty(0x3c8e6fb2, 0.05f);
        spot.mbActive = true;
        spot.mFood = spot.mMaxFood = mig_c9ae30::Max(food, 1.0f);
        spot.mResupply = resupply;
        spot.mStartTime = now;
        result = spot.mCube.MakeKey();
        {
            const uint32_t key = result;
            ((HotSpotMapRef*)&g_HotSpots)->at(&key)->Assign(spot);
            ((cFishingHotSpot_s00c9_0b40*)((HotSpotMapRef*)&g_HotSpots)->at(&key))->SetupArea(*(const cSPVector3*)&spot.mPos, 10.0f);
        }
    }
    if (!g_FishTimer.IsRunning()) {
        g_FishTimer.Start();
        g_NextFishTime = 240000;
    } else {
        g_NextFishTime = g_FishTimer.GetElapsedTime() + 240000;
    }
    return result;
}
}  // namespace SP


// @ 0x00c9b6d0
void __cdecl FUN_00c9b6d0(SP::cTribe_s00c9_afb0* self)
{
    if (!self)
        return;
    if (!g_FishTimer.IsRunning())
        return;
    const RwVector3* p = (const RwVector3*)((SP::cTribe_s00c8_fbb0*)self)->GetClosestWater();
    if (p->x != kInvalidPos.x || p->y != kInvalidPos.y || p->z != kInvalidPos.z)
        SP::cTribe_s00c9_afb0::SetupHotSpot(*p, 1);
}

// ---- helpers for HotSpotsUpdate ----
extern "C" void FUN_00accbb0();                                                  // 0x00accbb0 adds a tribe to a noun list
extern "C" void FUN_00b1e500();                                                  // 0x00b1e500 is the noun of this type?
extern "C" void FUN_00b21340();                                                  // 0x00b21340 cGameNounManager::GetGameDataVector
typedef void (*NounListCall)();
struct HotSpotTribes {                                                           // SP::GameDataListOf<SP::cTribe>
    bool mDirty;
    struct Nouns { SP::cTribe_s00c9_afb0** mpBegin; SP::cTribe_s00c9_afb0** mpEnd; } mNouns;   // +0x04
};
struct HotSpotNounManager {                                                      // SP::cGameNounManager
    __forceinline HotSpotTribes* GetTribes(NounListCall create, NounListCall clear, NounListCall add, NounListCall isType, uint32_t type)
    {
        return ((HotSpotTribes* (__thiscall*)(void*, NounListCall, NounListCall, NounListCall, NounListCall, uint32_t))&FUN_00b21340)(this, create, clear, add, isType, type);
    }
};
struct HotSpotMarkerMove : XformMsg {
    cSPTransform& Transform() { return *(cSPTransform*)this; }
};

// Keeps the fishing spots stocked. While the timer runs, every active spot gains food and its marker shows how full it is.
// Before that, a spot is set up at the water closest to each tribe, and the timer starts when there is none.
// @ 0x00c9b740
void SP::cTribe::HotSpotsUpdate(float dt)
{
    if (g_FishTimer.IsRunning()) {
        if (g_FishTimer.GetElapsedTime() > g_NextFishTime) {
            g_NextFishTime = g_FishTimer.GetElapsedTime() + 240000;
            return;
        }
        struct { HotSpotElem* next; HotSpotElem* end; } spots = { g_HotSpots.mpBegin, g_HotSpots.mpEnd };
        for (; spots.next != spots.end; ++spots.next) {
            HotSpot& spot = spots.next->value;
            if (!spot.mbActive)
                continue;
            mig_c9ae30::HotSpotWeight((const mig_c9ae30::Vector3*)spots.next->key, spots.next->value.mResupply * dt);
            if (SP::GetCurrentGameMode() != SP::kTribeMode)
                continue;
            EA::AutoRefCount<EA::Swarm::cIVisualEffect>& marker = (EA::AutoRefCount<EA::Swarm::cIVisualEffect>&)spot.mpOrnament;
            if (!marker) {
                const cSPVector3 position = ((SP::cPlanetModel*)SP::PlanetModel())->DirectionToSurfaceOrWaterPosition((const cSPVector3&)spot.mPos);
                if (SP::EffectsManager()->CreateVisualEffect(0x89c75e7f, 0, marker.AsPPTypeParam())) {
                    HotSpotMarkerMove move;
                    move.Transform().SetTranslation(position);
                    const cSPMatrix3 rotation = Matrix3FromQuaternion((const Quaternion&)((PlanetModelT*)SP::PlanetModel())->BuildSurfaceOrientation((const RwVector3&)position));
                    move.Transform().SetRotation(rotation);
                    marker->SetSourceTransform((const EA::Swarm::cTransform&)move);
                    marker->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                }
            }
            if (marker) {
                const float ratio = spot.mFood / spot.mMaxFood;
                const float fill = mig_c9ae30::Max(ratio, 0.0f);
                marker->SetFloatParams(EA::Swarm::cIVisualEffect::kParamEmitRateScale, &fill, 1);
            }
            if (!spot.mbRemove && marker->GetIsHidden())
                marker->SetIsHidden(false);
            else if (spot.mbRemove && !marker->GetIsHidden())
                marker->SetIsHidden(true);
        }
        return;
    }

    uint32_t found = 0xffffffff;
    if (SP::PlanetModel()) {
        const HotSpotTribes::Nouns& tribes = ((HotSpotNounManager*)SP::NounManager())->GetTribes(
            (NounListCall)&SP::GameDataListOf<SP::cTribe>::Create, (NounListCall)&SP::GameDataListOf<SP::cTribe>::Clear,
            &FUN_00accbb0, &FUN_00b1e500, 0x18c6d19)->mNouns;
        for (SP::cTribe_s00c9_afb0** it = tribes.mpBegin; it != tribes.mpEnd; ++it) {
            SP::cTribe_s00c9_afb0* tribe = *it;
            tribe->mSub120.k2c();
            const RwVector3* water = (const RwVector3*)((SP::cTribe_s00c8_fbb0*)tribe)->GetClosestWater();
            if (water->x != kInvalidPos.x || water->y != kInvalidPos.y || water->z != kInvalidPos.z)
                found = SP::cTribe_s00c9_afb0::SetupHotSpot(*water, 1);
        }
        if (found != 0xffffffff)
            return;
    }
    g_FishTimer.Restart();
    g_NextFishTime = g_FishTimer.GetElapsedTime() + 10000;
}

// @ 0x00c9bd50
void SP::cTribe_s00c9_afb0::HandleEvent(void* a)
{
    func54h(a);
    ((SP::cTribe_s00c9_82a0*)mpTribeD8)->UpdateToolPosition(0xd);
}

// Declarations the functions below use (from _at_00c90000.cpp).
struct C_00ac0320 {  // defined in SPGonzago/_at_00ac0000.cpp
    void* F(unsigned int);  // 0x00ac0320
};

struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};

struct C_00bfc380 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void* F(unsigned int);  // 0x00bfc380
};

struct cSpatialObject_s00c8_84f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Cast_00c884f0(unsigned int) const;  // 0x00c884f0
};

struct SimSerializable {
    virtual void  w00();
    virtual void  w04();
    virtual void  w08();
    virtual void  w0c();
};

struct cGameData_s00c9_afb0 : RefCounted, SimSerializable {
    cGameData_s00c9_afb0();                                        // 0x00b18660
    ~cGameData_s00c9_afb0();                                       // 0x00b184c0
    bool  IsDestroyed(void* ctx);                       // 0x00bfd0d0
    bool  Write(void* io);                              // 0x00b18590
    void  Func80();                                     // 0x00c88510
    void  TribalEvent(int arg);                         // 0x00c9be90
    char  mData[0x34 - 8];
};

struct cInteractionTarget_s00c9_afb0 {
    virtual void i00();
    cInteractionTarget_s00c9_afb0();                               // 0x00ac03d0
    ~cInteractionTarget_s00c9_afb0();                              // 0x00ac0520
    char  mData[0x14];
};

struct cCombatant_s00c9_afb0 {
    virtual void c00();
    cCombatant_s00c9_afb0();                                       // 0x00bfd4e0
    ~cCombatant_s00c9_afb0();                                      // 0x00bfcd00
    float mf04;                                         // +0x004 (abs +0x124)
    char  mData[0xc0];
};

template <class T>
struct RefPtr {
    T* p;
    RefPtr() : p(0) {}
    ~RefPtr() { if (p) ((RefCounted*)p)->Release(); }
};

struct cGonzagoTimer_s00c9_afb0 {
    cGonzagoTimer_s00c9_afb0();                                    // 0x00b63890
    ~cGonzagoTimer_s00c9_afb0();                                   // 0x00b638b0
    char mData[0x10];
};

struct cTribeHut_s00c9_afb0 : cGameData_s00c9_afb0, cSpatialObject_s00c9_afb0, cInteractionTarget_s00c9_afb0, cCombatant_s00c9_afb0 {
    cTribeHut_s00c9_afb0();                                        // 0x00c9bf90
    virtual ~cTribeHut_s00c9_afb0();                               // 0x00c9c120
    void* Cast(int type);                               // 0x00c9bdf0
    void  SetRefCountDelta(char on);                    // 0x00c9bef0
    void  UpdateEmpireColor();                          // 0x00c9bf30

    void* mpModel1e8;                                   // +0x1e8
    void* mpModel1ec;                                   // +0x1ec
    void* mpModel1f0;                                   // +0x1f0
    void* mpModel1f4;                                   // +0x1f4
    void* mpModel1f8;                                   // +0x1f8
    void* mpModel1fc;                                   // +0x1fc
    void* mpModel200;                                   // +0x200
    void* mpModel204;                                   // +0x204
    void* mpModel208;                                   // +0x208
    void* mpModel20c;                                   // +0x20c
    void* mpModel210;                                   // +0x210
    void* mpModel214;                                   // +0x214
    bool  mFlag218;                                     // +0x218
    char  mPad219[3];
    void* mp218;                                        // +0x21c
    bool  mFlag220;                                     // +0x220
    bool  mFlag221;                                     // +0x221
    char  mPad222[2];
    char  mPad224[4];
    void* mp228;                                        // +0x228
    void* mp22c;                                        // +0x22c
    RefPtr<RefCounted> mpTribe230;                      // +0x230
    RefPtr<RefCounted> mpHitSphere234;                  // +0x234
    int   mRef238;                                      // +0x238
    char  mPad23c[4];
    cGonzagoTimer_s00c9_afb0 mTimer;                               // +0x240
};

// Retail hut interface offsets are 0x000, 0x034, 0x108 and 0x120.
struct TribeHutInterfaceView {
    cGameData_s00c9_afb0 mGameData;
    cSpatialObject_s00c9_afb0 mSpatialObject;
    cInteractionTarget_s00c9_afb0 mInteractionTarget;
    cCombatant_s00c9_afb0 mCombatant;
};

// @ 0x00c9bdf0
void* cTribeHut_s00c9_afb0::Cast(int type)
{
    TribeHutInterfaceView* hut = reinterpret_cast<TribeHutInterfaceView*>(this);
    if (type != 0x00ee02c7) {
        void* r = ((cGameData_s00b1_8460*)&hut->mGameData)->AsInterface(type);
        if (r)
            return r;
        r = ((C_00bfc380*)&hut->mCombatant)->F(type);
        if (r)
            return r;
        r = ((::C_00ac0320*)&hut->mInteractionTarget)->F(type);
        if (r)
            return r;
        return ((cSpatialObject_s00c8_84f0*)&hut->mSpatialObject)->Cast_00c884f0(type);
    }
    return this;
}

// @ 0x00c9be50
void cSpatialObject_s00c9_afb0::OnExtentsChanged(void* a, float b)
{
    SetLocalExtents(a, b);
    RefCounted* outer = (RefCounted*)((char*)this - 0x34);
    void* r = outer->v58();
    if (r)
        ((SP::cTribe_s00c9_82a0*)r)->UpdateToolPosition(0xc);
}

namespace Simulator {
// @ 0x013551e0
void InitTribeAttributes()
{
    // Twins of callbacks the retail linker folded (identical COMDAT) onto the address in each name:
    void ReadText_00c2e4e0_r33(eastl::basic_string<char, eastl::allocator>& text, void* pData);   // 0x00c2e4e0, row 33 only
    void WriteText_00694fa0_r0(eastl::basic_string<char, eastl::allocator>& pBuffer, void* pData);                   // 0x00694fa0, rows 0-2
    bool Validate_00b1fbf0_r0();                                              // 0x00b1fbf0, rows 0-2
    bool Write_00572840_r3(ISerializerWriteStream* pStream, void* pData);     // 0x00572840, rows 3-4
    bool Read_00572810_r3(ISerializerReadStream* pStream, void* pData);       // 0x00572810, row 3 only
    void ReadText_00693090_r3(eastl::basic_string<char, eastl::allocator>& text, void* pData);   // 0x00693090, row 3 only
    void WriteText_00694f00_r3(eastl::basic_string<char, eastl::allocator>& pBuffer, void* pData);                   // 0x00694f00, row 3 only
    bool Validate_00b1fbf0_r3();                                              // 0x00b1fbf0, row 3 only
    Attribute a;
    ATTR("mbMotiveCheatOn", 0x02fab837, 0x264, ::Info_AddOffset,
         Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, WriteText_00694fa0_r0, Validate_00b1fbf0_r0, ToXmlBool, 0)
    ATTR("mbRoboTribe", 0x02fab839, 0x334, ::Info_AddOffset,
         Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, WriteText_00694fa0_r0, Validate_00b1fbf0_r0, ToXmlBool, 1)
    ATTR("mbVisualized", 0x0510d72a, 0x33c, ::Info_AddOffset,
         Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, WriteText_00694fa0_r0, Validate_00b1fbf0_r0, ToXmlBool, 2)
    ATTR("mUpgradeLevel", 0x02fab83e, 0x32c, ::Info_AddOffset,
         Read_00572810_r3, Write_00572840_r3, ReadText_00693090_r3, WriteText_00694f00_r3, Validate_00b1fbf0_r3, ToXmlUint32, 3)
    ATTR("mRoboPopulationCount", 0x02fab83f, 0x338, ::Info_AddOffset,
         ReadInt32, Write_00572840_r3, ::ParseULong, ::FormatInt32, AlwaysValid<uint32_t>, ToXmlUint32, 4)
    ATTR("mSpeciesKeys", 0x041171cc, 0x1904, ::Info_AddOffset,
         Read_00c95780, (WriteFunction_t)FUN_00c6adc0, (ReadTextFunction_t)::NoOp, ::ClearBuffer, AlwaysValid<ResourceKeyVector>, ToXml_00c6c4e0, 5)
    ATTR("mpHut", 0x02fab843, 0x368, ::Info_AddOffset,
         Read_00c92a00, Write_00bca960, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f550, ToXmlObjectPtr, 6)
    ATTR("mTribeMembers", 0x02fab844, 0x340, ::Info_AddOffset,
         Read_00ce26c0, Write_00aca730, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f860, (ToXmlFunction_t)FUN_00c6c390, 7)
    ATTR("mSelectableMembers", 0x02fab845, 0x354, ::Info_AddOffset,
         Read_00bf50f0, (WriteFunction_t)WriteSTLSequenceT_00c43790, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f860, (ToXmlFunction_t)FUN_00c6c390, 8)
    ATTR("mTools", 0x02fab847, 0x36c, ::Info_AddOffset,
         Read_00c95850, Write_00aca730, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f860, (ToXmlFunction_t)FUN_00c6c390, 9)
    ATTR("mSocialTools", 0x34474cfa, 0x380, ::Info_AddOffset,
         Read_00c95850, Write_00aca730, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f860, (ToXmlFunction_t)FUN_00c6c390, 10)
    ATTR("mZoningRadius", 0x02fab849, 0x330, ::Info_AddOffset,
         Read4<float>, Write_00ac88f0, ::ParseFloat, ::FormatFloat, AlwaysValid<float>, ToXmlFloat, 11)
    ATTR("mRSquareSize", 0x02fab854, 0x268, ::Info_AddOffset,
         Read4<float>, Write_00ac88f0, ::ParseFloat, ::FormatFloat, AlwaysValid<float>, ToXmlFloat, 12)
    ATTR("mbCheckedForWater", 0x05107b10, 0x300, ::Info_AddOffset,
         Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, ::FormatBool8, AlwaysValid<bool>, ToXmlBool, 13)
    ATTR("mbCheckedForForests", 0x05108592, 0x301, ::Info_AddOffset,
         Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, ::FormatBool8, AlwaysValid<bool>, ToXmlBool, 14)
    ATTR("mClosestWater", 0x05107b15, 0x304, ::Info_AddOffset,
         ReadInt32x3, WriteInt32x3, ::ParseVector3, ::FormatVector3, AlwaysValid<Vector3>, ToXmlInt32x3, 15)
    ATTR("mhFootprint", 0xc807312a, 0x19d4, ::Info_AddOffset,
         ReadInt32, (WriteFunction_t)::WriteUint32Value, ::ParseULong, ::FormatInt32, AlwaysValid<uint32_t>, ToXmlUint32, 16)
    ATTR("mpDomesticatedAnimalsHerd", 0x051cc74e, 0x19cc, ::Info_AddOffset,
         Read_00b20540, Write_00bca960, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f550, ToXmlObjectPtr, 17)
    ATTR("mpDomesticatedAnimalsPen", 0x053d8e28, 0x19c4, ::Info_AddOffset,
         Read_00bed160, Write_00bca960, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f550, ToXmlObjectPtr, 18)
    ATTR("mpEggPen", 0x05b9a1a7, 0x19c8, ::Info_AddOffset,
         Read_00bed160, Write_00bca960, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f550, ToXmlObjectPtr, 19)
    ATTR("mEggPenFoodValue", 0x05b9a1ae, 0x2c0, ::Info_AddOffset,
         Read4<float>, Write_00ac88f0, ::ParseFloat, ::FormatFloat, AlwaysValid<float>, ToXmlFloat, 20)
    ATTR("mpTotemPole", 0x055cef22, 0x19d0, ::Info_AddOffset,
         Read_00c92a30, Write_00bca960, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f550, ToXmlObjectPtr, 21)
    ATTR("mClosestForests", 0x051089f5, 0x314, ::Info_AddOffset,
         (ReadFunction_t)::Read_00c41210, (WriteFunction_t)FUN_00c40e80, (ReadTextFunction_t)::NoOp, ::ClearBuffer, AlwaysValid<ForestList>, ToXml_00c41b00, 22)
    ATTR("mpFoodMat", 0x062daeed, 0x260, ::Info_AddOffset,
         Read_00c92a60, Write_00bca960, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00b6f550, ToXmlObjectPtr, 23)
    ATTR("mTribeArchetype", 0x02fab853, 0x550, ::Info_AddOffset,
         ReadInt32, (WriteFunction_t)::WriteUint32Value, ::ParseULong, ::FormatInt32, AlwaysValid<uint32_t>, ToXmlUint32, 24)
    ATTR("mPopulationTimer", 0x056591e5, 0x510, ::Info_AddOffset,
         ReadTimer, WriteTimer, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00ae3310, ToXmlObjectPtr, 25)
    ATTR("mTimer", 0x056591e6, 0x530, ::Info_AddOffset,
         ReadTimer, WriteTimer, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00ae3310, ToXmlObjectPtr, 26)
    ATTR("mVignetteTimer", 0x056591e7, 0x270, ::Info_AddOffset,
         ReadTimer, WriteTimer, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00ae3310, ToXmlObjectPtr, 27)
    ATTR("mInitialRelationship", 0x05ecc770, 0x2c4, ::Info_AddOffset,
         Read4<float>, Write_00ac88f0, ::ParseFloat, ::FormatFloat, AlwaysValid<float>, ToXmlFloat, 28)
    ATTR("mPurchasedTools", 0x06612ff8, 0x19d8, ::Info_AddOffset,
         ReadInt32, (WriteFunction_t)::WriteUint32Value, ::ParseULong, ::FormatInt32, AlwaysValid<uint32_t>, ToXmlUint32, 29)
    ATTR("mGoodyPopped", 0x0674d16a, 0x557, ::Info_AddOffset,
         Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, ::FormatBool8, AlwaysValid<bool>, ToXmlBool, 30)
    ATTR("mChieftainRespawnTimer", 0x0682e28e, 0x2c8, ::Info_AddOffset,
         Read4<float>, Write_00ac88f0, ::ParseFloat, ::FormatFloat, AlwaysValid<float>, ToXmlFloat, 31)
    ATTR("mGiftRelationshipDecayTimer", 0x95701374, 0x2cc, ::Info_AddOffset,
         Read4<float>, Write_00ac88f0, ::ParseFloat, ::FormatFloat, AlwaysValid<float>, ToXmlFloat, 32)
    ATTR("cTribe::sFishHotSpots", 0x06a7f44e, &::g_hotSpots, StaticOffset,
         (ReadFunction_t)mig_c9ab30::HotSpotMap_Read, (WriteFunction_t)::FUN_00c92a90, ReadText_00c2e4e0_r33, WriteText_00694bd0, (ValidateFunction_t)::AddHotSpotsToProfile, 0, 33)
    ATTR("cTribe::sFishTimer", 0x06c250f5, &::g_hotSpotTimer, StaticOffset,
         ReadTimer, WriteTimer, (ReadTextFunction_t)::NoOp, ::ClearBuffer, Validate_00ae3310, 0, 34)
    ATTR("cTribe::sFishEndTime", 0x06c25111, &::g_NextFishTime, StaticOffset,
         ReadUint64, Write_00aff870, ::ParseInt64_00692fd0, ::FormatUInt64, AlwaysValid<int64_t>, 0, 35)
}
}  // namespace Simulator

// Globals this file owns (all zero in the image; filled at run time).
cSPVector3 kInvalidPos;                             // 0x01695374
extern const Matrix33 g_01695418 = { 0 };           // 0x01695418
