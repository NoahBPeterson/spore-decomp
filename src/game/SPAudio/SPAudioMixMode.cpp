// src/game/SPAudio/SPAudioMixMode.cpp
// Object file: SPAudio/SPAudioMixMode.obj.

#include "game/types.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cObstacleManager.h"
#include "SP/cGameNounManager.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/Messaging/Server.h"
#include "cSPVector3.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GlobalProperty.h"
#include "SP/cViewer.h"
#include "EA/Audio/PrimitiveBase.h"
#include "SP/cSPSimulatorSpaceGame.h"
extern "C" char g_01654c05;
extern "C" void* CivModeStrategy();
namespace SP { void* GetUFOSimulator(); }
extern "C" void* SpaceGameGet();
namespace SP { void* GetActivePlanet(); }
extern "C" char vtbl_IHandlerRC[];
extern "C" char vtbl_cEditorResource[];
extern const float kPointTwo;
extern float const g_f1470f1c;
extern const float g_zero;
extern float const kOne;
extern const float gkSettleTime;
extern "C" char g_01654c02;
extern wchar_t gEmptyString16[];
extern "C" wchar_t gEmptyStringWEnd[];
extern char g_cityNounTypeId[];
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
bool IsMixModeInactive(void *);
bool Ability_7020(void *);
namespace SP { void * TribeModeStrategy(); }
struct cSPVector3;
struct AtmosphereObj_s00e2_8a00 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetAtmosphereDensity();  // 0x00e28a00
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
};
namespace SP {
struct cTerrainMapSet {  // defined in SPTerrain/SPTerrainMapSet.cpp
    float GetHeightAt(cSPVector3 const&) const;  // 0x00f927c0
}; }
namespace EA { namespace Audio { class Command_s00a0_f350; } }
struct PlanetModel_s00b7_ec40 {  // defined in SPGonzago/SmallFunctions.cpp
    bool GetIsPlanetLoaded();  // 0x00b7ec40
};
struct CmdQueue {  // defined in SPAudio/AudioCommandQueue.cpp
    EA::Audio::Command_s00a0_f350* BeginRead();  // 0x00a0f9f0
};
namespace SP { class cSPCreatureAnimal; }
namespace SP {
class cPlanetModel {  // defined in SPGonzago/SPPlanetModel.cpp
public:
    float GetWaterHeight() const;  // 0x00b7e390
    float GetWaterDepth(const cSPVector3& position, bool useSurface) const;  // 0x00b7e430
}; }
void operator delete[](void*);  // 0x00f47380
struct ObstaclePoint;
struct cSPVector3;
namespace SP {
 }
struct StarRecordVector {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    void reserve(unsigned int n);  // 0x00eade60
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { class cSPUIAssetBrowser; }
namespace SP { ::SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0

using EA::ResourceMan::Key;

#pragma warning(disable: 4100)

typedef unsigned char u8;
typedef unsigned int  u32;

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_PaintSystem[];                                                   // 0x013eb394

extern "C" char vtbl_CMixMode0[];   // 0x01488000
extern "C" char vtbl_CMixMode4[];   // 0x01487ff0
extern "C" char vtbl_CMixMode8[];   // 0x01487fec

extern "C" char kRefCountBaseVtbl[];  // 0x013ef094
extern "C" char vtbl_EventMod0[];                                                     // 0x0148734c
extern "C" char vtbl_EventMod4[];                                                     // 0x01487348
extern "C" char vtbl_Prim0Ref[];                                                      // 0x0148737c
extern "C" char vtbl_Prim0Main[];                                                     // 0x0148738c
extern "C" char vtbl_Prim1Main[];                                                     // 0x014873d4
extern "C" char vtbl_Prim2Main[];                                                     // 0x0148741c
extern "C" char vtbl_PrimRef[];                                                       // 0x01487628
extern "C" char vtbl_PrimGme[];                                                       // 0x01487a48
extern "C" char DAT_01485720[];                                                          // 0x01485720 (1.0f)
extern "C" float kFiveFloat;                                                         // 0x01486110 (5.0f)
extern "C" char kTenFloat[];                                                          // 0x01487370 (10.0f)

extern "C" char kNegOneFloat[];                                                       // 0x013eb1bc (-1.0f)
extern "C" float kMaxFloat;                                                          // 0x01487378 (FLT_MAX)
extern "C" char g_13f09b4[];   // 0x013f09b4 ("Simulator")
extern "C" char kEastlAllocFile[];   // 0x013ebb38 (allocator)

extern "C" char g_EditorState;                                                        // 0x015e4ef0
extern "C" char kDefaultPosX;                                                         // 0x016c6adc
extern "C" char kDefaultPosY;                                                         // 0x016c6ae0
extern "C" char kDefaultPosZ;                                                         // 0x016c6ae4

extern "C" float VectorLength(const cSPVector3* v) throw(...);                                              // 0x0040ae50
u32   GetEditorSurfaceType(float h);                                                  // 0x00576550

extern "C" void* Instance() throw(...);                                                         // 0x00bc30b0
extern "C" void* __cdecl GetSystemAT() throw(...);                                                          // 0x00a206f0
void  __cdecl RecordEvent4(u32, u32, float, u32);                                     // 0x00435f40
struct DbHandleRef {
};


struct SettingObj {
    u32  m00[7];
    char mbDisabled; // +0x1c
};

struct MessageArg {
    u32 m00[6];
    int mId;         // +0x18
};

struct AtmosphereObj {
};

struct RelMgr2 {
};

struct RelMgr {
};

struct AutoRef {
    void* mp;
    AutoRef(void* p);                                                                 // 0x00572660
};

struct NounManager {
    void* GetAvatar();                                                                // 0x00b1fdb0
};

struct TerrainMapSet {
};

struct Viewer {
};

struct LivingUniverse {
    u32          m00[18];
    NounManager* mpNounMgr; // +0x48
};

struct EmpireObj {
    u32   m00[33];
    void* mpAvatar;         // +0x84
};

namespace vt {
    template <class R, class A>
    inline R call1(void* p, int byteoff, A a) {
        return ((R (__thiscall*)(void*, A))(*(void***)p)[byteoff / 4])(p, a);
    }
    template <class R, class A, class B>
    inline R call2(void* p, int byteoff, A a, B b) {
        return ((R (__thiscall*)(void*, A, B))(*(void***)p)[byteoff / 4])(p, a, b);
    }
    template <class R>
    inline R call0(void* p, int byteoff) {
        return ((R (__thiscall*)(void*))(*(void***)p)[byteoff / 4])(p);
    }
}

static inline void* VT(void* obj, int off) { return ((void**)(*(void**)obj))[off / 4]; }

typedef void  (__thiscall *Fn0)(void*);
typedef void  (__thiscall *Fn1u)(void*, u32);
typedef void  (__thiscall *Fn2u)(void*, u32, u32);
typedef void  (__thiscall *Fn1f)(void*, float);
typedef float (__thiscall *Fnf0)(void*);
typedef u32   (__thiscall *Fnu0)(void*);
typedef bool  (__thiscall *Fnb1u)(void*, u32, void*, void*);
typedef void  (__thiscall *Fnv1u)(void*, u32, u32, u32);
typedef void  (__thiscall *Fn1uf)(void*, u32, float);

class cInterface;
namespace Simulator { struct tGameDataVectorT; }
class cRelationshipManager {  // defined in SPGonzago/SPRelationshipSimulator.cpp
public:
    float RelationshipBetween(cInterface* a, cInterface* b, void* c);  // 0x00d00d60
};
class cPlanet_s00c8_30f0 {  // defined in SPGonzago/SPPlanet.cpp
public:
    float GetAtmosphereScore();                         // 0x00c709d0
    float GetTemperatureScore();                        // 0x00c70a20
    int   GetTechLevel();                               // 0x00c70e00
    void  FUN_00c70fb0();                               // 0x00c70fb0, returns the terraform score
};
namespace SP { namespace Audio {
class cMixModeManagerImpl {  // defined in SPAudio/SPAudioMixModeManager.cpp
public:
    void RegisterSound(u32 id);                         // 0x00ea9b00
    void Shutdown();                                    // 0x00ea9c70
    bool Init();                                        // 0x00eaa9a0
};
class cMixModeManager_s00ea_8f90 {  // defined in SPAudio/AudioGroup.cpp and _at_00ea0000.cpp
public:
    void RemoveSound(u32 id, bool flag);                // 0x00ea99a0
    void UpdateSounds(float dt);                        // 0x00ea9880
};
}}  // namespace SP::Audio

struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    float GetAtmosphereScore() { return ((cPlanet_s00c8_30f0*)this)->GetAtmosphereScore(); }  // 0x00c709d0
    float GetTemperatureScore() { return ((cPlanet_s00c8_30f0*)this)->GetTemperatureScore(); }  // 0x00c70a20
};

struct PrimBase {
    void* vtbl0;    // +0x00
    void* vtbl1;    // +0x04
    void* vtbl2;    // +0x08
    void* m0c;      // +0x0c
    bool  mbDirty;  // +0x10
    void* m14;      // +0x14
    void* mpConfig; // +0x18
    void* m1c;      // +0x1c
    int   m20;      // +0x20

    __declspec(noinline) bool Shutdown();               // 0x00a16e70
    bool  GetDirty(int);                                // 0x00a16eb0
    void  ClearDirty(int);                              // 0x00a16ec0
    __declspec(noinline) bool HandleMessage(int id, void* arg);  // 0x00a16f00
    bool  Init() { return ((EA::Audio::PrimitiveBase*)this)->EA::Audio::PrimitiveBase::Init(); }  // 0x00a16f60
    void  SetValue(float value, int id);                // 0x00a16ed0
};

namespace SP {
namespace Audio {
struct IEventModifier {
    void*    mpVtable0; // +0x00
    void*    mpVtable4; // +0x04
    uint32_t mRefCount; // +0x08
    __declspec(noinline) IEventModifier();   // 0x00ea4fd0
};
}
}

struct Prim {
    void* v0;       // 0x00
    void* v4;       // 0x04
    void* v8;       // 0x08
    int   refc;     // 0x0c
    char  mbDirty;  // 0x10
    float mValue;   // 0x14
    void* mpConfig; // 0x18
    int   m1c;      // 0x1c
    int   m20;      // 0x20
    int   m24;      // 0x24
    int   m28;      // 0x28
    int   m2c;      // 0x2c
    float m30;      // 0x30
    int   m34;      // 0x34
    float m38;      // 0x38
    float m3c;      // 0x3c
    float m40;      // 0x40
    float m44;      // 0x44

    bool Init() { return ((PrimBase*)this)->Init(); }   // 0x00a16f60
    __forceinline void BaseUpdate(float dt, u32 id) { ((PrimBase*)this)->SetValue(dt, (int)id); }  // 0x00a16ed0
    bool BaseShutdown() { return ((PrimBase*)this)->Shutdown(); }  // 0x00a16e70
    void SetValue(float v);                             // 0x00ea53d0

