// real functions defined elsewhere in src/game
namespace SP { class cTerraformingManager; }
namespace SP { ::SP::cTerraformingManager* TerraformingManager(); }
namespace SP { void* AnimalSpeciesManager(); }
namespace SP { void* CastingManager(); }
namespace SP { void* TribeRelationshipManager(); }
namespace SP { void* GetMissionManager(); }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
void* GetPlayerHomePlanet();
unsigned int FUN_01041c50(int, void*, int);
struct MinimapSource;
int FUN_01041d30(MinimapSource*);
// src/game/SPGonzago/SPToolManager.cpp -- migrated from slice(s) s013ac650, s01051850, s01050bb0, s01050070, s0104f2a0, s0104e060, s0104cf20, s0104bcc0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPToolManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GameMode.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "eastl/map.h"
#include "SP/cSPSpaceToolData.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Variant.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlanetModel.h"
#include "SP/cICameraManager.h"
#include "SP/cViewer.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorVerbIconTray.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cSPTimer.h"
#include "SP/cString.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include "SP/cEffectInfo.h"
#include "SP/cSpatialObject.h"
#include <string.h>
#include "SP/cITerrainSphere.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPMission.h"
#include "SP/cOrnament.h"
#include "SP/cPlanet.h"
#include "SP/cToolObjectData.h"
#include "SP/cPlanetRecord.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/cSPGameDataUFO.h"
#include <intrin.h>
#include "EA/AutoRefCount.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/COM/IUnknown32.h"
#include "SP/cPlayer.h"
#include "SP/cCivData.h"
#include "SP/cPropertyManager.h"
#include <math.h>
using SP::cSpatialObject;
#include "SP/cInteraction.h"
using SP::cInteraction;
#include "rw/math/vpu/Quaternion.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
using SP::cSPGameDataUFO;
#include "SP/DirtyState.h"
#include "SP/cTerrainEditor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Messaging/Server.h"
#include "Simulator/Serialization.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/EditorAccessors.h"
#include "EA/ResourceMan/Key.h"
#include "SP/PropertyHelpers.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
int GetUniverseContext();                           // 0x01021080
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char const kEastlAllocFile[];
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
using SP::cTerrainEditor;
struct V3_;
struct Vec3;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP { struct tMarkerNode; }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetPlantProfile(EA::ResourceMan::Key const&);  // 0x004df440
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
    void AutoTest(unsigned int, int);  // 0x00676e90
}; }
extern "C" void __fastcall FUN_00c0bc00(void* self);   // 0x00c0bc00
extern "C" void __fastcall FUN_00c37130(void* self, int edx_unused, int active);   // 0x00c37130
struct Vec3;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*);  // 0x00b7f190
};
struct CS {  // defined in SPGonzago/SPSimPlanetLowLOD.cpp
    void FUN_00c7e2f0(char);  // 0x00c7e2f0
};
namespace Ns00ae08b0 {
struct cTriggerMgr {  // defined in SPGonzago/_at_00ae0000.cpp
    void PostAction(int, int, int);  // 0x00ae09b0
}; }
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
namespace SP {
struct cGameplayMarkerView {  // defined in SPGonzago/_at_00ae3ed0_b.cpp
    SP::tMarkerNode* FindMarkerNear(float*, float);  // 0x00ae41b0
}; }
struct MC_s00bb_9b90 {  // defined in SPGonzago/SmallFunctions.cpp
    void f_00bb9b90(V3_ const&);  // 0x00bb9b90
};
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    int FUN_00c70e00();  // 0x00c70e00
};
struct tHost_s00c7_5640 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void FUN_00c75640();  // 0x00c75640
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct cCastingManager {  // defined in SPGonzago/SPCityVisualizer.cpp
    void SpawnHerdFromProfile(Vec3*, void*);  // 0x00acf3e0
};
struct SimOrnament {  // defined in SPGonzago/_at_00c60000.cpp
    void SetStyleModel(int, void*, int);  // 0x00c6f770
};
struct MinimapSource;
int FUN_01041d30(MinimapSource*);  // 0x01041d30
struct VObj3;
struct VSink;
bool FUN_00bca770(VSink*, VObj3**);  // 0x00bca770
struct node_00961d60;
void __stdcall FUN_00961d60(node_00961d60**, unsigned int);  // 0x00961d60
struct cSPMission_s00fe_e3d0;
struct AutoRefCount {  // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};
struct SpaceGame_s00c3_7170 {  // defined in SPGonzago/SmallFunctions.cpp
    bool testA();  // 0x00c37170
};
struct tHost_s00ff_c0a0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00ffc0a0();  // 0x00ffc0a0
};
struct cUFOSimulator_s00ff_c0b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void PopState();  // 0x00ffc0b0
};
struct cSPMissionManager_s00fe_e3d0 {  // defined in SPGonzago/SPMissionManager.cpp
    cSPMission_s00fe_e3d0* GetMissionByID(int);  // 0x00fee480
};
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
void NoOp();  // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteTimer(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3490
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
struct cSPPlayerInventory;
namespace SP { class cSPPaletteItem; }
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPClassGetters.cpp
    cSPPlayerInventory* GetPlayerInventory();  // 0x00a1ad60
}; }
struct cFetchSampleVector {  // defined in SPGonzago/SPMissionFetch.cpp
    void clear();  // 0x00c53a90
};
struct cSPSimPlanetHighLOD_s00ff_b180 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    void FUN_00ffb180();  // 0x00ffb180
};
void operator delete[](void*);  // 0x00f47380
struct cInvItem;
class cPropertyList;
struct SPUISpace {  // defined in SPGonzago/SPUISpace.cpp
    void ShowToolChargeBar();  // 0x01065ea0
    void HideToolChargeBar();  // 0x01065ed0
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
class cSpaceInventoryItem {  // defined in SPGonzago/SPSpaceInventory.cpp
public:
    void SetPropList(cPropertyList*);  // 0x00c877f0
    cSpaceInventoryItem();                                          // 0x00c87660
    virtual ~cSpaceInventoryItem();                                 // 0x00c87770
    virtual bool Write(void* stream);                               // 0x00c87580
    virtual bool Read(void* stream);                                // 0x00c879a0
    cSpaceInventoryItem& operator=(const cSpaceInventoryItem&);     // 0x00c870b0
};
namespace SP {
struct cAppModeSpace_s00fd_cd40 {  // defined in SPGonzago/SPAppModeSpace.cpp
    void TransitionFromPlanetToSolar(void*, int);  // 0x00fdd390
}; }
struct cAppModeSpace_s00fd_dba0 {  // defined in SPGonzago/SPAppModeSpace.cpp
    void TransitionFromPlanetToSolar(bool);  // 0x00fde3e0
};
struct CSporeSim {  // defined in SPGonzago/SPSimulatorSpaceGame.cpp
    void SyncEmbassy(void*);  // 0x0100aec0
};
cSPVector3 ComputeToolEffectPosition(cSPVector3 center, float range);  // 0x0104e060
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct Planet;
bool FUN_0102aa50(Planet*, Planet*, bool);  // 0x0102aa50
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace Simulator_s0105_54c0 { void RegisterStaticRegistrations(); }  // 0x01055890
struct Quaternion_s01051850 {
    float x, y, z, w;
    Quaternion_s01051850() {}
    Quaternion_s01051850(const Quaternion_s01051850& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s0104bcc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef unsigned short     u16;
typedef unsigned int       u32;
typedef int                i32;
typedef unsigned long long u64;
typedef float              f32;
typedef double             f64;
struct cString_s0104_bcc0 {
    u8 mData[0x14];
    SP::cString& Real() { return *reinterpret_cast<SP::cString*>(this); }
    void ctorRaw() { Real().SP::cString::cString(); }
    void dtorRaw() { Real().SP::cString::~cString(); }
    const wchar_t* GetText() { return Real().c_str(); }
    bool Load(u32 group, u32 id, const wchar_t* text) { return Real().Load(group, id, text); }
};
struct cSPTimer_s0104_bcc0 {
    u8 mData[0x20];
    SP::cSPTimer& Real() { return *reinterpret_cast<SP::cSPTimer*>(this); }
    bool IsRunning() { return Real().IsRunning(); }
    u64  GetElapsedTime() { return Real().GetElapsedTime(); }
};
struct cGonzagoTimer_s0104_bcc0 : cSPTimer_s0104_bcc0 {
    SP::cGonzagoTimer& Timer() { return *reinterpret_cast<SP::cGonzagoTimer*>(this); }
    void ctorRaw() { Timer().SP::cGonzagoTimer::cGonzagoTimer(); }
    void dtorRaw() { Timer().SP::cGonzagoTimer::~cGonzagoTimer(); }
};
struct Property {
    void*  mpValue;                       // +0x00
    u8     pad04[0x0c];
    u8     mFlags10;                      // +0x10
    u8     pad11;
    u16    mType12;                       // +0x12
    float* GetFloat();                    // 0x0041ea70
    u32*   GetUInt();                     // 0x0041ea00
    bool*  GetBool();                     // 0x0041e920
};
struct cPropertyList_s0104_bcc0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool FindProperty(u32 id, Property** ppOut);  // +0x24
};
struct cItemID { u32 instanceID; u32 typeID; u32 groupID; };
struct cToolRef {
    void** mpVftbl;                                            // +0x00
    __forceinline void RefCountRelease()                        // vtable +0x04
    { ((void (__thiscall*)(void*))mpVftbl[0x04 / 4])(this); }
    __forceinline void EffectRelease()                          // vtable +0xc0
    { ((void (__thiscall*)(void*))mpVftbl[0xc0 / 4])(this); }
    __forceinline void* ActivateVfx(void* arg)                  // vtable +0xb8
    { return ((void* (__thiscall*)(void*, void*))mpVftbl[0xb8 / 4])(this, arg); }
    __forceinline u32 ActivateFlag(u32 flag)                    // 0x00c38990
    { return ((u32 (__thiscall*)(void*, u32))mpVftbl[-1])(this, flag); }
    // Only the low byte (AL) is consumed here, exactly as the original u8 flag does.
    bool OnActivate(u32 flag);                                  // 0x00c38990
};
struct cIface {
    void** mpVftbl;                                             // +0x00
    __forceinline void* Call(u32 byteOff)
    { return ((void* (__thiscall*)(void*))mpVftbl[byteOff / 4])(this); }
    __forceinline void* Call1(u32 byteOff, u32 a)
    { return ((void* (__thiscall*)(void*, u32))mpVftbl[byteOff / 4])(this, a); }
};
typedef cIface cOutStream;
class cToolStreamHolder {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual EA::IO::IStream* GetStream();                     // slot 6, +0x18
};
class cToolObjectDatabaseStream {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual void slot_6();
    virtual void slot_7();
    virtual cToolStreamHolder* GetStreamHolder();              // slot 8, +0x20
};

typedef void (__cdecl *fp)();
struct PropDesc {
    const char* name;
    unsigned    hash;
    int         off;
    int         p3, p4, p5;
    int         z0, z1;
    fp          f[7];
    PropDesc() {}
    PropDesc(const char* n, unsigned h, int o, fp f0, fp a, fp b, fp c, fp d, fp e, fp ff)
        : name(n), hash(h), z0(0), z1(0) {
        f[0] = f0; f[1] = a; f[2] = b; f[3] = c; f[4] = d; f[5] = e; f[6] = ff; off = o;
    }
};
extern PropDesc gSpaceToolDataSerializer[17];                 // 0x015b8850

struct cMessagingServer {
    void** mpVftbl;                                             // +0x00
    __forceinline void RegisterEvent(void* self, u32 evt)       // vtable +0x24
    { ((void (__thiscall*)(void*, void*, u32))mpVftbl[0x24 / 4])(this, self, evt); }
};
struct cVarListSerializer_s0104_bcc0 {
    u8   mData[0xa14];
    void ctorRaw(void* owner, u32 a, u32 b);                     // 0x00692f90
    bool Serialize(cOutStream* s);                               // 0x00692900
};
bool  __cdecl IsHostileToAll(void* p);                        // 0x0102c600
extern "C" void* __cdecl FUN_00b67740(void* p);               // 0x00b67740
bool  __fastcall FUN_00bfc480(void* self);                    // 0x00bfc480
struct cTerrainSphere;
cItemID gShieldItemID;                                 // 0x016e14d0
cItemID gCloakItemID;                                  // 0x016e15e4
cItemID gRallyCallItemID;                              // 0x016e17a0
cItemID gSoothingSongItemID;                           // 0x016e174c
extern "C" u8      DAT_013f94d4;                    // 0x013f94d4
u32 gToolGlobalD8 = 0;                                     // 0x016e12d8
u32 gToolGlobalDC = 0;                                     // 0x016e12dc
u32 gToolGlobalE0 = 0;                                     // 0x016e12e0
extern u32     gVerbEventIDs[0xe];                            // 0x0149acd4
extern u8 vtbl_cSpaceToolData;                                // 0x0149ad40
extern u8 vtbl_cSpaceToolData8;                               // 0x0149ad38
extern u8 vtbl_cSpaceToolDataC;                               // 0x0149ad14
namespace SP {
struct cSPSpaceToolData_s0104_bcc0 {
    void*              mpVftable0;         // +0x00
    u32                mPad04;             // +0x04
    void*              mpVftable8;         // +0x08
    void*              mpVftableC;         // +0x0c
    u8                 mPad10[0x20];       // +0x10 .. +0x2f
    cPropertyList_s0104_bcc0*     mpPropList30;       // +0x30
    u8                 mPad34[0x28];       // +0x34 .. +0x5b
    cItemID            mItemID;            // +0x5c
    u8                 mPad68[0x14];       // +0x68 .. +0x7b
    i32                mAmmo7c;            // +0x7c
    u8                 mFlag80;            // +0x80
    u8                 mPad81[7];          // +0x81 .. +0x87
    cGonzagoTimer_s0104_bcc0      mIsInUse;           // +0x88
    cGonzagoTimer_s0104_bcc0      mRechargeTimer;     // +0xa8
    cGonzagoTimer_s0104_bcc0      mAutoFireTimer;     // +0xc8
    cGonzagoTimer_s0104_bcc0      mChargeTimer;       // +0xe8
    cToolRef*          mEffect108;         // +0x108
    cToolRef*          mEffect10c;         // +0x10c
    cToolRef*          mEffect110;         // +0x110
    cToolRef*          mEffect114;         // +0x114
    cToolRef*          mEffect118;         // +0x118
    i32                mField11c;          // +0x11c
    cToolRef*          mField120;          // +0x120
    cToolRef*          mField124;          // +0x124
    cToolRef*          mField128;          // +0x128
    cToolRef*          mField12c;          // +0x12c
    u8                 mPad130[0x10];      // +0x130 .. +0x13f
    cToolRef*          mField140;          // +0x140
    f32                mField144;          // +0x144
    f32                mRangeMultiplier;  // +0x148
    f32                mField14c;          // +0x14c
    u8                 mField150;          // +0x150
    u8                 mPad151[3];         // +0x151 .. +0x153
    f32                mField154;          // +0x154
    f32                mField158;
    f32                mField15c;
    f32                mField160;
    f32                mField164;
    f32                mField168;
    cToolRef*          mField16c;          // +0x16c
    cToolRef*          mField170;          // +0x170
    union {
        u32 mFlags174;                     // +0x174 (bit flags)
        struct { u16 mFlagsLow174; u8 mByte176; u8 mByte177; } mFlagsBytes;
    };
    u32                mField178;          // +0x178
    u32                mField17c;          // +0x17c
    i32                mField180;          // +0x180
    i32                mField184;          // +0x184
    u32                mField188;          // +0x188
    u32                mUpgradeInstance;   // +0x18c
    u32                mField190;          // +0x190
    u32                mField194;          // +0x194
    u32                mField198;          // +0x198
    i32                mField19c;          // +0x19c
    i32                mLimit1a0;          // +0x1a0
    u32                mField1a4;          // +0x1a4
    f32                mField1a8;          // +0x1a8
    f32                mField1ac;
    f32                mField1b0;
    f32                mField1b4;
    f32                mField1b8;
    f32                mField1bc;          // +0x1bc
    f32                mField1c0;          // +0x1c0
    f32                mField1c4;          // +0x1c4
    f32                mField1c8;          // +0x1c8
    f32                mMaxRange;         // +0x1cc
    f32                mField1d0;          // +0x1d0
    f32                mField1d4;          // +0x1d4
    f32                mField1d8;
    f32                mField1dc;
    f32                mField1e0;
    f32                mField1e4;
    f32                mField1e8;
    f32                mField1ec;
    f32                mField1f0;          // +0x1f0
    f32                mField1f4;
    f32                mField1f8;
    f32                mField1fc;
    f32                mField200;
    u32                mField204;          // +0x204
    u32                mField208;
    u32                mField20c;
    u32                mField210;
    f32                mField214;          // +0x214
    u32                mField218;          // +0x218
    u32                mField21c;
    u32                mField220;
    u32                mField224;
    u32                mField228;
    u32                mField22c;
    u32                mField230;
    u32                mField234;
    f32                mField238;          // +0x238
    u32                mField23c;          // +0x23c
    u8                 mPad240[4];         // +0x240
    u32                mField244;          // +0x244
    i32                mField248;          // +0x248
    i32                mField24c;          // +0x24c
    i32                mField250;          // +0x250
    u32                mStrategyClassID;   // +0x254
    cString_s0104_bcc0            mWaterColorID;      // +0x258
    f32                mField26c;          // +0x26c
    f32                mField270;
    f32                mField274;
    f32                mField278;
    f32                mField27c;
    f32                mField280;
    f32                mField284;
    f32                mField288;
    f32                mField28c;
    f32                mField290;
    f32                mField294;
    f32                mField298;          // +0x298

    cSPSpaceToolData_s0104_bcc0();
    ~cSPSpaceToolData_s0104_bcc0();

    u8   Write(cOutStream* stream);                            // 0x0104bcc0
    u32  IsInUse();                                       // 0x0104bd50
    i32  GetCooldown();                                       // 0x0104bde0
    i32  FUN_0104be00();                                       // 0x0104be00
    f64  GetMaxRange();                                        // 0x0104be30
    i32  FUN_0104bfa0();                                       // 0x0104bfa0
    __declspec(noinline) u8   FUN_0104bff0();                                       // 0x0104bff0
    u8   FUN_0104c010();                                       // 0x0104c010
    bool func48h();                                            // 0x0104ca20
    bool UsesAmmo() const { return (mFlags174 >> 5) & 1; }
    bool NeedsCharges();                                      // 0x0104e320
    __declspec(noinline) bool IsInContext();                                        // 0x0104cb70
    void FUN_0104cbd0(i32 delta);                              // 0x0104cbd0
    void DecrementCurrentAmmoCount(i32 amount);                             // 0x0104cc00
    u32  IsDeselectedAfterUse();                               // 0x0104cc40
    u8   FUN_0104cc90();                                       // 0x0104cc90
    u8   FUN_0104cdb0(cIface* target);                         // 0x0104cdb0
};
}
namespace SP {
struct cScanValues_1057bd0 {
    void**              mpVftbl;            // +0x00
    u8                  mPad04[0x18];       // +0x04 .. +0x1b
    u8                  mSelfObj1c[0x58];   // +0x1c .. +0x73
    cString_s0104_bcc0             mTexts[26];         // +0x74 .. +0x27b
    cMessagingServer*   mpServer;           // +0x27c
    void*               mpSelf;             // +0x280
    const u32*          mpEvents;           // +0x284
    u32                 mEventCount;        // +0x288
    u32                 mField28c;          // +0x28c

    void Register();                                           // 0x0104c220
    void GetTextAt(u32 index);                                 // 0x0104c4f0
    void* Dispatch(u32 a, u32 b, void** ppOut, u32 d);         // 0x0104c510
};
}
// ---- items of slice s0104bcc0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s0104cf20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
struct PropertyValue {
    char pad[0x12];
    short type;   // 1 bool, 9 int, 0xa uint, 0xd float
    bool* GetBool();
};
}  // namespace EA
using EA::PropertyValue;
struct PropertyList {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool Get(uint32_t id, PropertyValue** out);   // slot 9
};
__forceinline bool GetBoolProp(PropertyList* pl, uint32_t id, bool def) {
    bool v = def;
    PropertyValue* p;
    if (pl && pl->Get(id, &p) && p->type == 1) v = *p->GetBool();
    return v;
}
struct cString {
    void* mpTableResource;
    PropertyList* mpLocalString;
};
struct Key { uint32_t instance, type, group; };
namespace SP { struct cSPSpaceInventoryItem_s0104_bcc0 { static void UpdateTuning(unsigned int list, unsigned int* out); }; }  // 0x0104c120
__forceinline void UpdateColorTuning(PropertyList* pl, int* out) {
    SP::cSPSpaceInventoryItem_s0104_bcc0::UpdateTuning(reinterpret_cast<unsigned int>(pl), reinterpret_cast<unsigned int*>(out));
}
struct cSPSpaceToolData {
    char pad0[0x2c];
    cString mName;   // +0x2c; mName.mpLocalString (+0x30) is the property list
    char pad_34[0x140];
    uint32_t mStrategyClassID;  // +0x174
    uint32_t mToolType;  // +0x178
    uint32_t mWeaponSubtype;  // +0x17c
    uint32_t mProjectileType;  // +0x180
    uint32_t mProjectileMotion;  // +0x184
    uint32_t mContext;  // +0x188
    Key mUpgradeID;  // +0x18c
    int mAmmoUsedPerShot;  // +0x198
    int mMaxAmmoCount;  // +0x19c
    int mUseCost;  // +0x1a0
    int mEnergyCost;  // +0x1a4
    float mDamageArea;  // +0x1a8
    float mRange;  // +0x1ac
    float mMinDamage;  // +0x1b0
    float mMaxDamage;  // +0x1b4
    float mMaxScale;  // +0x1b8
    float mRechargeRate;  // +0x1bc
    float mAutoFireRate;  // +0x1c0
    float mMinRange;  // +0x1c4
    float mMaxRange;  // +0x1c8
    float mDamageRadius;  // +0x1cc
    float mChargeTime;  // +0x1d0
    float mProjectileSpeed;  // +0x1d4
    float mProjectileAcceleration;  // +0x1d8
    float mProjectileTurnRate;  // +0x1dc
    float mProjectileMaxAltitude;  // +0x1e0
    float mProjectileMinAltitude;  // +0x1e4
    float mProjectileDetonationDistance;  // +0x1e8
    float mProjectileTimeout;  // +0x1ec
    float mProjectileEccentricity;  // +0x1f0
    float mRelationshipDelta;  // +0x1f4
    float mBeamFlags;  // +0x1f8
    float mPickFlags;  // +0x1fc
    float mPassFlags;  // +0x200
    int mCulturalRewardCount;  // +0x204
    int mMilitaryRewardCount;  // +0x208
    int mEconomicRewardCount;  // +0x20c
    int mMeaningOfLifeRewardCount;  // +0x210
    float mUsesLobAngle;  // +0x214
    uint32_t mLobAngle;  // +0x218
    uint32_t mHitPlayerEffectID;  // +0x21c
    uint32_t mBeamEffectID;  // +0x220
    uint32_t mHitGroundEffectID;  // +0x224
    uint32_t mHitWaterEffectID;  // +0x228
    uint32_t mHitCombatantEffectID;  // +0x22c
    uint32_t mMuzzleEffectID;  // +0x230
    uint32_t mToolProjectileEffectID;  // +0x234
    float mToolTargetEffectID;  // +0x238
    uint32_t mToolProjectileExplosionExpansionRate;  // +0x23c
    uint32_t mPlacedModelID;  // +0x240
    uint32_t mpButtonImageKeys;  // +0x244
    int mDoesActionPostEffect;  // +0x248
    int mMinimapSlotsToggleEffect;  // +0x24c
    int mTerraformImageID;  // +0x250
    int mTerrainColorID;  // +0x254
    int mWaterColorID;  // +0x258
    char pad_25c[0x10];
    float mField26c;  // +0x26c
    float mField270;  // +0x270
    float mField274;  // +0x274
    float mField278;  // +0x278
    float mField27c;  // +0x27c
    float mField280;  // +0x280
    float mField284;  // +0x284
    float mField288;  // +0x288
    float mField28c;  // +0x28c
    float mField290;  // +0x290
    float mField294;  // +0x294
    float mField298;  // +0x298
    char padEnd[0x2a0 - 0x29c];
    void UpdateTuning();
    void BaseUpdateTuning();
    // Reads a bool property into one bit of mStrategyClassID.
    __forceinline void UpdateFlag(uint32_t id, uint32_t mask, bool def) {
        if (GetBoolProp(mName.mpLocalString, id, def)) mStrategyClassID |= mask; else mStrategyClassID &= ~mask;
    }
    __forceinline void ReadInt(uint32_t id, int* dst) {
        PropertyValue* p;
        PropertyList* pl = mName.mpLocalString;
        if (pl && pl->Get(id, &p) && p->type == 9) *dst = *((EA::Variant*)p)->GetInt();
    }
    __forceinline void ReadFloat(uint32_t id, float* dst) {
        PropertyValue* p;
        PropertyList* pl = mName.mpLocalString;
        if (pl && pl->Get(id, &p) && p->type == 13) *dst = *((EA::Variant*)p)->GetFloat();
    }
    __forceinline void ReadUInt(uint32_t id, uint32_t* dst) {
        PropertyValue* p;
        PropertyList* pl = mName.mpLocalString;
        if (pl && pl->Get(id, &p) && p->type == 10) *dst = *((EA::Variant*)p)->GetUint32();
    }
};
// ---- items of slice s0104cf20 end

// ---- items of slice s0104e060 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float gToolEffectEulerX;
extern const float gToolEffectEulerY;
extern const float gToolEffectEulerZ;
typedef int intptr_t;
#define nullptr 0
float sqrtf(float);
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class cIVisualEffect : public IRefCounted {
public:
    virtual void v14(void* pConfig);
    virtual void v18(void* pParams);
    virtual void SetEnabled(int bEnabled);
    virtual void SetParamBlock(void* pBlock);
    virtual void v24();
    virtual void v28();
};
class cEffectInfo : public IRefCounted {
public:
    Vec3* GetPosition();
    void* GetOrientation();
};
class cPropertyList {
public:
    virtual void v00();
    virtual void Release();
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
    virtual bool GetProperty(uint32_t nKey, void** ppOut);
};
class cSPSimulatorSpaceGame {
public:
};
class cSPTimer {
public:
    virtual void Start();                       // 0x00
    virtual void Stop();                        // 0x04
    virtual bool IsRunning();                   // 0x08
    virtual void SetElapsed(uint64_t nElapsed); // 0x0c
    virtual uint64_t GetElapsedTime();          // 0x10

    void* mVftable;                             // 0x00
    int mRefCount;                              // 0x04
    uint64_t mElapsedTime;                      // 0x08
    uint8_t mBaseTime;                          // 0x10
    uint8_t mPad11[0x03];                       // 0x11
    uint32_t mBaseTimeHigh;                     // 0x14
};
class cSPUISpace : public IRefCounted {
public:
    void UpdateToolChargeBar(float fFraction);
};
class cSPSpaceInventoryItem : public IRefCounted {
public:
    cSPSpaceInventoryItem* operator=(cSPSpaceInventoryItem* pOther) {
        reinterpret_cast<cSpaceInventoryItem*>(this)->operator=(*reinterpret_cast<cSpaceInventoryItem*>(pOther));
        return this;
    }
    bool IsDeselectedAfterUse() {
        return static_cast<u8>(reinterpret_cast<SP::cSPSpaceToolData_s0104_bcc0*>(this)->IsDeselectedAfterUse()) != 0;
    }

    uint8_t mPad08[0x74];                       // 0x08
    int mnCharges;                              // 0x7c
    cSPTimer mRechargeTimer;                    // 0x80
    cSPTimer mAutoFireTimer;                    // 0x98
    cSPTimer mChargeHoldTimer;                  // 0xb0
    uint8_t mPadC8[0x18];                       // 0xc8
    void* mpName;                               // 0xe0
};
class cSPSpaceToolData_s0104_e060 : public cSPSpaceInventoryItem {
public:
    cSPSpaceToolData_s0104_e060();
    cSPSpaceInventoryItem* Clone() const;  // 0x0104ea40 (cSPSpaceToolData::Clone)
    cSPSpaceToolData_s0104_e060* CopyFrom(cSPSpaceToolData_s0104_e060* pOther);  // 0x0104e810 (cSPSpaceToolData::CopyFrom)
    void SetPropertyList(uint32_t nPropertyKey);
    void ReloadItemEffects();
    void FreeEffectBuffers();  // 0x0104e6f0 (cSPSpaceToolData::FreeEffectBuffers)

    uint8_t mPadE4[0x24];                       // 0xe4
    cIVisualEffect* mpEffectStage0;             // 0x108
    cIVisualEffect* mpEffectStage1;             // 0x10c
    cIVisualEffect* mpEffectStage2;             // 0x110
    cEffectInfo* mpEffectInfo;                  // 0x114
    uint8_t mPad118[0x4c];                      // 0x118
    uint32_t mDelayedValue;                     // 0x164
    uint8_t mPad168[0x0c];                      // 0x168
    uint32_t mFlags;                            // 0x174
    uint8_t mPad178[0x5c];                      // 0x178
    float mChargeTime;                          // 0x1d4
    cSpatialObject* mpToolTarget;               // 0x1d8
    cSpatialObject* mpArea;                     // 0x1dc
    cSpatialObject* mpBeam;                     // 0x1e0
    cInteraction* mpBehavior;                   // 0x1e4
    uint8_t mPriority;                          // 0x1e8
};
struct cEffectConfig {
    void* mVftable;                             // 0x00
    Vec3 mColor;                                // 0x04
    uint32_t mPhase0;                           // 0x10
    uint32_t mPhase1;                           // 0x14
    uint32_t mPhase2;                           // 0x18
    uint32_t mPhase3;                           // 0x1c
    uint32_t mPhase4;                           // 0x20
    uint32_t mPhase5;                           // 0x24
    uint8_t mChannelMask;                       // 0x28
};
struct cSpaceInventoryItemData {
    void* mVftable;                             // 0x00
    uint8_t mPad04[0x0c];                       // 0x04
    uint32_t mnItemId;                          // 0x10
    uint8_t mPad14[0x1c];                       // 0x14
    uint32_t mnFlags;                           // 0x30
};
struct cToolCategoryNode {
    void* mpKey;                                // 0x00
    void* mpCategory;                           // 0x04
    uint8_t mPad08[0x0c];                       // 0x08
    void* mpObject;                             // 0x14
};
struct cEffectNode {
    void* mpLeft;                               // 0x00
    void* mpRight;                              // 0x04
    uint8_t mPad08[0x08];                       // 0x08
    void* mpObject;                             // 0x10
    void* mpEffect;                             // 0x14
};
struct cEffectTree {                            // eastl::rbtree of effect nodes
    void Erase(cEffectNode* pNode);             // 0x0104ef30 (DoNukeSubtree)
};
struct cEffectLists {
    void* mpList0[3];                           // 0x00
    void* mpList1[3];                           // 0x0c
    void* mpList2[3];                           // 0x18
    void* mpList3[3];                           // 0x24
    uint8_t mPad30[0x14];                       // 0x30
};
// Retail's tool-selection helpers take the owner and the tool they work on as stack arguments and leave ecx unused.
#define TM_SLOT(n) virtual void s##n();
struct IToolSelection_s0104_e570 {           // a selected tool entry
    TM_SLOT(00) TM_SLOT(04)
    virtual void Release();                  // +0x08
    TM_SLOT(0c) TM_SLOT(10) TM_SLOT(14)
    virtual void* v18();                     // +0x18
    TM_SLOT(1c) TM_SLOT(20)
    virtual void v24(IToolSelection_s0104_e570** ppOut);   // +0x24
    uint8_t mPad04[0xc];                     // +0x04
    uint32_t mnField10;                      // +0x10
    uint32_t mnKey14;                        // +0x14
};
struct IToolOwner_s0104_e570 {               // the object that receives the selection
    TM_SLOT(00) TM_SLOT(04) TM_SLOT(08) TM_SLOT(0c) TM_SLOT(10) TM_SLOT(14) TM_SLOT(18) TM_SLOT(1c) TM_SLOT(20) TM_SLOT(24)
    TM_SLOT(28) TM_SLOT(2c) TM_SLOT(30) TM_SLOT(34) TM_SLOT(38) TM_SLOT(3c) TM_SLOT(40) TM_SLOT(44) TM_SLOT(48) TM_SLOT(4c)
    TM_SLOT(50) TM_SLOT(54) TM_SLOT(58) TM_SLOT(5c) TM_SLOT(60) TM_SLOT(64) TM_SLOT(68) TM_SLOT(6c)
    virtual bool v70(uint32_t nKey, void* pValue);   // +0x70
    TM_SLOT(74) TM_SLOT(78) TM_SLOT(7c)
    virtual void v80(IToolSelection_s0104_e570* pSelection, int nA, int nB);   // +0x80
};
struct SelectionLookup_s0104_e620 {
    void* Find(const Key* pKey);             // 0x00b90410 (thiscall, ret 4)
};
struct ToolDataInit_s0104_e340 {             // a freshly built cSpaceToolData
    TM_SLOT(00)
    virtual void AddRef();                   // +0x04
    TM_SLOT(08) TM_SLOT(0c) TM_SLOT(10)
    virtual void SetKey(const Key* pKey);    // +0x14
    uint8_t mPad04[0xc];                     // +0x04
    uint32_t mnField10;                      // +0x10
    uint32_t mPad14;                         // +0x14
    uint32_t mnField18;                      // +0x18
    uint8_t mbField1c;                       // +0x1c
    uint8_t mPad1d[0x5f];                    // +0x1d
    int mnCharges;                           // +0x7c
};
struct Key3 { uint32_t a, b, c; };
extern Key3 gDefaultToolKey;                  // 0x016e12d8 the empty tool key
struct CargoItem;
extern "C" void __stdcall FUN_00ac0cb0(CargoItem** out, const EA::ResourceMan::Key* key, int count, int fromCargo);   // 0x00ac0cb0
struct SpeciesManagerThis_s0104_e570 {};
union CargoMakeCast_s0104_e570 {
    void (__stdcall* f)(CargoItem**, const EA::ResourceMan::Key*, int, int);
    void (SpeciesManagerThis_s0104_e570::*m)(IToolSelection_s0104_e570**, const Key*, int, int);
};
class cSPToolManager : public IRefCounted {
public:
    bool CreateToolFromToolID(const Key* pToolKey, cSPSpaceToolData_s0104_e060** ppOut);   // 0x0104e340 (ret 8)
    int GetChargesForDiscoverableTool(const Key& toolKey);
    static void __cdecl SelectTool(struct IToolOwner_s0104_e570* pOwner, const Key* pKey, int* pnCount, int nArg4);          // 0x0104e570 (cdecl)
    static void __cdecl ActivateToolEffect(struct IToolOwner_s0104_e570* pOwner, const Key* pKey, int* pnCount, int nArg4);  // 0x0104e620 (cdecl)
    void ShutdownGonzagoSubsystem();
    void ClearToolEffects();
    void TryDeselectAfterUse(class cSPSpaceToolData_s0104_e060* pTool);  // 0x0104e260

    uint8_t mPad14[0xe4];                       // 0x14
    void* mpPropertyList;                       // 0xf8
    uint8_t mPadFc[0x0c];                       // 0xfc
    cSPSpaceInventoryItem* mpSelectedTool;      // 0x108
    uint8_t mPad10c[0x08];                      // 0x10c
    void* mpEffectTreeRoot;                     // 0x114
    uint8_t mPad118[0x08];                      // 0x118
    void* mpHandlerNode;                        // 0x120
};
class cToolManagerOwning {
public:
    cSPToolManager* mpToolManager;              // 0x00
    cSpatialObject* mpToolTarget;               // 0x04
};
void* PropertyManager();
extern "C" void* SpaceGameGet() throw(...);
cSPUISpace* GetSpaceUI();
void* CreateEffectInfo();
void* GetEffectInfoBlock();
uint32_t RandomUint32Uniform(int nRange);
cSPSpaceToolData_s0104_e060* __fastcall ConstructToolData(void* pMemory);
// ---- items of slice s0104e060 end

// ---- items of slice s0104f2a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kToolTimerScale;                 // 0x013ec5b4
float gDefaultToolVector[3];   // 0x016e12cc
extern const float g_f1470f1c;   // 0x01470f1c == 2.0f
extern "C" char g_13eb394[];       // 0x013eb394 (IHandler vtable)
extern "C" char g_149ade0[];       // 0x0149ade0
extern "C" char g_149add8[];       // 0x0149add8
extern "C" char g_149add0[];       // 0x0149add0
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
struct CPropertyList;
struct CToolObject;
struct CStrategyMap
{
    /* 000h */ uint8_t  mPad_000[0x38];
    /* 038h */ uint32_t mHash_038;       // eastl hashtable: allocator/head
    /* 03ch */ void*    mpBuckets_03c;   // bucket array
    /* 040h */ uint32_t mBucketCount_040;
    /* 044h */ uint32_t mCount_044;
    CPropertyList* Find(uint32_t nID);   // 0x0104f850
    bool ActivateTool(CToolObject* pTool);                     // 0x0104fbb0
};
struct CToolObject
{
    /* 000h */ uint8_t  mPad_000[0x7c];
    /* 07ch */ int32_t  mField_07c;
    /* 080h */ uint8_t  mByte_080;                 // "selected/active" byte
    /* 081h */ uint8_t  mPad_081[0x88 - 0x81];
    /* 088h */ SP::cSPTimer mTimerA_088;
    /* 0a8h */ SP::cSPTimer mTimerB_0a8;
    /* 0c8h */ SP::cSPTimer mChargeTimer;          // reset when the tool is deactivated
    /* 0e8h */ uint8_t  mPad_0e8[0x108 - 0xe8];
    /* 108h */ void*    mPtr_108[3];               // charge-effect slots
    /* 114h */ void*    mPtr_114;                  // cached charge-bar owner
    /* 118h */ void*    mPtr_118;                  // auto-released object (vtbl+0xc0)
    /* 11ch */ uint8_t  mPad_11c[0x128 - 0x11c];
    /* 128h */ void*    mPtr_128;                  // auto-released object (vtbl+4)
    /* 12ch */ uint8_t  mPad_12c[0x174 - 0x12c];
    /* 174h */ uint32_t mFlags_174;
    /* 178h */ uint32_t mPropertyID_178;
    /* 17ch */ uint8_t  mPad_17c[0x1a4 - 0x17c];
    /* 1a4h */ uint32_t mEnergyCost_1a4;
    /* 1a8h */ uint8_t  mPad_1a8[0x1c0 - 0x1a8];
    /* 1c0h */ float    mField_1c0;
    /* 1c4h */ float    mField_1c4;
};
struct CPropertyList
{
    virtual void     vfn00();
    virtual void     vfn04();
    virtual void     vfn08();
    virtual int      vfn0c(uint32_t nID);
    virtual void     vfn10();
    virtual void     vfn14();
    virtual bool     vfn18(CToolObject* pOwner);
    virtual bool     vfn1c(CToolObject* pOwner);
    virtual bool     vfn20(CToolObject* pOwner, int nA, int nB);
    virtual void     vfn24();
    virtual void     vfn28();
    virtual void     vfn2c();
    virtual void     vfn30();
    virtual void     vfn34();
    virtual void     vfn38(CToolObject* pOwner);
    virtual void     vfn3c();
    virtual void     vfn40();
    virtual uint32_t vfn44(uint32_t nValue);
};
int __fastcall FUN_0104ff10(CToolObject* pThis);   // 0x0104ff10
bool __fastcall FUN_0104fe50(CToolObject* pThis);   // 0x0104fe50
bool __fastcall FUN_0104feb0(CToolObject* pThis);   // 0x0104feb0
#define kDefaultPropertyID 0xB0DA49D9u
__forceinline bool IsFlagSet(uint32_t uWord, unsigned nBitIndex)
{
    return ((uWord >> nBitIndex) & 1) != 0;
}
__forceinline CPropertyList* GetToolProperty(uint32_t nID)
{
    if (nID)
    {
        CPropertyList* pList = ((CStrategyMap*)SP::ToolManager())->Find(nID);
        if (pList)
            return pList;
    }
    return ((CStrategyMap*)SP::ToolManager())->Find(kDefaultPropertyID);
}
namespace eastl { void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pHeader); }  // 0x00921880
void  __cdecl FUN_0104ef30();                               // 0x0104ef30 EraseEffectTree (thiscall + node)
class cGonzagoSubsystem { public: cGonzagoSubsystem(); };    // 0x00b5b960
void  __cdecl FUN_00645ed0();                               // 0x00645ed0 eastl::hashtable::find
void  __cdecl FUN_00920090();                               // 0x00920090 create default strategy
void  __cdecl FUN_0104c510();                               // 0x0104c510 strategy post-create
void  __cdecl FUN_00b6ff20();                               // 0x00b6ff20 hashtable insert/slot
void  __cdecl FUN_0104cc40();                               // 0x0104cc40 IsDeselectedAfterUse (thiscall)
void  __cdecl FUN_00ff4540();                               // 0x00ff4540 player-inventory tool hook
void* __cdecl FUN_010666a0();                               // 0x010666a0 cSPUISpace accessor
void  __cdecl FUN_01065ed0();                               // 0x01065ed0 cSPUISpace::HideToolChargeBar
void  __cdecl FUN_0104f650();                               // 0x0104f650 rbtree insert helper
// The effects the tools have started, by effect: each follows a spatial object.
struct cToolEffect {
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpEffect;    // +0x00
    EA::AutoRefCount<SP::cSpatialObject> mpObject;           // +0x04
};
struct cToolEffectNode : eastl::rbtree_node_base {
    cToolEffect mValue;                                      // +0x10
};
struct cToolEffectIterator {
    eastl::rbtree_node_base* mpNode;
    cToolEffectIterator(eastl::rbtree_node_base* node) : mpNode(node) {}
    cToolEffect* operator->() const { return &((cToolEffectNode*)mpNode)->mValue; }
    cToolEffectIterator& operator++() { mpNode = (eastl::rbtree_node_base*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    bool operator!=(const cToolEffectIterator& o) const { return mpNode != o.mpNode; }
};
struct cToolEffects {
    char mCompare;                                           // +0x00
    eastl::rbtree_node_base mAnchor;                         // +0x04
    unsigned int mnSize;                                     // +0x14
    cToolEffectIterator begin() { return cToolEffectIterator(mAnchor.mpNodeLeft); }
    cToolEffectIterator end() { return cToolEffectIterator(&mAnchor); }
    cToolEffectIterator erase(cToolEffectIterator position)
    {
        cToolEffectIterator erased(position);
        --mnSize;
        ++position;
        eastl::RBTreeErase(erased.mpNode, &mAnchor);
        cToolEffectNode* const node = (cToolEffectNode*)erased.mpNode;
        node->mValue.~cToolEffect();
        operator delete[](node);
        return position;
    }
};

struct CToolManager
{
    /* 000h */ void*    mvfn00;
    /* 004h */ void*    mvfn04;
    /* 008h */ uint8_t  mPad_008[0x1c - 0x08];
    /* 01ch */ void*    mvfn1c;
    /* 020h */ void*    mp20;
    /* 024h */ void*    mp24;
    /* 028h */ void*    mp28;
    /* 02ch */ float    mf2c;
    /* 030h */ float    mf30;
    /* 034h */ float    mf34;
    /* 038h */ uint32_t mu38;              // hashtable head/allocator
    /* 03ch */ void*    mpBuckets;          // bucket array (inline at +0x154df28)
    /* 040h */ uint32_t mBucketCount;
    /* 044h */ uint32_t mu44;
    /* 048h */ float    mf48;
    /* 04ch */ float    mf4c;
    /* 050h */ uint32_t mu50;
    /* 054h */ uint8_t  mPad_054[4];
    /* 058h */ cToolEffects mEffects;
    /* 070h */ uint8_t  mPad_070[4];
    /* 074h */ SP::cString mStrings[26];
    /* 27ch */ EA::Messaging::Server*   mpHandlerServer;
    /* 280h */ EA::Messaging::IHandler* mpHandler;
    /* 284h */ const unsigned int*      mpHandlerIds;
    /* 288h */ unsigned int             mHandlerIdCount;
    /* 28ch */ int                      mHandlerPriority;
    /* 290h */ float    mf290;
    /* 294h */ float    mf294;
    /* 298h */ float    mf298;
};
struct CToolEffectPacket
{
    uint16_t mFlags;     // +0x00
    int16_t  mCount;     // +0x02
    float    mv[4];      // +0x04
    float    mM[9];      // +0x14
};
// ---- items of slice s0104f2a0 end

// ---- items of slice s01050070 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
typedef unsigned short ushort;
typedef __int64        int64;
typedef unsigned __int64 uint64;
#define VT(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
struct cSPUISpace_s0105_0070 {
};
struct cSPSimulatorSpaceGame_s0105_0070 {
};
struct Msg {                       // message posted to the FX system
  char   pad00[0x04];              // +0x00..0x03
  float  m04;                      // +0x04
  int    m08;                      // +0x08
  int    m0c;                      // +0x0c
  ushort m0e;                      // +0x0e
  ushort m10;                      // +0x10
  short  m12;                      // +0x12
  int    m14;                      // +0x14
  int    m18;                      // +0x18
  int    m1c[9];                   // +0x1c..0x3f (matrix)
  void   ctor();                   // 0x00434040
};
void* __cdecl eOperatorNew(unsigned size, const char* name, int a, int b,
                           const char* file, int line);          // 0x00f473a0
void  __cdecl FUN_0104f140(void* a, uint b, void* c);            // 0x0104f140
extern "C" void __cdecl FUN_0104f100(void* a, void* b, void* c, void* d, void* e); // 0x0104f100
extern "C" void __cdecl FUN_0104f1b0(void* a, void* b, void* c);           // 0x0104f1b0
extern "C" void __cdecl FUN_0104f900(void* a, void* b, void* c);           // 0x0104f900
void  __cdecl FUN_006606a0(void* a);                             // 0x006606a0
void  __cdecl FUN_0104fcd0(void* p);                             // 0x0104fcd0
void  __cdecl PtrField_assign(void* p);                          // 0x00ad7ec0
void* __cdecl GetUFOSimulator();                                 // 0x00ffbe50
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>&, const rw::math::fpu::QuaternionTemplate<float, 0>&);  // 0x004a9b40
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&);  // 0x0059c190
}
void __fastcall FUN_00c31a00(void* self, void* dummy, int amount);   // 0x00c31a00
struct cPlayer { __forceinline void Spend(int cost) { ((void (__thiscall*)(void*, int))&FUN_00c31a00)(this, cost); } bool IsSoothingSongActive(); };   // 0x00c31a00
namespace SP { struct cSpaceshipUFO { float IncrementEnergy(float v); }; } using ::SP::cSpaceshipUFO;                // 0x00c389f0
struct cSPPlayerInventory { void FUN_00ff4540(cInvItem*); };    // 0x00ff4540
struct cInventory { char pad00[0x34]; void* m34; };              // player inventory view
struct cInventorySlot { char pad00[0x34]; int m34; };            // same view, item lives at +0x34
struct cSPToolManager_s0105_0070;
struct cProperty {
  char     pad00[0x12];          // +0x00..0x11
  ushort   m12;                  // +0x12
  char*    GetBool();            // 0x0041e920
};
struct ArrayHeader { int count; };   // +0x00: element count; buffer begins at +0x04
struct cSPToolManager_s0105_0070 {
  char     pad00[0x0c];          // +0x00..0x0b
  char     m0c_sub[0x24];        // +0x0c..0x2f embedded effect-target owner object
  void*    m30;                  // +0x30
  char     pad34[0x48];          // +0x34..0x7b
  int      m7c;                  // +0x7c
  char     m80;                  // +0x80
  char     pad81[0x07];          // +0x81..0x87
  SP::cSPTimer mTimer88;         // +0x88
  SP::cSPTimer mTimerA8;         // +0xa8
  SP::cSPTimer mTimerC8;         // +0xc8
  char     padE8[0x20];          // +0xe8..0x107
  EA::AutoRefCount<EA::Swarm::cIVisualEffect> mTools[3];  // +0x108..+0x113 charge effects
  EA::AutoRefCount<SP::cSpatialObject> m114;  // +0x114 the object using the tool
  EA::AutoRefCount<SP::cSpatialObject> m118;  // +0x118 its target
  int      m11c;                 // +0x11c
  char     pad120[0x1c];         // +0x120..0x13b
  char     m13c;                 // +0x13c
  char     pad13d[0x33];         // +0x13d..0x16f
  void*    m170;                 // +0x170
  uint     m174;                 // +0x174
  void*    m178;                 // +0x178
  char     pad17c[0x20];         // +0x17c..0x19b
  int      m19c;                 // +0x19c
  char     pad1a0[0x04];         // +0x1a0..0x1a3
  int      m1a4;                 // +0x1a4
  float    m1a8;                 // +0x1a8
  char     pad1ac[0x14];         // +0x1ac..0x1bf
  float    m1c0;                 // +0x1c0
  float    m1c4;                 // +0x1c4
  char     pad1c8[0x0c];         // +0x1c8..0x1d3
  float    m1d4;                 // +0x1d4

  bool  FUN_0104fe50() { return ::FUN_0104fe50(reinterpret_cast<CToolObject*>(this)); }
  bool  FUN_0104feb0() { return ::FUN_0104feb0(reinterpret_cast<CToolObject*>(this)); }
  __declspec(noinline) bool  UseToolStop(cSPToolManager_s0105_0070* self);                                   // 0x0104fa90
  char  UseToolStart(cSPToolManager_s0105_0070* self, int a2, int a3, int a4, int a5,
                     int a6, int a7);                                        // 0x01050070
  char  UseToolUpdate(cSPToolManager_s0105_0070* self, int a2, int a3, int a4);         // 0x010504a0
  int*  CreateGenericToolEffect(cSPToolManager_s0105_0070* self);                      // 0x01050640
};
struct cVec14 {
  char* begin;                   // +0x00
  char* end;                     // +0x04
  char* cap;                     // +0x08
  void  insert(void* pos, uint count, void* val);   // 0x01050850
};
// ---- items of slice s01050070 end