    void* ScalarDeletingDtor(unsigned char flags);      // 0x00ea5350
    bool MsgShutdown();                                 // 0x00ea5650
    bool Init0();                                       // 0x00ea53f0
    bool Init1();                                       // 0x00ea54f0
    bool Init2();                                       // 0x00ea56a0
    void ConfigParam();                                 // 0x00ea5700
    __declspec(noinline) void Update0(float dt, u32 id);  // 0x00ea5510
    void Update1(float dt, u32 id);                     // 0x00ea5720
    void Update2(float dt, u32 id);                     // 0x00ea58c0
    void Update3(float dt, u32 id);                     // 0x00ea5a60
    void Update4(float dt, u32 id);                     // 0x00ea5bc0
    void Update5(float dt, u32 id);                     // 0x00ea5d60
    void Update6(float dt, u32 id);                     // 0x00ea5e40
    void Update7(float dt, u32 id);                     // 0x00ea5f20
    void Update8(float dt, u32 id);                     // 0x00ea5fe0
    void Update9(float dt, u32 id);                     // 0x00ea60a0
    void Update10(float dt, u32 id);                    // 0x00ea6230
    void Update11(float dt, u32 id);                    // 0x00ea6340
};

struct MixModeManager {
    void Shutdown() { ((SP::Audio::cMixModeManagerImpl*)this)->Shutdown(); }  // 0x00ea9c70
    void UpdateSounds(float t) { ((SP::Audio::cMixModeManager_s00ea_8f90*)this)->UpdateSounds(t); }  // 0x00ea9880
};

struct MixHolder {
    void* v0;               // 0x00
    void* v4;               // 0x04
    int   m08;              // 0x08
    MixModeManager* mMix;   // 0x0c
    void Shutdown();        // 0x00ea5380
    void UpdateSounds(float t); // 0x00ea53b0
};

struct HandlerSub {
    void* vtbl;             // 0x00
    u32   m04[12];          // 0x04..0x34
    float f34;              // 0x34
    float f38;              // 0x38
    float f3c;              // 0x3c
    float f40;              // 0x40
    bool Handle(u32 msg, float* pv); // 0x00ea57c0
};

struct PlanetModel {
    u32   m00[9];                                       // 0x00..0x24
    void* m24;                                          // 0x24
    float GetWaterHeight();                             // 0x00b7e390
    bool  CheckAbove(float h);                          // 0x00b7e3e0
    float GetWaterDepth(float h, int o);                // 0x00b7e430
    float* DirectionToSurfaceOrWaterPosition(void* out, const float* dir); // 0x00b81630
};

struct MapInfo {
    u32   m00[13]; // 0x00..0x34
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
};

struct cTimeOfDay {
    u32   m00[9];                                       // 0x00..0x24
    float m24;                                          // 0x24
    float GetSeconds(void *pos);          // 0x00bc2b30
};

struct Terraforming {
    void* GetTerraformScore();                          // 0x00c70fb0
};

__forceinline void SetValueDispatch(Prim* p, float v) {
    ((void (__thiscall*)(Prim*, float))((*(void***)p)[0x34 / 4]))(p, v);
}

namespace SP {
namespace Audio {

struct SoundVector {
    u32* mBegin;   // +0x00
    u32* mEnd;     // +0x04
    u32* mCap;     // +0x08
    u32  mAlloc[2];// +0x0c
    void VectorInsert(u32* pos, const u32* value);      // 0x00ea9440

    __forceinline void erase(u32* first, u32* last)
    {
        memcpy(first, last, (u32)((char*)mEnd - (char*)last));
        mEnd -= last - first;
    }
    __forceinline void clear() { erase(mBegin, mEnd); }
    __forceinline void push_back(const u32& value)
    {
        if (mEnd < mCap) {
            u32* p = mEnd++;
            if (p) *p = value;
        } else {
            VectorInsert(mEnd, &value);
        }
    }
};

class cSummaryHandler {
public:
    void* m00;
    void* m04;
    int   m08;
    u32   mModes[8];
    u32   mSounds[8];
    void* mhServer;
    void* mhHandler;
    void* mhIds;
    u32   mhCount;
    int   mhPriority;
    u32   mCurrentContext;
    u32   mCurrentPauseElements;
    bool  mbFlag68;

    void StartMode(u32 id);                             // 0x00ea9a40
    void StopMode(u32 id, bool flag);                   // 0x00ea9a80
    bool IsModeActive(u32 id);                          // 0x00ea9ac0
    void RegisterSound(u32 id) { ((cMixModeManagerImpl*)this)->RegisterSound(id); }  // 0x00ea9b00
    void RemoveSound(u32 id, bool flag) { ((cMixModeManager_s00ea_8f90*)this)->RemoveSound(id, flag); }  // 0x00ea99a0
};

class cMixMode {
public:
    void*            mVtbl0;       // +0x00
    void*            mVtbl1;       // +0x04
    void*            mVtbl2;       // +0x08
    int              m0c;          // +0x0c
    bool             mbDirty;      // +0x10
    float            mValue;       // +0x14
    void*            mpConfig;     // +0x18
    int              m1c;          // +0x1c
    int              m20;          // +0x20
    cSummaryHandler* mManager;     // +0x24
    Key              mKey;         // +0x28
    SoundVector      mA;           // +0x34 (start sounds)
    SoundVector      mB;           // +0x48 (pause/instance sounds)
    SoundVector      mC;           // +0x5c
    bool             mb70;         // +0x70
    bool             mbRunning;    // +0x71

    cMixMode(cSummaryHandler* mgr, Key key);            // 0x00ea9320
    ~cMixMode();                                        // 0x00ea93c0
    bool Start();                                       // 0x00ea8f90
    bool Stop(bool flag);                               // 0x00ea9260
    bool IsRunning();                                   // 0x00ea8ec0
    void ConfigurePrimitive();                          // 0x00ea9550
};

} // namespace Audio
} // namespace SP

// @ 0x00a16e70
bool PrimBase::Shutdown()
{
    EA::Messaging::Server* s = EA::Messaging::GetServer();
    if (s != 0) {
        void* payload = this ? (char*)this + 4 : 0;
        ((void (__thiscall*)(void*, void*, u32, int))((*(void***)s)[0x2c / 4]))(
            s, payload, 0x2b0c259u, 0xffffd8f1);
    }
    return true;
}

// @ 0x00a16eb0
bool PrimBase::GetDirty(int)
{
    return mbDirty;
}

// @ 0x00a16ec0
void PrimBase::ClearDirty(int arg)
{
    if (m20 == arg)
        mbDirty = false;
}

// @ 0x00a16f00
bool PrimBase::HandleMessage(int id, void* arg)
{
    if (id == 0x2b0c259) {
        char* obj = (char*)this - 4;
        int other = ((MessageArg*)arg)->mId;
        int mine = ((int (__thiscall*)(void*))((*(void***)obj)[0x18 / 4]))(obj);
        if (other == mine)
            vt::call0<void>(obj, 0x38);
    }
    return true;
}

// @ 0x00a16f40
struct IPrimitive_00a16f40 {
    virtual void v00();
    virtual int v04();
};
struct AutoRefCount {
    void* mp;
    AutoRefCount* AsPPTypeParam();
};
AutoRefCount* AutoRefCount::AsPPTypeParam()
{
    void* p = mp;
    if (p != 0) {
        mp = 0;
        ((IPrimitive_00a16f40*)p)->v04();
    }
    return this;
}

// @ 0x00ea4fd0
namespace SP { namespace Audio {
IEventModifier::IEventModifier()
{
    *(void* volatile*)&mpVtable4 = &kRefCountBaseVtbl;
    mRefCount = 0;
    mpVtable0 = &vtbl_EventMod0;
    mpVtable4 = &vtbl_EventMod4;
}
}}  // namespace SP::Audio

// An effect map: a picture over the planet's surface.
struct cEffectMap {
    virtual int   AddRef();                                  // +0x00
    virtual int   Release();                                 // +0x04
    virtual void  v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual float GetValueAt(const cSPVector3& position);    // +0x20
};
static __forceinline int TerraformScoreOf(cPlanet_s00c8_30f0* planet) { return (planet->*(int (cPlanet_s00c8_30f0::*)())&cPlanet_s00c8_30f0::FUN_00c70fb0)(); }
template <int N> struct tEffectsManagerSlots : tEffectsManagerSlots<N - 1> { virtual void Slot(tEffectsManagerSlots<N>*); };
template <> struct tEffectsManagerSlots<0> {};
struct cEffectMaps : tEffectsManagerSlots<35> {
    virtual cEffectMap* GetMap(uint32_t id, int);            // +0x8c
};
struct cEffectMapRef {                                       // EA::AutoRefCount<cEffectMap>
    cEffectMap* mpObject;
    cEffectMapRef(cEffectMap* map) : mpObject(map) { if (mpObject) mpObject->AddRef(); }
    ~cEffectMapRef() { if (mpObject) mpObject->Release(); }
};
namespace EA { namespace COM { class IRefCount; } }
struct IRefCountPtr {
    cEffectMap* mpObject;
    __declspec(noalias) IRefCountPtr(EA::COM::IRefCount* object);                // 0x00572660
    ~IRefCountPtr() { if (mpObject) mpObject->Release(); }
};
struct cSphereMaps {                                         // what GetHeightAt works on
    char  pad00[0x34];
    float mBaseHeight, mHeightScale, mWaterLevel;            // +0x34
    float mUnknown40, mWaterOffset;                          // +0x40
};
struct cPlanetSphere {
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual SP::cTerrainMapSet* GetMapSet();                 // +0x0c
};
struct cAudioPlanet { char pad00[0x24]; cPlanetSphere* mpISphere; };   // SP::cPlanetModel
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float* position); };   // 0x00b7e3e0, is the position under water
namespace SP { class cAppModeEditorBase_s00576550 { public: struct Vector3_s00576550 { float x, y, z; }; unsigned int PickHover(const Vector3_s00576550& position); }; }   // 0x00576550
struct cAppWithMode : tEffectsManagerSlots<14> { virtual unsigned int GetMode(); };   // +0x38

// @ 0x00ea5000
// Which kind of ground is at a place: 1 water, 2 shallow water, 3 where two effect maps are full, 4 and 5 under water on a
// cold or hot planet that is not terraformed, two ids for well above the water and below the lowest ground, or 0.
unsigned int __stdcall GetSurfaceTypeAt(const cSPVector3& position)
{
    if (((SettingObj*)SP::AssetBrowser())->mbDisabled)
        return 0;
    if (((cAppWithMode*)SP::App())->GetMode() == 0xdbdba1 && *(void**)&g_EditorState)
        return ((SP::cAppModeEditorBase_s00576550*)*(void**)&g_EditorState)->PickHover((const SP::cAppModeEditorBase_s00576550::Vector3_s00576550&)position);

    SP::cPlanetModel* const planet = SP::PlanetModel();
    if (!planet)
        return 0;
    cPlanetSphere* const sphere = ((cAudioPlanet*)SP::PlanetModel())->mpISphere;
    if (!sphere)
        return 0;

    const cEffectMapRef mask(((cEffectMaps*)SP::EffectsManager())->GetMap(0x107ae878, 0));
    if (mask.mpObject && mask.mpObject->GetValueAt(position) == 0.0f)
        return 0;

    if (((cPlanetModel_s00b7e3e0*)planet)->FUN_00b7e3e0((float*)&position)) {
        if (VectorLength(&position) - planet->GetWaterHeight() > 0.5f)
            return 0x7fd0653a;
        cPlanet_s00c8_30f0* const record = (cPlanet_s00c8_30f0*)SP::GetActivePlanet();
        if (record) {
            record->GetTemperatureScore();
            const bool isCold = record->GetTemperatureScore() < 0.2f && TerraformScoreOf(record) == 0;
            const bool isHot = record->GetTemperatureScore() > 0.8f && TerraformScoreOf(record) == 0;
            if (isCold)
                return 4;
            if (isHot)
                return 5;
        }
        const float depth = planet->GetWaterDepth(position, true);
        if (depth > 0.0f) {
            if (depth > 1.0f)
                return 1;
            return 2;
        }
    }

    const cSphereMaps* const maps = (const cSphereMaps*)sphere->GetMapSet();
    const float lowest = (maps->mWaterOffset + maps->mWaterLevel) * maps->mHeightScale + maps->mBaseHeight;
    if (lowest > sphere->GetMapSet()->GetHeightAt(position))
        return 0x2fe99727;

    const IRefCountPtr first((EA::COM::IRefCount*)((cEffectMaps*)SP::EffectsManager())->GetMap(0x2c9c762, 0));
    const IRefCountPtr second((EA::COM::IRefCount*)((cEffectMaps*)SP::EffectsManager())->GetMap(0x1c8a626, 0));
    if (first.mpObject && second.mpObject && first.mpObject->GetValueAt(position) == 1.0f && second.mpObject->GetValueAt(position) == 1.0f)
        return 3;
    return 0;
}