// ---- items of slice s01050bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   __cdecl FUN_0102aec0(void* pTool, float* pA, float* pB);            // 0x0102aec0  IsNearbyObject
namespace SP { void* GetActivePlanet(); }  // 0x01021260
extern "C" int   __cdecl FUN_004eb930(const void* a, const void* b);                 // 0x004eb930
extern "C" int   __cdecl FUN_010527f0(void* pTool, uint32_t id, int flag);           // 0x010527f0  SetErrorEvent
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
#define VFN(obj, off) (*(void**)((char*)(*(void**)obj) + (off)))
extern "C" void* __cdecl SpaceGameGet(void) throw(...);                 // 0x01002bd0  SpaceGameGet
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };          // 0x00c30cb0
struct tHost_s00ff_c2d0 { int FUN_00ffc2d0(); };             // 0x00ffc2d0
void __fastcall FUN_0083f660(char*);                        // 0x0083f660
void __fastcall GetUseCost(CToolObject* pThis);              // 0x01050020
class tHost {
public:
    uint32_t FUN_00c30cb0() { return reinterpret_cast<cEmpire_s00c3_0cb0*>(this)->FUN_00c30cb0(); }
    uint32_t FUN_00ffc2d0() { return reinterpret_cast<tHost_s00ff_c2d0*>(this)->FUN_00ffc2d0(); }
    uint8_t FUN_0104bff0() { return reinterpret_cast<SP::cSPSpaceToolData_s0104_bcc0*>(this)->FUN_0104bff0(); }
    __forceinline uint32_t GetUseCost() { return ((uint32_t (__fastcall*)(void*))&::GetUseCost)(this); }   // 0x01050020  cSPSpaceToolData::GetUseCost
    bool FUN_0104cb70() { return reinterpret_cast<SP::cSPSpaceToolData_s0104_bcc0*>(this)->IsInContext(); }
    uint8_t FUN_00feba90() { return reinterpret_cast<SP::cSPTimer*>(this)->IsRunning(); }
    void FUN_0083f660() { ::FUN_0083f660(reinterpret_cast<char*>(this)); }
    void* FUN_00f67d90() { return reinterpret_cast<SP::cTerrainEditor*>(this)->GetCurrentTerrainSphere(); }
    __forceinline void FUN_00c7e2f0(uint8_t b) { ((CS*)this)->FUN_00c7e2f0((char)b); }   // 0x00c7e2f0
    void FUN_01050070(void* pTool, void* pSub, RwVector3* pPos, uint32_t a, uint32_t b, uint32_t c, uint32_t d) {  // UseToolStart
        reinterpret_cast<cSPToolManager_s0105_0070*>(this)->UseToolStart(static_cast<cSPToolManager_s0105_0070*>(pTool),
            reinterpret_cast<int>(pSub), reinterpret_cast<int>(pPos), a, b, c, d);
    }
    uint8_t FUN_010504a0(void* pTool, RwVector3* pPos, int flag, uint32_t d) {  // UseToolUpdate
        return reinterpret_cast<cSPToolManager_s0105_0070*>(this)->UseToolUpdate(
            static_cast<cSPToolManager_s0105_0070*>(pTool), reinterpret_cast<int>(pPos), flag, d);
    }
    void FUN_0104fa90(void* pTool) {  // UseToolStop
        reinterpret_cast<cSPToolManager_s0105_0070*>(this)->UseToolStop(static_cast<cSPToolManager_s0105_0070*>(pTool));
    }
    void*    __thiscall FUN_01051c30();                            // 0x01051c30  RandDoubleUniform thunk
};
Key3 gToolKeyPlanetBusterBomb;                                     // 0x016e1440  kTool_planetbusterbomb
Key3 gToolKeyPortal;                                     // 0x016e1734  kTool_portal
Key3 gToolKeyPlaceColony;                                     // 0x016e138c  kTool_placecolony
Key3 gToolKeyCreatureEdit;                                     // 0x016e1554  kTool_CreatureEdit
Key3 gToolKeyZoo;                                     // 0x016e15c0  kTool_zoo
Key3 gDefaultToolKey;                                     // 0x016e12d8  kDefaultResult
class cSPToolData {
public:
    uint8_t  mPad000[0x80];    // +0x000
    uint8_t  m080;             // +0x080  mnPriority / auto-handler flag
    uint8_t  mPad081[0x97];    // +0x081
    void*    m118;             // +0x118  charge visual effect object
    uint8_t  mPad11c[0x2c];    // +0x11c
    float    m148;             // +0x148  mDamageMultiplier
    uint8_t  mPad14c[0x28];    // +0x14c
    uint32_t m174;             // +0x174  mStrategyClassID
    uint32_t m178;             // +0x178  mToolType
    uint32_t m17c;             // +0x17c  mWeaponSubtype
    uint8_t  mPad180[0x24];    // +0x180
    uint32_t m1a4;             // +0x1a4  mEnergyCost
    float    m1a8;             // +0x1a8  mDamageArea
    uint8_t  mPad1ac[0x20];    // +0x1ac
    float    m1cc;             // +0x1cc  mDamageRadius
    uint8_t  mPad1d0[0x84];    // +0x1d0
    uint32_t m254;             // +0x254  tool flags
};
struct cSpaceGame {
    uint8_t  mPad000[0x18];    // +0x000
    uint8_t  m18;              // +0x018
    uint8_t  mPad019[7];       // +0x019
    uint8_t  m20;              // +0x020
    uint8_t  mPad021[3];       // +0x021
    uint32_t m24;              // +0x024
    uint8_t  mPad028[0x0c];    // +0x028
    uint8_t  mSub34[0x0c];     // +0x034  subobject (vtable)
    uint8_t  mPad040[0x7b4];   // +0x040
    float    m7f4;             // +0x7f4
};
union cAccessor {
    struct { uint32_t m00, m04, m08, m0c; uint16_t m10; int16_t m12; };
    void* mpFirst;
};
class cSPToolManager_s0105_0bb0 {
public:
    uint32_t __thiscall PlayerUseToolStart(cSPToolData* pTool, float* pPos, uint32_t p3);  // 0x01050bb0 (cSPToolManager::PlayerUseToolStart)
    uint8_t  __thiscall PlayerUseToolUpdate(cSPToolManager_s0105_0070* pTool, const cSPVector3* pPosition, int nParam);  // 0x01051090 (cSPToolManager::PlayerUseToolUpdate)
    Key3*    __thiscall GetRandomDiscoverableTool(Key3* pOut);  // 0x010513a0 (cSPToolManager::GetRandomDiscoverableTool)
};
// ---- items of slice s01050bb0 end

// ---- items of slice s01051850 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t, void* p) throw() { return p; }
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    bool operator!=(const Vector3& b) const { return x != b.x || y != b.y || z != b.z; }
};
struct Matrix3 { float m[9]; };
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned> QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>*, const Matrix33Template<T, Aligned>*, float);  // 0x00472b80
} } }
__forceinline Quaternion_s01051850 QuaternionFromMatrix33(const Matrix3& m, float tolerance) {
    Quaternion_s01051850 q;
    rw::math::fpu::QuaternionFromMatrix33<float, 0>((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (const rw::math::fpu::Matrix33Template<float, 0>*)&m, tolerance);
    return q;
}
__forceinline Matrix3 Matrix3FromQuaternion(const Quaternion_s01051850& q) {
    Matrix3 m;
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&m, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&q);
    return m;
}
Vector3 kInvalidPosition;   // 0x016e12cc (runtime-initialized copy)
struct ResourceKeyZ {   // default-constructed key (zeroed)
    uint32_t instanceID, typeID, groupID;
    ResourceKeyZ() : instanceID(0), typeID(0), groupID(0) {}
    ResourceKeyZ& operator=(const EA::ResourceMan::Key& o) {
        instanceID = o.mInstance; typeID = o.mType; groupID = o.mGroup; return *this;
    }
};
struct Transform {
    uint16_t mFlags;
    uint16_t mnRevision;
    Vector3 mOffset;
    float mfScale;
    Matrix3 mRotation;

    Transform();                                            // 0x00409930
    Vector3 GetOffset() const { return mOffset; }
    void SetOffset(const Vector3& v) { mFlags |= 4; mOffset = v; mnRevision++; }
    void SetRotation(const Matrix3& m) { mRotation = m; mnRevision++; mFlags |= 2; }
    void SetScale(float s) { mnRevision++; mfScale = s; }
};
struct EffectTransform {
    uint16_t mFlags;
    uint16_t mnRevision;
    Vector3 mOffset;
    float mfScale;
    Matrix3 mRotation;

    EffectTransform();                                      // 0x00434040
    void SetOffset(const Vector3& v);                       // 0x00571d40
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= 2; mnRevision++; }
};
template <typename T>
struct sp_vector {   // 0x14 bytes, storage carries a header dword before the data
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];

    void DoInsertValue(T* position, const T& value);   // 0x004e3e10
    void push_back(const T& value)                          // inline; out-of-line copy 0x004e19a0
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    T& back() { return *(mpEnd - 1); }
};
// noalias: it copies the value and does not keep its address.  Retail relies on that.
struct KeyVector { __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };  // 0x004e3e10
template<> __forceinline void sp_vector<EA::ResourceMan::Key>::DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value) {
    reinterpret_cast<KeyVector*>(this)->DoInsertValue(position, value);
}
struct cPlantProfile;
struct PlantProfileArray {   // 0x418 bytes: fixed_vector<cPlantProfile*, 256>
    cPlantProfile** mpBegin;
    cPlantProfile** mpEnd;
    cPlantProfile** mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mHeader;            // +0x14 (zero = inline buffer)
    cPlantProfile* mBuffer[256]; // +0x18

    PlantProfileArray(int n, cPlantProfile* const& value);   // 0x00ac1060
    ~PlantProfileArray()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct IVisualEffect {
    virtual int AddRef();
    virtual int Release();
    virtual void Start(int flags);                          // +0x08
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void SetTransform(const EffectTransform& t);    // +0x18
};
struct IVisualEffectPtr {
    IVisualEffect* mpObject;
    IVisualEffectPtr() : mpObject(0) {}
    ~IVisualEffectPtr() { if (mpObject) mpObject->Release(); }
    IVisualEffect* get() const { return mpObject; }
    IVisualEffect* operator->() const { return mpObject; }
    IVisualEffect** AsPPTypeParam() {                       // 0x00a16f40
        return reinterpret_cast<IVisualEffect**>(reinterpret_cast<AutoRefCount*>(this)->AsPPTypeParam());
    }
};
struct IEffectsManager {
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
    virtual bool CreateVisualEffect(uint32_t instanceID, uint32_t groupID, IVisualEffect** dst); // +0x2c
};
struct cSpatialObjectI {   // cSpatialObject vtable view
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
    virtual const Vector3& GetPosition();                   // +0x2c
    virtual const Quaternion_s01051850& GetOrientation();   // +0x30
    virtual void v34();
    virtual void SetPosition(const Vector3& v);             // +0x38
    virtual void SetOrientation(const Quaternion_s01051850& q);   // +0x3c
};
struct cToolEffectHolder {
    uint32_t pad[0x38 / 4];
    int mEffectHandle;                                      // +0x38
};
struct cToolEffectHost {
    cToolEffectHolder* Add(const Vector3& pos, float radius);   // 0x00ae41b0
};
extern "C" cToolEffectHost* FUN_00b26930();          // 0x00b26930
struct IPlanetEffects {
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
    virtual int AttachEffect(const Transform& t, IVisualEffect* effect);    // +0x54
virtual void v58();
virtual void v5c();
virtual void v60();
    virtual void PlaceAt(const Transform& t, uint32_t id, int flags);       // +0x64
};
struct cPlanetModel {
    uint32_t pad[0x24 / 4];
    IPlanetEffects* mpEffects;                              // +0x24
    __forceinline Quaternion_s01051850 BuildSurfaceOrientation(const Vector3& pos) {   // 0x00b7f190
        Quaternion_s01051850 q;
        ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (const Vec3*)&pos);
        return q;
    }
};
struct cSimulationEvent {   // 0x30 bytes; ctor 0x00ad79d0, dtor 0x00ad7ad0
    uint32_t pad[0x30 / 4];
    cSimulationEvent(const Vector3& pos, const Quaternion_s01051850& orientation);   // 0x00ad79d0
    ~cSimulationEvent();                                    // 0x00ad7ad0
};
extern "C" bool __fastcall FUN_00ac80f0(void* self);        // 0x00ac80f0
struct cGameModeState {
    uint32_t GetModeID(const char* name);                   // 0x00ad7db0
    bool IsInEditor() { return FUN_00ac80f0(this); }        // 0x00ac80f0
    __forceinline void Trigger(uint32_t id, cSimulationEvent* evt, int flags) {   // 0x00ae09b0
        ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(id, (int)evt, flags);
    }
    int Announce(int name, int a, int b, unsigned int *c, int d, int e) {  // 0x00ae0930
        return reinterpret_cast<cTriggerMgr*>(this)->PostTrigger(name, a, b, c, d, e);
    }
};
static __forceinline cGameModeState* GameModeState() { return (cGameModeState*)::SP::TribeRelationshipManager(); }
static __forceinline void TriggerAdventureEvent(const char* name, uint32_t id, int flag) { ::FUN_01041c50((int)name, (void*)id, flag); }
// Retail cToolObjectData view; the generated header lacks this two-argument constructor.
// The native caller uses the unnamed flag value 7, within eToolObjectFlags' 0..7 domain.
struct cToolObjectData_s0104_e290 {
    uint32_t mObjectType;                 // +0x00
    Vector3 mObjectPosition;              // +0x04
    uint16_t mAmmo;                       // +0x10
    uint8_t mArtifactType;                // +0x12
    float mHealth;                        // +0x14
    uint32_t mLootDropTimeS;               // +0x18
    ResourceKeyZ mKey;                    // +0x1c
    uint8_t mFlags;                       // +0x28
    cToolObjectData_s0104_e290(SP::cToolObjectData::eToolObjectFlags type, const Vector3& pos); // 0x0104e290
};
struct PlanetObjectVector {
    cToolObjectData_s0104_e290* mpBegin;
    cToolObjectData_s0104_e290* mpEnd;
    cToolObjectData_s0104_e290* mpCapacity;
    uint32_t mAllocator[2];
    void push_back_planetobj(const cToolObjectData_s0104_e290& v);   // 0x00acbbe0 (vector::push_back)
};
struct cPlantProfile {
    uint32_t pad[0x504 / 4];
    EA::ResourceMan::Key mKey;                                       // +0x504
    uint32_t pad2[(0x57c - 0x510) / 4];
    uint32_t mPlantType;                                    // +0x57c
};
struct cPlanetRecord;
struct cStarRecordView {
    void SetSpeciesKey(const EA::ResourceMan::Key& key);              // 0x00bb9b90
};
struct cPlanetRecord {
    uint32_t pad[0xbc / 4];
    sp_vector<EA::ResourceMan::Key> mPlantSpecies;                   // +0xbc
    sp_vector<EA::ResourceMan::Key> mAnimalSpecies;                  // +0xd0
    uint32_t pad2[(0x134 - 0xe4) / 4];
    PlanetObjectVector mPlanetObjects;                      // +0x134
    uint32_t GetID();                                       // 0x00ce6950
    cStarRecordView* GetStarView();                         // 0x00b8de30
};
struct PlantSwapData {   // 0x50 bytes; ctor 0x0104ef00, dtor 0x0104e6f0
    sp_vector<EA::ResourceMan::Key> mOldPlants;                      // +0x00
    sp_vector<EA::ResourceMan::Key> mNewPlants;                      // +0x14
    sp_vector<EA::ResourceMan::Key> mOldAnimals;                     // +0x28
    sp_vector<EA::ResourceMan::Key> mNewAnimals;                     // +0x3c
    PlantSwapData();                                        // 0x0104ef00
    ~PlantSwapData();                                       // 0x0104e6f0
};
struct cPlanetSim {
    void ApplySwap(PlantSwapData& data);                    // 0x00c80780
};
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };          // 0x00c70e00
struct cPlanet {
    uint32_t pad[0x13c / 4];
    cPlanetRecord* mpPlanetRecord;                          // +0x13c
    void ReplaceSpecies(const EA::ResourceMan::Key& key, int a, int b);   // 0x00c74690
    cPlanetSim* GetPlanetSim();                             // 0x008414c0
    int GetTechLevel() {                                    // 0x00c70e00
        return reinterpret_cast<cPlanet_s00c8_30f0*>(this)->GetTechLevel();
    }
};
cPlanet* GetActivePlanet();                 // 0x01021260
static __forceinline cPlanetRecord* GetActivePlanetRecord() { return (cPlanetRecord*)SP::GetActivePlanetRecord(); }
struct cSpeciesManager {
    void GetMatchingPlantProfiles(PlantProfileArray& dst, int count, uint32_t type);  // 0x004dfd50
    cPlantProfile* GetPlantProfile(const EA::ResourceMan::Key& key);   // 0x004df440
    cPlantProfile* GetProfile(const EA::ResourceMan::Key& key);        // 0x004df550
};
struct cSpeciesPool {
    void *Pick(void *id);                       // 0x00ac10a0
};
struct cTerraformingManager {
    int GetTerraformLevel(cPlanetRecord* rec);                          // 0x00bbc670
    EA::ResourceMan::Key GetPlantKey(int level, uint32_t type, cPlanetRecord* rec);      // 0x00bbc870
    EA::ResourceMan::Key GetAnimalKey(int level, int kind, cPlanetRecord* rec);          // 0x00bbc950
    EA::ResourceMan::Key GetCreatureKey(int level, cPlanetRecord* rec);                  // 0x00bbca30
};
struct cTerrainObjectList {
    void Clear();                                           // 0x00c53a90
};
struct cTerrainObjectEntry {
    uint32_t pad[2];
    cTerrainObjectList mList;                               // +0x08
};
struct cTerrainObjectMap {
    cTerrainObjectEntry& operator[](const uint32_t& key);   // 0x00ba4e60
};
struct cTerrainSphere {
    uint32_t pad[0x11c0 / 4];
    cTerrainObjectMap mObjects;                             // +0x11c0
};
struct cCreatureAnimal {
    uint32_t pad[0xc0 / 4];
    cSpatialObjectI mSpatial;                               // +0xc0
    uint32_t pad2[(0x135 - 0xc4) / 4];
    uint8_t pad3;
    bool mbAlive;                                           // +0x135
    uint8_t pad4[0xb5e - 0x136];
    bool mbIsPlayer;                                        // +0xb5e
    bool IsInTribe();                                       // 0x00c0c0e0
    __forceinline const EA::ResourceMan::Key& GetSpeciesKey() {   // 0x00c0bc00
        return *((const EA::ResourceMan::Key* (__fastcall*)(void*))&FUN_00c0bc00)(this);
    }
};
struct CreatureVector {
    cCreatureAnimal** mpBegin;
    cCreatureAnimal** mpEnd;
};
struct cOrnament {
    void SetModelKey(int instance, void *type, int group) {  // 0x00c6f770
        reinterpret_cast<SimOrnament*>(this)->SetStyleModel(instance, type, group);
    }
    uint32_t pad[0x70 / 4];
    cSpatialObjectI mSpatial;                               // +0x70
};
struct cGameNounManager {
    cOrnament* CreateNoun(uint32_t nounID) {                // 0x00b20c60
        return reinterpret_cast<cOrnament*>(
            reinterpret_cast<SP::cGameNounManager*>(this)->CreateNoun(static_cast<EA::COM::ClassId>(nounID)));
    }
    const CreatureVector& GetCreatures();                   // 0x00ace2f0
    cTerrainSphere* GetCurrentTerrainSphere() {             // 0x00f67d90
        return reinterpret_cast<cTerrainSphere*>(reinterpret_cast<SP::cTerrainEditor*>(this)->GetCurrentTerrainSphere());
    }
};
struct cPositionTracker {
    void Update(const EA::ResourceMan::Key& key, const Vector3& pos);    // 0x00acf3e0
};

struct cUFO {
    __forceinline void SetToolActive(bool b) {   // 0x00c37130
        ((void (__thiscall*)(void*, bool))&FUN_00c37130)(this, b);
    }
    void PopToDestination();                                // 0x00c37e60
    void SetDestination(const Vector3& pos);                // 0x00c3bfe0
    void SetDestinationStar(uint32_t star);                 // 0x00c3c190
    uint32_t pad[0x34 / 4];
    cSpatialObjectI mSpatial;                               // +0x34
    uint32_t pad2[(0x75c - 0x38) / 4];
    uint32_t mDestinationStar;                              // +0x75c
};
void __fastcall FUN_00ffc0d0(char*);                        // 0x00ffc0d0
struct cUFOSimulator {
    cUFO* GetPlayerUFO();                                   // 0x00a1ad60
    void PopState() {                                       // 0x00ffc0b0
        reinterpret_cast<cUFOSimulator_s00ff_c0b0*>(this)->PopState();
    }
    void ClearPending() {                                   // 0x00ffc0d0
        FUN_00ffc0d0(reinterpret_cast<char*>(this));
    }
    uint32_t pad[0x18 / 4];
    bool mb18;                                              // +0x18
    uint8_t pad19[7];
    bool mb20;                                              // +0x20
};
cUFOSimulator* UFOSimulator();              // 0x00ffbe50
struct cSpaceInventory {
    virtual void v00();
    // slot 0x8c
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
    virtual int GetCapacity();                              // +0x8c
};
__forceinline void AddPlantItem(cSpaceInventory* inv, const ResourceKeyZ& key, int& capacity, int count) {   // 0x0104e620
    cSPToolManager::ActivateToolEffect((IToolOwner_s0104_e570*)inv, (const Key*)&key, &capacity, count);
}
void AddAnimalItem(cSpaceInventory* inv, const ResourceKeyZ& key, int& capacity, int count);  // 0x0104e570
struct cAvatar {
    void Abduct();                                          // 0x00ffb030
    void Release();                                         // 0x00ffb180
};
struct cSpaceGame_s0105_1850 {
    cSpaceInventory* GetPlayerInventory() {                 // 0x00a1ad60
        return reinterpret_cast<cSpaceInventory*>(reinterpret_cast<SP::cSPSimulatorSpaceGame*>(this)->GetPlayerInventory());
    }
    __forceinline cAvatar* GetAvatar() { return (cAvatar*)((SP::cGameNounManager*)this)->GetAvatar(); }   // 0x00b1fdb0
    void OnPlanetUplifted(cPlanet* planet);                 // 0x0100aec0
};
static __forceinline cSpaceGame_s0105_1850* SpaceGame() {  // 0x01002bd0
    return reinterpret_cast<cSpaceGame_s0105_1850*>(SpaceGameGet());
}
struct cAppModeSpace {
    void SetMode(int mode);                                 // 0x00fde3e0
    void TransitionFromPlanetToSolar(cStarRecordView* star, int flag);   // 0x00fdd390
};
extern "C" cAppModeSpace* AppModeSpace() throw(...);              // 0x00fd9c60
struct cMission {
    cPlanet* GetTargetPlanet() {                            // 0x00970b30
        return reinterpret_cast<cPlanet*>(reinterpret_cast<SP::cSPMission*>(this)->GetTargetPlanet());
    }
};
struct cMissionManager {
    cMission* GetMissionByID(uint32_t id) {                 // 0x00fee480
        return reinterpret_cast<cMission*>(reinterpret_cast<cSPMissionManager_s00fe_e3d0*>(this)->GetMissionByID(id));
    }
};

struct cAchievements {
    void AutoTest(uint32_t id, int flag) {                  // 0x00676e90
        reinterpret_cast<SP::cAchievementsController*>(this)->AutoTest(id, flag);
    }
};
extern "C" cAchievements* GetController_00675250();    // 0x00675250

static __forceinline cPlanetModel* PlanetModel() { return reinterpret_cast<cPlanetModel*>(SP::PlanetModel()); }
static __forceinline cGameNounManager* NounManager() { return reinterpret_cast<cGameNounManager*>(SP::NounManager()); }

static __forceinline cTerraformingManager* TerraformingManager() { return (cTerraformingManager*)::SP::TerraformingManager(); }



struct ToolMessage {
    uint32_t mID;                                           // +0x00
    uint32_t mField4;
    uint32_t mValue;                                        // +0x08
    uint32_t pad[7];
    Transform* mpTransform;                                 // +0x28
};
struct ISimulatorStrategy { virtual void s0(); };
struct DefaultRefCounted { virtual void r0(); int mnRefCount; };
struct cStrategy : ISimulatorStrategy, DefaultRefCounted { uint32_t mStrategy[4]; };   // 0x1c
struct IUnmanagedMessageListener {
    virtual ~IUnmanagedMessageListener();
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);
};
struct LocalizedString { uint32_t data[5]; };
class cToolManager : public cStrategy, public IUnmanagedMessageListener {
public:
    virtual ~cToolManager();
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);

    EA::ResourceMan::Key field_20;                                   // +0x20
    Vector3 field_2C;                                       // +0x2c
    uint32_t mStrategies[8];                                // +0x38
    uint32_t field_58[7];                                   // +0x58
    LocalizedString mToolFailTexts[26];                     // +0x74
    uint32_t field_27C[5];                                  // +0x27c
    Vector3 field_290;                                      // +0x290
};
// ---- items of slice s01051850 end

// ---- items of slice s013ac650 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00ac8750() throw(...);
extern "C" void FUN_00ac8780() throw(...);
extern "C" void FUN_00ac88f0() throw(...);
extern "C" void FUN_00ae3310_00ae3310();
struct IRefLite;
namespace Simulator { bool Valid_00b6f550(unsigned a, IRefLite** p); }  // 0x00b6f550
extern "C" void FUN_00bca7e0() throw(...);
extern "C" void FUN_00bca960() throw(...);
extern "C" void FUN_00bdc650();
bool FUN_00bdd350(void*, void**);
extern "C" void FUN_0104e750();
extern "C" void FUN_0104e780();
PropDesc gSpaceToolDataSerializer[17];                       // 0x015b8850; the last entry stays zero
// ---- items of slice s013ac650 end


// @ 0x0104bcc0
u8 SP::cSPSpaceToolData_s0104_bcc0::Write(cOutStream* stream)
{
    cToolStreamHolder* __restrict holder = reinterpret_cast<cToolObjectDatabaseStream*>(stream)->GetStreamHolder();
    u32 tag = 0x707459f0;
    EA::IO::IStream* out = holder->GetStream();
    EA::IO::WriteUint32(out, &tag, 1, 0);
    u8 ok = reinterpret_cast<cSpaceInventoryItem*>(this)->cSpaceInventoryItem::Write(stream);
    SP::cVarListSerializer ser((u8*)this - 0xc, reinterpret_cast<SP::cDataSerializerGeneric*>(gSpaceToolDataSerializer),
        SP::cVarListSerializer::kSignature);
    u8 serOk = ser.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(stream));
    if (serOk != 0 && ok != 0) return 1;
    return 0;
}

// @ 0x0104bd50
u32 SP::cSPSpaceToolData_s0104_bcc0::IsInUse()
{
    if (mFlag80 == 0) {
        if (!mAutoFireTimer.IsRunning()) return 0;
    }
    return 1;
}

// @ 0x0104bde0
i32 SP::cSPSpaceToolData_s0104_bcc0::GetCooldown()
{
    i32 v = (i32)(mField1c0 * 1000.0f);
    if (v < 0) v = -1;
    return v;
}

// @ 0x0104be00
i32 SP::cSPSpaceToolData_s0104_bcc0::FUN_0104be00()
{
    i32 v = (i32)(mField1c4 * 1000.0f);
    if (v < 0) v = -1;
    return v;
}

// @ 0x0104be30
f64 SP::cSPSpaceToolData_s0104_bcc0::GetMaxRange()
{
    return (f64)mMaxRange * (f64)mRangeMultiplier;
}

// @ 0x0104bfa0
i32 SP::cSPSpaceToolData_s0104_bcc0::FUN_0104bfa0()
{
    // The original converts the scaled value with the CRT __ftol2 sequence
    // (`fnstcw`/`or 0xc00`/`fldcw`/`fistp qword`), which is what cl 15 emits for a
    // float->unsigned conversion; the signed 64-bit form goes to the `_ftol2` helper.
    unsigned v = (unsigned)(mField1f0 * 1000.0f);
    return (i32)v;
}

// @ 0x0104bff0
u8 SP::cSPSpaceToolData_s0104_bcc0::FUN_0104bff0()
{
    if (mStrategyClassID == 0) return 1;
    return (u8)((mStrategyClassID >> 8) & 1);
}

// @ 0x0104c010
u8 SP::cSPSpaceToolData_s0104_bcc0::FUN_0104c010()
{
    if (mStrategyClassID == 0) return 1;
    return (u8)((mStrategyClassID >> 7) & 1);
}

// @ 0x0104c220
void SP::cScanValues_1057bd0::Register()
{
    Simulator_s0105_54c0::RegisterStaticRegistrations();
    void* self;
    if (this != 0) self = (void*)&mSelfObj1c;
    else self = 0;
    cMessagingServer* server = (cMessagingServer*)EA::Messaging::GetServer();
    mpServer = server;
    mpSelf = self;
    mpEvents = gVerbEventIDs;
    mEventCount = 0xe;
    mField28c = 0;
    if (server != 0 && self != 0) {
        u32 i = 0;
        do {
            server->RegisterEvent(self, gVerbEventIDs[i]);
            i++;
        } while (i < 0xe);
    }
    mTexts[0].Load(0x2db6dad3, 0x68b22cd, 0);
    mTexts[1].Load(0x2db6dad3, 0x653e593, 0);
    mTexts[2].Load(0x2db6dad3, 0x653e594, 0);
    mTexts[3].Load(0x2db6dad3, 0x653e595, 0);
    mTexts[4].Load(0x2db6dad3, 0x653e596, 0);
    mTexts[5].Load(0x2db6dad3, 0x653e597, 0);
    mTexts[6].Load(0x2db6dad3, 0x66f7a1a, 0);
    mTexts[7].Load(0x2db6dad3, 0x66f7a1b, 0);
    mTexts[8].Load(0x2db6dad3, 0x653e598, 0);
    mTexts[9].Load(0x2db6dad3, 0x653e599, 0);
    mTexts[10].Load(0x2db6dad3, 0x653e59a, 0);
    mTexts[11].Load(0x2db6dad3, 0x653e59b, 0);
    mTexts[12].Load(0x2db6dad3, 0x671ce05, 0);
    mTexts[13].Load(0x2db6dad3, 0x671fb24, 0);
    mTexts[14].Load(0x2db6dad3, 0x653e59c, 0);
    mTexts[15].Load(0x2db6dad3, 0x653e59d, 0);
    mTexts[16].Load(0x2db6dad3, 0x653e59e, 0);
    mTexts[17].Load(0x2db6dad3, 0x653e59f, 0);
    mTexts[18].Load(0x2db6dad3, 0x653e5a0, 0);
    mTexts[19].Load(0x2db6dad3, 0x66f7a1d, 0);
    mTexts[20].Load(0x2db6dad3, 0x66f7a1c, 0);
    mTexts[21].Load(0x2db6dad3, 0x66f7a1f, 0);
    mTexts[22].Load(0x2db6dad3, 0x66f7a1e, 0);
    mTexts[23].Load(0x2db6dad3, 0x66f7a20, 0);
    mTexts[24].Load(0x2db6dad3, 0x66f7a21, 0);
    mTexts[25].Load(0x2db6dad3, 0x66f7a22, 0);
}

// @ 0x0104c4f0
void SP::cScanValues_1057bd0::GetTextAt(u32 index)
{
    mTexts[index].GetText();
}

// @ 0x0104c510
void* SP::cScanValues_1057bd0::Dispatch(u32 a, u32 b, void** ppOut, u32 d)
{
    // The virtual at slot 0x20 takes (a, 0x24a4ac5, ppOut, d); the result is
    // exchanged into the pointer whose address arrives in the second slot.
    void** out = (void**)b;
    void* nv = ((void* (__thiscall*)(void*, u32, u32, void*, u32))mpVftbl[0x20 / 4])
                   (this, a, 0x24a4ac5, (void*)ppOut, d);
    void* old = *out;
    if (nv != old) {
        if (nv != 0) {
            cIface* o = (cIface*)nv;
            ((void (__thiscall*)(void*))o->mpVftbl[0])(o);
        }
        *out = nv;
        if (old != 0) {
            cIface* p = (cIface*)old;
            ((void (__thiscall*)(void*))p->mpVftbl[1])(p);
            return *out;
        }
        return nv;
    }
    return old;
}

// @ 0x0104c570
SP::cSPSpaceToolData_s0104_bcc0::cSPSpaceToolData_s0104_bcc0()
{
    reinterpret_cast<cSpaceInventoryItem*>(this)->cSpaceInventoryItem::cSpaceInventoryItem();
    mpVftable0 = &vtbl_cSpaceToolData;
    mpVftable8 = &vtbl_cSpaceToolData8;
    mpVftableC = &vtbl_cSpaceToolDataC;
    mFlag80 = 0;
    mIsInUse.ctorRaw();
    mRechargeTimer.ctorRaw();
    mAutoFireTimer.ctorRaw();
    mChargeTimer.ctorRaw();
    // Two arrays of references, four entries and one, each constructed empty by its own loop.
    cToolRef** effects = &mEffect108;
    for (int k = 0; k < 4; k++)
        effects[k] = 0;
    cToolRef** extra = &mEffect118;
    for (int j = 0; j < 1; j++)
        extra[j] = 0;
    mField11c = -1;
    mField120 = 0;
    mField124 = 0;
    mField128 = 0;
    mField12c = 0;
    mField140 = 0;
    mField144 = 1.0f;
    mRangeMultiplier = 1.0f;
    mField14c = 0.0f;
    mField150 = 0;
    mField154 = 0.0f;
    mField158 = 0.0f;
    mField15c = 0.0f;
    mField160 = 0.0f;
    mField164 = 0.0f;
    mField168 = 0.0f;
    mField16c = 0;
    mField170 = 0;
    mFlags174 = 0;
    mField178 = 0;
    mField17c = 0x8da5ffb9;
    mField180 = -1;
    mField184 = -1;
    mField188 = 0x82ce6992;
    mUpgradeInstance = 0;
    mField190 = gToolGlobalD8;
    mField194 = gToolGlobalDC;
    mField198 = gToolGlobalE0;
    mField19c = 0;
    mLimit1a0 = 0;
    mField1a4 = 0;
    mField1a8 = 0.0f;
    mField1ac = 0.0f;
    mField1b0 = 0.0f;
    mField1b4 = 0.0f;
    mField1b8 = 0.0f;
    mField1bc = 1.0f;
    mField1c0 = 0.0f;
    mField1c4 = 0.0f;
    mField1c8 = 0.0f;
    mMaxRange = 1.0f;
    mField1d0 = 1.0f;
    mField1d4 = 0.0f;
    mField1d8 = 0.0f;
    mField1dc = 0.0f;
    mField1e0 = 0.0f;
    mField1e4 = 0.0f;
    mField1e8 = 0.0f;
    mField1ec = 0.0f;
    mField1f0 = 0.0f;
    mField1f4 = 0.0f;
    mField1f8 = 0.0f;
    mField1fc = 0.0f;
    mField200 = 0.0f;
    mField204 = 0;
    mField208 = 0;
    mField20c = 0;
    mField210 = 0;
    mField214 = 0.0f;
    mField218 = 0;
    mField21c = 0;
    mField220 = 0;
    mField224 = 0;
    mField228 = 0;
    mField22c = 0;
    mField230 = 0;
    mField234 = 0;
    mField238 = 0.0f;
    mField23c = 0;
    mField244 = 0;
    mField248 = -1;
    mField24c = -1;
    mField250 = -1;
    mStrategyClassID = 0;
    mWaterColorID.ctorRaw();
    mField26c = 0.0f;
    mField270 = 0.0f;
    mField274 = 0.0f;
    mField278 = 0.0f;
    mField27c = 0.0f;
    mField280 = 0.0f;
    mField284 = 0.0f;
    mField288 = 0.0f;
    mField28c = 0.0f;
    mField290 = 0.0f;
    mField294 = 0.0f;
    mField298 = 0.0f;
    cToolRef** p = &mEffect108;
    for (u32 i = 3; i != 0; i--) {
        cToolRef* r = *p;
        if (r != 0) {
            *p = 0;
            r->RefCountRelease();
        }
        p++;
    }
    mAmmo7c = 0;
}

// @ 0x0104c910
SP::cSPSpaceToolData_s0104_bcc0::~cSPSpaceToolData_s0104_bcc0()
{
    mpVftable0 = &vtbl_cSpaceToolData;
    mpVftable8 = &vtbl_cSpaceToolData8;
    mpVftableC = &vtbl_cSpaceToolDataC;
    mWaterColorID.dtorRaw();
    if (mField16c != 0)  mField16c->RefCountRelease();
    if (mField140 != 0)  mField140->RefCountRelease();
    if (mField12c != 0)  mField12c->RefCountRelease();
    if (mField128 != 0)  mField128->RefCountRelease();
    if (mField124 != 0)  mField124->RefCountRelease();
    if (mField120 != 0)  mField120->RefCountRelease();
    if (mEffect118 != 0) mEffect118->EffectRelease();
    cToolRef** p = &mEffect114;
    if (mEffect114 != 0) mEffect114->EffectRelease();
    for (i32 i = 2; i >= 0; i--) {
        p--;
        cToolRef* r = *p;
        if (r != 0) r->RefCountRelease();
    }
    mChargeTimer.dtorRaw();
    mAutoFireTimer.dtorRaw();
    mRechargeTimer.dtorRaw();
    mIsInUse.dtorRaw();
    reinterpret_cast<cSpaceInventoryItem*>(this)->cSpaceInventoryItem::~cSpaceInventoryItem();
}

inline cToolRef* CastEffect(cToolRef* p, void* id) { if (p != 0) return (cToolRef*)p->ActivateVfx(id); return 0; }
inline bool operator==(const cItemID& a, const cItemID& b) { return a.instanceID == b.instanceID && a.typeID == b.typeID && a.groupID == b.groupID; }
// @ 0x0104ca20
bool SP::cSPSpaceToolData_s0104_bcc0::func48h()
{
    bool result = false;
    if (gShieldItemID == mItemID) {
        return FUN_00bfc480(CastEffect(mEffect114, &DAT_013f94d4));
    }
    else if (gCloakItemID == mItemID) {
        return CastEffect(mEffect114, (void*)0xb033b403)->OnActivate(1);
    }
    else if (gRallyCallItemID == mItemID) {
        if (mIsInUse.IsRunning()) {
            i32 t = (i32)(mField1c0 * 1000.0f);
            if (t < 0) t = -1;
            if (mIsInUse.GetElapsedTime() < (u64)(long long)t) return true;
        }
        return false;
    }
    else if (gSoothingSongItemID == mItemID) {
        cTerrainEditor* te = (cTerrainEditor*)SP::NounManager();
        result = ((::cPlayer*)te->GetCurrentTerrainSphere())->IsSoothingSongActive();
    }
    return result;
}

// @ 0x0104cb70
bool SP::cSPSpaceToolData_s0104_bcc0::IsInContext()
{
    bool result = false;
    if (mUpgradeInstance != 0) {
        if (mUpgradeInstance != 0x5f848353
            || (SP::PlanetModel() != 0 && SP::PlanetModel()->mpISphere != 0
                && (SP::GetCurrentGameMode() != SP::kSpaceMode || GetUniverseContext() == 0))) {
            result = true;
        }
    }
    return result;
}

// @ 0x0104cbd0
void SP::cSPSpaceToolData_s0104_bcc0::FUN_0104cbd0(i32 delta)
{
    i32 limit = mLimit1a0;
    if (mAmmo7c < limit) {
        i32 v = mAmmo7c + delta;
        mAmmo7c = v;
        if (v > limit) mAmmo7c = limit;
    }
}

// @ 0x0104cc00
void SP::cSPSpaceToolData_s0104_bcc0::DecrementCurrentAmmoCount(i32 amount)
{
    if (amount == -1) amount = mField19c;
    mAmmo7c -= amount;
}

// @ 0x0104cc40
u32 SP::cSPSpaceToolData_s0104_bcc0::IsDeselectedAfterUse()
{
    cPropertyList_s0104_bcc0* pl = mpPropList30;
    if (pl != 0) {
        Property* p;
        if (pl->FindProperty(0x3348701, &p) && p->mType12 == 1 && *p->GetBool())
            goto Ltrue;
    }
    {
        bool on = ((mFlags174 >> 0xf) & 1) != 0;
        if (!on) return 0;
    }
Ltrue:
    return 1;
}

// @ 0x0104cc90
u8 SP::cSPSpaceToolData_s0104_bcc0::FUN_0104cc90()
{
    bool result = false;
    cPropertyList_s0104_bcc0* pl = mpPropList30;
    if (pl != 0) {
        Property* p;
        if (pl->FindProperty(0x6df688d, &p) && p->mType12 == 1)
            result = *p->GetBool();
    }
    return (u8)result;
}

// @ 0x0104cdb0
u8 SP::cSPSpaceToolData_s0104_bcc0::FUN_0104cdb0(cIface* target)
{    if ((mFlagsBytes.mByte176 & 1) != 0) {
        if ((u32)target->Call(0x4c) == SP::GetPlayerEmpireID()) return 0;
    }
    if (mStrategyClassID == 0) return 1;
    bool tookCase = false;
    u8 result;
    if (target != 0) {
        tookCase = true;
        switch ((i32)target->Call(0x38)) {
        case 0x137e8e0:  result = (u8)(mStrategyClassID >> 3);  break;
        case 0xb033b403: result = (u8)(mStrategyClassID >> 2);  break;
        case 0xd0036e08: result = (u8)(mStrategyClassID);       break;
        case 0xee9b2232: result = (u8)(mStrategyClassID >> 5);  break;
        case 0x436f315:  result = (u8)(mStrategyClassID >> 4);  break;
        case 0x4e3faaf:  result = (u8)(mStrategyClassID >> 10); break;
        case 0x4f176642: result = (u8)(mStrategyClassID >> 1);  break;
        default:
            tookCase = false;
            if (target->Call1(0xc, 0xe9cb8ba) != 0) {
                result = (u8)(mStrategyClassID >> 6);
                tookCase = true;
            }
            break;
        }
    }
    if (!tookCase) result = (u8)(mStrategyClassID >> 7);

    result &= 1;
    if (GetUniverseContext() == 0 && tookCase && result != 0 &&
        (mStrategyClassID & 0x200) != 0) {
        bool b = IsHostileToAll(SP::GetActivePlanet());
        void* s = FUN_00b67740(target);
        result = (u8)b;
        if (s != 0) {
            result = (u8)FUN_0102aa50(
                (Planet*)s, (Planet*)(((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory()), b);
        }
    }
    return result;}

// @ 0x0104cf20
void cSPSpaceToolData::UpdateTuning()
{
    BaseUpdateTuning();
    // The tool flags at +0x174 are a one-word bit set (eastl::bitset shape: reset loops over the words).
    struct FlagSet {
        uint32_t mWord[1];
        __forceinline void reset() {
            for (int i = 0; i < 1; i++) mWord[i] = 0;
        }
        __forceinline void set(uint32_t bit, bool value) {
            for (int i = 0; i < 1; i++) {
                if (value) mWord[i] |= 1u << bit;
                else mWord[i] &= ~(1u << bit);
            }
        }
        static __forceinline bool GetPropertyAsBool(PropertyList* pl, uint32_t id, bool& out) {
            PropertyValue* p;
            if (pl && pl->Get(id, &p) && p->type == 1) {
                out = *p->GetBool();
                return true;
            }
            return false;
        }
        __forceinline void Read(PropertyList* pl, uint32_t id, uint32_t bit, bool def) {
            bool value = def;
            GetPropertyAsBool(pl, id, value);
            set(bit, value);
        }
    };
    FlagSet* pFlags = (FlagSet*)&mStrategyClassID;

    if (mName.mpLocalString) {
    pFlags->reset();
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x51191d92, &mWeaponSubtype);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x23fbb0e, &mProjectileType);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x23fbe00, &mProjectileMotion);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x317c936, &mContext);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x10609ee4, &mUpgradeID.instance);
    pFlags->Read(mName.mpLocalString, 0xf0609ed3, 5, false);
    pFlags->Read(mName.mpLocalString, 0x4163a04, 6, false);
    pFlags->Read(mName.mpLocalString, 0x4163a05, 7, false);
    pFlags->Read(mName.mpLocalString, 0x4163a06, 17, false);
    ReadInt(0x2afc090, &mMaxAmmoCount);
    ReadInt(0x2b24d49, &mUseCost);
    ReadInt(0x10609edf, &mEnergyCost);
    ReadFloat(0x57b4eec, &mDamageArea);
    ReadFloat(0x909ac99e, &mRange);
    ReadFloat(0x3712dc0, &mMinDamage);
    ReadFloat(0x51191d87, &mMaxDamage);
    ReadFloat(0x51191d8b, &mMaxScale);
    ReadFloat(0x39fb03d, &mRechargeRate);
    ReadFloat(0x51191d8f, &mAutoFireRate);
    ReadFloat(0x51191d96, &mMinRange);
    ReadFloat(0x31192468, &mMaxRange);
    ReadFloat(0x3119246d, &mDamageRadius);
    ReadFloat(0x3119246e, &mChargeTime);
    ReadFloat(0x51375b2d, &mProjectileSpeed);
    ReadFloat(0x23fbe01, &mProjectileAcceleration);
    ReadFloat(0x5a5df68, &mProjectileTurnRate);
    ReadFloat(0x4c6efb4, &mRelationshipDelta);
    pFlags->Read(mName.mpLocalString, 0x3138c9b1, 0, false);
    pFlags->Read(mName.mpLocalString, 0x281899e, 1, false);
    pFlags->Read(mName.mpLocalString, 0x685f767, 18, false);
    pFlags->Read(mName.mpLocalString, 0x46e82d7, 8, false);
    pFlags->Read(mName.mpLocalString, 0x4d4190d, 9, true);
    pFlags->Read(mName.mpLocalString, 0x5e778e7, 10, false);
    uint32_t upgradeType = 0;
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x711d1aee, &upgradeType);
    Key upgradeKey;
    upgradeKey.instance = upgradeType;
    upgradeKey.type = 0;
    upgradeKey.group = 0;
    *(Key*)&mUpgradeID.type = upgradeKey;  // the key covers +0x190..+0x19b
    pFlags->Read(mName.mpLocalString, 0x314f32a, 2, false);
    pFlags->Read(mName.mpLocalString, 0x331dd2a, 3, false);
    pFlags->Read(mName.mpLocalString, 0x339d3cb, 4, false);
    ReadFloat(0x39a4caf, &mBeamFlags);
    ReadFloat(0x686ef4e, &mPickFlags);
    ReadFloat(0x686f4b2, &mPassFlags);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0xa70d87ac, &mToolType);
    ReadInt(0x488bb2c, &mCulturalRewardCount);
    ReadInt(0x488bb52, &mMilitaryRewardCount);
    ReadInt(0x488bb57, &mEconomicRewardCount);
    ReadInt(0x4ed2f4f, &mMeaningOfLifeRewardCount);
    bool hasLob;
    { PropertyValue* p; PropertyList* pl = mName.mpLocalString;
      if (pl && pl->Get(0x47f7383, &p) && p->type == 0xd) { mUsesLobAngle = *((EA::Variant*)p)->GetFloat(); hasLob = true; }
      else { hasLob = false; } }
    pFlags->set(11, hasLob);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x47f7359, &mLobAngle);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x1138c0b9, &mHitPlayerEffectID);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x3138c0bf, &mBeamEffectID);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x3138c0c2, &mHitGroundEffectID);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x3138c0c6, &mHitWaterEffectID);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x3025b14, &mHitCombatantEffectID);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x3025b0b, &mMuzzleEffectID);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x317b2cc, &mToolProjectileEffectID);
    ReadFloat(0x30c073a, &mToolTargetEffectID);
    ReadUInt(0x4d164aa, &mPlacedModelID);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mName.mpLocalString, 0x4e3eca1, &mToolProjectileExplosionExpansionRate);
    pFlags->Read(mName.mpLocalString, 0x4f4c626, 12, false);
    ReadUInt(0x521abf7, &mpButtonImageKeys);
    ReadInt(0x535a500, &mDoesActionPostEffect);
    ReadInt(0x535a50b, &mMinimapSlotsToggleEffect);
    ReadInt(0x53d4c67, &mTerraformImageID);
    ReadFloat(0x30d28c1, &mProjectileEccentricity);
    ReadFloat(0x579017f, &mProjectileMaxAltitude);
    ReadFloat(0x5790183, &mProjectileMinAltitude);
    ReadFloat(0x5a82cb4, &mProjectileDetonationDistance);
    ReadFloat(0x5790187, &mProjectileTimeout);
    pFlags->Read(mName.mpLocalString, 0x580bc29, 13, false);
    pFlags->Read(mName.mpLocalString, 0x580bc3d, 14, false);
    pFlags->Read(mName.mpLocalString, 0x5931133, 15, false);
    pFlags->Read(mName.mpLocalString, 0x6157363, 16, false);
    pFlags->Read(mName.mpLocalString, 0x69423b2, 19, false);
    UpdateColorTuning(mName.mpLocalString, &mTerrainColorID); // 0x0104c120
    SP::GetPropertyAsText((SP::cPropertyList const*)mName.mpLocalString, 0x5e62e33, (SP::cString*)&mWaterColorID); // 0x006a1360
    ReadFloat(0x30fd84d, &mField26c);
    ReadFloat(0x30fd85a, &mField270);
    ReadFloat(0x30fd85d, &mField274);
    ReadFloat(0x30fd861, &mField278);
    ReadFloat(0x30fd864, &mField27c);
    ReadFloat(0x30fd868, &mField280);
    ReadFloat(0x30fd86b, &mField284);
    ReadFloat(0x30fd86e, &mField288);
    ReadFloat(0x30fd872, &mField28c);
    ReadFloat(0x30fe481, &mField290);
    ReadFloat(0x30fe485, &mField294);
    ReadFloat(0x30fe488, &mField298);
    }
}

// The app's camera manager accessor: retail vtable slot 20 (the SP::cIApp header still has the dev build's slot 19).
struct AppCameraAccess {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual SP::cICameraManager* CameraManager();              // +0x50
};

inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline rw::math::fpu::Vector3Template<float, 0> Scaled(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
inline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
inline float Length(const cSPVector3& v) { return sqrtf(DotProduct(v, v)); }
inline cSPVector3 UnitVector(const cSPVector3& v) { return Scaled(v, 1.0f / Length(v)); }

// Where a tool aimed with the cursor takes effect: the point where the cursor's ray leaves the sphere of radius
// `range` around `center`, or, if the ray misses the sphere, the point of the sphere nearest to the ray.
// @ 0x0104e060
cSPVector3 ComputeToolEffectPosition(cSPVector3 center, float range)
{
    if (range == -1.0f)
        range = 5000.0f;

    cSPVector3 origin;
    cSPVector3 direction;
    const SP::cViewer* viewer = ((AppCameraAccess*)SP::App())->CameraManager()->Viewer();
    viewer->GetWorldRayFromCursor(&origin, &direction);

    const float along = DotProduct(Difference(center, origin), direction);
    const cSPVector3 closest = Sum(Scaled(direction, along), origin);
    const float distance = Length(Difference(center, closest));
    if (range > distance)
    {
        const float farthest = sqrtf(range * range - distance * distance) + along;
        return Sum(Scaled(direction, farthest), origin);
    }
    return Sum(Scaled(UnitVector(Difference(closest, center)), range), center);
}

// @ 0x0104e260
void cSPToolManager::TryDeselectAfterUse(cSPSpaceToolData_s0104_e060* pTool)
{
    if (!pTool->IsDeselectedAfterUse())
        return;

    cSPSimulatorSpaceGame* pSpaceGame = (cSPSimulatorSpaceGame*)SpaceGameGet();
    cSPPlayerInventory* pInventory = (cSPPlayerInventory*)((SP::cSPSimulatorSpaceGame*)pSpaceGame)->GetPlayerInventory();
    if (pInventory != nullptr)
        pInventory->FUN_00ff4540((cInvItem*)pTool);
}

// @ 0x0104e290
cToolObjectData_s0104_e290::cToolObjectData_s0104_e290(SP::cToolObjectData::eToolObjectFlags type, const Vector3& pos)
{
    mFlags = (uint8_t)(1u << type);
    mObjectPosition = pos;
    mLootDropTimeS = 0;
}

// @ 0x0104e2f0
extern "C" bool __fastcall FUN_0104e2f0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    unsigned char t1;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    unsigned char t1007;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 372));
    t1002 = (int)((unsigned int)(t1001) >> (int)5);
    t1 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1);
    if (t1 != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)((int)(self)) + 124));
        t1004 = (int)((int)(a4));
        *(int*)((char*)(t1004)) = (int)(t1003);
    }
    t1005 = (int)(*(int*)((char*)((int)(self)) + 372));
    t1006 = (int)((unsigned int)(t1005) >> (int)5);
    t1007 = (unsigned char)((unsigned char)(t1006) & (unsigned char)1);
    return (bool)(t1007);
}

// @ 0x0104e320
bool SP::cSPSpaceToolData_s0104_bcc0::NeedsCharges()
{
    return UsesAmmo() && mAmmo7c <= 0;
}

struct PropertyManager_0104e470 {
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
    virtual bool GetPropertyList(uint32_t instanceId, uint32_t groupId, PropertyList** ppOut); // +0x2c
};

struct PropertyListPtr_0104e470 {
    PropertyList* mpObject;
    PropertyListPtr_0104e470() : mpObject(0) {}
    ~PropertyListPtr_0104e470() {
        if (mpObject)
            mpObject->v1();
    }
    PropertyList** put() {
        if (mpObject) {
            PropertyList* pOld = mpObject;
            mpObject = 0;
            pOld->v1();
        }
        return &mpObject;
    }
};

static inline bool GetInt32Prop_0104e470(PropertyList* pl, uint32_t id, int& out)
{
    PropertyValue* p;
    if (pl && pl->Get(id, &p) && p->type == 9) {
        out = *((EA::Variant*)p)->GetInt();
        return true;
    }
    return false;
}

// @ 0x0104e470
int cSPToolManager::GetChargesForDiscoverableTool(const Key& toolKey)
{
    int nMin = 0;
    int nMax = 0;

    PropertyListPtr_0104e470 pPropList;
    PropertyManager_0104e470* pPropertyManager = (PropertyManager_0104e470*)SP::PropertyManager();
    pPropertyManager->GetPropertyList(toolKey.instance, 0x30608f0bu, pPropList.put());

    if (pPropList.mpObject != nullptr) {
        GetInt32Prop_0104e470(pPropList.mpObject, 0x2e06e31u, nMin);
        GetInt32Prop_0104e470(pPropList.mpObject, 0x2e06e36u, nMax);
        if (nMin != 0 && nMax != 0)
            return (int)SP::sMathRandom.RandomUint32Uniform((uint32_t)(nMax - nMin)) + nMin;
    }
    return 1;
}

// @ 0x0104e340
bool cSPToolManager::CreateToolFromToolID(const Key* pToolKey, cSPSpaceToolData_s0104_e060** ppOut)
{
    PropertyList* pPropList = nullptr;
    PropertyManager_0104e470* pPropertyManager = (PropertyManager_0104e470*)SP::PropertyManager();
    if (pPropList != nullptr) {
        PropertyList* pOld = pPropList;
        pPropList = nullptr;
        pOld->v1();
    }
    pPropertyManager->GetPropertyList(pToolKey->instance, 0x30608f0bu, &pPropList);
    if (pPropList != nullptr) {
        void* pMemory = operator new[](0x2a0, "Simulator/cSpaceToolData", 0, 0, 0, 0);
        ToolDataInit_s0104_e340* pTool = pMemory != nullptr ? (ToolDataInit_s0104_e340*)new (pMemory) SP::cSPSpaceToolData_s0104_bcc0() : nullptr;
        pTool->SetKey(pToolKey);
        pTool->mbField1c = 1;
        pTool->mnField10 = 1;
        ((cSpaceInventoryItem*)pTool)->SetPropList((cPropertyList*)pPropList);

        if (pPropList != nullptr) {
            PropertyValue* pProperty;
            if (pPropList->Get(0xf0609eceu, &pProperty) && pProperty->type == 0xa)
                pTool->mnField18 = *((EA::Variant*)pProperty)->GetUint32();
            if (pPropList != nullptr && pPropList->Get(0xf0609ed9u, &pProperty) && pProperty->type == 9)
                pTool->mnCharges = *((EA::Variant*)pProperty)->GetInt();
        }

        *ppOut = (cSPSpaceToolData_s0104_e060*)pTool;
        pTool->AddRef();
        if (pPropList != nullptr)
            pPropList->v1();
        return true;
    }
    return false;
}

// @ 0x0104e570
void cSPToolManager::SelectTool(IToolOwner_s0104_e570* pOwner, const Key* pKey, int* pnCount, int nArg4)
{
    if (pKey->instance == gDefaultToolKey.a && pKey->type == gDefaultToolKey.b && pKey->group == gDefaultToolKey.c)
        return;

    IToolSelection_s0104_e570* pSelection = nullptr;
    CargoMakeCast_s0104_e570 make = { &FUN_00ac0cb0 };
    (((SpeciesManagerThis_s0104_e570*)SP::AnimalSpeciesManager())->*make.m)(&pSelection, pKey, nArg4, 0);
    if (pSelection != nullptr) {
        IToolSelection_s0104_e570* pItem = pSelection;
        unsigned char bHandled = pOwner->v70(pItem->mnKey14, pItem->v18());
        if (*pnCount > 0 || bHandled) {
            pOwner->v80(pSelection, 0, 1);
            if (!bHandled)
                *pnCount -= 1;
        }
        if (pSelection != nullptr)
            pSelection->Release();
    }
}

// @ 0x0104e620
void cSPToolManager::ActivateToolEffect(IToolOwner_s0104_e570* pOwner, const Key* pKey, int* pnCount, int nArg4)
{
    if (pKey->instance == gDefaultToolKey.a && pKey->type == gDefaultToolKey.b && pKey->group == gDefaultToolKey.c)
        return;

    IToolSelection_s0104_e570* pSource = (IToolSelection_s0104_e570*)((SelectionLookup_s0104_e620*)SP::PlantSpeciesManager())->Find(pKey);
    if (pSource != nullptr) {
        bool bHandled = pOwner->v70(pSource->mnKey14, pSource->v18());
        if (*pnCount > 0 || bHandled) {
            IToolSelection_s0104_e570* pSelection = nullptr;
            pSource->v24(&pSelection);
            pSelection->mnField10 = nArg4;
            pOwner->v80(pSelection, 0, 1);
            if (!bHandled)
                --*pnCount;
            if (pSelection != nullptr)
                pSelection->Release();
        }
    }
}

// @ 0x0104e6f0
void cSPSpaceToolData_s0104_e060::FreeEffectBuffers()
{
    uint8_t** ppBlock = (uint8_t**)this;
    if (ppBlock[0xf] != nullptr && *(int*)(ppBlock[0xf] - 4) != 0)
        operator delete[](ppBlock[0xf]);
    if (ppBlock[10] != nullptr && *(int*)(ppBlock[10] - 4) != 0)
        operator delete[](ppBlock[10]);
    if (ppBlock[5] != nullptr && *(int*)(ppBlock[5] - 4) != 0)
        operator delete[](ppBlock[5]);
    if (ppBlock[0] != nullptr && *(int*)(ppBlock[0] - 4) != 0)
        operator delete[](ppBlock[0]);
}

// @ 0x0104e7b0
struct il2c_vc0_s0104_e7b0 { virtual void s0(); };
struct il2c_vc1_s0104_e7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
};
extern "C" unsigned char g_13f09b4[];
extern "C" int __stdcall FUN_0104e7b0(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1016;
    t1003 = (int)((int)operator new[]((unsigned int)((unsigned int)((int)24)), (const char*)((unsigned int)((int)g_13f09b4)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)((unsigned char*)kEastlAllocFile))), (int)((unsigned int)((int)209))));
    t1006 = (int)(t1003);
    t1007 = (int)(t1006 + (int)16);
    if (t1007 != (int)0) {
        t1009 = (int)((int)(a4));
        t1010 = (int)(*(int*)((char*)(t1009)));
        *(int*)((char*)(t1007)) = (int)(t1010);
        if (t1010 != (int)0) {
            ((il2c_vc0_s0104_e7b0*)(t1010))->s0();
        }
        t1016 = (int)(*(int*)((char*)(t1009) + 4));
        *(int*)((char*)(t1007) + 4) = (int)(t1016);
        if (t1016 != (int)0) {
            ((il2c_vc1_s0104_e7b0*)(t1016))->s47();
        }
        t1003 = (int)(t1006);
    }
    return (int)(t1003);
}

// @ 0x0104e810
struct il2c_vc0_s0104_e810 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual int s47();
};
struct il2c_vc1_s0104_e810 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48();
};
struct il2c_vc2_s0104_e810 { virtual int s0(); };
struct il2c_vc3_s0104_e810 { virtual void s0(); virtual int s1(); };
struct il2c_vc4_s0104_e810 { virtual void s0(); };
struct il2c_vc5_s0104_e810 { virtual void s0(); virtual void s1(); };
struct il2c_vc6_s0104_e810 { virtual void s0(); };
struct il2c_vc7_s0104_e810 { virtual void s0(); virtual void s1(); };
struct il2c_vc8_s0104_e810 { virtual void s0(); };
struct il2c_vc9_s0104_e810 { virtual void s0(); virtual void s1(); };
struct il2c_vc10_s0104_e810 { virtual void s0(); };
struct il2c_vc11_s0104_e810 { virtual void s0(); virtual void s1(); };
struct il2c_vc12_s0104_e810 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
};
extern "C" int __fastcall FUN_0104e810(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1027;
    int t1029;
    int t1032;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1049;
    unsigned char t1052;
    int t1053;
    int t1054;
    int t1057;
    int t1063;
    int t1067;
    int t1068;
    int t1071;
    int t1077;
    int t1081;
    int t1082;
    int t1085;
    int t1091;
    int t1095;
    int t1096;
    int t1099;
    int t1105;
    int t1111;
    int t1118;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    ((cSpaceInventoryItem*)((int)(self)))->operator=(*(const cSpaceInventoryItem*)(t1002));
    if (t1004_r != t1002) {
        t1008 = (int)(*(int*)((char*)(t1002) + 144));
        *(int*)((char*)(t1004_r) + 144) = (int)(t1008);
        t1009 = (int)(*(int*)((char*)(t1002) + 148));
        *(int*)((char*)(t1004_r) + 148) = (int)(t1009);
        t1010 = (int)(*(int*)((char*)(t1002) + 152));
        *(int*)((char*)(t1004_r) + 152) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)(t1002) + 156));
        *(int*)((char*)(t1004_r) + 156) = (int)(t1011);
        t1012 = (int)(*(unsigned char*)((char*)(t1002) + 160));
        *(unsigned char*)((char*)(t1004_r) + 160) = (unsigned char)((unsigned char)(t1012));
        t1013 = (int)(*(int*)((char*)(t1002) + 164));
        *(int*)((char*)(t1004_r) + 164) = (int)(t1013);
        t1014 = (int)(*(int*)((char*)(t1002) + 176));
        *(int*)((char*)(t1004_r) + 176) = (int)(t1014);
        t1015 = (int)(*(int*)((char*)(t1002) + 180));
        *(int*)((char*)(t1004_r) + 180) = (int)(t1015);
        t1016 = (int)(*(int*)((char*)(t1002) + 184));
        *(int*)((char*)(t1004_r) + 184) = (int)(t1016);
        t1017 = (int)(*(int*)((char*)(t1002) + 188));
        *(int*)((char*)(t1004_r) + 188) = (int)(t1017);
        t1018 = (int)(*(unsigned char*)((char*)(t1002) + 192));
        *(unsigned char*)((char*)(t1004_r) + 192) = (unsigned char)((unsigned char)(t1018));
        t1019 = (int)(*(int*)((char*)(t1002) + 196));
        *(int*)((char*)(t1004_r) + 196) = (int)(t1019);
        t1020 = (int)(*(int*)((char*)(t1002) + 208));
        *(int*)((char*)(t1004_r) + 208) = (int)(t1020);
        t1021 = (int)(*(int*)((char*)(t1002) + 212));
        *(int*)((char*)(t1004_r) + 212) = (int)(t1021);
        t1022 = (int)(*(int*)((char*)(t1002) + 216));
        *(int*)((char*)(t1004_r) + 216) = (int)(t1022);
        t1023 = (int)(*(int*)((char*)(t1002) + 220));
        *(int*)((char*)(t1004_r) + 220) = (int)(t1023);
        t1024 = (int)(*(unsigned char*)((char*)(t1002) + 224));
        *(unsigned char*)((char*)(t1004_r) + 224) = (unsigned char)((unsigned char)(t1024));
        t1025 = (int)(*(int*)((char*)(t1002) + 228));
        *(int*)((char*)(t1004_r) + 228) = (int)(t1025);
        t1027 = (int)(*(int*)((char*)(t1002) + 276));
        t1029 = (int)(*(int*)((char*)(t1004_r) + 276));
        if (t1027 != t1029) {
            if (t1027 != (int)0) {
                t1032 = (int)(t1027);
                t1023 = (int)((il2c_vc0_s0104_e810*)(t1032))->s47();
            }
            *(int*)((char*)(t1004_r) + 276) = (int)(t1027);
            if (t1029 != (int)0) {
                t1037 = (int)(t1029);
                t1023 = (int)((il2c_vc1_s0104_e810*)(t1037))->s48();
            }
        }
        t1040 = (int)(*(int*)((char*)(t1002) + 48));
        t1041 = (int)(*(int*)((char*)(t1004_r) + 48));
        if (t1040 != t1041) {
            if (t1040 != (int)0) {
                t1044 = (int)(t1040);
                t1023 = (int)((il2c_vc2_s0104_e810*)(t1044))->s0();
            }
            *(int*)((char*)(t1004_r) + 48) = (int)(t1040);
            if (t1041 != (int)0) {
                t1049 = (int)(t1041);
                t1023 = (int)((il2c_vc3_s0104_e810*)(t1049))->s1();
            }
        }
        t1052 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 128));
        *(unsigned char*)((char*)(t1004_r) + 128) = (unsigned char)(t1052);
        t1053 = (int)(*(int*)((char*)(t1002) + 288));
        t1054 = (int)(*(int*)((char*)(t1004_r) + 288));
        if (t1053 != t1054) {
            if (t1053 != (int)0) {
                t1057 = (int)(t1053);
                ((il2c_vc4_s0104_e810*)(t1057))->s0();
            }
            *(int*)((char*)(t1004_r) + 288) = (int)(t1053);
            if (t1054 != (int)0) {
                t1063 = (int)(t1054);
                ((il2c_vc5_s0104_e810*)(t1063))->s1();
            }
        }
        t1067 = (int)(*(int*)((char*)(t1002) + 292));
        t1068 = (int)(*(int*)((char*)(t1004_r) + 292));
        if (t1067 != t1068) {
            if (t1067 != (int)0) {
                t1071 = (int)(t1067);
                ((il2c_vc6_s0104_e810*)(t1071))->s0();
            }
            *(int*)((char*)(t1004_r) + 292) = (int)(t1067);
            if (t1068 != (int)0) {
                t1077 = (int)(t1068);
                ((il2c_vc7_s0104_e810*)(t1077))->s1();
            }
        }
        t1081 = (int)(*(int*)((char*)(t1002) + 296));
        t1082 = (int)(*(int*)((char*)(t1004_r) + 296));
        if (t1081 != t1082) {
            if (t1081 != (int)0) {
                t1085 = (int)(t1081);
                ((il2c_vc8_s0104_e810*)(t1085))->s0();
            }
            *(int*)((char*)(t1004_r) + 296) = (int)(t1081);
            if (t1082 != (int)0) {
                t1091 = (int)(t1082);
                ((il2c_vc9_s0104_e810*)(t1091))->s1();
            }
        }
        t1095 = (int)(*(int*)((char*)(t1002) + 300));
        t1096 = (int)(*(int*)((char*)(t1004_r) + 300));
        if (t1095 != t1096) {
            if (t1095 != (int)0) {
                t1099 = (int)(t1095);
                ((il2c_vc10_s0104_e810*)(t1099))->s0();
            }
            *(int*)((char*)(t1004_r) + 300) = (int)(t1095);
            if (t1096 != (int)0) {
                t1105 = (int)(t1096);
                ((il2c_vc11_s0104_e810*)(t1105))->s1();
            }
        }
        t1111 = (int)(t1004_r);
        ((il2c_vc12_s0104_e810*)(t1111))->s19();
    }
    t1118 = (int)(t1004_r);
    return (int)(t1118);
}

// helper (not the byte-exact 0x0104e810 body): readability copy used by Clone()
cSPSpaceToolData_s0104_e060* cSPSpaceToolData_s0104_e060::CopyFrom(cSPSpaceToolData_s0104_e060* pOther)
{
    cSPSpaceInventoryItem::operator=(pOther);
    if (this == pOther)
        return this;

    mRechargeTimer.mVftable = pOther->mRechargeTimer.mVftable;
    mRechargeTimer.mRefCount = pOther->mRechargeTimer.mRefCount;
    mRechargeTimer.mElapsedTime = pOther->mRechargeTimer.mElapsedTime;
    mRechargeTimer.mBaseTime = pOther->mRechargeTimer.mBaseTime;
    mRechargeTimer.mBaseTimeHigh = pOther->mRechargeTimer.mBaseTimeHigh;

    mAutoFireTimer.mVftable = pOther->mAutoFireTimer.mVftable;
    mAutoFireTimer.mRefCount = pOther->mAutoFireTimer.mRefCount;
    mAutoFireTimer.mElapsedTime = pOther->mAutoFireTimer.mElapsedTime;
    mAutoFireTimer.mBaseTime = pOther->mAutoFireTimer.mBaseTime;
    mAutoFireTimer.mBaseTimeHigh = pOther->mAutoFireTimer.mBaseTimeHigh;

    mChargeHoldTimer.mVftable = pOther->mChargeHoldTimer.mVftable;
    mChargeHoldTimer.mRefCount = pOther->mChargeHoldTimer.mRefCount;
    mChargeHoldTimer.mElapsedTime = pOther->mChargeHoldTimer.mElapsedTime;
    mChargeHoldTimer.mBaseTime = pOther->mChargeHoldTimer.mBaseTime;
    mChargeHoldTimer.mBaseTimeHigh = pOther->mChargeHoldTimer.mBaseTimeHigh;

    if (mpEffectStage1 != pOther->mpEffectStage1) {
        if (pOther->mpEffectStage1 != nullptr)
            pOther->mpEffectStage1->AddRef();
        mpEffectStage1 = pOther->mpEffectStage1;
        if (mpEffectStage1 != nullptr)
            mpEffectStage1->Release();
    }

    if (mpName != pOther->mpName) {
        if (pOther->mpName != nullptr)
            ((cIVisualEffect*)pOther->mpName)->AddRef();
        mpName = pOther->mpName;
        if (mpName != nullptr)
            ((cIVisualEffect*)mpName)->Release();
    }

    mPriority = pOther->mPriority;

    if (mpToolTarget != pOther->mpToolTarget) {
        if (pOther->mpToolTarget != nullptr)
            pOther->mpToolTarget->AddRef();
        mpToolTarget = pOther->mpToolTarget;
        if (mpToolTarget != nullptr)
            mpToolTarget->Release();
    }

    if (mpArea != pOther->mpArea) {
        if (pOther->mpArea != nullptr)
            pOther->mpArea->AddRef();
        mpArea = pOther->mpArea;
        if (mpArea != nullptr)
            mpArea->Release();
    }

    if (mpBeam != pOther->mpBeam) {
        if (pOther->mpBeam != nullptr)
            pOther->mpBeam->AddRef();
        mpBeam = pOther->mpBeam;
        if (mpBeam != nullptr)
            mpBeam->Release();
    }

    if (mpBehavior != pOther->mpBehavior) {
        if (pOther->mpBehavior != nullptr)
            pOther->mpBehavior->AddRef();
        mpBehavior = pOther->mpBehavior;
        if (mpBehavior != nullptr)
            mpBehavior->Release();
    }

    ReloadItemEffects();
    return this;
}

// @ 0x0104ea40
cSPSpaceInventoryItem* cSPSpaceToolData_s0104_e060::Clone() const
{
    cSPSpaceToolData_s0104_e060* pTool = (cSPSpaceToolData_s0104_e060*)
        (intptr_t)operator new[](0x2a0, "Simulator/cSpaceToolData", 0, 0, 0, 0);
    if (pTool != nullptr)
        pTool = ConstructToolData(pTool);
    else
        pTool = nullptr;
    if (pTool != nullptr)
        pTool->CopyFrom(const_cast<cSPSpaceToolData_s0104_e060*>(this));
    return pTool;
}

// ---- the transform an effect is placed with, built here
typedef rw::math::fpu::Vector3Template<float, 0> EffectVector3;
typedef rw::math::fpu::Matrix33Template<float, 0> EffectMatrix33;
typedef rw::math::fpu::QuaternionTemplate<float, 0> EffectQuaternion;
extern "C" const EffectVector3 kEffectOrigin;       // 0x016e18b0
extern "C" const EffectMatrix33 kEffectIdentity;    // 0x016e188c
inline void SetVector(EffectVector3& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}
// A row, read through a reference.
struct EffectRow : EffectVector3 { EffectRow(const EffectVector3& v) { SetVector(*this, v.x, v.y, v.z); } };
// 0x0041cb40: defined in the class in the original, so each caller inlines it or calls it.
template <> inline EffectMatrix33& EffectMatrix33::Assign(const EffectMatrix33& m)
{
    xAxis = EffectRow(m.xAxis);
    yAxis = EffectRow(m.yAxis);
    zAxis = EffectRow(m.zAxis);
    return *this;
}
inline EffectMatrix33 MatrixFromQuaternion(const EffectQuaternion& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yz = q.y * q.z;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    EffectMatrix33 m;
    SetVector(m.xAxis, 1.0f - (yy + zz) * 2.0f, (xy + wz) * 2.0f, (xz - wy) * 2.0f);
    SetVector(m.yAxis, (xy - wz) * 2.0f, 1.0f - (xx + zz) * 2.0f, (yz + wx) * 2.0f);
    SetVector(m.zAxis, (xz + wy) * 2.0f, (yz - wx) * 2.0f, 1.0f - (xx + yy) * 2.0f);
    return m;
}
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    SetVector(mTranslation, kEffectOrigin.x, kEffectOrigin.y, kEffectOrigin.z);
    mScale = 1.0f;
    mRotation.Assign(kEffectIdentity);
}
inline void EA::Swarm::cTransform::MakeIdentity()
{
    mRotation = kEffectIdentity;
    mScale = 1.0f;
    mTranslation = kEffectOrigin;
    mFlags = 0;
    mModificationCount = 0;
}
inline void EA::Swarm::cTransform::SetRotation(const EffectMatrix33& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetTranslation(const EffectVector3& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
class cSPUISpace_s0106_78e0 {  // defined in SPGonzago/SPUISpace.cpp
public:
    void UpdateToolChargeBar(float fraction);  // 0x01067aa0
};

// @ 0x0104ea80
void DoChargeEffects(cSPSpaceToolData_s0104_e060* pTool)
{
    cSPToolManager_s0105_0070* const tool = (cSPToolManager_s0105_0070*)pTool;
    const int chargeTime = (int)(tool->m1d4 * 1000.0f);
    if (!tool->mTimerC8.IsRunning())
        return;

    // The effects start where the object that uses the tool is.
    EA::Swarm::cTransform rigid;
    rigid.MakeIdentity();
    EA::Swarm::cTransform source;
    source.MakeIdentity();
    EffectMatrix33 rotation;
    source.SetRotation(*SP::Matrix3FromQuaternion(&rotation, (const EffectQuaternion&)tool->m114->GetOrientation()));
    source.SetTranslation(tool->m114->GetPosition());

    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        ((cSPUISpace_s0106_78e0*)FUN_010666a0())->UpdateToolChargeBar((float)tool->mTimerC8.GetElapsedTime() / chargeTime);

    // One effect for each third of the charge.
    if (tool->mTimerC8.GetElapsedTime() < (unsigned __int64)(chargeTime / 3)) {
        if (!tool->mTools[0]) {
            if (SP::EffectsManager()->CreateVisualEffect(0x38505f02, 0, tool->mTools[0].AsPPTypeParam())) {
                tool->mTools[0]->SetRigidTransform(rigid);
                tool->mTools[0]->SetSourceTransform(source);
                tool->mTools[0]->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            }
        }
    } else if (tool->mTimerC8.GetElapsedTime() < (unsigned __int64)(chargeTime * 2 / 3)) {
        if (!tool->mTools[1]) {
            if (SP::EffectsManager()->CreateVisualEffect(0x38505f01, 0, tool->mTools[1].AsPPTypeParam())) {
                tool->mTools[1]->SetRigidTransform(rigid);
                tool->mTools[1]->SetSourceTransform(source);
                tool->mTools[1]->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            }
            if (tool->mTools[0]) {
                tool->mTools[0]->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
                tool->mTools[0] = 0;
            }
        }
    } else if (tool->mTimerC8.GetElapsedTime() < (unsigned __int64)chargeTime) {
        if (!tool->mTools[2]) {
            if (SP::EffectsManager()->CreateVisualEffect(0x38505f00, 0, tool->mTools[2].AsPPTypeParam())) {
                tool->mTools[2]->SetRigidTransform(rigid);
                tool->mTools[2]->SetSourceTransform(source);
                tool->mTools[2]->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            }
            if (tool->mTools[1]) {
                tool->mTools[1]->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
                tool->mTools[1] = 0;
            }
        }
    }

    for (int i = 0; i < 3; ++i) {
        if (tool->mTools[i])
            tool->mTools[i]->SetSourceTransform(source);
    }
}

// @ 0x0104ef00
extern "C" int __fastcall FUN_0104ef00(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001)) = (int)(t1002);
    *(int*)((char*)(t1001) + 4) = (int)(t1002);
    *(int*)((char*)(t1001) + 8) = (int)(t1002);
    *(int*)((char*)(t1001) + 20) = (int)(t1002);
    *(int*)((char*)(t1001) + 24) = (int)(t1002);
    *(int*)((char*)(t1001) + 28) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    *(int*)((char*)(t1001) + 48) = (int)(t1002);
    *(int*)((char*)(t1001) + 60) = (int)(t1002);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1002);
    return (int)(t1001);
}