// @ 0x00ea5350
void* Prim::ScalarDeletingDtor(unsigned char flags)
{
    this->v0 = &vtbl_EventMod0;
    this->v4 = &kRefCountBaseVtbl;
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00ea5380
void MixHolder::Shutdown()
{
    if (mMix != 0) {
        mMix->Shutdown();
        MixModeManager* p = mMix;
        if (p != 0) {
            mMix = 0;
            vt::call0<void>(p, 0xc);
        }
    }
}

// @ 0x00ea53b0
void MixHolder::UpdateSounds(float t)
{
    if (mMix != 0)
        mMix->UpdateSounds(t);
}

// @ 0x00ea53d0
void Prim::SetValue(float v)
{
    float value = v;
    if (value != this->mValue) {
        --this->m20;
        this->mbDirty = 1;
        this->mValue = value;
    }
}

// @ 0x00ea53f0
bool Prim::Init0()
{
    if (!this->Init())
        return false;
    float* f = (float*)&this->m24;
    f[3] = 0.0f;
    f[2] = 0.0f;
    f[4] = 0.0f;
    f[1] = 0.0f;
    f[0] = 0.0f;
    return true;
}

// @ 0x00ea5420
bool IsMixModeInactive(void* self)
{
    char c = vt::call0<char>((char*)self + 0x34, 0x58);
    return c == 0;
}

// @ 0x00ea5440
__declspec(noinline) void* __cdecl FindNearestMixMode(void** range, const float* pos, bool (__cdecl* filter)(void*))
{
    void* pBest = 0;
    float fBest = kMaxFloat;
    void** pCur = (void**)range[0];
    void** pEnd = (void**)range[1];
    for (; pCur != pEnd; pCur++) {
        void* pNoun = *pCur;
        if (filter(pNoun)) {
            float* v = vt::call0<float*>((char*)pNoun + 0x34, 0x2c);
            float fY = v[1] - pos[1];
            float fX = v[0] - pos[0];
            float fZ = v[2] - pos[2];
            float fDist = (fX * fX + fY * fY) + fZ * fZ;
            if (fDist < fBest) {
                pBest = pNoun;
                fBest = fDist;
            }
        }
    }
    return pBest;
}

// @ 0x00ea54f0
bool Prim::Init1()
{
    if (!this->Init())
        return false;
    *(char*)&this->m24 = 1;
    *(float*)&this->m28 = 0.0f;
    return true;
}

// @ 0x00ea5510
void Prim::Update0(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    void* app = SP::App();
    if (vt::call0<u32>(app, 0x38) != 0x1654c05)
        return;
    LivingUniverse* lu = (LivingUniverse*)::SP::GetActiveStarID();
    if (lu == 0)
        return;
    void* avatar = ((SP::cGameNounManager*)lu->mpNounMgr)->GetAvatar();
    EmpireObj* empire = (EmpireObj*)::SP::GetPlayerEmpire();
    void* owner = empire->mpAvatar;
    bool isOwner = (avatar == owner);
    *(bool*)&this->m24 = isOwner;
    if (isOwner) {
        *(float*)&this->m28 = *(float*)&kTenFloat;
        return;
    }
    if (avatar == (void*)-1)
        return;
    if (SP::GetCurrentGameMode() == SP::kEditorMode)
        return;
    if (SP::RelationshipManager() == 0)
        return;
    *(float*)&this->m28 = ((::RelBook*)SP::RelationshipManager())->GetRel((unsigned int)(avatar), (unsigned int)(owner), 0);
}


// lifted by il2c_lift + l2c_search (ref@t1003); CI scorer MATCH; corpus status nonmatching/residual




// Handler objects AudioSetup::Setup builds; only their sizes and constructors matter here.
#define HANDLER(va, size) struct C_##va { uint32_t pad[(size) / 4]; __declspec(noinline) C_##va(); };
HANDLER(00ea5830, 0x3c)
HANDLER(00ea59b0, 0x44)

// @ 0x00ea55b0
extern "C" int __fastcall FUN_00ea55b0(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    float t1005;
    int t1006;
    t1001 = 0.0f;
    t1003 = (int)(self);
    int& t1003_r = t1003;
    *(int*)((char*)(t1003_r) + 4) = (int)vtbl_IHandlerRC;
    *(int*)((char*)(t1003_r) + 8) = (int)kRefCountBaseVtbl;
    t1004 = (int)0;
    *(int*)((char*)(t1003_r) + 12) = t1004;
    *(float*)((char*)(t1003_r) + 20) = t1001;
    t1005 = kFiveFloat;
    *(unsigned char*)((char*)(t1003_r) + 16) = (unsigned char)((int)1);
    *(int*)((char*)(t1003_r) + 24) = t1004;
    *(int*)((char*)(t1003_r) + 28) = t1004;
    *(int*)((char*)(t1003_r) + 32) = t1004;
    *(int*)((char*)(t1003_r)) = (int)vtbl_Prim0Main;
    *(int*)((char*)(t1003_r) + 4) = (int)vtbl_Prim0Ref;
    *(int*)((char*)(t1003_r) + 8) = (int)vtbl_PrimGme;
    t1006 = (int)gEmptyString16;
    *(int*)((char*)(t1003_r) + 36) = t1006;
    *(int*)((char*)(t1003_r) + 40) = t1006;
    *(int*)((char*)(t1003_r) + 44) = (int)gEmptyStringWEnd;
    *(int*)((char*)(t1003_r) + 52) = t1004;
    *(float*)((char*)(t1003_r) + 68) = t1005;
    return (int)(t1003_r);
}

// @ 0x00ea5650
bool Prim::MsgShutdown()
{
    void* srv = SP::MessageServer();
    if (srv != 0) {
        void* self = this ? (void*)((char*)this + 4) : 0;
        void** vtbl = *(void***)srv;
        ((void (__thiscall*)(void*, void*, u32, u32))vtbl[0x2c / 4])(
            srv, self, (u32)0x1959007, (u32)0xffffd8f1);
    }
    return this->BaseShutdown();
}

// @ 0x00ea56a0
bool Prim::Init2()
{
    if (!this->Init())
        return false;
    void* srv = SP::MessageServer();
    if (srv != 0) {
        void* self = this ? (void*)((char*)this + 4) : 0;
        void** vtbl = *(void***)srv;
        ((void (__thiscall*)(void*, void*, u32))vtbl[0x20 / 4])(srv, self, (u32)0x1959007);
    }
    float one = *(float*)&DAT_01485720;
    this->m3c = one;
    this->m38 = one;
    this->m40 = 0.0f;
    return true;
}

// @ 0x00ea5700
void Prim::ConfigParam()
{
    if (this->mpConfig != 0)
        vt::call2<void, u32, void*>(this->mpConfig, 0x30, (u32)0x9e3669da, &this->m44);
}

// @ 0x00ea5720
void Prim::Update1(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    if (this->m3c != this->m38) {
        float delta = this->m38 - this->m3c;
        float dir = *(float*)&g_zero <= delta ? *(float*)&DAT_01485720 : *(float*)&kNegOneFloat;
        float ad = (float)fabs(delta);
        float step = this->m40 * dt;
        if (step > ad)
            step = ad;
        this->m3c = step * dir + this->m3c;
    }
    SetValueDispatch(this, this->m3c);
}

// @ 0x00ea57c0
bool HandlerSub::Handle(u32 msg, float* pv)
{
    if (msg == 0x1959007) {
        float v = *pv;
        float w = this->f40;
        float d = v - this->f38;
        this->f34 = v;
        float f = (float)fabs(d);
        if (w != 0.0f && !(f < 1e-6)) {
            this->f3c = f / w;
            return true;
        }
        this->f38 = *pv;
    }
    return true;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014873d4[];
extern "C" unsigned char g_01487628[];
extern "C" unsigned char g_01487a48[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
// @ 0x00ea5830
C_00ea5830::C_00ea5830()
{
    int t1003 = (int)this;
    int* vp1 = (int*)((char*)t1003 + 4);
    *vp1 = (int)g_013eb384;
    int* vp2 = (int*)((char*)t1003 + 8);
    *vp2 = (int)g_013ef094;
    *(int*)((char*)t1003 + 12) = 0;
    *(unsigned char*)((char*)t1003 + 16) = 1;
    *(float*)((char*)t1003 + 20) = (float)(float)0;
    *(int*)((char*)t1003 + 24) = 0;
    *(int*)((char*)t1003 + 28) = 0;
    *(int*)((char*)t1003 + 32) = 0;
    *(int*)t1003 = (int)g_014873d4;
    int* vp3 = (int*)((char*)t1003 + 4);
    *vp3 = (int)g_01487628;
    int* vp4 = (int*)((char*)t1003 + 8);
    *vp4 = (int)g_01487a48;
    *(int*)((char*)t1003 + 36) = (int)g_01667bac;
    *(int*)((char*)t1003 + 40) = (int)g_01667bac;
    int* vp5 = (int*)((char*)t1003 + 44);
    *vp5 = (int)g_01667bad;
    *(int*)((char*)t1003 + 52) = 0;
    *(float*)((char*)t1003 + 56) = (float)(float)0;
}

// @ 0x00ea58c0
void Prim::Update2(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    void* sub = vt::call0<void*>(SP::App(), 0x50);
    void* viewer = vt::call0<void*>(sub, 0x1c);
    if (viewer == 0)
        return;
    float pos[3];
    ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)pos, 0, 0, 0);
    cTimeOfDay* tod = (cTimeOfDay*)Instance();
    if (tod == 0)
        return;
    float dayLen = tod->m24;
    float f = tod->GetSeconds(pos);
    // The comparison result is widened to float through the x87 unit (fild/fabs/compare
    // against 0.0f); an int local plus fabsf is what produces that exact sequence.
    int near_ = this->m38 - f < dayLen * 0.5f;
    if (fabsf((float)near_) != 0.0f)
        SetValueDispatch(this, f);
    this->m38 = f;
}

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0148741c[];
extern "C" unsigned char g_01487628[];
extern "C" unsigned char g_01487a48[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_016c6adc[];
extern "C" unsigned char g_016c6ae0[];
extern "C" unsigned char g_016c6ae4[];
// @ 0x00ea59b0
C_00ea59b0::C_00ea59b0()
{
    int t1003 = (int)this;
    int* vp1 = (int*)((char*)t1003 + 4);
    *vp1 = (int)g_013eb384;
    int* vp2 = (int*)((char*)t1003 + 8);
    *vp2 = (int)g_013ef094;
    *(int*)((char*)t1003 + 12) = 0;
    *(unsigned char*)((char*)t1003 + 16) = 1;
    *(float*)((char*)t1003 + 20) = (float)(float)0;
    *(int*)((char*)t1003 + 24) = 0;
    *(int*)((char*)t1003 + 28) = 0;
    *(int*)((char*)t1003 + 32) = 0;
    *(int*)t1003 = (int)g_0148741c;
    int* vp3 = (int*)((char*)t1003 + 4);
    *vp3 = (int)g_01487628;
    int* vp4 = (int*)((char*)t1003 + 8);
    *vp4 = (int)g_01487a48;
    *(int*)((char*)t1003 + 36) = (int)g_01667bac;
    *(int*)((char*)t1003 + 40) = (int)g_01667bac;
    int* vp5 = (int*)((char*)t1003 + 44);
    *vp5 = (int)g_01667bad;
    *(int*)((char*)t1003 + 52) = 0;
    *(float*)((char*)t1003 + 56) = (float)(float)(*(float*)g_016c6adc);
    *(float*)((char*)t1003 + 60) = (float)(float)(*(float*)g_016c6ae0);
    *(float*)((char*)t1003 + 64) = (float)(float)(*(float*)g_016c6ae4);
}

// @ 0x00ea5a60
void Prim::Update3(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    void* s1 = vt::call0<void*>(SP::AudioSystem(), 0x24);
    float* p = vt::call0<float*>(s1, 0x24);
    if (p[0] != this->m38 || p[1] != this->m3c || p[2] != this->m40) {
        *(u32*)&this->m38 = *(u32*)&p[0];
        *(u32*)&this->m3c = *(u32*)&p[1];
        *(u32*)&this->m40 = *(u32*)&p[2];
        void* s2 = vt::call0<void*>(SP::AudioSystem(), 0x24);
        float f = vt::call0<float>(s2, 0x20);
        int n = 0;
        if (SP::ObstacleManager() != 0)
            n = ((cObstacleManager*)SP::ObstacleManager())->Count((ObstaclePoint*)p, f, 1);
        SetValueDispatch(this, (float)n);
    }
}

// By value, like the scaling below: retail keeps a copy of the camera position in registers.
static __forceinline float Length(cSPVector3 v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static __forceinline cSPVector3 Scaled(cSPVector3 v, const float& scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    return v;
}

static __forceinline cSPVector3 Normalized(cSPVector3 v)
{
    return Scaled(v, 1.0f / Length(v));
}

// The same length, summed from z.
static __forceinline float LengthFromZ(cSPVector3 v)
{
    return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x);
}

static __forceinline cSPVector3 Difference(cSPVector3 a, const cSPVector3& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return a;
}

// @ 0x00ea5bc0
// The camera's distance from the planet's surface (or water) below it.
void Prim::Update4(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    SP::cViewer* viewer = (SP::cViewer*)vt::call0<void*>(SP::App(), 0x58);
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    if (viewer != 0 && planet != 0 && ((PlanetModel_s00b7_ec40*)planet)->GetIsPlanetLoaded()) {
        cSPVector3 position, forward, up, surface;
        viewer->GetCameraLocationInfo(&position, &forward, &up, 0);
        cSPVector3 direction = Normalized(position);
        const cSPVector3& ground =
            *(const cSPVector3*)planet->DirectionToSurfaceOrWaterPosition(&surface, &direction.x);
        SetValueDispatch(this, LengthFromZ(Difference(position, ground)));
    } else {
        SetValueDispatch(this, 0.0f);
    }
}

// @ 0x00ea5d60
void Prim::Update5(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    float v;
    if (planet == 0 || planet->m24 == 0)
        v = 0.0f;
    else
        v = *(float*)&DAT_01485720;
    SetValueDispatch(this, v);
}

// @ 0x00ea5e40
void Prim::Update6(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    void* o = planet->m24;
    if (o != 0) {
        void** vtbl = *(void***)this;
        AtmosphereObj* p = ((AtmosphereObj* (__thiscall*)(void*))((*(void***)o)[0x10 / 4]))(o);
        ((void (__thiscall*)(Prim*, float))vtbl[0x34 / 4])(this, ((::AtmosphereObj_s00e2_8a00*)p)->GetAtmosphereDensity());
    }
}

// @ 0x00ea5f20
void Prim::Update7(float dt, u32 id)
{
    Terraforming* tf = (Terraforming*)SP::GetActivePlanet();
    if (tf != 0) {
        void** vtbl = *(void***)this;
        float r = ((::VPlanet*)tf)->GetAtmosphereScore();
        ((void (__thiscall*)(Prim*, float))vtbl[0x34 / 4])(this, r);
    }
}

// @ 0x00ea5fe0
void Prim::Update8(float dt, u32 id)
{
    Terraforming* tf = (Terraforming*)SP::GetActivePlanet();
    if (tf != 0) {
        void** vtbl = *(void***)this;
        float r = ((::VPlanet*)tf)->GetTemperatureScore();
        ((void (__thiscall*)(Prim*, float))vtbl[0x34 / 4])(this, r);
    }
}

// @ 0x00ea60a0
// The planet's radius at the surface (or water) below the camera.
void Prim::Update9(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    SP::cViewer* viewer = (SP::cViewer*)vt::call0<void*>(SP::App(), 0x58);
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    if (viewer != 0 && planet != 0 && ((PlanetModel_s00b7_ec40*)planet)->GetIsPlanetLoaded()) {
        cSPVector3 position, forward, up, surface;
        viewer->GetCameraLocationInfo(&position, &forward, &up, 0);
        cSPVector3 direction = Normalized(position);
        const cSPVector3& ground =
            *(const cSPVector3*)planet->DirectionToSurfaceOrWaterPosition(&surface, &direction.x);
        SetValueDispatch(this, sqrtf(ground.z * ground.z + ground.y * ground.y + ground.x * ground.x));
    } else {
        SetValueDispatch(this, 0.0f);
    }
}

// @ 0x00ea6230
void Prim::Update10(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    NounManager* nm = (NounManager*)SP::NounManager();
    if (nm == 0)
        return;
    void* av = ((SP::cGameNounManager*)nm)->GetAvatar();
    if (av == 0)
        return;
    struct V3 { float x, y, z; };
    V3* p = vt::call0<V3*>((char*)av + 0xc0, 0x2c);
    V3 v = *p;
    SetValueDispatch(this, (float)sqrt(((double)v.z * v.z + (double)v.y * v.y)
        + (double)v.x * v.x));
}

// @ 0x00ea6340
void Prim::Update11(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
}

// ===========================================================================================================
// Creature-ability primitive handlers, moved from match/slices/s00ea63f0/s00ea63f0.cpp.
// Recurring engine entry points (the original VAs):
//   0x00a16ed0  PrimBase::SetValue(this, float, int) (0x00a16f00 HandleMessage, 0x00a16f60 Init)
//   0x0067dcc0  SP::MessageServer() -> server with Post(+0x20) and Send(+0x2c)






extern "C" float kF2;                                                // 0x013f4fd0
extern float g_13eb95c;                                              // 0x013eb95c (3.0f)
extern "C" const float g_014853e0;                                   // 0x014853e0 (4.0f)



extern "C" float kFh;                                                // 0x013eeda0
extern "C" u8    kItemKey[];                                         // 0x016c6b24
extern "C" char  gpGlobalUI[];                                         // 0x016c7aa4

struct MsgServer_s00ea63f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void Post(void* self, u32 id);              // +0x20
    virtual void v24(); virtual void v28();
    virtual void Send(void* self, u32 id, int flag);    // +0x2c
};
struct InvObj_s00ea63f0 {
    virtual bool v00(); virtual bool v01(); virtual bool v02(); virtual bool v03();
    virtual bool v04(); virtual bool v05(); virtual bool v06(); virtual bool v07();
    virtual bool v08(); virtual bool v09(); virtual bool v10(); virtual bool v11();
    virtual bool v12(); virtual bool v13(); virtual bool v14(); virtual bool v15();
    virtual bool v16(); virtual bool v17(); virtual bool v18(); virtual bool v19();
    virtual bool v20(); virtual bool v21(); virtual bool v22(); virtual bool v23();
    virtual bool v24(); virtual bool v25(); virtual bool v26(); virtual bool v27();
    virtual bool v28();
    virtual bool Has(const void* key);      // +0x74
};
struct AppStateObj_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual u32 GetState();                 // +0x38
};
struct SpaceGameObj_s00ea63f0 {
    InvObj_s00ea63f0* GetPlayerInventory()  // 0x00a1ad60
    {
        return (InvObj_s00ea63f0*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory();
    }
};
struct InvQuery_s00ea63f0 {
    char QueryUfoA();                       // 0x00c372c0
    char QueryUfoB();                       // 0x00c37300
};
struct HandlerVtbl_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Commit(float value);       // +0x34
};
#define COMMIT(s, v) ((HandlerVtbl_s00ea63f0*)(s))->Commit(v)
struct AppVtbl_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual u32  GetState();                // +0x38
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15();
    virtual void* GetObj();                 // +0x58
};

// @ 0x00ea63f0
// "one of the listed item keys is in the player's inventory"
void __fastcall F_ea663f0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    AppStateObj_s00ea63f0* app = (AppStateObj_s00ea63f0*)SP::App();
    if (app->GetState() != 0x1654c05)
        return;

    if (SpaceGameGet() == 0)
        return;

    void* sim = SpaceGameGet();
    InvObj_s00ea63f0* inv = ((SpaceGameObj_s00ea63f0*)sim)->GetPlayerInventory();
    if (inv == 0)
        return;

    if (inv->Has(&kItemKey[0x18]) || inv->Has(&kItemKey[0x24]) || inv->Has(&kItemKey[0x30])
        || inv->Has(&kItemKey[0x3c]) || inv->Has(&kItemKey[0x48]) || inv->Has(&kItemKey[0x54])
        || inv->Has(&kItemKey[0x60]) || inv->Has(&kItemKey[0x6c]) || inv->Has(&kItemKey[0x78])) {
        COMMIT(self, g_13eb95c);
        return;
    }
    if (inv->Has(&kItemKey[0x0c])) { COMMIT(self, g_f1470f1c); return; }
    if (inv->Has(&kItemKey[0x00])) {
        COMMIT(self, 1.0f);
        return;
    }
    COMMIT(self, 0.0f);
}

// @ 0x00ea6610
// register the handler, then Init
bool __fastcall Ability_6610(PrimBase* self, void* /*edx*/)
{
    if (!self->Init())
        return false;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)SP::MessageServer();
    if (s == 0)
        return true;
    void* payload = self ? (char*)self + 4 : 0;
    s->Post(payload, 0x5cbe8ff);
    return true;
}

// @ 0x00ea6660
// unregister the handler, then Shutdown
bool __fastcall Ability_6660(PrimBase* self, void* /*edx*/)
{
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)SP::MessageServer();
    if (s != 0)
    {
        void* payload = self ? (char*)self + 4 : 0;
        s->Send(payload, 0x5cbe8ff, 0xffffd8f1);
    }
    return self->Shutdown();
}

// @ 0x00ea66a0
// message handler: the message argument is a float at +0, forwarded to slot +0x34
char __fastcall Ability_66a0(void* self, void* /*edx*/, u32 id, float* value)
{
    if (id == 0x5cbe8ff)
    {
        void* obj = (char*)self - 4;
        COMMIT(obj, *value);
    }
    return 1;
}