// helper (not the byte-exact 0x0104ef00 body)
void ClearEffectLists(cEffectLists* pLists)
{
    pLists->mpList0[0] = nullptr;
    pLists->mpList0[1] = nullptr;
    pLists->mpList0[2] = nullptr;
    pLists->mpList1[0] = nullptr;
    pLists->mpList1[1] = nullptr;
    pLists->mpList1[2] = nullptr;
    pLists->mpList2[0] = nullptr;
    pLists->mpList2[1] = nullptr;
    pLists->mpList2[2] = nullptr;
    pLists->mpList3[0] = nullptr;
    pLists->mpList3[1] = nullptr;
    pLists->mpList3[2] = nullptr;
}

// @ 0x0104ef30
void cEffectTree::Erase(cEffectNode* pNode)
{
    while (pNode != nullptr) {
        Erase((cEffectNode*)pNode->mpLeft);
        void* pEffect = pNode->mpEffect;
        cEffectNode* pNext = (cEffectNode*)pNode->mpRight;
        if (pEffect != nullptr)
            ((void(__thiscall*)(void*))(*(void***)pEffect)[0xc0 / 4])(pEffect);   // slot 48
        IRefCounted* pObject = (IRefCounted*)pNode->mpObject;
        if (pObject != nullptr)
            pObject->Release();
        operator delete[](pNode);
        pNode = pNext;
    }
}

// @ 0x0104f1f0
void cSPToolManager::ShutdownGonzagoSubsystem()
{
    struct StrategyTable {
        uint32_t mAllocator;
        void* mpBuckets;
        uint32_t mBucketCount;
        uint32_t mElementCount;
        void Clear()
        {
            ((void(__thiscall*)(StrategyTable*, void*, uint32_t))(void (__cdecl*)())&FUN_00961d60)(
                this, mpBuckets, mBucketCount);
            mElementCount = 0;
        }
    };

    CToolManager* pThis = (CToolManager*)this;
    ((StrategyTable*)&pThis->mu38)->Clear();

    if (pThis->mpHandlerServer != 0)
    {
        EA::Messaging::Server* pServer = pThis->mpHandlerServer;
        EA::Messaging::IHandler* pHandler = pThis->mpHandler;
        const unsigned int* pIds = pThis->mpHandlerIds;
        unsigned int count = pThis->mHandlerIdCount;
        int priority = pThis->mHandlerPriority;
        pThis->mpHandlerServer = 0;
        EA::Messaging::RemoveHandler(pServer, pHandler, pIds, count, priority);
    }
}

// @ 0x0104f250
struct il2c_vc0_s0104_f250 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
extern "C" int __fastcall FUN_0104f250(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 96));
    t1006 = (int)(t1003 + (int)92);
    if (t1004 != t1006) {
        do {
            t1007 = (int)(*(int*)((char*)(t1004) + 16));
            ((il2c_vc0_s0104_f250*)(t1007))->s3((int)((int)1));
            t1015 = (int)RBTreeIncrement((RBNode *)((unsigned int)(t1004)));
            t1004 = (int)(t1015);
        } while (t1004 != t1006);
    }
    t1016 = (int)(*(int*)((char*)(t1003) + 100));
    t1017 = (int)(t1003 + (int)88);
    t1018 = (int)(t1017);
    ((cEffectTree*)(t1018))->Erase((cEffectNode*)(t1016));
    t1022 = (int)(t1017 + (int)4);
    *(int*)((char*)(t1017) + 8) = (int)(t1022);
    *(int*)((char*)(t1022)) = (int)(t1022);
    t1023 = (int)((int)0);
    *(int*)((char*)(t1017) + 12) = (int)(t1023);
    *(unsigned char*)((char*)(t1017) + 16) = (unsigned char)((unsigned char)(t1023));
    *(int*)((char*)(t1017) + 20) = (int)(t1023);
    return (int)(t1023);
}

// @ 0x0104f2a0
void __fastcall FUN_0104f2a0(CToolManager* pThis)
{
    // Drop the effects that have ended.
    for (cToolEffectIterator it = pThis->mEffects.begin(); it != pThis->mEffects.end();) {
        if (!it->mpEffect || it->mpEffect->IsRunning())
            ++it;
        else
            it = pThis->mEffects.erase(it);
    }

    // Move the others with their objects.
    for (cToolEffectIterator it = pThis->mEffects.begin(); it != pThis->mEffects.end(); ++it) {
        EA::Swarm::cIVisualEffect* const effect = it->mpEffect;
        SP::cSpatialObject* const object = it->mpObject;
        if (effect && object) {
            EA::Swarm::cTransform transform;
            transform.SetRotation(MatrixFromQuaternion((const EffectQuaternion&)object->GetOrientation()));
            transform.SetTranslation(object->GetPosition());
            effect->SetSourceTransform(transform);
        }
    }
}

inline EA::Messaging::AutoHandler::~AutoHandler()
{
    if (mpServer != 0)
    {
        EA::Messaging::Server* pServer = mpServer;
        mpServer = 0;
        EA::Messaging::RemoveHandler(pServer, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
    }
}

struct cIToolManagerListener
{
    virtual ~cIToolManagerListener() {}
};

struct cToolPropertyMap
{
    char     mAllocator;
    void**   mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;

    void DoFreeNodes(void** pBucketArray, unsigned int nBucketCount);   // 0x00961d60

    ~cToolPropertyMap()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};

struct cToolEffectMap
{
    char mCompare;
    eastl::rbtree_node_base mAnchor;
    unsigned int mnSize;

    void DoNukeSubtree(eastl::rbtree_node_base* pNode) {                 // 0x0104ef30
        reinterpret_cast<cEffectTree*>(this)->Erase(reinterpret_cast<cEffectNode*>(pNode));
    }

    ~cToolEffectMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
};

class cSPToolManagerImpl : public SP::cGonzagoSubsystem, public cIToolManagerListener
{
public:
    virtual ~cSPToolManagerImpl();

    void*            mTools[3];          // +0x20
    float            mPosition[3];       // +0x2c
    cToolPropertyMap mPropertyMap;       // +0x38
    float            mTimes[4];          // +0x48
    cToolEffectMap   mEffects;           // +0x58
    char             mPad_070[4];
    SP::cString      mStrings[26];       // +0x74
    EA::Messaging::AutoHandler mHandler; // +0x27c
};

// @ 0x0104f740
cSPToolManagerImpl::~cSPToolManagerImpl()
{
}
namespace SP { rw::math::fpu::Matrix33Template<float, 0> & QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0> &, rw::math::fpu::QuaternionTemplate<float, 0> const &); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const *, unsigned int, unsigned int *); }

struct il2c_vc0_s0104f850 {
    virtual void s0();
};
struct il2c_vc1_s0104f850 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s0104f850 {
    virtual void s0(); virtual void s1();
};
struct C_00645ed0_s0104f850 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00b6ff20_s0104f850 { int FUN_00b6ff20(unsigned int); };
struct C_0104c510_s0104f850 { void FUN_0104c510(unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x0104f850
CPropertyList* CStrategyMap::Find(uint32_t nID)
{
    int x4;
    int v_l8[2];
    int t1001 = (int)nID;
    int t1004 = (int)this + 56;
    *(int*)&(x4) = t1001;
    ((C_00645ed0_s0104f850*)t1004)->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x4))));
    int t1013 = (v_l8[0]);
    if (t1013 != *(int*)((char*)(((int)(*(int*)((char*)t1004 + 4)))) + (((int)(*(int*)((char*)t1004 + 8))))*4)) {
        return (CPropertyList*)*(int*)((char*)t1013 + 4);
    }
    *(int*)&(x4) = 0;
    ((C_0104c510_s0104f850*)((int)((int(__cdecl*)(...))&FUN_00920090)()))->FUN_0104c510(t1001, (unsigned int)(((int)((int)&x4))), 0, 0);
    int t1026 = (int)x4;
    if (t1026 != 0) {
        *(int*)&(x4) = t1001;
        int t1032 = ((int)((C_00b6ff20_s0104f850*)t1004)->FUN_00b6ff20((unsigned int)(((int)((int)&x4)))));
        int t1033 = *(int*)t1032;
        if (t1026 != t1033) {
            ((il2c_vc0_s0104f850*)t1026)->s0();
            *(int*)t1032 = t1026;
            if (t1033 != 0) {
                ((il2c_vc1_s0104f850*)t1033)->s1();
            }
        }
        ((il2c_vc2_s0104f850*)t1026)->s1();
        return (CPropertyList*)t1026;
    }
    return (CPropertyList*)0;
}

// @ 0x0104f930
CPropertyList* __fastcall FUN_0104f930(CToolObject* pThis)
{
    return GetToolProperty(pThis->mPropertyID_178);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0149add0[];
extern "C" unsigned char g_0149add8[];
extern "C" unsigned char g_0149ade0[];
extern "C" unsigned char g_0154df28[];
extern "C" unsigned char g_016e12cc[];
extern "C" unsigned char g_016e12d0[];
extern "C" unsigned char g_016e12d4[];
// @ 0x0104f960
CToolManager* __fastcall FUN_0104f960(CToolManager* pThis)
{
    int t1005 = (int)pThis;
    ((::cGonzagoSubsystem*)pThis)->::cGonzagoSubsystem::cGonzagoSubsystem();
    int* vp1 = (int*)((char*)t1005 + 28);
    *vp1 = (int)g_013eb394;
    *(int*)t1005 = (int)g_0149ade0;
    int* vp2 = (int*)((char*)t1005 + 4);
    *vp2 = (int)g_0149add8;
    int* vp3 = (int*)((char*)t1005 + 28);
    *vp3 = (int)g_0149add0;
    int t1009 = 0;
    *(int*)((char*)t1005 + 32) = t1009;
    *(int*)((char*)t1005 + 36) = t1009;
    *(int*)((char*)t1005 + 40) = t1009;
    *(float*)((char*)t1005 + 44) = (float)(float)(*(float*)g_016e12cc);
    *(float*)((char*)t1005 + 48) = (float)(float)(*(float*)g_016e12d0);
    *(float*)((char*)t1005 + 52) = (float)(float)(*(float*)g_016e12d4);
    *(float*)((char*)t1005 + 72) = (float)(float)(1.0f);
    *(float*)((char*)t1005 + 76) = (float)(float)(2.0f);
    *(int*)((char*)t1005 + 64) = 1;
    int* vp4 = (int*)((char*)t1005 + 60);
    *vp4 = (int)g_0154df28;
    *(int*)((char*)t1005 + 68) = t1009;
    *(int*)((char*)t1005 + 80) = t1009;
    _ReadWriteBarrier();
    int t1015 = t1005 + 92;
    memset((void*)t1015, 0, 16);
    *(int*)t1015 = t1015;
    *(int*)((char*)t1005 + 96) = t1015;
    *(int*)((char*)t1005 + 100) = t1009;
    *(unsigned char*)((char*)t1005 + 104) = (unsigned char)((unsigned char)t1009);
    *(int*)((char*)t1005 + 108) = t1009;
    _ReadWriteBarrier();
    int t1017 = t1005 + 116;
    int t1018 = t1009 + 25;
    do {
        ((SP::cString*)t1017)->SP::cString::cString();
        t1017 = t1017 + 20;
        t1018 = t1018 - 1;
    } while (t1018 >= 0);
    *(int*)((char*)t1005 + 636) = t1009;
    *(int*)((char*)t1005 + 640) = t1009;
    *(int*)((char*)t1005 + 644) = t1009;
    *(int*)((char*)t1005 + 648) = t1009;
    *(int*)((char*)t1005 + 652) = t1009;
    *(float*)((char*)t1005 + 656) = (float)(float)(*(float*)g_016e12cc);
    *(float*)((char*)t1005 + 660) = (float)(float)(*(float*)g_016e12d0);
    *(float*)((char*)t1005 + 664) = (float)(float)(*(float*)g_016e12d4);
    return (CToolManager*)t1005;
}

// @ 0x0104fa90
struct il2c_vc0_s0104_fa90 { virtual void s0(); };
struct il2c_vc1_s0104_fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(int);
};
struct il2c_vc2_s0104_fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(int);
};
struct il2c_vc3_s0104_fa90 { virtual void s0(); virtual void s1(); };
struct il2c_vc4_s0104_fa90 { virtual void s0(); virtual int s1(); };
extern "C" unsigned char g_01654c05[];
extern "C" int __cdecl FUN_00ffbe50_s0104_fa90(...);
void* FUN_010666a0();                                            // 0x010666a0
bool cSPToolManager_s0105_0070::UseToolStop(cSPToolManager_s0105_0070* pTool)
{
    int t1001;
    int t1002;
    int t1010;
    int t1013;
    int t1018;
    int t1023;
    int t1029;
    int t1033;
    int t1034;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1048;
    int t1052;
    int t1055;
    int t1058;
    int t1059;
    int t1062;
    int t1063;
    int t1066;
    int t1070;
    int t1071;
    int t1072;
    int t1078;
    int t1086;
    bool t1092;
    bool t1095;
    int il2c_f1;
    t1001 = (int)pTool;
    if (t1001 != (int)0) {
        t1002 = (int)(*(int*)((char*)(t1001) + 376));
        il2c_f1 = 0;
        do {
            if (t1002 != (int)0) {
                t1010 = (int)((CStrategyMap*)SP::ToolManager())->Find((unsigned int)(t1002));
                t1013 = (int)(t1010);
                if (t1013 != (int)0) {
                    break;
                }
            }
            t1018 = (int)((CStrategyMap*)SP::ToolManager())->Find(0xb0da49d9u);
            t1013 = (int)(t1018);
            if (t1013 == (int)0) {
                il2c_f1 = 1;
                break;
            }
        } while (0);
        if (il2c_f1 == 0) {
            t1023 = (int)(t1013);
            ((il2c_vc0_s0104_fa90*)(t1023))->s0();
        }
        t1029 = (int)(t1013);
        ((il2c_vc1_s0104_fa90*)(t1029))->s14((int)(t1001));
        t1033 = (int)(t1001);
        t1034 = (int)((SP::cSPSpaceToolData_s0104_bcc0*)(t1033))->IsDeselectedAfterUse();
        if ((unsigned char)(t1034) != (unsigned char)0) {
            t1037 = (int)SpaceGameGet();
            t1040 = (int)(t1037);
            t1041 = (int)((SP::cSPSimulatorSpaceGame*)(t1040))->GetPlayerInventory();
            if (t1041 != (int)0) {
                t1044 = (int)(t1041);
                ((cSPPlayerInventory*)(t1044))->FUN_00ff4540((cInvItem*)(t1001));
            }
        }
        t1048 = (int)(t1001 + (int)200);
        *(unsigned char*)((char*)(t1001) + 128) = (unsigned char)((int)0);
        ((SP::cSPTimer*)(t1048))->Reset();
        t1052 = (int)SP::GetCurrentGameMode();
        if (t1052 == (int)g_01654c05) {
            t1055 = (int)FUN_00ffbe50_s0104_fa90();
            t1058 = (int)(t1055);
            t1059 = (int)((SP::cSPSimulatorSpaceGame*)(t1058))->GetPlayerInventory();
            if (t1059 != (int)0) {
                t1062 = (int)(t1059 + (int)52);
            } else {
                t1062 = (int)((int)0);
            }
            if ((int)*(int*)((char*)(t1001) + 276) == t1062) {
                t1063 = (int)FUN_010666a0();
                t1066 = (int)(t1063);
                ((SPUISpace*)(t1066))->HideToolChargeBar();
            }
        }
        t1070 = (int)(t1001 + (int)264);
        t1071 = (int)((int)3);
        do {
            t1072 = (int)(*(int*)((char*)(t1070)));
            if (t1072 != (int)0) {
                ((il2c_vc2_s0104_fa90*)(t1072))->s3((int)((int)0));
                t1078 = (int)(*(int*)((char*)(t1070)));
                if (t1078 != (int)0) {
                    *(int*)((char*)(t1070)) = (int)((int)0);
                    ((il2c_vc3_s0104_fa90*)(t1078))->s1();
                }
            }
            t1070 = (int)(t1070 + (int)4);
            t1071 = (int)(t1071 - (int)1);
        } while (t1071 != (int)0);
        t1086 = (int)(t1013);
        ((il2c_vc4_s0104_fa90*)(t1086))->s1();
        t1092 = true;
        return (bool)(t1092);
    }
    t1095 = false;
    return (bool)(t1095);
}

// @ 0x0104fbb0
bool CStrategyMap::ActivateTool(CToolObject* pTool)
{
    CPropertyList* pList = 0;
    if (pTool->mPropertyID_178)
        pList = ((CStrategyMap*)SP::ToolManager())->Find(pTool->mPropertyID_178);
    if (pList == 0)
        pList = ((CStrategyMap*)SP::ToolManager())->Find(kDefaultPropertyID);
    if (pList)
        pList->vfn00();
    bool bResult = pList->vfn18(pTool);
    pList->vfn04();
    return bResult;
}

// @ 0x0104fc10
bool __fastcall FUN_0104fc10(CToolManager* pThis, int, CToolObject* pTool)
{
    CPropertyList* pList = 0;
    if (pTool->mPropertyID_178 != 0)
        pList = ((CStrategyMap*)SP::ToolManager())->Find(pTool->mPropertyID_178);
    if (pList == 0)
        pList = ((CStrategyMap*)SP::ToolManager())->Find(kDefaultPropertyID);
    if (pList != 0)
        pList->vfn00();

    if (pTool->mByte_080 != 0 || pTool->mChargeTimer.IsRunning())
        ((tHost*)pThis)->FUN_0104fa90(pTool);

    if (pTool->mPtr_118 != 0)
    {
        void* p = pTool->mPtr_118;
        pTool->mPtr_118 = 0;
        ((void(__thiscall*)(void*))(*(void***)p)[0xc0 / 4])(p);
    }
    if (pTool->mPtr_128 != 0)
    {
        void* p = pTool->mPtr_128;
        pTool->mPtr_128 = 0;
        ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    }

    bool bResult = pList->vfn1c(pTool);
    pList->vfn04();
    return bResult;
}

// @ 0x0104fcd0
void* __fastcall FUN_0104fcd0(void* pThis, int, void** ppArg)
{
    void* pHeader = (char*)pThis + 4;
    void* pPos = pHeader;
    void* pNode = *(void**)((char*)pThis + 0xc);
    uint32_t key = *(uint32_t*)ppArg;

    while (pNode != 0)
    {
        if (*(uint32_t*)((char*)pNode + 0x10) < key)
        {
            pNode = *(void**)pNode;
        }
        else
        {
            pPos = pNode;
            pNode = *(void**)((char*)pNode + 4);
        }
    }

    if (pPos == pHeader || key < *(uint32_t*)((char*)pPos + 0x10))
    {
        void* pValue = *ppArg;
        if (pValue != 0)
            ((void(__thiscall*)(void*))(*(void***)pValue)[0])(pValue);

        void* pOut = 0;
        void* pair[2];
        pair[0] = pValue;
        pair[1] = 0;
        ((void*(__thiscall*)(void*, void**, void*, void*, void*))FUN_0104f650)(
            pThis, &pOut, pPos, pair,
            (void*)((uint32_t)ppArg & 0xffffff00u));
        pPos = pOut;

        if (pValue != 0)
            ((void(__thiscall*)(void*))(*(void***)pValue)[1])(pValue);
    }

    return (char*)pPos + 0x14;
}

// @ 0x0104fd70
bool __fastcall FUN_0104fd70(char* pThis, int, void* pObj)
{
    cToolStreamHolder* __restrict holder = static_cast<cToolObjectDatabaseStream*>(pObj)->GetStreamHolder();
    int32_t value;
    EA::IO::IStream* reader = holder->GetStream();
    EA::IO::ReadInt32(reader, &value, 1, 0);
    bool bPre = reinterpret_cast<cSpaceInventoryItem*>(pThis)->cSpaceInventoryItem::Read(pObj);
    char* pOwner = pThis - 0xc;
    SP::cVarListSerializer serializer(pOwner, reinterpret_cast<SP::cDataSerializerGeneric*>(gSpaceToolDataSerializer),
        SP::cVarListSerializer::kSignature);
    bool bRead = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(pObj));
    bool bResult = bRead && bPre;
    ((void(__thiscall*)(void*))
        (*(void***)pOwner)[0x4c / 4])(pOwner);
    if (pThis[0x1c] != 0)
        ((CStrategyMap*)SP::ToolManager())->ActivateTool(reinterpret_cast<CToolObject*>(pOwner));
    return bResult;
}

// @ 0x0104fe10
void __fastcall FUN_0104fe10(CToolObject* pThis)
{
    CPropertyList* pList = GetToolProperty(pThis->mPropertyID_178);
    pList->vfn20(pThis, 0, 0);
}

// @ 0x0104fe50
bool __fastcall FUN_0104fe50(CToolObject* pThis)
{
    CPropertyList* pList = GetToolProperty(pThis->mPropertyID_178);
    return (pList ? pList->vfn0c(0x060079DEu) : 0) != 0;
}

// @ 0x0104feb0
bool __fastcall FUN_0104feb0(CToolObject* pThis)
{
    CPropertyList* pList = GetToolProperty(pThis->mPropertyID_178);
    return (pList ? pList->vfn0c(0x061D959Au) : 0) != 0;
}

__forceinline bool InFirstUseWindow_s0104ff10(CToolObject* pThis)
{
    if (pThis->mTimerA_088.IsRunning())
    {
        int threshold = (int)(pThis->mField_1c0 * 1000.0f);
        if (threshold < 0)
            threshold = -1;
        if (pThis->mTimerA_088.GetElapsedTime() < (unsigned __int64)threshold)
            return true;
    }
    return false;
}
__forceinline bool InSecondUseWindow_s0104ff10(CToolObject* pThis)
{
    if (pThis->mTimerB_0a8.IsRunning())
    {
        int threshold = (int)(pThis->mField_1c4 * 1000.0f);
        if (threshold < 0)
            threshold = -1;
        if (pThis->mTimerB_0a8.GetElapsedTime() < (unsigned __int64)threshold)
        {
            int check = (int)(pThis->mField_1c4 * 1000.0f);
            if (check >= 0 && check != -1)
                return true;
        }
    }
    return false;
}
// @ 0x0104ff10
int __fastcall FUN_0104ff10(CToolObject* pThis)
{
    if (!FUN_0104fe50(pThis) && !FUN_0104feb0(pThis))
    {
        if (InFirstUseWindow_s0104ff10(pThis) || InSecondUseWindow_s0104ff10(pThis))
            return true;
    }
    return false;
}

// @ 0x0104fff0
extern "C" int32_t __fastcall FUN_0104fff0(CToolObject* pThis) throw(...)
{
    if (!IsFlagSet(pThis->mFlags_174, 5) || pThis->mField_07c > 0)
    {
        if (!((bool (__fastcall*)(CToolObject*))&FUN_0104ff10)(pThis))
            return 1;
    }
    return 0;
}