// @ 0x00ea6760
// "the camera is close to the planet's model"
struct ViewObj_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual SP::cViewer* GetViewer();          // +0x1c
};
struct AppViewObj_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void* GetView();                          // +0x50
};
struct ModelGeom_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual float* GetRadius();                       // +0x0c
};
void __fastcall Ability_6760(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    AppViewObj_s00ea63f0* app = (AppViewObj_s00ea63f0*)SP::App();
    ViewObj_s00ea63f0* view = (ViewObj_s00ea63f0*)app->GetView();
    if (view == 0)
        return;
    SP::cViewer* viewer = view->GetViewer();
    if (viewer == 0)
        return;

    cSPVector3 v;
    viewer->GetCameraLocationInfo(&v, 0, 0, 0);
    float d2 = v.x * v.x + v.z * v.z + v.y * v.y;

    void* pm = SP::PlanetModel();
    void* q = *(void**)((char*)pm + 0x24);
    if (q == 0)
        return;
    float* r = ((ModelGeom_s00ea63f0*)q)->GetRadius();
    float limit = r[0x3c / 4] * r[0x38 / 4] + r[0x34 / 4];
    int hit = limit > sqrtf(d2);
    COMMIT(self, (float)hit);
}

// @ 0x00ea68d0
// "any of my units has moved recently"
struct SimCtx_s00ea63f0 {
    float Perf() { return ((cPlanet_s00c8_30f0*)this)->GetTemperatureScore(); }                           // 0x00c70a20
    int   Count();                          // 0x00c70fb0
};
void __fastcall Ability_68d0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);
    COMMIT(self, 0.0f);

    void* p = SP::GetActivePlanet();
    if (p != 0)
    {
        float a = ((SimCtx_s00ea63f0*)p)->Perf();
        bool r = (gkSettleTime < a) && (((SimCtx_s00ea63f0*)p)->Count() == 0);
        COMMIT(self, (float)r);
    }
}

// @ 0x00ea69e0
void __fastcall Ability_69e0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);
    COMMIT(self, 0.0f);

    void* p = SP::GetActivePlanet();
    if (p != 0)
    {
        float a = ((SimCtx_s00ea63f0*)p)->Perf();
        bool r = (a < kPointTwo) && (((SimCtx_s00ea63f0*)p)->Count() == 0);
        COMMIT(self, (float)r);
    }
}

// @ 0x00ea6ae0
bool __fastcall Ability_6ae0(PrimBase* self, void* /*edx*/)
{
    if (!self->Init())
        return false;
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)SP::MessageServer();
    s->Post(payload, 0x248975f);
    return true;
}

// @ 0x00ea6b20
bool __fastcall Ability_6b20(PrimBase* self, void* /*edx*/)
{
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)SP::MessageServer();
    s->Send(payload, 0x248975f, 0xffffd8f1);
    return self->Shutdown();
}

// @ 0x00ea6b60
// message handler
char __fastcall Ability_6b60(void* self, void* /*edx*/, u32 id, float* value)
{
    if (id == 0x248975f)
    {
        void* obj = (char*)self - 4;
        COMMIT(obj, 0.0f);
        void* p = SP::GetActivePlanet();
        if (p == 0)
            return 1;
        COMMIT(obj, (float)(((SimCtx_s00ea63f0*)p)->Count() > 0));
    }
    return 1;
}

// @ 0x00ea6c40
// planet terraforming stage -> committed value
struct PlanetKind_s00ea63f0 {
    int GetKind() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }                           // 0x00c70e00
};
struct TerraformingManager {
    int PlanetTerraformDist(void* rec);      // 0x00bbc670
};
void __fastcall Ability_6c40(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    void* planet = SP::GetActivePlanet();
    if (planet == 0)
        return;

    switch (((PlanetKind_s00ea63f0*)planet)->GetKind())
    {
    case 1:
    {
        void* field = *(void**)((char*)planet + 0x13c);
        void* tm = SP::TerraformingManager();
        if (tm == 0 || ((::TerraformingManager*)tm)->PlanetTerraformDist(field) != 0)
        {
            if (*(u32*)((char*)field + 0xd0) != *(u32*)((char*)field + 0xd4))
                COMMIT(self, g_f1470f1c);
            else
                COMMIT(self, 1.0f);
            return;
        }
        COMMIT(self, 0.0f);
        return;
    }
    case 3: COMMIT(self, g_13eb95c); return;
    case 4: COMMIT(self, g_014853e0); return;
    case 5: COMMIT(self, kFiveFloat); return;
    default: COMMIT(self, 0.0f); return;
    }
}

// @ 0x00ea6dd0
// game-phase indicator
struct GameTime_s00ea63f0 {
    char pad00[0x48];
    u32  m48;                                // +0x48
    void GetTimes(float* a, float* b, float* c, float* d); // 0x00b31700
    float GetValue();                        // 0x00b31730
};
void __fastcall Ability_6dd0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    GameTime_s00ea63f0* g = (GameTime_s00ea63f0*)SP::GameTimeManager();
    if (g == 0)
        return;
    if ((g->m48 & 1) != 0)
    {
        COMMIT(self, 0.0f);
        return;
    }
    float a, b, c, d;
    g->GetTimes(&a, &b, &c, &d);
    float r = g->GetValue();
    if (r == a)      COMMIT(self, 1.0f);
    else if (r == b) COMMIT(self, g_f1470f1c);
    else if (r == c) COMMIT(self, g_014853e0);
    else if (r == d) COMMIT(self, kFh);
}

// @ 0x00ea6f20
void __fastcall Ability_6f20(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    void* p = SP::GetActivePlanet();
    if (p != 0)
    {
        void* q = *(void**)((char*)p + 0x13c);
        if (q != 0)
        {
            u32 r = ((*(u32*)((char*)q + 0xbc) != *(u32*)((char*)q + 0xc0)) << 1)
                  | (*(u32*)((char*)q + 0xd0) != *(u32*)((char*)q + 0xd4));
            COMMIT(self, (float)r);
        }
    }
}

// @ 0x00ea7020
// predicate: true when the noun's vtable slot +0x58 reports "nothing"
struct Noun58_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual char IsNothing();               // +0x58
};
bool __cdecl Ability_7020(void* obj)
{
    Noun58_s00ea63f0* p = (Noun58_s00ea63f0*)((char*)obj + 0x120);
    return p->IsNothing() == 0;
}

// @ 0x00ea7040
struct Noun120_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual float* GetPos();                 // +0x2c
};
__declspec(noinline) void* __cdecl Ability_7040(void** range, float* ctx, char(__cdecl* pred)(void*))
{
    void* pBest = 0;
    float fBest = kMaxFloat;
    void** pCur = (void**)range[0];
    void** pEnd = (void**)range[1];
    for (; pCur != pEnd; pCur++) {
        void* pNoun = *pCur;
        if (pred(pNoun)) {
            Noun120_s00ea63f0* p = (Noun120_s00ea63f0*)((char*)pNoun + 0x120);
            float* pos = p->GetPos();
            float fY = pos[1] - ctx[1];
            float fX = pos[0] - ctx[0];
            float fZ = pos[2] - ctx[2];
            float fDist = (fX * fX + fY * fY) + fZ * fZ;
            if (fDist < fBest) {
                pBest = pNoun;
                fBest = fDist;
            }
        }
    }
    return pBest;
}

// cTribeModeStrategy() object: +0x1c8 holds an object with a float getter 0x00bc22b0.
struct TribeObj_s00ea63f0 {
    float Value();                          // 0x00bc22b0
};
// @ 0x00ea7190
void __fastcall Ability_7190(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    struct Pad { char pad[0x1c8]; };
    struct Sub {
        TribeObj_s00ea63f0* m;
        bool Has() const { return m != 0; }
        TribeObj_s00ea63f0* Get() const { return m; }
    };
    struct Tribe2 : Pad, Sub {};

    float r = kMaxFloat;
    void* app = SP::App();
    if (((AppVtbl_s00ea63f0*)app)->GetState() == 0x1654c02)
    {
        if (((Tribe2*)SP::TribeModeStrategy())->Has())
        {
            r = ((Tribe2*)SP::TribeModeStrategy())->Get()->Value();
            COMMIT(self, r);
            return;
        }
    }
    COMMIT(self, r);
}

// SP::NounManager() object: 0x00b25c30 is a plain __thiscall getter.
struct Xform_s00ea63f0 {
    void Decompose(float* pos, float* c, float* b, float* a)  // 0x007c3d30
    {
        ((SP::cViewer*)this)->GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)c, (cSPVector3*)b, (cSPVector3*)a);
    }
};
struct cGameNounManager_s00b2_5c30 {
    void* Query();                          // 0x00b25c30
    void* GetAv() { return ((SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
};
// polymorphic sub-object living at +0xc0 of the noun-manager result.
struct AvSub_s00ea63f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void* Get();                    // +0x2c
};
struct Av_s00ea63f0 {
    char   pad00[0xc0];
    AvSub_s00ea63f0 m;                      // +0xc0
};
// audio system: vtable +0x2c returns the component mixer, whose +0x08 queries a channel.
struct AudioComp_s00ea63f0 {
    virtual void v00(); virtual void v04();
    virtual int  Query(void* r);            // +0x08
};
struct AudioSys_s00ea63f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual AudioComp_s00ea63f0* Get();     // +0x2c
};
// @ 0x00ea72a0
void __fastcall Ability_72a0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    float r = 0.0f;
    void* app = SP::App();
    u32 st = ((AppVtbl_s00ea63f0*)app)->GetState();
    if (st == 0x1654c04 || st == 0x1654c05)
    {
        void* n = SP::NounManager();
        if (((cGameNounManager_s00b2_5c30*)n)->Query() != 0)
            r = kOne;
    }
    COMMIT(self, r);
}

// @ 0x00ea7690
void __fastcall Ability_7690(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    ((Prim*)self)->Update0(value, id);
    COMMIT(self, (float)*(u8*)((char*)self + 0x24));
}

// @ 0x00ea7830
bool __fastcall Ability_7830(PrimBase* self, void* /*edx*/)
{
    if (!self->Init())
        return false;
    *(u32*)((char*)self + 0x38) = *(u32*)&kDefaultPosX;
    *(u32*)((char*)self + 0x3c) = *(u32*)&kDefaultPosY;
    *(u32*)((char*)self + 0x40) = *(u32*)&kDefaultPosZ;
    return true;
}

// @ 0x00ea7870
void __fastcall Ability_7870(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    void* app = SP::App();
    void* a = ((AppVtbl_s00ea63f0*)app)->GetObj();
    if (a != 0)
    {
        float pos[3], f0[3], f1[3], f2[3];
        ((Xform_s00ea63f0*)a)->Decompose(pos, f2, f1, f0);
        float dx = pos[0] - *(float*)((char*)self + 0x38);
        float dy = pos[1] - *(float*)((char*)self + 0x3c);
        float dz = pos[2] - *(float*)((char*)self + 0x40);
        COMMIT(self, sqrt(dx * dx + dy * dy + dz * dz));
        *(u32*)((char*)self + 0x38) = ((u32*)pos)[0];
        *(u32*)((char*)self + 0x3c) = ((u32*)pos)[1];
        *(u32*)((char*)self + 0x40) = ((u32*)pos)[2];
    }
}

// @ 0x00ea79a0
void __fastcall Ability_79a0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    void* n = SP::NounManager();
    if (n != 0)
    {
        void* av = ((cGameNounManager_s00b2_5c30*)n)->GetAv();
        if (av != 0)
        {
            void* r = ((Av_s00ea63f0*)av)->m.Get();
            void* sys = SP::AudioSystem();
            COMMIT(self, (float)(((AudioSys_s00ea63f0*)sys)->Get()->Query(r) == 3));
        }
    }
}

// @ 0x00ea7ab0
bool __fastcall Ability_7ab0(PrimBase* self, void* /*edx*/)
{
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)SP::MessageServer();
    s->Post(payload, 0x553fe73);
    return self->Init();
}

// @ 0x00ea7ae0
bool __fastcall Ability_7ae0(PrimBase* self, void* /*edx*/)
{
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)SP::MessageServer();
    s->Send(payload, 0x553fe73, 0xffffd8f1);
    return self->Shutdown();
}

// @ 0x00ea7b20
// message handler: the message argument is a float at +8.
char __fastcall Ability_7b20(void* self, void* /*edx*/, u32 id, float* value)
{
    if (id == 0x553fe73)
    {
        void* obj = (char*)self - 4;
        COMMIT(obj, value[2]);
        return 1;
    }
    return ((PrimBase*)self)->HandleMessage((int)id, value);
}

// @ 0x00ea7be0
// 0x00cf7500 is a plain __thiscall getter returning this->m_ec; 0x00e042b0 is a plain __thiscall predicate.
struct CivStrategy_s00ea63f0 {
    void* GetChild();                       // 0x00cf7500
};
struct cSPUIGlobalUI {
    bool AnyCivSlotUsed();                        // 0x00e042b0
};
void __fastcall Ability_7be0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    unsigned char r = 0;
    CivStrategy_s00ea63f0* m = (CivStrategy_s00ea63f0*)CivModeStrategy();
    if (m != 0)
    {
        cSPUIGlobalUI* a = (cSPUIGlobalUI*)m->GetChild();
        if (a != 0 && *(void**)((char*)a + 0x64) != 0)
            r = ((cSPUIGlobalUI*)*(void**)((char*)a + 0x64))->AnyCivSlotUsed();
    }
    COMMIT(self, (float)r);
}

// @ 0x00ea7cd0
// 0x01065fd0 is a plain __thiscall predicate (this in ecx, no stack args).
struct SimQ_s00ea63f0 {
    char Query();                           // 0x01065fd0
};
void __fastcall Ability_7cd0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    unsigned char r = 0;
    void* g = SpaceGameGet();
    if (g != 0 && *(void**)((char*)g + 0x14) != 0)
        r = ((SimQ_s00ea63f0*)*(void**)((char*)g + 0x14))->Query();
    COMMIT(self, (float)r);
}

// @ 0x00ea7db0
void __fastcall Ability_7db0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    unsigned char r = 0;
    void* sim = SP::GetUFOSimulator();
    if (sim != 0)
    {
        InvObj_s00ea63f0* inv = ((SpaceGameObj_s00ea63f0*)sim)->GetPlayerInventory();
        if (inv != 0)
            r = ((InvQuery_s00ea63f0*)inv)->QueryUfoA();
    }
    COMMIT(self, (float)r);
}

// @ 0x00ea7e90
void __fastcall Ability_7e90(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    unsigned char r = 0;
    void* sim = SP::GetUFOSimulator();
    if (sim != 0)
    {
        InvObj_s00ea63f0* inv = ((SpaceGameObj_s00ea63f0*)sim)->GetPlayerInventory();
        if (inv != 0)
            r = ((InvQuery_s00ea63f0*)inv)->QueryUfoB();
    }
    COMMIT(self, (float)r);
}

// @ 0x00ea7f70
struct UfoData_s00ea63f0 {
    float  GetProgressF();                          // 0x00f19160
    float  GetA();                          // 0x00f19170
    float* GetB();                          // 0x00f19180
};
void __fastcall Ability_7f70(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    void* g = *(void**)gpGlobalUI;
    float out = kMaxFloat;
    if (g != 0)
    {
        void* o = *(void**)((char*)g + 0x78);
        if (o != 0)
        {
            out = ((UfoData_s00ea63f0*)o)->GetA();
            float* v = ((UfoData_s00ea63f0*)o)->GetB();
            SetGlobalProperty(0x41543a2d, v[0]);
            SetGlobalProperty(0x41543a2c, v[1]);
            SetGlobalProperty(0x41543a2f, v[2]);
        }
    }
    COMMIT(self, out);
}

// @ 0x00ea80a0
void __fastcall Ability_80a0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    float out = 0.0f;
    void* g = *(void**)gpGlobalUI;
    if (g != 0)
    {
        void* o = *(void**)((char*)g + 0x78);
        if (o != 0)
            out = ((UfoData_s00ea63f0*)o)->GetProgressF();
    }
    COMMIT(self, out);
}

// @ 0x00ea8100
// GmeEditorResBase / IMsgHandler / GmeRefCounted deleting destructor
struct GmeRefCounted_s00ea63f0 {
    void* mVt0;      // +0x00
    void* mVt1;      // +0x04
    void* mVt2;      // +0x08
    u32   pad0c;     // +0x0c
    u32   pad10;     // +0x10
    u32   pad14;     // +0x14
    void* m18;       // +0x18
    void* m1c;       // +0x1c
    u32   m20;       // +0x20
    u32   m24;       // +0x24  vector begin
    u32   m28;       // +0x28
    u32   m2c;       // +0x2c  vector end (sized-delete threshold = begin + 1)
};
// The interface the destructor walks at +0x18; slot +4 is its Release().
struct DtorIface_s00ea63f0 {
    virtual void v00();                 // +0x00
    virtual void Release();             // +0x04
};
void* __fastcall GmeEditorResBase_dtor(GmeRefCounted_s00ea63f0* self, void* /*edx*/, unsigned char flags)
{
    if ((int)(self->m2c - self->m24) > 1 && self->m24 != 0)
        operator delete[]((void*)self->m24);

    DtorIface_s00ea63f0* p = (DtorIface_s00ea63f0*)self->m18;
    if (p != 0)
        p->Release();

    self->mVt2 = (void*)kRefCountBaseVtbl;
    self->mVt1 = (void*)vtbl_PaintSystem;
    self->mVt0 = (void*)vtbl_cEditorResource;

    if (flags & 1)
        operator delete[](self);
    return self;
}

// ===========================================================================================================
// Audio setup and listener handlers, moved from match/slices/s00ea8160/s00ea8160.cpp.
void* __cdecl operator new(size_t size, const char* name, int a, int b, int c, int d);   // 0x00f473a0

struct IRefCounted {
    virtual void v0();
    virtual void v1();
    virtual void AddRef();                  // +8
    virtual void Release();                 // +0xc
};
namespace SP {
struct cSummaryHandler : IRefCounted {
    uint32_t pad04[(0x6c - 4) / 4];
    cSummaryHandler();                      // 0x00eaa7c0
    void Shutdown() { ((SP::Audio::cMixModeManagerImpl*)this)->Shutdown(); }  // 0x00ea9c70
    void Init() { ((SP::Audio::cMixModeManagerImpl*)this)->Init(); }          // 0x00eaa9a0
};
}
// Intrusive smart pointer exactly as the engine's AutoRefCount.
struct MixModeRef {
    SP::cSummaryHandler* mp;
    SP::cSummaryHandler* operator->() const { return mp; }
    operator bool() const { return mp != 0; }
    MixModeRef& operator=(SP::cSummaryHandler* p)
    {
        SP::cSummaryHandler* old = mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    void reset()
    {
        SP::cSummaryHandler* old = mp;
        if (old) {
            mp = 0;
            old->Release();
        }
    }
};
// Creature-ability / audio handler objects; only their sizes and constructors matter here.
HANDLER(00ea5b30, 0x38)
HANDLER(00ea5cd0, 0x38)
HANDLER(00ea5db0, 0x38)
HANDLER(00ea5e90, 0x38)
HANDLER(00ea5f50, 0x38)
HANDLER(00ea6010, 0x38)
HANDLER(00ea61a0, 0x38)
HANDLER(00ea62b0, 0x38)
HANDLER(00ea55b0, 0x48)
HANDLER(00ea6360, 0x38)
HANDLER(00ea6580, 0x38)
HANDLER(00ea66d0, 0x38)
HANDLER(00ea6840, 0x38)
HANDLER(00ea6950, 0x38)
HANDLER(00ea6a50, 0x38)
HANDLER(00ea6bb0, 0x38)
HANDLER(00ea6d40, 0x38)
HANDLER(00ea6e90, 0x38)
HANDLER(00ea6f90, 0x38)
HANDLER(00ea7100, 0x38)
HANDLER(00ea7210, 0x38)
HANDLER(00ea7310, 0x4c)
HANDLER(00ea73a0, 0x4c)
HANDLER(00ea7440, 0x4c)
HANDLER(00ea74d0, 0x4c)
HANDLER(00ea7560, 0x4c)
HANDLER(00ea7600, 0x40)
HANDLER(00ea76d0, 0x40)
HANDLER(00ea77a0, 0x44)
HANDLER(00ea7910, 0x38)
HANDLER(00ea7a20, 0x38)
HANDLER(00ea7b50, 0x38)
HANDLER(00ea7c40, 0x38)
HANDLER(00ea7d20, 0x38)
HANDLER(00ea7e00, 0x38)
HANDLER(00ea7ee0, 0x38)
HANDLER(00ea8010, 0x38)

struct cAmbienceLayerManager_s00e9_e750 {                         // 0x7dc bytes, has a vtable
    virtual void v0();
    virtual void v1();
    virtual void vf2();                     // +8
    uint32_t pad04[(0x7dc - 4) / 4];
    cAmbienceLayerManager_s00e9_e750();                           // 0x00e9e750
};

// EA::Audio system (GetSystemAT): handlers are registered at slot 6.
struct cAudioAT {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual float* GetListenerPos(int flag);  // +0x10
    virtual void s5();
    virtual void Register(void* handler);   // +0x18
};
// SP::AudioSystem
struct cAudioSystem_s00ea8160 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7();
    virtual void RegisterLayer(cAmbienceLayerManager_s00e9_e750* o);  // +0x20
    virtual void s9();
    virtual void SetObject(void* o);        // +0x28
};


struct AudioSetup {
    uint32_t pad00[3];
    MixModeRef mMixMgr;                     // +0xc
    bool Setup();
    bool FUN_00ea8a90(int id, int unused);
    bool FUN_00ea8ad0();
};
#define REGISTER(T) at->Register(new ("Audio", 0, 0, 0, 0) T())

// @ 0x00ea8160
bool AudioSetup::Setup()
{
    cAudioAT* at = ((cAudioAT*)::GetSystemAT());
    cAudioSystem_s00ea8160* sys = (cAudioSystem_s00ea8160 *)SP::AudioSystem();
    if (at != 0 && sys != 0) {
        if (mMixMgr) {
            mMixMgr->Shutdown();
            mMixMgr.reset();
        }
        mMixMgr = new ("Audio", 0, 0, 0, 0) SP::cSummaryHandler();
        mMixMgr->Init();
        REGISTER(C_00ea5b30); REGISTER(C_00ea5cd0); REGISTER(C_00ea5db0);
        REGISTER(C_00ea5e90); REGISTER(C_00ea5f50); REGISTER(C_00ea5830);
        REGISTER(C_00ea6010); REGISTER(C_00ea61a0); REGISTER(C_00ea59b0);
        REGISTER(C_00ea62b0); REGISTER(C_00ea55b0); REGISTER(C_00ea6360);
        REGISTER(C_00ea6580); REGISTER(C_00ea66d0); REGISTER(C_00ea6840);
        REGISTER(C_00ea6950); REGISTER(C_00ea6a50); REGISTER(C_00ea6bb0);
        REGISTER(C_00ea6d40); REGISTER(C_00ea6e90); REGISTER(C_00ea6f90);
        REGISTER(C_00ea7100); REGISTER(C_00ea7210); REGISTER(C_00ea7310);
        REGISTER(C_00ea73a0); REGISTER(C_00ea7440); REGISTER(C_00ea74d0);
        REGISTER(C_00ea7560); REGISTER(C_00ea7600); REGISTER(C_00ea76d0);
        REGISTER(C_00ea77a0); REGISTER(C_00ea7910); REGISTER(C_00ea7a20);
        REGISTER(C_00ea7b50); REGISTER(C_00ea7c40); REGISTER(C_00ea7d20);
        REGISTER(C_00ea7e00); REGISTER(C_00ea7ee0); REGISTER(C_00ea8010);
        cAmbienceLayerManager_s00e9_e750* layer = new ("Audio", 0, 0, 0, 0) cAmbienceLayerManager_s00e9_e750();
        sys->RegisterLayer(layer);
        layer->vf2();
        sys->SetObject(new ("Audio", 0, 0, 0, 0) SP::Audio::IEventModifier());
    }
    return true;
}