// @ 0x01050020
void __fastcall GetUseCost(CToolObject* pThis)
{
    CPropertyList* pList = GetToolProperty(pThis->mPropertyID_178);
    pList->vfn44(pThis->mEnergyCost_1a4);
}

class cIToolStrategyRef
{
public:
    virtual int  AddRef();
    virtual int  Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool OnToolBegin(void* pTool, int pos, int a7);          // +0x24
    virtual void OnToolUpdate(void* pTool, int a2);                  // +0x28
    virtual void v2c(); virtual void v30();
    virtual bool OnToolStart(void* pTool, int pos, int nElapsedMs);  // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual int  GetUseCost(int nCost);                              // +0x44
};
// What a tool target answers for interface 0x17f243b; only slot 11 is used here.
struct cIToolTargetState
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsInvalidTarget();                                  // +0x2c
};

inline cIToolStrategyRef* GetToolStrategy(cSPToolManager_s0105_0070* pTool)
{
  cIToolStrategyRef* pStrategy = 0;
  if (pTool->m178)
    pStrategy = (cIToolStrategyRef*)((CStrategyMap*)SP::ToolManager())->Find((uint)pTool->m178);
  if (!pStrategy)
    pStrategy = (cIToolStrategyRef*)((CStrategyMap*)SP::ToolManager())->Find(kDefaultPropertyID);
  return pStrategy;
}

// True in space mode when the tool's owner is the player's own ship inventory.
__forceinline bool IsUsedByPlayer(cSPToolManager_s0105_0070* pTool)
{
  if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
    cInventorySlot* pInventory = (cInventorySlot*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();
    int* pPlayerOwner = pInventory ? &pInventory->m34 : 0;
    if ((int*)pTool->m114.mpObject == pPlayerOwner)
      return true;
  }
  return false;
}

// Seconds to milliseconds; a negative time means "never" (-1).
inline int GetToolTimeMs(float fSeconds)
{
  int nMs = (int)(fSeconds * 1000.0f);
  if (nMs < 0)
    nMs = -1;
  return nMs;
}

// @ 0x01050070
char cSPToolManager_s0105_0070::UseToolStart(cSPToolManager_s0105_0070* self, int user, int pos, int a4, int nElapsedMs, int target, int a7)
{
  bool bStarted = false;
  int nCost = GetToolStrategy(self)->GetUseCost(self->m1a4);
  float fEnergy = self->m1a8;
  self->m13c = 0;

  EA::AutoRefCount<cIToolStrategyRef> pStrategy(GetToolStrategy(self));
  self->m114 = (SP::cSpatialObject*)user;
  self->m11c = a4;

  if (pStrategy->OnToolBegin(self, pos, a7)) {
    self->m170 = 0;
    if (target) {
      cIToolTargetState* pState = (cIToolTargetState*)((SP::cSpatialObject*)target)->AsInterface((EA::COM::InterfaceId)0x17f243b);
      if (pState && pState->IsInvalidTarget())
        target = 0;
    }
    self->m118 = (SP::cSpatialObject*)target;

    int nChargeMs = (int)(self->m1d4 * 1000.0f);
    if (nChargeMs > 0 && (uint64)(int64)nChargeMs > self->mTimerC8.GetElapsedTime()) {
      // Still charging: the tool has not started yet.
      if (!self->mTimerC8.IsRunning()) {
        if (IsUsedByPlayer(self))
          ((SPUISpace*)FUN_010666a0())->ShowToolChargeBar();
        self->mTimerC8.Restart();
      }
    } else {
      if (IsUsedByPlayer(self)) {
        for (int i = 0; i < 3; i++) {
          EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect = self->mTools[i];
          if (effect.mpObject) {
            effect->Stop((EA::Swarm::cIVisualEffect::tTransitionType)0);
            effect.Reset();
          }
        }
        ((SPUISpace*)FUN_010666a0())->HideToolChargeBar();
      }

      bStarted = pStrategy->OnToolStart(self, pos, nElapsedMs);
      if (bStarted) {
        if (GetToolTimeMs(self->m1c4) < 0.0f)
          self->mTimer88.Restart();
        else
          self->mTimer88.Reset();
        self->mTimerA8.Restart();
        self->m80 = 1;

        if (IsFlagSet(self->m174, 5)) {
          ((SP::cSPSpaceToolData_s0104_bcc0*)self)->DecrementCurrentAmmoCount(-1);  // use up one shot's ammo
          if (IsUsedByPlayer(self)) {
            SP::MessageServer()->MessageSend(0x635ae7e, self, 0);
            if (self->m7c <= 0) {
              cSPPlayerInventory* pInventory = (cSPPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
              if (pInventory)
                pInventory->FUN_00ff4540((cInvItem*)self);
            }
          }
        }

        if (IsUsedByPlayer(self)) {
          if (GetToolTimeMs(self->m1c4) == 0) {
            // A continuous tool pays for the time it was used.
            float fSeconds = (float)(uint)nElapsedMs * 0.001f;
            nCost = (int)((float)nCost * fSeconds);
            fEnergy = fSeconds * fEnergy;
          }
          ((cPlayer*)SP::GetPlayerEmpire())->Spend(-nCost);
          SP::cSpatialObject* pOwner = self->m114.mpObject;
          cSpaceshipUFO* pShip = pOwner ? (cSpaceshipUFO*)pOwner->AsInterface((EA::COM::InterfaceId)0xb033b403) : 0;
          pShip->IncrementEnergy(-fEnergy);
        }
      }
    }
  }
  return bStarted;
}

// @ 0x010504a0
char cSPToolManager_s0105_0070::UseToolUpdate(cSPToolManager_s0105_0070* self, int a2, int a3, int a4)
{
  cIToolStrategyRef* pRaw = 0;
  if (self->m178)
    pRaw = (cIToolStrategyRef*)((CStrategyMap*)SP::ToolManager())->Find((uint)self->m178);
  if (!pRaw)
    pRaw = (cIToolStrategyRef*)((CStrategyMap*)SP::ToolManager())->Find(0xb0da49d9);
  EA::AutoRefCount<cIToolStrategyRef> pStrategy(pRaw);
  char flag = 0;
  void* p30 = self->m30;
  if (p30) {
    void* prop;
    if (((bool(__thiscall*)(void*, uint, void**))VT(p30, 0x24))(p30, 0x341eb76, &prop)
        && ((cProperty*)prop)->m12 == 1
        && *((EA::Variant*)prop)->GetBool() != 0
        && self->m13c != 0) {
      UseToolStop(self);
      return 0;
    }
  }
  pStrategy->OnToolUpdate(self, a2);
  DoChargeEffects(reinterpret_cast<cSPSpaceToolData_s0104_e060*>(self));
  int f = (int)(self->m1d4 * 1000.0f);
  uint64 el = ((SP::cSPTimer*)&self->mTimerC8)->GetElapsedTime();
  if (el >= (uint64)(int64)f || f <= 0) {
    int g = (int)(self->m1c4 * 1000.0f);
    if (g < 0)
      g = -1;
    SP::cSPTimer& t = self->mTimerA8;
    if (!t.IsRunning() || (g >= 0 && t.GetElapsedTime() >= (uint64)(int64)g)) {
      int x118 = (int)self->m118.mpObject;
      int x114 = (int)self->m114.mpObject;
      flag = UseToolStart(self, x114, a2, a3, a4, x118, 1);
      if (!flag)
        UseToolStop(self);
    }
  }
  return flag;
}

struct il2c_vc0_s01050640 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc3_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc4_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc6_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc7_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};
struct il2c_vc8_s01050640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc9_s01050640 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc10_s01050640 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s01050640 {
    virtual void s0(); virtual void s1();
};
struct C_00434040_s01050640 { void FUN_00434040(); };
struct C_00a1ad60_s01050640 { int FUN_00a1ad60(); };
struct C_00ad7ec0_s01050640 { void FUN_00ad7ec0(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_0104fcd0_s01050640 { int FUN_0104fcd0(unsigned int); };
struct il2c_sm3_s01050640 { int m[3]; };
// @ 0x01050640
int* cSPToolManager_s0105_0070::CreateGenericToolEffect(cSPToolManager_s0105_0070* self)
{
    int x4;
    int v_l56[14];
    int v_l100[2];
    int t1027;
    int v_l92[9];
    int t1063;
    int t1064;
    int t1066;
    int t1002 = *(int*)((char*)self + 48);
    (v_l100[1]) = (int)this;
    if (t1002 != 0) {
        if ((unsigned char)(((int)SP::GetPropertyAsKeyInstance((SP::cPropertyList const *)t1002, 812418799, (unsigned int *)(((int)((int)&v_l100)))))) != 0) {
            *(int*)&(x4) = 0;
            int t1013 = ((int)SP::EffectsManager());
            if ((int)x4 != 0) {
                int r1012 = (int)x4;
                *(int*)&(x4) = 0;
                if (r1012 != 0) {
                    ((il2c_vc0_s01050640*)r1012)->s1();
                }
            }
            if ((unsigned char)(((int)((il2c_vc1_s01050640*)t1013)->s11((int)(((int)((v_l100[0])))), 0, (int)(((int)((int)&x4)))))) != 0) {
                t1027 = (int)x4;
                int ab1 = (int)((int)self + 12); int& ar1 = ab1;
                ((il2c_vc2_s01050640*)t1027)->s19(1, (int)ar1);
                ((C_00434040_s01050640*)(((int)((int)&v_l56))))->FUN_00434040();
                int t1042 = (int)self + 276;
                int t1043 = (int)((il2c_vc3_s01050640*)(((int)(*(int*)((char*)self + 276)))))->s12();
                int t1047 = (int)&SP::QuaternionToMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)(((int)((int)&v_l92))), *(rw::math::fpu::QuaternionTemplate<float, 0> const*)t1043);
                memcpy((void*)(((int)((int)&v_l56[5]))), (const void*)(t1047), 36);
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | 2);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
                *(il2c_sm3_s01050640*)((char*)&v_l56 + 4) = *(il2c_sm3_s01050640*)((char*)((int)((il2c_vc4_s01050640*)*(int*)t1042)->s11()) + 0);
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | 4);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
                ((il2c_vc5_s01050640*)x4)->s6((int)(((int)((int)&v_l56))));
                int t1073 = *(int*)t1042;
                float v_l104 = (1.0f);
                if (t1073 != 0) {
                    if (((int)((il2c_vc6_s01050640*)t1073)->s46((int)((-1338788861)))) != 0) {
                        v_l104 = ((float)((il2c_vc7_s01050640*)(((int)(((int)((C_00a1ad60_s01050640*)FUN_00ffbe50())->FUN_00a1ad60()) + 52))))->s13());
                    }
                }
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
                (*(float*)&v_l56[4]) = v_l104;
                ((il2c_vc8_s01050640*)x4)->s6((int)(((int)((int)&v_l56))));
                ((il2c_vc9_s01050640*)x4)->s2(0);
                ((C_00ad7ec0_s01050640*)((int)((C_0104fcd0_s01050640*)(((int)(((int)((v_l100[1]))) + 88))))->FUN_0104fcd0((unsigned int)(((int)((int)&x4))))))->FUN_00ad7ec0(t1042);
                int t1118 = (int)x4;
                if ((int)x4 != 0) {
                    ((il2c_vc10_s01050640*)x4)->s1();
                }
                return (int*)t1118;
            }
            t1027 = (int)x4;
            if (t1027 != 0) {
                ((il2c_vc11_s01050640*)t1027)->s1();
            }
        }
    }
    return (int*)0;
}

// @ 0x01050850
void cVec14::insert(void* pos, uint count, void* val)
{
  if ((uint)((end - begin) / 0x14) < count) {
    int   oldn = (int)((end - begin) / 0x14);
    uint  cap2 = (uint)oldn * 2;
    if (oldn == 0)
      cap2 = 1;
    uint  newcap = (uint)oldn + count;
    if (newcap < cap2)
      newcap = cap2;
    char* nb;
    if (newcap == 0)
      nb = 0;
    else
      nb = (char*)eOperatorNew(newcap * 0x14, "Simulator", 0, 0,
                               (const char*)0x13ebb38, 0xd1);
    int   s6  = (int)pos - (int)begin;
    char* p1  = (char*)memcpy(nb, begin, (size_t)s6);
    char* p2  = p1 + (s6 / 0x14) * 0x14;
    FUN_0104f140(p2, count, val);
    int   s6b = (int)end - (int)pos;
    char* p3  = (char*)memcpy(p2 + count * 0x14, pos, (size_t)s6b);
    if (begin != 0 && ((ArrayHeader*)begin - 1)->count != 0)
      operator delete[](begin);
    begin = nb;
    end   = p3 + (s6b / 0x14) * 0x14;
    cap   = nb + newcap * 0x14;
  } else if (count != 0) {
    int local14[5];
    FUN_006606a0(val);
    uint  u4 = (uint)((end - (char*)pos) / 0x14);
    char* e  = end;
    char* p7;
    if (count < u4) {
      char* p5 = end - count * 0x14;
      FUN_0104f100(&val, p5, end, end, pos);
      end = end + count * 0x14;
      FUN_0104f1b0(pos, p5, e);
      p7 = (char*)(count * 0x14 + (int)pos);
    } else {
      FUN_0104f140(end, count - u4, local14);
      end = end + (count - u4) * 0x14;
      FUN_0104f100(&pos, pos, e, end, pos);
      end = end + u4 * 0x14;
      p7  = e;
    }
    FUN_0104f900(pos, p7, local14);
    if (local14[0] != 0 && (((ArrayHeader*)(void*)local14[0]) - 1)->count != 0)
      operator delete[]((void*)local14[0]);
  }
}

// @ 0x01050a60
float __fastcall FUN_01050a60(cSPToolManager_s0105_0070* self)
{
  float r = 0.0f;
  if (!self->FUN_0104fe50() && !self->FUN_0104feb0()) {
    int a = (int)(self->m1c0 * 1000.0f);
    if (a < 0)
      a = -1;
    float fa = (float)a;
    int b = (int)(self->m1c4 * 1000.0f);
    if (b < 0)
      b = -1;
    float fb = (float)b;
    if (fb > 0.0f) {
      if (((SP::cSPTimer*)&self->mTimerA8)->IsRunning()) {
        uint64 t = ((SP::cSPTimer*)&self->mTimerA8)->GetElapsedTime();
        r = (float)((double)t / fb);
      }
    }
    if (fa > 0.0f) {
      if (((SP::cSPTimer*)&self->mTimer88)->IsRunning()) {
        uint64 t = ((SP::cSPTimer*)&self->mTimer88)->GetElapsedTime();
        r = (float)((double)t / fa);
      }
    }
    if (r > 1.0f)
      r = 0.0f;
  }
  return r;
}