// @ 0x00ea89d0
struct DtorA {
    void* vtbl0;                             // +0x00
    void* vtbl4;                             // +0x04
    void* vtbl8;                             // +0x08
    char pad0c[0x0c];
    IRefCounted* obj18;                      // +0x18
    char pad1c[0x1c];
    char* begin38;                           // +0x38
    char gap3c[4];
    char* end40;                             // +0x40
    DtorA* FUN_00ea89d0(unsigned char flags);
};
DtorA* DtorA::FUN_00ea89d0(unsigned char flags)
{
    if (end40 - begin38 > 1 && begin38 != 0)
        operator delete[](begin38);
    if (obj18 != 0)
        obj18->v1();
    vtbl8 = (void*)kRefCountBaseVtbl;
    vtbl4 = (void*)vtbl_PaintSystem;
    vtbl0 = (void*)vtbl_cEditorResource;
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00ea8a30
struct DtorB {
    void* vtbl0;                             // +0x00
    void* vtbl4;                             // +0x04
    void* vtbl8;                             // +0x08
    char pad0c[0x0c];
    IRefCounted* obj18;                      // +0x18
    char pad1c[0x10];
    char* begin2c;                           // +0x2c
    char gap30[4];
    char* end34;                             // +0x34
    DtorB* FUN_00ea8a30(unsigned char flags);
};
DtorB* DtorB::FUN_00ea8a30(unsigned char flags)
{
    if (end34 - begin2c > 1 && begin2c != 0)
        operator delete[](begin2c);
    if (obj18 != 0)
        obj18->v1();
    vtbl8 = (void*)kRefCountBaseVtbl;
    vtbl4 = (void*)vtbl_PaintSystem;
    vtbl0 = (void*)vtbl_cEditorResource;
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

struct MsgServerIface {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4();
    virtual void Send14(int id, int a, int b);       // +0x14
    virtual void m6(); virtual void m7();
    virtual void Send20(void* self, int id);         // +0x20
};

// @ 0x00ea8a90
bool AudioSetup::FUN_00ea8a90(int id, int unused)
{
    bool ok = (id == 0x0578f803);
    if (ok) {
        Setup();
        MsgServerIface* m = (MsgServerIface *)SP::MessageServer();
        m->Send14(0x07c7686f, 0, 0);
    }
    return ok;
}

// @ 0x00ea8ad0
bool AudioSetup::FUN_00ea8ad0()
{
    MsgServerIface* m = (MsgServerIface *)SP::MessageServer();
    m->Send20(this, 0x0578f803);
    return Setup();
}

struct RefHolder {
    char pad00[0x14];
    IRefCounted sub;                         // +0x14
};
struct ManagerIface {
    virtual void m0(); virtual void m1(); virtual void m2();
    virtual void V0c(void* outField, void** outObj, int a, int b, int c, int d); // +0xc
};

struct AudioObj {
    virtual void a0();  virtual void a1();  virtual void a2();  virtual void a3();
    virtual void a4();  virtual void a5();  virtual void a6();  virtual void a7();
    virtual void a8();  virtual void a9();  virtual void a10(); virtual void a11();
    virtual void a12();
    virtual void SetVolume(float volume);    // +0x34
    virtual void v38();                      // +0x38
    int field04;                             // +0x04
    char pad08[0x18 - 0x08];
    IRefCounted* field18;                    // +0x18
    char pad1c[0x20 - 0x1c];                 // +0x1c..+0x1f
    int  m20;                                // +0x20
    float f24;                               // +0x24
    float f28;                               // +0x28
    float f2c;                               // +0x2c
    float f30;                               // +0x30
    float f34;                               // +0x34
    __forceinline void SetValue(float f, int a) { ((PrimBase*)this)->SetValue(f, a); }  // 0x00a16ed0
    bool FUN_00ea8ed0();
    void FUN_00ea8af0(float f, int a);
    void FUN_00ea8c30(float f, int a);
};

// @ 0x00ea8ed0
bool AudioObj::FUN_00ea8ed0()
{
    SetVolume(0.0f);
    MsgServerIface* server = (MsgServerIface *)EA::Messaging::GetServer();
    if (server != 0) {
        // EA::Messaging::IHandlerRC is a secondary base of the audio-listener receiver at +0x04;
        // Send20 is Server::AddHandler(IHandlerRC*, id) at vtable slot 8 (+0x20).
        struct IHandlerRC {
            virtual ~IHandlerRC() = 0;
            virtual bool HandleMessage(unsigned id, void* message) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
        };
        struct PrimitiveBase { virtual void Reserved() = 0; };
        struct AudioListenerReceiver : PrimitiveBase, IHandlerRC {};
        AudioListenerReceiver& receiver = *reinterpret_cast<AudioListenerReceiver*>(this);
        server->Send20(static_cast<IHandlerRC*>(&receiver), 0x02b0c259);
    }

    void* local = 0;
    ManagerIface* mgr = (ManagerIface *)SP::ResourceManager();
    if (local != 0) {
        void* tmp = local;
        local = 0;
        ((IRefCounted*)tmp)->v1();
    }
    mgr->V0c(&f28, &local, 0, 0, 0, 0);

    IRefCounted* nw = local != 0 ? &((RefHolder*)local)->sub : 0;
    IRefCounted* old = field18;
    if (nw != old) {
        if (nw != 0) nw->v0();
        field18 = nw;
        if (old != 0) old->v1();
    }
    v38();
    if (local != 0)
        ((IRefCounted*)local)->v1();
    return true;
}

// Listener-distance helpers (0x00ea8af0 / 0x00ea8c30): the original inlines an x87 fsqrt.
#pragma intrinsic(sqrt)
static inline float Sqrt(float x) { return (float)sqrt((double)x); }
// A three-component difference: the by-value return makes the compiler materialise the components first.
struct Vec3f { float x, y, z; };
static Vec3f SubVec(const Vec3f& a, const Vec3f& b)
{
    Vec3f r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static float LengthVec(Vec3f v)
{
    return (float)sqrt((double)v.x * v.x + ((double)v.y * v.y + (double)v.z * v.z));
}

Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();  // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420();                        // 0x00d3d420
extern "C" void __cdecl FUN_00acdff0();          // 0x00acdff0
void __cdecl FUN_00bf6e00();          // 0x00bf6e00
extern "C" void __cdecl FUN_00b1e500();          // 0x00b1e500

extern const char g_GameModeTribe;    // 0x01654c04


// sApp (0x15fd8b0): the virtual at +0x38 returns the current location/mode tag.
struct IApp {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c();
    virtual void a30(); virtual void a34();
    virtual const void* GetLocation();          // +0x38
};

// An object whose vtable slot +0x2c returns its world position.
struct IPositioned {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28();
    virtual float* GetPos();                    // +0x2c
};
struct cTribe_s00ea8160 {
    int GetAdultPopulation();                   // 0x00c8f370
    char pad00[0x120];                          // +0x00..+0x11f
    IPositioned mPos;                           // +0x120
};

struct cGameNounManager_s00ea8160 {
    int* GetGameDataVector(Simulator::tGameDataVectorT* (*a)(), void (*b)(), void (*c)(), void (*d)(), const void* tag); // 0x00b21340
    cTribe_s00ea8160* GetPlayerTribe()          // 0x00bfc5f0
    {
        return (cTribe_s00ea8160*)((SP::cGameNounManager*)this)->GetPlayerTribe();
    }
};

// Ability object returned by the 0xea7040 lookup (position sub-object at +0x120).
struct AbilityA {
    char pad00[0x120];                          // +0x00..+0x11f
    IPositioned mPos;                           // +0x120
};
// Ability object returned by the 0xea5440 lookup (own vtable + a position sub-object at +0x34).
struct IAbilityB {
    virtual void b00(); virtual void b04(); virtual void b08(); virtual void b0c();
    virtual void b10(); virtual void b14(); virtual void b18(); virtual void b1c();
    virtual void b20(); virtual void b24(); virtual void b28(); virtual void b2c();
    virtual void b30(); virtual void b34(); virtual void b38(); virtual void b3c();
    virtual void b40(); virtual void b44(); virtual void b48(); virtual void b4c();
    virtual void b50(); virtual void b54(); virtual void b58();
    virtual cTribe_s00ea8160* GetTribe();       // +0x5c
};
struct AbilityB : IAbilityB {
    char pad04[0x30];                           // +0x04..+0x33
    IPositioned mPos;                           // +0x34
};



struct Vector3_00ea8af0 {
    float x, y, z;
    Vector3_00ea8af0() {}
    Vector3_00ea8af0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_00ea8af0(const float* p) : x(p[0]), y(p[1]), z(p[2]) {}
    __forceinline Vector3_00ea8af0 operator-(const Vector3_00ea8af0& o) const { return Vector3_00ea8af0(x - o.x, y - o.y, z - o.z); }
    __forceinline float Length() const { return sqrtf(x * x + y * y + z * z); }
};
// @ 0x00ea8af0
void AudioObj::FUN_00ea8af0(float f, int a)
{
    SetValue(f, a);

    float volume = 3.402823466e38f;             // FLT_MAX
    const void* loc = ((IApp*)SP::App())->GetLocation();
    if (loc == (const void*)&g_GameModeTribe || loc == (const void*)&g_01654c05) {
        float* p = ((cAudioAT*)::GetSystemAT())->GetListenerPos(0);
        float pos[3];
        pos[0] = p[0];
        pos[1] = p[1];
        pos[2] = p[2];

        cGameNounManager_s00ea8160* nm = (cGameNounManager_s00ea8160 *)SP::NounManager();
        int* vec = nm->GetGameDataVector(CreateGameDataVector, Fn_00d3d420,
                                         FUN_00acdff0, FUN_00b1e500,
                                         g_cityNounTypeId);
        AbilityA* ab = (AbilityA*)Ability_7040((void**)(vec + 1), pos, (char (__cdecl*)(void*))Ability_7020);
        if (ab != 0) {
            float* q = ab->mPos.GetPos();
            volume = (Vector3_00ea8af0(q) - Vector3_00ea8af0(pos)).Length();
        }
    }
    SetVolume(volume);
}

// @ 0x00ea8c30
void AudioObj::FUN_00ea8c30(float f, int a)
{
    SetValue(f, a);

    if (((IApp*)SP::App())->GetLocation() != (const void*)&g_01654c02)
        return;

    cGameNounManager_s00ea8160* nm = (cGameNounManager_s00ea8160 *)SP::NounManager();
    cRelationshipManager* rel = (cRelationshipManager*)SP::RelationshipManager();
    if (nm == 0 || rel == 0)
        return;

    float* p = ((cAudioAT*)::GetSystemAT())->GetListenerPos(0);
    float pos[3];
    pos[0] = p[0];
    pos[1] = p[1];
    pos[2] = p[2];

    int* vec = nm->GetGameDataVector(CreateGameDataVector, Fn_00d3d420,
                                     FUN_00bf6e00, FUN_00b1e500,
                                     (const void*)0x01e4daae);
    AbilityB* ab = (AbilityB*)FindNearestMixMode((void**)(vec + 1), pos, IsMixModeInactive);
    cTribe_s00ea8160* owner = nm->GetPlayerTribe();
    if (ab == 0 || owner == 0)
        return;

    f2c = (float)(unsigned)owner->GetAdultPopulation();

    float* q1 = owner->mPos.GetPos();
    float dx1 = pos[0] - q1[0];
    float dy1 = pos[1] - q1[1];
    float dz1 = pos[2] - q1[2];
    f24 = Sqrt(dx1 * dx1 + dy1 * dy1 + dz1 * dz1);

    cTribe_s00ea8160* other = ab->GetTribe();
    f30 = (float)(unsigned)other->GetAdultPopulation();

    float* q2 = ab->mPos.GetPos();
    float dx2 = pos[0] - q2[0];
    float dy2 = pos[1] - q2[1];
    float dz2 = pos[2] - q2[2];
    f28 = Sqrt(dx2 * dx2 + dy2 * dy2 + dz2 * dz2);

    f34 = rel->RelationshipBetween((cInterface*)ab->GetTribe(), (cInterface*)owner, (void*)1);
}

namespace SP { namespace Audio {
// cMixMode's own vtable, the audio system GetSystemAT() returns, and the mix configuration.
struct cMixModeVtbl {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual float GetValue(); // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void SetValue(float); // +0x34
};
struct SystemATVtbl {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void v38(u32); // +0x38
    virtual void v3c(u32, float);
    virtual void v40(u32, u32);
    virtual void v44(); virtual void v48();
    virtual void v4c(u32, u32, u32);
    virtual void v50(); virtual void v54();
    virtual void v58(); // +0x58
    virtual void v5c();
    virtual void v60();
    virtual u32 v64();
};
struct ModeConfig_00ea8f90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual bool GetArray(u32 id, u32* count, u32* data); // +0x48
    virtual bool GetKeys(u32 id, u32* count, const Key** keys); // +0x4c
};
inline bool GetConfigKeys(void* config, u32 id, u32* count, const Key** keys)
{
    return config && ((ModeConfig_00ea8f90*)config)->GetKeys(id, count, keys);
}
}}  // namespace SP::Audio

// @ 0x00ea8f90
namespace SP { namespace Audio {
bool cMixMode::Start()
{
    cMixModeVtbl* self = (cMixModeVtbl*)this;
    // the result is the test itself: a mode that already runs is not started again
    bool start = self->GetValue() == 0.0f;
    if (start) {
        for (u32 *p = mA.mBegin, *endA = mA.mEnd; p != endA; ++p)
            mManager->RegisterSound(*p);

        for (u32 *p = mB.mBegin, *endB = mB.mEnd; p != endB; ++p) {
            u32 id = *p;
            SystemATVtbl* sys = (SystemATVtbl*)GetSystemAT();
            if (!sys)
                continue;
            sys->v38(0x3475376u);
            sys->v40(0x3475385u, id);
            sys->v40(0x34753a7u, 0xb85523e5u);
            sys->v3c(0x34753aau, 1.0f);
            sys->v40(0x34753adu, 0);
            sys->v58();
        }

        {
            SystemATVtbl* sys = (SystemATVtbl*)GetSystemAT();
            if (sys) {
                for (u32 *p = mC.mBegin, *endC = mC.mEnd; p != endC; ++p) {
                    u32 id = *p;
                    sys->v38(0x7ead55cu);
                    sys->v40(0x4362049u, id);
                    sys->v58();
                }
            }
        }

        if (mpConfig != 0) {
            SystemATVtbl* sys = (SystemATVtbl*)GetSystemAT();
            if (sys != 0) {
                u32 a, b;
                sys->v38(0x5c2b8a3u);
                if (((ModeConfig_00ea8f90*)mpConfig)->GetArray(0x4f76ed4au, &a, &b))
                    sys->v4c(0x4f76ed4au, b, a * 4);
                if (((ModeConfig_00ea8f90*)mpConfig)->GetArray(0xa6c8bfccu, &a, &b))
                    sys->v4c(0xa6c8bfccu, b, a * 4);
                if (((ModeConfig_00ea8f90*)mpConfig)->GetArray(0xe91c6f7eu, &a, &b))
                    sys->v4c(0xe91c6f7eu, b, a * 4);
                if (((ModeConfig_00ea8f90*)mpConfig)->GetArray(0x8750500du, &a, &b))
                    sys->v4c(0x8750500du, b, a * 4);

                u32 h = sys->v64();
                u32 flags = ((::EA::ResourceMan::DatabasePackedFile*)((CmdQueue*)(size_t)h)->BeginRead())
                              ->::EA::ResourceMan::DatabasePackedFile::GetAccessFlags();
                mb70 = (flags != 0);
                if (!mb70)
                    sys->v5c();
                else
                    sys->v58();

                if (((ModeConfig_00ea8f90*)mpConfig)->GetArray(0x1fc4bce8u, &a, &b)) {
                    sys->v38(0x60c62f5u);
                    sys->v4c(0x60c631du, b, a * 4);
                    sys->v58();
                }
            }
        }

        self->SetValue(1.0f);
        mbRunning = true;
    }
    return start;
}
}}  // namespace SP::Audio

// @ 0x00ea9260
namespace SP { namespace Audio {
bool cMixMode::Stop(bool flag)
{
    cMixModeVtbl* self = (cMixModeVtbl*)this;
    if (self->GetValue() == 0.0f)
        return false;

    mbRunning = false;
    self->SetValue(0.0f);

    for (u32 *p = mB.mBegin, *endB = mB.mEnd; p != endB; ++p)
        RecordEvent4(*p, 0xb85523e5u, 0.0f, 0);
    for (u32 *p = mA.mBegin, *endA = mA.mEnd; p != endA; ++p)
        mManager->RemoveSound(*p, flag);

    SystemATVtbl* sys = (SystemATVtbl*)GetSystemAT();
    if (sys != 0 && mb70) {
        mb70 = false;
        sys->v38(0x5c2b8a3u);
        sys->v58();
    }
    return true;
}
}}  // namespace SP::Audio

// @ 0x00ea9320
namespace SP { namespace Audio {
// The mix mode as a real class: an interface, a second interface (vtable 0x013eb384) and the counted state base
// (vtable 0x013ef094) that also holds the dirty flag, the value and the configuration.
struct ModeIface_00ea9320 { virtual void a0() = 0; };
struct ModeGB1_00ea9320 { virtual void b0() = 0; };
struct AtomicInt_00ea9320 { int mValue; AtomicInt_00ea9320(int v) : mValue(v) {} };
struct Value_00ea9320 { float f; Value_00ea9320(float v) : f(v) {} };
struct ModeState_00ea9320 {
    virtual void c0() = 0;
    AtomicInt_00ea9320 mnRefCount;   // +0x0c
    bool mbDirty;   // +0x10
    Value_00ea9320 mValue;   // +0x14
    void* mpConfig;   // +0x18
    ModeState_00ea9320() : mnRefCount(0), mbDirty(true), mValue(0.0f), mpConfig(0) {}
};
struct Sounds_00ea9320 {
    void* mBegin;
    void* mEnd;
    void* mCap;
    int   mPad[2];
    Sounds_00ea9320() : mBegin(0), mEnd(0), mCap(0) {}
};
struct __declspec(novtable) ModeBase_00ea9320 : ModeIface_00ea9320, ModeGB1_00ea9320, ModeState_00ea9320 {
    int m1c;   // +0x1c
    int m20;   // +0x20
    ModeBase_00ea9320() : m1c(0), m20(0) {}
};
struct MixMode_00ea9320 : ModeBase_00ea9320 {
    cSummaryHandler* mManager;   // +0x24
    Key mKey;   // +0x28
    Sounds_00ea9320 mA;   // +0x34
    Sounds_00ea9320 mB;   // +0x48
    Sounds_00ea9320 mC;   // +0x5c
    bool mb70;      // +0x70
    bool mbRunning; // +0x71
    MixMode_00ea9320(cSummaryHandler* mgr, Key key);
    virtual void a0() = 0;
    virtual void b0() = 0;
    virtual void c0() = 0;
};
}}  // namespace SP::Audio

// @ 0x00ea9320
namespace SP { namespace Audio {
MixMode_00ea9320::MixMode_00ea9320(cSummaryHandler* mgr, Key key)
    : ModeBase_00ea9320(), mManager(mgr), mKey(key), mb70(false), mbRunning(false)
{
}
}}  // namespace SP::Audio

// @ 0x00ea93c0
namespace SP { namespace Audio {
cMixMode::~cMixMode()
{
    if (mC.mBegin) operator delete[](mC.mBegin);
    if (mB.mBegin) operator delete[](mB.mBegin);
    if (mA.mBegin) operator delete[](mA.mBegin);
    if (mpConfig)
        ((Fn0)VT(mpConfig, 0x04))(mpConfig);
    mVtbl2 = (void*)kRefCountBaseVtbl;
    mVtbl1 = (void*)vtbl_PaintSystem;
    mVtbl0 = (void*)vtbl_cEditorResource;
}
}}  // namespace SP::Audio

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00ea9440 {
    __forceinline void f_s00ea9440() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            operator delete[]((void *)t1054);
        }
    }
};
// @ 0x00ea9440
namespace SP { namespace Audio {
void SoundVector::VectorInsert(u32* pos, const u32* value)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)((int)value + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)(char*)value)));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_00ea9440*)t1003)->f_s00ea9440();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}
}}  // namespace SP::Audio

// @ 0x00ea9550
namespace SP { namespace Audio {
void cMixMode::ConfigurePrimitive()
{
    float value = ((cMixModeVtbl*)this)->GetValue();
    bool restart = value != 0.0f;
    if (restart)
        Stop(false);

    mA.clear();
    mB.clear();
    mC.clear();

    u32 count;
    const Key* keys;
    if (GetConfigKeys(mpConfig, 0x6c4692b7, &count, &keys)) {
        ((StarRecordVector*)&mA)->reserve(count);
        for (u32 i = 0; i < count; i++) {
            u32 id = keys[i].mInstance;
            mA.push_back(id);
        }
    }
    if (GetConfigKeys(mpConfig, 0x4a253755, &count, &keys)) {
        ((StarRecordVector*)&mB)->reserve(count);
        for (u32 i = 0; i < count; i++) {
            u32 id = keys[i].mInstance;
            mB.push_back(id);
        }
    }
    if (GetConfigKeys(mpConfig, 0xecdc329d, &count, &keys)) {
        ((StarRecordVector*)&mC)->reserve(count);
        for (u32 i = 0; i < count; i++) {
            u32 id = keys[i].mInstance;
            mC.push_back(id);
        }
    }

    if (restart)
        Start();
}
}}  // namespace SP::Audio

// globals this file uses, with the values the game starts with
extern "C" char kNegOneFloat[4] = { 0, 0, -128, -65 };  // 0x013eb1bc
extern "C" float kFiveFloat = 5.0f;  // 0x01486110
extern "C" char kTenFloat[8] = { 0, 0, 32, 65, -37, 15, 73, 63 };  // 0x01487370
extern "C" float kMaxFloat = 3.402823466e+38f;  // 0x01487378
extern "C" char kDefaultPosX = 0;  // 0x016c6adc
extern "C" char kDefaultPosY = 0;  // 0x016c6ae0
extern "C" char kDefaultPosZ = 0;  // 0x016c6ae4