// @ 0x01050bb0
uint32_t __thiscall cSPToolManager_s0105_0bb0::PlayerUseToolStart(cSPToolData* pTool, float* pPos, uint32_t p3)
{
    void* pEmpire = SP::GetPlayerEmpire();
    if (pEmpire == 0) return 0;
    cSpaceGame* pInv = (cSpaceGame*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();

    uint32_t toolType = pTool->m178;
    void* pr;
    if (toolType == 0) {
        pr = ((CStrategyMap*)SP::ToolManager())->Find(0xb0da49d9u);
    } else {
        pr = ((CStrategyMap*)SP::ToolManager())->Find(toolType);
        if (pr == 0) pr = ((CStrategyMap*)SP::ToolManager())->Find(0xb0da49d9u);
    }

    uint32_t cost = ((uint32_t(__thiscall*)(void*, uint32_t))VFN(pr, 0x44))(pr, pTool->m1a4);
    uint32_t have = ((tHost*)pEmpire)->FUN_00c30cb0();
    if (have >= cost && pInv->m7f4 >= pTool->m1a8) {
    RwVector3 pos;
    pos.x = pPos[0];
    pos.y = pPos[1];
    pos.z = pPos[2];

  {
    uint32_t u9, u12, u14;
    void* pObj;
    if ((pTool->m174 >> 0x10) & 1) {
        pObj = (void*)((tHost*)GetUFOSimulator())->FUN_00ffc2d0();
    } else {
        pObj = (void*)((tHost*)GetUFOSimulator())->FUN_00c30cb0();
    }

    if (pObj == 0) {
        u14 = 0; u12 = 0; u9 = 0xffffffff;
    } else {
        if (GetUniverseContext() == 0) {
            void* v = ((void*(__thiscall*)(void*))VFN(pObj, 8))(pObj);
            float* pf = (float*)((void*(__thiscall*)(void*, RwVector3*))VFN(v, 0x6c))(v, &pos);
            float x = (pf[0] + pf[3]) * 0.5f;
            float y = (pf[4] + pf[1]) * 0.5f;
            float z = (pf[5] + pf[2]) * 0.5f;
            pos.x = x; pos.y = y; pos.z = z;
        } else {
            void* v = ((void*(__thiscall*)(void*))VFN(pObj, 8))(pObj);
            float* pf = (float*)((void*(__thiscall*)(void*))VFN(v, 0x2c))(v);
            pos.x = pf[0]; pos.y = pf[1]; pos.z = pf[2];
        }

        if ((pTool->m174 >> 2) & 1) {
            void* r = ((void*(__thiscall*)(void*, uint32_t))VFN(pObj, 8))(pObj, p3);
            u14 = ((uint32_t(__thiscall*)(void*, uint32_t))VFN(pObj, 0x24))(pObj, 0);
            u12 = 0;
            u9  = (uint32_t)r;
        } else {
            u14 = 0; u12 = 0; u9 = 0xffffffff;
        }
    }

    ((tHost*)this)->FUN_01050070(pTool, pInv->mSub34, &pos, u9, u12, u14, p3);
  }

    {
        Key3* k = ((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool);
        bool isSpecial = (k->a == gToolKeyPlanetBusterBomb.a && k->b == gToolKeyPlanetBusterBomb.b && k->c == gToolKeyPlanetBusterBomb.c);
        if (!isSpecial) {
            k = ((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool);
            isSpecial = (k->a == gToolKeyPortal.a && k->b == gToolKeyPortal.b && k->c == gToolKeyPortal.c)
                || FUN_004eb930(((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool), &gToolKeyZoo)
                || FUN_004eb930(((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool), &gToolKeyPlaceColony)
                || FUN_004eb930(((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool), &gToolKeyCreatureEdit);
        }
        if (isSpecial)
            ((cSpaceGame*)GetUFOSimulator())->m18 = 1;
    }

    {
        Key3* k = ((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool);
        if (k->a == gToolKeyPortal.a && k->b == gToolKeyPortal.b && k->c == gToolKeyPortal.c) {
            ((cSpaceGame*)GetUFOSimulator())->m20 = 1;
        }
    }

    {
        bool bump = true;
        Key3* k = ((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool);
        if (!(k->a == gToolKeyPlanetBusterBomb.a && k->b == gToolKeyPlanetBusterBomb.b && k->c == gToolKeyPlanetBusterBomb.c)) {
            k = ((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool);
            if (!(k->a == gToolKeyCreatureEdit.a && k->b == gToolKeyCreatureEdit.b && k->c == gToolKeyCreatureEdit.c)) {
                if (!FUN_004eb930(((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool), &gToolKeyPortal))
                    bump = false;
            }
        }
        if (bump)
            ((tHost_s00ff_c0a0*)GetUFOSimulator())->FUN_00ffc0a0();
    }

    {
        Key3* k = ((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool);
        if (k->a == gToolKeyPlanetBusterBomb.a && k->b == gToolKeyPlanetBusterBomb.b && k->c == gToolKeyPlanetBusterBomb.c) {
            ((tHost*)GetUFOSimulator())->FUN_0083f660();
        }
    }

    if (pTool->m17c == 0xe810d505u) {
        void* pTerrain = ((tHost*)SP::NounManager())->FUN_00f67d90();
        ((::tHost_s00c7_5640*)pTerrain)->FUN_00c75640();
    }

    if (pTool->m17c == 0x293e3f3du) {
        Key3* k = ((Key3*(__thiscall*)(void*))VFN(pTool, 0x18))(pTool);
        if (!(k->a == gToolKeyPlaceColony.a && k->b == gToolKeyPlaceColony.b && k->c == gToolKeyPlaceColony.c)) {
            void* pPlanet = SP::GetActivePlanet();
            if (pPlanet != 0) {
                void* p154 = ((SP::cSPOLDPaletteItemUIDragAndBuy*)pPlanet)->GetPaletteItem();
                if (p154 != 0) ((tHost*)p154)->FUN_00c7e2f0(1);
            }
        }
    }

    return 1;
    }

    have = ((tHost*)pEmpire)->FUN_00c30cb0();
    cost = ((tHost*)pTool)->GetUseCost();
    if (have < cost) FUN_010527f0(pTool, 0x1999ea5fu, 1);
    if (pTool->m1a8 > pInv->m7f4) FUN_010527f0(pTool, 0xf04aa52au, 1);
    return 0;
}

struct DistObj;
bool FUN_0102aec0(DistObj* pTool, Vec3* pFrom, Vec3* pTo);             // 0x0102aec0
static inline float EnergyOf_01051090(void* p) { return ((cSpaceGame*)p)->m7f4; }
// The player's ship as the player's inventory keeps it.
struct cShip_01051090 {
    uint8_t mPad00[0x34];
    SP::cSpatialObject mSpatial;                                        // +0x34
};
static inline bool IsAimedAtShip_01051090(const cSPToolManager_s0105_0070* pTool) { const unsigned int n = pTool->m174; unsigned char r = (n >> 16) & 1; return r; }
static inline float RangeOf_01051090(const cSPToolManager_s0105_0070* pTool) { return pTool->m1a8; }
static inline cSPVector3 SumOf_01051090(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
// The middle of a bounding box.
static inline cSPVector3 CenterOf_01051090(const cSPBoundingBox& box)
{
    const cSPVector3 sum(SumOf_01051090(box.mMin, box.mMax));
    return cSPVector3(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
}

// What the simulator holds for a tool: a ship or the object under the cursor.
static inline SP::cCombatant* GetTargetOf_01051090(bool bShip)
{
    if (bShip)
        return (SP::cCombatant*)((tHost_s00ff_c2d0*)GetUFOSimulator())->FUN_00ffc2d0();
    return (SP::cCombatant*)((cEmpire_s00c3_0cb0*)GetUFOSimulator())->FUN_00c30cb0();
}

// @ 0x01051090
uint8_t __thiscall cSPToolManager_s0105_0bb0::PlayerUseToolUpdate(cSPToolManager_s0105_0070* pTool, const cSPVector3* pPosition, int nParam)
{
    uint8_t bResult = 0;
    if (pTool && (pTool->m80 || pTool->mTimerC8.IsRunning())) {
        SP::cEmpire* pEmpire = SP::GetPlayerEmpire();
        if (!pEmpire)
            return false;

        if (((SP::cSPSpaceToolData_s0104_bcc0*)pTool)->IsInContext()
            && ((cEmpire_s00c3_0cb0*)pEmpire)->FUN_00c30cb0() >= ((int (__fastcall*)(void*))&GetUseCost)(pTool)
            && EnergyOf_01051090(((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory()) >= RangeOf_01051090(pTool)
            && ((SpaceGame_s00c3_7170*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory())->testA()) {
            cSPVector3 position(*pPosition);

            SP::cCombatant* pTarget = GetTargetOf_01051090(IsAimedAtShip_01051090(pTool));
            if (pTarget) {
                position = CenterOf_01051090(pTarget->AsSpatialObject()->GetWorldExtents());
                bResult = ((cSPToolManager_s0105_0070*)this)->UseToolUpdate(pTool, (int)&position, -1, nParam);
            } else {
                pTool->m118 = 0;
                cShip_01051090* pShipNoun = (cShip_01051090*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();
                if (FUN_0102aec0((DistObj*)pTool, (Vec3*)&pShipNoun->mSpatial.GetPosition(), (Vec3*)&position)) {
                    if (((SP::cSPSpaceToolData_s0104_bcc0*)pTool)->FUN_0104bff0()) {
                        position = ComputeToolEffectPosition(pShipNoun->mSpatial.GetPosition(), ((cSPToolData*)pTool)->m1cc * ((cSPToolData*)pTool)->m148);
                        bResult = ((cSPToolManager_s0105_0070*)this)->UseToolUpdate(pTool, (int)&position, -1, nParam);
                    } else {
                        ((cSPToolManager_s0105_0070*)this)->UseToolStop(pTool);
                        bResult = 0;
                    }
                } else {
                    bResult = ((cSPToolManager_s0105_0070*)this)->UseToolUpdate(pTool, (int)&position, -1, nParam);
                }
            }
        } else {
            ((cSPToolManager_s0105_0070*)this)->UseToolStop(pTool);
        }
    }
    return bResult;
}

// ---- what 0x010513a0 uses ----
struct Triple_004e19a0;
struct TripleVector_004e19a0 { __declspec(noalias) void push_back(const Triple_004e19a0& value); };                 // 0x004e19a0, SPGonzago/SPTribeTool.cpp
// noalias: it fills the array it is given and does not keep its address.  Retail relies on that.
struct V_01051320 { __declspec(noalias) void FUN_01051320(unsigned int size); };                // 0x01051320, resize of an array of arrays
// The arrays of this allocator have a word in front of the data; it is 0 when the memory is not theirs.
template <class T> __forceinline void FreeToolArray(T* data)
{
    if (data && ((int*)data)[-1])
        operator delete[](data);
}
struct ToolKey {
    uint32_t mInstance, mType, mGroup;
    ToolKey(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct ToolKeyArray {
    ToolKey* mpBegin; ToolKey* mpEnd; ToolKey* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline ~ToolKeyArray() { FreeToolArray(mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const ToolKey& operator[](uint32_t i) const { return mpBegin[i]; }
    __forceinline void push_back(const ToolKey& value) { ((TripleVector_004e19a0*)this)->push_back((const Triple_004e19a0&)value); }
    __forceinline void PushInline(const ToolKey& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) ToolKey(value);
        else
            ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mpEnd, (const EA::ResourceMan::Key&)value);
    }
};
struct ToolKeyArrays {
    ToolKeyArray* mpBegin; ToolKeyArray* mpEnd; ToolKeyArray* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline ToolKeyArrays(uint32_t size)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((V_01051320*)this)->FUN_01051320(size);
    }
    __forceinline ~ToolKeyArrays()
    {
        ToolKeyArray* const begin = mpBegin;
        ToolKeyArray* const end = mpEnd;
        for (ToolKeyArray* array = begin; array < end; ++array)
            array->~ToolKeyArray();
        FreeToolArray(begin);
    }
    ToolKeyArray& operator[](uint32_t i) { return mpBegin[i]; }
};
struct PropertyArray { void* mpData; int mReserved; int mCount; };                              // a variant that holds an array
enum { kVariantIsArray = 0x30, kVariantFloat = 13 };
__forceinline int GetPropertyCount(const EA::Variant& value)
{
    if (value.mFlags & kVariantIsArray)
        return ((const PropertyArray&)value).mCount;
    if (value.mTypeId == 0)
        return 0;
    return 1;
}
__forceinline const ToolKey* GetPropertyKeys(const EA::Variant& value)
{
    return (value.mFlags & kVariantIsArray) ? (const ToolKey*)((const PropertyArray&)value).mpData : value.mTypeId != 0 ? (const ToolKey*)&value : 0;
}
__forceinline bool GetPropertyAsFloat_010513a0(const SP::cPropertyList* properties, uint32_t id, float& result)
{
    const EA::Variant* value;
    if (properties && properties->GetProperty(id, &value) && value->mTypeId == kVariantFloat) {
        result = *((value->mFlags & kVariantIsArray) ? (const float*)((const PropertyArray*)value)->mpData : (const float*)value);
        return true;
    }
    return false;
}
__forceinline float RandomFloat_010513a0(double low, double high)
{
    const double value = SP::sMathRandom.RandomDoubleUniform() * high;
    return (float)(value >= high ? high : (low > value ? low : value));
}
struct ToolOwner_010513a0 {
#define V7(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6();
    V7(a) V7(b) V7(c) V7(d) virtual void e0();
#undef V7
    virtual bool HasTool(const ToolKey& tool);   // +0x74
};
enum ToolRarity { kToolCommon = 0x8ecb2282, kToolUncommon = 0x1461b0d3, kToolRare = 0x7ecbe6f5, kToolVeryRare = 0x54f29d46 };

// @ 0x010513a0
// Draw a tool that the player does not have yet: first one of the four rarities by its weight, then any tool of that rarity.
Key3* __thiscall cSPToolManager_s0105_0bb0::GetRandomDiscoverableTool(Key3* pOut)
{
    Key3* __restrict const result = pOut;
    EA::AutoRefCount<SP::cPropertyList> properties;
    SP::PropertyManager()->GetPropertyList(0x59252ee9, 0x30608f0b, properties.AsPPTypeParam());
    const EA::Variant& tools = properties->GetProperty(0x2e06ece);
    const int count = GetPropertyCount(tools);
    if (count > 0) {
        const ToolKey* keys = GetPropertyKeys(tools);
        ToolKeyArrays candidates(4);
        for (int i = 0; i < count; ++i) {
            EA::AutoRefCount<SP::cPropertyList> toolProperties;
            SP::PropertyManager()->GetPropertyList(keys[i].mInstance, 0x30608f0b, toolProperties.AsPPTypeParam());
            if (((ToolOwner_010513a0*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->HasTool(ToolKey(keys[i].mInstance, 0, 0)))
                continue;
            uint32_t rarity = (uint32_t)kToolCommon;
            SP::GetPropertyAsKeyInstance(toolProperties, 0x370040a, &rarity);
            switch ((int)rarity) {
            case (int)kToolCommon:   candidates[0].push_back(ToolKey(keys[i].mInstance, 0, 0)); break;
            case (int)kToolUncommon: candidates[1].push_back(ToolKey(keys[i].mInstance, 0, 0)); break;
            case (int)kToolRare:     candidates[2].PushInline(ToolKey(keys[i].mInstance, 0, 0)); break;
            case (int)kToolVeryRare: candidates[3].PushInline(ToolKey(keys[i].mInstance, 0, 0)); break;
            }
        }
        float weights[4];
        GetPropertyAsFloat_010513a0(properties, 0x37120db, weights[0]);
        GetPropertyAsFloat_010513a0(properties, 0x37120e2, weights[1]);
        GetPropertyAsFloat_010513a0(properties, 0x37120e6, weights[2]);
        GetPropertyAsFloat_010513a0(properties, 0x37120ea, weights[3]);
        float total = 0.0f;
        for (int i = 0; i < 4; ++i) {
            if (candidates[i].empty())
                weights[i] = 0.0f;
            total += weights[i];
        }
        const float pick = RandomFloat_010513a0(0.0f, total);
        float sum = 0.0f;
        for (int i = 0; i < 4; ++i) {
            sum += weights[i];
            if (weights[i] > 0.0f && sum >= pick) {
                *result = (const Key3&)candidates[i][SP::sMathRandom.RandomUint32Uniform(candidates[i].size())];
                return pOut;
            }
        }
    }
    *result = gDefaultToolKey;
    return pOut;
}

// @ 0x01051850
bool cToolManager::HandleMessage(uint32_t messageID, void* pMessage)
{
    // Retail returns these three by value through a hidden result pointer.
    typedef Quaternion_s01051850 (*QuaternionFromMatrixFn)(const Matrix3&, float);                          // 0x00472b80
    typedef Matrix3 (*MatrixFromQuaternionFn)(const Quaternion_s01051850&);                                 // 0x0059c190
    typedef Quaternion_s01051850 (cPlanetModel_s00b7_ea80::*SurfaceOrientationFn)(const Vector3&);          // 0x00b7f190
    ToolMessage* msg = (ToolMessage*)pMessage;
    switch (messageID)
    {
    case 0x06116922:
    {
        cPlanetRecord* record = GetActivePlanetRecord();
        cPlanet* planet = GetActivePlanet();
        int level = TerraformingManager()->GetTerraformLevel(record);
        // fixed_vector<cPlantProfile*, 256>(n): the element constructor argument is the inline default.
        struct ProfileArray : PlantProfileArray {
            __forceinline ProfileArray(int n) : PlantProfileArray(n, 0) {}
        };
        ProfileArray smallPlants(level);
        ProfileArray mediumPlants(level);
        ProfileArray largePlants(level);
        cSpeciesManager* species = (cSpeciesManager *)SP::GetSpeciesManagerInstance();
        species->GetMatchingPlantProfiles(smallPlants, level, 0x37148141);
        species->GetMatchingPlantProfiles(mediumPlants, level, 0xb8669ec9);
        species->GetMatchingPlantProfiles(largePlants, level, 0xbcd73e89);

        PlantSwapData swap;
        {
            uint32_t planetID = record->GetID();
            cTerrainObjectList& objects = NounManager()->GetCurrentTerrainSphere()->mObjects[planetID].mList;
            objects.Clear();
        }

        struct Species {
            static __forceinline EA::ResourceMan::Key& At(sp_vector<EA::ResourceMan::Key>& v, int i) { return v.mpBegin[i]; }
            static __forceinline int Size(const sp_vector<EA::ResourceMan::Key>& v) { return (int)(v.mpEnd - v.mpBegin); }
        };
        int numPlants = Species::Size(record->mPlantSpecies);
        int iSmall = 0, iMedium = 0, iLarge = 0;
        {
            for (int i = 0; i < numPlants; i++) {
                cPlantProfile* profile = species->GetPlantProfile(Species::At(record->mPlantSpecies, i));
                swap.mOldPlants.push_back(profile->mKey);
                switch ((int)profile->mPlantType) {
                case 0x37148141:
                    swap.mNewPlants.push_back(smallPlants.mpBegin[iSmall]->mKey);
                    iSmall++;
                    break;
                case 0xbcd73e89:
                    swap.mNewPlants.push_back(largePlants.mpBegin[iLarge]->mKey);
                    iLarge++;
                    break;
                case 0xb8669ec9:
                    swap.mNewPlants.push_back(mediumPlants.mpBegin[iMedium]->mKey);
                    iMedium++;
                    break;
                }
                Species::At(record->mPlantSpecies, i) = swap.mNewPlants.back();
                planet->ReplaceSpecies(swap.mNewPlants.back(), 1, 0);
            }
        }

        int numAnimals = Species::Size(record->mAnimalSpecies);
        {
            for (int i = 0; i < numAnimals; i++) {
                cPlantProfile* profile = species->GetProfile(Species::At(record->mAnimalSpecies, i));
                swap.mOldAnimals.push_back(profile->mKey);
                cPlantProfile* replacement = (cPlantProfile *)(((cSpeciesPool*)::SP::AnimalSpeciesManager())->Pick((void *)(((unsigned int)::FUN_01041d30((MinimapSource*)profile)))));
                swap.mNewAnimals.push_back(replacement->mKey);
                Species::At(record->mAnimalSpecies, i) = swap.mNewAnimals.back();
                planet->ReplaceSpecies(swap.mNewAnimals.back(), 1, 0);
            }
        }

        cPlanetSim* sim = planet->GetPlanetSim();
        sim->ApplySwap(swap);
        return true;
    }

    case 0x05e667a2:
    {
        Transform* xf = msg->mpTransform;
        uint32_t effectID = msg->mID;
        cToolEffectHolder* holder = FUN_00b26930()->Add(xf->GetOffset(), 5.0f);
        Transform transform;
        transform.mOffset = xf->GetOffset();
        transform.mFlags |= 4;
        transform.mnRevision++;
        transform.SetRotation(xf->mRotation);
        transform.SetScale(xf->mfScale);
        IVisualEffectPtr effect;
        SP::cIPropertyManager* __restrict properties = SP::PropertyManager();
        if (properties->GetPropertyList(effectID, 0x40828100, (SP::cPropertyList**)reinterpret_cast<AutoRefCount*>(&effect)->AsPPTypeParam())) {
            int handle = PlanetModel()->mpEffects->AttachEffect(transform, effect.get());
            if (holder)
                holder->mEffectHandle = handle;
        }
        return true;
    }

    case 0x04a32d09:
        if (PlanetModel() && PlanetModel()->mpEffects) {
            uint32_t id = msg->mID;
            Transform* xf = msg->mpTransform;
            PlanetModel()->mpEffects->PlaceAt(*xf, id, 0);
            return true;
        }
        return true;

    case 0x044f1189:
    {
        uint32_t value = msg->mValue;
        if (value == reinterpret_cast<cGameModeState*>(::SP::TribeRelationshipManager())->GetModeID("SPG_CreatureTribeUplift")) {
            cOrnament* ornament = reinterpret_cast<cOrnament*>(reinterpret_cast<SP::cGameNounManager*>(SP::NounManager())->CreateNoun(static_cast<EA::COM::ClassId>(0x018c88e4)));
            if (ornament) {
                ornament->SetModelKey(0x0345bd5d, (void *)-1, 0x1a4f418e);
                ornament->mSpatial.SetPosition(field_290);
                cSpatialObjectI* __restrict spatial = &ornament->mSpatial;
                spatial->SetOrientation((((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(SurfaceOrientationFn)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation)(field_290));
                cToolObjectData_s0104_e290 data((SP::cToolObjectData::eToolObjectFlags)7, field_290);
                cPlanet* planet = GetActivePlanet();
                planet->mpPlanetRecord->mPlanetObjects.push_back_planetobj(data);
            }
            field_290 = kInvalidPosition;
            return true;
        }
        return true;
    }

    case 0x0611691f:
        ((void (__thiscall*)(void*, bool))&FUN_00c37130)(UFOSimulator()->GetPlayerUFO(), false);
        return true;

    case 0x06117665:
    {
        if (GameModeState()->IsInEditor()) {
            SP::MessageServer()->MessagePost(0x06117665, 0, 0, 0);
            return true;
        }
        AppModeSpace()->SetMode(0);
        AppModeSpace()->TransitionFromPlanetToSolar(((cPlanetRecord*)::GetPlayerHomePlanet())->GetStarView(), 1);
        IVisualEffectPtr effect;
        EA::Swarm::cIEffectsManager* __restrict effects = SP::EffectsManager();
        if (effects->CreateVisualEffect(0x719a262a, 0, (EA::Swarm::cIVisualEffect**)reinterpret_cast<AutoRefCount*>(&effect)->AsPPTypeParam())) {
            cUFO* ufo = UFOSimulator()->GetPlayerUFO();
            ufo->PopToDestination();
            EffectTransform transform;
            transform.SetOffset(ufo->mSpatial.GetPosition());
            transform.SetRotation(((MatrixFromQuaternionFn)(rw::math::fpu::Matrix33Template<float, 0>* (*)(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&))&SP::Matrix3FromQuaternion)(ufo->mSpatial.GetOrientation()));
            effect->SetTransform(transform);
            effect->Start(0);
        }
        return true;
    }

    case 0x0612d770:
    {
        cPlanetRecord* record = GetActivePlanetRecord();
        cSpaceInventory* inventory = SpaceGame()->GetPlayerInventory();
        int capacity = inventory->GetCapacity();
        cTerraformingManager* terraform = TerraformingManager();
        int level = terraform->GetTerraformLevel(record);
        for (int i = 1; i <= level; i++) {
            ResourceKeyZ key;
            key = terraform->GetPlantKey(i, 0x3a8be428, record);
            AddPlantItem(inventory, key, capacity, 2);
            key = terraform->GetPlantKey(i, 0x029c388a, record);
            AddPlantItem(inventory, key, capacity, 2);
            key = terraform->GetPlantKey(i, 0x6d60a1cc, record);
            AddPlantItem(inventory, key, capacity, 2);
            key = terraform->GetAnimalKey(i, 0, record);
            AddAnimalItem(inventory, key, capacity, 2);
            key = terraform->GetAnimalKey(i, 1, record);
            AddAnimalItem(inventory, key, capacity, 2);
            key = terraform->GetCreatureKey(i, record);
            AddAnimalItem(inventory, key, capacity, 2);
        }
        return true;
    }

    case 0x06255124:
    {
        Transform* xf = msg->mpTransform;
        cUFO* ufo = UFOSimulator()->GetPlayerUFO();
        uint32_t star = ufo->mDestinationStar;
        ufo->SetDestination(xf->GetOffset());
        ufo->PopToDestination();
        ufo->SetDestinationStar(star);
        ufo->SetToolActive(true);
        UFOSimulator()->mb18 = false;
        UFOSimulator()->PopState();
        UFOSimulator()->mb20 = false;
        return true;
    }

    case 0x0643d5cb:
    {
        Transform* xf = msg->mpTransform;
        Vector3 position = xf->GetOffset();
        Quaternion_s01051850 orientation = Quaternion_s01051850(
            ((QuaternionFromMatrixFn)&rw::math::fpu::QuaternionFromMatrix33<float, 0>)(xf->mRotation, 0.0f));
        cSimulationEvent evt(position, orientation);
        ((Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x5dce504a, (int)&evt, 0);
        TriggerAdventureEvent("SPG_ZooCreated", 0x05482570, 0);
        return true;
    }

    case 0x0643d5cc:
    {
        Transform* xf = msg->mpTransform;
        Vector3 position = xf->GetOffset();
        Quaternion_s01051850 orientation = Quaternion_s01051850(
            ((QuaternionFromMatrixFn)&rw::math::fpu::QuaternionFromMatrix33<float, 0>)(xf->mRotation, 0.0f));
        cSimulationEvent evt(position, orientation);
        ((Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x14a7d231, (int)&evt, 0);
        field_290 = position;
        reinterpret_cast<cTriggerMgr*>(::SP::TribeRelationshipManager())->PostTrigger((int)("SPG_CreatureTribeUplift"), 1, 0, 0, 0, 0);
        cPlanet* planet = GetActivePlanet();
        cPlanetRecord* record = planet->mpPlanetRecord;
        SpaceGame()->OnPlanetUplifted(planet);
        if (planet->GetTechLevel() == 2)
            reinterpret_cast<SP::cAchievementsController*>(GetController_00675250())->AutoTest(0x313be103, 1);
        if (planet->GetTechLevel() == 1) {
            float closestDist = 3.402823466e+38F;
            cCreatureAnimal* closest = 0;
            const CreatureVector& creatures = NounManager()->GetCreatures();
            cCreatureAnimal** it = creatures.mpBegin;
            cCreatureAnimal** itEnd = creatures.mpEnd;
            for (; it != itEnd; ++it) {
                cCreatureAnimal* creature = *it;
                if (creature && creature->mbAlive && !creature->mbIsPlayer && !creature->IsInTribe()) {
                    const Vector3& pos = creature->mSpatial.GetPosition();
                    float dx = field_290.x - pos.x;
                    float dy = field_290.y - pos.y;
                    float dz = field_290.z - pos.z;
                    float dist = dx * dx + dy * dy + dz * dz;
                    if (dist < closestDist) {
                        closest = creature;
                        closestDist = dist;
                    }
                }
            }
            const EA::ResourceMan::Key* key;
            if (closest) {
                key = &closest->GetSpeciesKey();
                record->GetStarView()->SetSpeciesKey(*key);
            } else {
                key = &record->mAnimalSpecies.mpBegin[0];
                record->GetStarView()->SetSpeciesKey(*key);
            }
        }
        return true;
    }

    case 0x0653a95b:
    {
        cMission* mission = (cMission*)((cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->GetMissionByID(0x398aca5e);
        if (!mission)
            return true;
        if (mission->GetTargetPlanet() != GetActivePlanet())
            return true;
        Transform* xf = msg->mpTransform;
        Vector3 position = xf->GetOffset();
        Quaternion_s01051850 orientation = Quaternion_s01051850(
            ((QuaternionFromMatrixFn)&rw::math::fpu::QuaternionFromMatrix33<float, 0>)(xf->mRotation, 0.0f));
        cSimulationEvent evt(position, orientation);
        ((Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x5dce504a, (int)&evt, 0);
        TriggerAdventureEvent("SPG_ColonizeMissionComplete", 0x09f3a466, 1);
        return true;
    }

    case 0x06565534:
        if (field_2C != kInvalidPosition) {
            ((cPositionTracker*)::SP::CastingManager())->Update(field_20, field_2C);
            field_2C = kInvalidPosition;
        }
        return true;

    case 0x066605a6:
    {
        cAvatar* avatar = SpaceGame()->GetAvatar();
        if (avatar) {
            avatar->Release();
            UFOSimulator()->mb18 = false;
            UFOSimulator()->PopState();
            UFOSimulator()->ClearPending();
        }
        return true;
    }

    case 0x0668af00:
    {
        cAvatar* avatar = SpaceGame()->GetAvatar();
        if (avatar)
            avatar->Abduct();
        return true;
    }
    }
    return false;
}

// @ 0x013ac650
void FUN_013ac650()
{
    gSpaceToolDataSerializer[0] = PropDesc("mCurrentAmmoCount", 0x0385030du, 124, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)(void (__cdecl*)())&Simulator::ReadInt32, (fp)(void (__cdecl*)())&WriteUint32Value, (fp)(void (__cdecl*)())&ParseLong, (fp)(void (__cdecl*)())&FormatUInt32, (fp)(void (__cdecl*)())&SP::AlwaysTrue, (fp)(void (__cdecl*)())&Simulator::ToXmlInt32);
    gSpaceToolDataSerializer[1] = PropDesc("mRechargeTimer", 0x0385031du, 136, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&Simulator::ReadTimer, (fp)(void (__cdecl*)())&Simulator::WriteTimer, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)&FUN_00ae3310_00ae3310, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[2] = PropDesc("mAutoFireTimer", 0x03850360u, 168, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&Simulator::ReadTimer, (fp)(void (__cdecl*)())&Simulator::WriteTimer, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)&FUN_00ae3310_00ae3310, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[3] = PropDesc("mChargeTimer", 0x03850362u, 200, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&Simulator::ReadTimer, (fp)(void (__cdecl*)())&Simulator::WriteTimer, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)&FUN_00ae3310_00ae3310, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[4] = PropDesc("mMissCheckTimer", 0x03850364u, 232, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&Simulator::ReadTimer, (fp)(void (__cdecl*)())&Simulator::WriteTimer, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)&FUN_00ae3310_00ae3310, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[5] = PropDesc("mpToolOwner", 0x03850690u, 276, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&FUN_00bdc650, (fp)(void (__cdecl*)())&FUN_00bdd350, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)(void (__cdecl*)())&Simulator::Valid_00b6f550, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[6] = PropDesc("mpToolTarget", 0x038506b6u, 280, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&FUN_00bdc650, (fp)(void (__cdecl*)())&FUN_00bdd350, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)(void (__cdecl*)())&Simulator::Valid_00b6f550, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[7] = PropDesc("mTargetDamagePointId", 0x063fc849u, 284, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)(void (__cdecl*)())&Simulator::ReadInt32, (fp)(void (__cdecl*)())&WriteUint32Value, (fp)(void (__cdecl*)())&ParseLong, (fp)(void (__cdecl*)())&FormatUInt32, (fp)(void (__cdecl*)())&SP::AlwaysTrue, (fp)(void (__cdecl*)())&Simulator::ToXmlInt32);
    gSpaceToolDataSerializer[8] = PropDesc("mpArea", 0x03850926u, 288, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&FUN_0104e750, (fp)&FUN_00bca960, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)(void (__cdecl*)())&Simulator::Valid_00b6f550, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[9] = PropDesc("mpBeam", 0x03850927u, 292, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&FUN_0104e780, (fp)&FUN_00bca960, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)(void (__cdecl*)())&Simulator::Valid_00b6f550, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[10] = PropDesc("mpAppTarget", 0x03850929u, 300, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)(void (__cdecl*)())&FUN_00bca770, (fp)&FUN_00bca960, (fp)&NoOp, (fp)(void (__cdecl*)())&ClearBuffer, (fp)&FUN_00bca7e0, (fp)(void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gSpaceToolDataSerializer[11] = PropDesc("mInterruptedByDamage", 0x03850952u, 316, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&FUN_00ac8750, (fp)&FUN_00ac8780, (fp)(void (__cdecl*)())&ParseULong, (fp)(void (__cdecl*)())&FormatBool8, (fp)(void (__cdecl*)())&SP::AlwaysTrue, (fp)(void (__cdecl*)())&Simulator::ToXmlBool);
    gSpaceToolDataSerializer[12] = PropDesc("mDamageMultiplier", 0x038509c7u, 324, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)(void (__cdecl*)())&Simulator::ReadInt32, (fp)&FUN_00ac88f0, (fp)(void (__cdecl*)())&ParseFloat, (fp)(void (__cdecl*)())&FormatFloat, (fp)(void (__cdecl*)())&SP::AlwaysTrue, (fp)(void (__cdecl*)())&Simulator::ToXmlFloat);
    gSpaceToolDataSerializer[13] = PropDesc("mRangeMultiplier", 0x038509d5u, 328, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)(void (__cdecl*)())&Simulator::ReadInt32, (fp)&FUN_00ac88f0, (fp)(void (__cdecl*)())&ParseFloat, (fp)(void (__cdecl*)())&FormatFloat, (fp)(void (__cdecl*)())&SP::AlwaysTrue, (fp)(void (__cdecl*)())&Simulator::ToXmlFloat);
    gSpaceToolDataSerializer[14] = PropDesc("mProjectileScale", 0x039fb1a8u, 332, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)(void (__cdecl*)())&Simulator::ReadInt32, (fp)&FUN_00ac88f0, (fp)(void (__cdecl*)())&ParseFloat, (fp)(void (__cdecl*)())&FormatFloat, (fp)(void (__cdecl*)())&SP::AlwaysTrue, (fp)(void (__cdecl*)())&Simulator::ToXmlFloat);
    gSpaceToolDataSerializer[15] = PropDesc("mIsInUse", 0x057f830fu, 128, (fp)(void (__cdecl*)())&Info_AddOffset,
        (fp)&FUN_00ac8750, (fp)&FUN_00ac8780, (fp)(void (__cdecl*)())&ParseULong, (fp)(void (__cdecl*)())&FormatBool8, (fp)(void (__cdecl*)())&SP::AlwaysTrue, (fp)(void (__cdecl*)())&Simulator::ToXmlBool);
}

// globals this file uses, with the values the game starts with
u32 gVerbEventIDs[14] = { 0x4a32d09u, 0x5e667a2u, 0x611691fu, 0x6117665u, 0x6255124u, 0x6116922u, 0x612d770u, 0x643d5cbu, 0x643d5ccu, 0x653a95bu, 0x6565534u, 0x66605a6u, 0x668af00u, 0x44f1189u };  // 0x0149acd4
