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
struct cSPVector3;
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    float FUN_00c709d0();  // 0x00c709d0
    float FUN_00c70a20();  // 0x00c70a20
};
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
}; }
void operator delete[](void*);  // 0x00f47380
struct ObstaclePoint;
struct cSPVector3;
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    void GetCameraLocationInfo(cSPVector3*, cSPVector3*, cSPVector3*, cSPVector3*) const;  // 0x007c3d30
}; }
struct cIntVec {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    void FUN_00eade60(unsigned int);  // 0x00eade60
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
extern "C" char vtbl_EditorResource[];                                                // 0x013eb938
extern "C" char vtbl_CMixMode0[];   // 0x01488000
extern "C" char vtbl_CMixMode4[];   // 0x01487ff0
extern "C" char vtbl_CMixMode8[];   // 0x01487fec
extern "C" char vtbl_GB1[];                                                           // 0x013eb384
extern "C" char vtbl_GmeRefCount[];                                                   // 0x013ef094
extern "C" char vtbl_EventMod0[];                                                     // 0x0148734c
extern "C" char vtbl_EventMod4[];                                                     // 0x01487348
extern "C" char vtbl_Prim0Ref[];                                                      // 0x0148737c
extern "C" char vtbl_Prim0Main[];                                                     // 0x0148738c
extern "C" char vtbl_Prim1Main[];                                                     // 0x014873d4
extern "C" char vtbl_Prim2Main[];                                                     // 0x0148741c
extern "C" char vtbl_PrimRef[];                                                       // 0x01487628
extern "C" char vtbl_PrimGme[];                                                       // 0x01487a48
extern "C" char DAT_01485720[];                                                          // 0x01485720 (1.0f)
extern "C" char kFiveFloat[];                                                         // 0x01486110 (5.0f)
extern "C" char kTenFloat[];                                                          // 0x01487370 (10.0f)
extern "C" char kZeroFloat[];                                                         // 0x01485378 (0.0f)
extern "C" char kNegOneFloat[];                                                       // 0x013eb1bc (-1.0f)
extern "C" char kMaxFloat[];                                                          // 0x01487378 (FLT_MAX)
extern "C" char g_13f09b4[];   // 0x013f09b4 ("Simulator")
extern "C" char kEastlAllocFile[];   // 0x013ebb38 (allocator)
extern "C" char g_emptyString16;                                                      // 0x01667bac
extern "C" char g_EditorState;                                                        // 0x015e4ef0
extern "C" char kDefaultPosX;                                                         // 0x016c6adc
extern "C" char kDefaultPosY;                                                         // 0x016c6ae0
extern "C" char kDefaultPosZ;                                                         // 0x016c6ae4

struct Server;
Server* GetServer();                                                                  // 0x00883860
extern "C" float VectorLength(float v) throw(...);                                                          // 0x0040ae50
u32   GetEditorSurfaceType(float h);                                                  // 0x00576550
void* GetActivePlanet();                                                              // 0x01021260
extern "C" void* FUN_00bc30b0() throw(...);                                                         // 0x00bc30b0
extern "C" void* __cdecl GetSystemAT() throw(...);                                                          // 0x00a206f0
void  __cdecl RecordEvent4(u32, u32, float, u32);                                     // 0x00435f40
struct DbHandleRef {
};
void* __cdecl MemCopyBytes(void*, const void*, u32);                                  // 0x011e0744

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

    bool  Shutdown();                                   // 0x00a16e70
    bool  GetDirty(int);                                // 0x00a16eb0
    void  ClearDirty(int);                              // 0x00a16ec0
    bool  HandleMessage(int id, void* arg);             // 0x00a16f00
    bool  Init();                                       // 0x00a16f60
    void  SetValue(float value, int id);                // 0x00a16ed0
    bool  ShutdownHandler();                            // 0x00a16e70
    bool  HandleMessageHandler(int id, void* arg);      // 0x00a16f00
};

namespace SP {
namespace Audio {
struct IEventModifier {
    void*    mpVtable0; // +0x00
    void*    mpVtable4; // +0x04
    uint32_t mRefCount; // +0x08
    IEventModifier();   // 0x00ea4fd0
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

    bool Init();                                        // 0x00a16f60
    void BaseUpdate(float dt, u32 id);                  // 0x00a16ed0
    bool BaseShutdown();                                // 0x00a16e70
    void SetValue(float v);                             // 0x00ea53d0

    void* ScalarDeletingDtor(unsigned char flags);      // 0x00ea5350
    bool MsgShutdown();                                 // 0x00ea5650
    bool Init0();                                       // 0x00ea53f0
    bool Init1();                                       // 0x00ea54f0
    bool Init2();                                       // 0x00ea56a0
    void ConfigParam();                                 // 0x00ea5700
    void Update0(float dt, u32 id);                     // 0x00ea5510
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
    Prim* Ctor0();                                      // 0x00ea55b0
    Prim* Ctor1();                                      // 0x00ea5830
    Prim* Ctor2();                                      // 0x00ea59b0
};

struct MixModeManager {
    void Shutdown();                                    // 0x00ea9c70
    void UpdateSounds(float t);                         // 0x00ea9880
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

struct TimeOfDay {
    u32   m00[9];                                       // 0x00..0x24
    float m24;                                          // 0x24
    float GetTimeOfDayValue(const float* pos);          // 0x00bc2b30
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
};

class cMixModeManager {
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
    void RegisterSound(u32 id);                         // 0x00ea9b00
    void RemoveSound(u32 id, bool flag);                // 0x00ea99a0
    void UpdateSounds(float dt);                        // 0x00ea9880
    void Shutdown();                                    // 0x00ea9c70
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
    cMixModeManager* mManager;     // +0x24
    Key              mKey;         // +0x28
    SoundVector      mA;           // +0x34 (start sounds)
    SoundVector      mB;           // +0x48 (pause/instance sounds)
    SoundVector      mC;           // +0x5c
    bool             mb70;         // +0x70
    bool             mbRunning;    // +0x71

    cMixMode(cMixModeManager* mgr, Key key);            // 0x00ea9320
    ~cMixMode();                                        // 0x00ea93c0
    bool Start();                                       // 0x00ea8f90
    bool Stop(bool flag);                               // 0x00ea9260
    bool IsRunning();                                   // 0x00ea8ec0
    void ConfigurePrimitive();                          // 0x00ea9550
};

static void ConfigureVector(SoundVector* v, void* cfg, u32 id);

void cMixMode::ConfigurePrimitive()
{
    bool restart = (((Fnf0)VT(this, 0x1c))(this) != 0.0f);
    if (restart)
        Stop(false);

    ConfigureVector(&mA, mpConfig, 0x6c4692b7u);
    ConfigureVector(&mB, mpConfig, 0x4a253755u);
    ConfigureVector(&mC, mpConfig, 0xecdc329du);

    if (restart)
        Start();
}

} // namespace Audio
} // namespace SP

// @ 0x00a16e70
bool PrimBase::Shutdown()
{
    Server* s = GetServer();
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
    *(void* volatile*)&mpVtable4 = &vtbl_GmeRefCount;
    mRefCount = 0;
    mpVtable0 = &vtbl_EventMod0;
    mpVtable4 = &vtbl_EventMod4;
}
}}  // namespace SP::Audio

// @ 0x00ea5000
u32 __stdcall GetSurfaceTypeAt(float height)
{
    if (((SettingObj*)SP::AssetBrowser())->mbDisabled != 0)
        return 0;
    void* app = SP::App();
    if (vt::call0<u32>(app, 0x38) == 0xdbdba1 && *(void**)&g_EditorState != 0)
        return GetEditorSurfaceType(height);

    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    if (planet == 0)
        return 0;
    void* obj = ((PlanetModel*)SP::PlanetModel())->m24;
    if (obj == 0)
        return 0;

    void* effect = vt::call2<void*, u32, int>(SP::EffectsManager(), 0x8c, (u32)0x107ae878, 0);
    if (effect != 0) {
        vt::call0<void>(effect, 0x0);
        float v = vt::call1<float>(effect, 0x20, height);
        if (v == 0.0f) {
            vt::call0<void>(effect, 0x4);
            return 0;
        }
    }

    if (planet->CheckAbove(height)) {
        float d = VectorLength(height) - ((SP::cPlanetModel*)planet)->GetWaterHeight();
        if (d > 0.5f) {
            if (effect != 0)
                vt::call0<void>(effect, 0x4);
            return 0x7fd0653au;
        }
        Terraforming* tf = (Terraforming*)GetActivePlanet();
        if (tf != 0) {
            ((::VPlanet*)tf)->FUN_00c70a20();
            bool low = (0.2f <= ((::VPlanet*)tf)->FUN_00c70a20()) || (tf->GetTerraformScore() != 0) ? false : true;
            bool high = (((::VPlanet*)tf)->FUN_00c70a20() <= 0.8f) || (tf->GetTerraformScore() != 0) ? false : true;
            if (low) {
                if (effect != 0)
                    vt::call0<void>(effect, 0x4);
                return 4;
            }
            if (high) {
                if (effect != 0)
                    vt::call0<void>(effect, 0x4);
                return 5;
            }
        }
        float h = planet->GetWaterDepth(height, 1);
        if (h > 0.0f) {
            if (h > 1.0f) {
                if (effect != 0)
                    vt::call0<void>(effect, 0x4);
                return 1;
            }
            if (effect != 0)
                vt::call0<void>(effect, 0x4);
            return 2;
        }
    }

    {
        MapInfo* info = vt::call0<MapInfo*>(obj, 0xc);
        float h = (info->f44 + info->f3c) * info->f38 + info->f34;
        TerrainMapSet* set = vt::call0<TerrainMapSet*>(obj, 0xc);
        float gh = ((SP::cTerrainMapSet*)set)->GetHeightAt((*(cSPVector3 const*)((const void*)(size_t)*(u32*)&height)));
        if (h > gh) {
            if (effect != 0)
                vt::call0<void>(effect, 0x4);
            return 0x2fe99727u;
        }
    }

    void* pa = vt::call2<void*, u32, int>(SP::EffectsManager(), 0x8c, (u32)0x2c9c762, 0);
    AutoRef ra(pa);
    void* pb = vt::call2<void*, u32, int>(SP::EffectsManager(), 0x8c, (u32)0x1c8a626, 0);
    AutoRef rb(pb);
    if (ra.mp != 0 && rb.mp != 0) {
        float x = vt::call1<float>(ra.mp, 0x20, height);
        if (x == 1.0f) {
            float y = vt::call1<float>(rb.mp, 0x20, height);
            if (y == 1.0f) {
                vt::call0<void>(rb.mp, 0x4);
                vt::call0<void>(ra.mp, 0x4);
                if (effect != 0)
                    vt::call0<void>(effect, 0x4);
                return 3;
            }
        }
    }
    if (rb.mp != 0)
        vt::call0<void>(rb.mp, 0x4);
    if (ra.mp != 0)
        vt::call0<void>(ra.mp, 0x4);
    if (effect != 0)
        vt::call0<void>(effect, 0x4);
    return 0;
}

// @ 0x00ea5350
void* Prim::ScalarDeletingDtor(unsigned char flags)
{
    this->v0 = &vtbl_EventMod0;
    this->v4 = &vtbl_GmeRefCount;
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
void* __cdecl FindNearestMixMode(void** range, const float* pos, bool (__cdecl* filter)(void*))
{
    void* pBest = 0;
    float fBest = *(float*)&kMaxFloat;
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

// 0x00ea55b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ea55b0/s00ea55b0.cpp
Prim* Prim::Ctor0()
{
    Prim* p = this;
    *(void* volatile*)&p->v4 = &vtbl_GB1;
    *(void* volatile*)&p->v8 = &vtbl_GmeRefCount;
    p->refc = 0;
    p->mValue = 0.0f;
    p->mbDirty = 1;
    p->mpConfig = 0;
    p->m1c = 0;
    p->m20 = 0;
    p->v0 = &vtbl_Prim0Main;
    p->v4 = &vtbl_Prim0Ref;
    p->v8 = &vtbl_PrimGme;
    p->m24 = (int)&g_emptyString16;
    p->m28 = (int)&g_emptyString16;
    p->m2c = (int)&g_emptyString16 + 1;
    p->m34 = 0;
    p->m44 = *(float*)&kFiveFloat;
    return p;
}

// lifted by il2c_lift + l2c_search (ref@t1003); CI scorer MATCH; corpus status nonmatching/residual
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01486110[];
extern "C" unsigned char g_0148737c[];
extern "C" unsigned char g_0148738c[];
extern "C" unsigned char g_01487a48[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];

// @ 0x00ea55b0
extern "C" int __fastcall FUN_00ea55b0(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    float t1005;
    int t1006;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    *(int*)((char*)(t1003_r) + 4) = (int)((int)g_013eb384);
    *(int*)((char*)(t1003_r) + 8) = (int)((int)g_013ef094);
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003_r) + 12) = (int)(t1004);
    *(float*)((char*)(t1003_r) + 20) = (float)(t1001);
    t1005 = (float)((float)(*(float*)g_01486110));
    *(unsigned char*)((char*)(t1003_r) + 16) = (unsigned char)((int)1);
    *(int*)((char*)(t1003_r) + 24) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 28) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 32) = (int)(t1004);
    *(int*)((char*)(t1003_r)) = (int)((int)g_0148738c);
    *(int*)((char*)(t1003_r) + 4) = (int)((int)g_0148737c);
    *(int*)((char*)(t1003_r) + 8) = (int)((int)g_01487a48);
    t1006 = (int)((int)g_01667bac);
    *(int*)((char*)(t1003_r) + 36) = (int)(t1006);
    *(int*)((char*)(t1003_r) + 40) = (int)(t1006);
    *(int*)((char*)(t1003_r) + 44) = (int)((int)g_01667bad);
    *(int*)((char*)(t1003_r) + 52) = (int)(t1004);
    *(float*)((char*)(t1003_r) + 68) = (float)(t1005);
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
        float dir = *(float*)&kZeroFloat <= delta ? *(float*)&DAT_01485720 : *(float*)&kNegOneFloat;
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

// @ 0x00ea5830
Prim* Prim::Ctor1()
{
    Prim* p = this;
    *(void* volatile*)&p->v4 = &vtbl_GB1;
    *(void* volatile*)&p->v8 = &vtbl_GmeRefCount;
    p->refc = 0;
    p->mbDirty = 1;
    p->mValue = 0.0f;
    p->mpConfig = 0;
    p->m1c = 0;
    p->m20 = 0;
    p->v0 = &vtbl_Prim1Main;
    p->v4 = &vtbl_PrimRef;
    p->v8 = &vtbl_PrimGme;
    p->m24 = (int)&g_emptyString16;
    p->m28 = (int)&g_emptyString16;
    p->m2c = (int)&g_emptyString16 + 1;
    p->m34 = 0;
    p->m38 = 0.0f;
    return p;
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
    TimeOfDay* tod = (TimeOfDay*)FUN_00bc30b0();
    if (tod == 0)
        return;
    float dayLen = tod->m24;
    float f = tod->GetTimeOfDayValue(pos);
    // The comparison result is widened to float through the x87 unit (fild/fabs/compare
    // against 0.0f); an int local plus fabsf is what produces that exact sequence.
    int near_ = this->m38 - f < dayLen * 0.5f;
    if (fabsf((float)near_) != 0.0f)
        SetValueDispatch(this, f);
    this->m38 = f;
}

// @ 0x00ea59b0
Prim* Prim::Ctor2()
{
    Prim* p = this;
    *(void* volatile*)&p->v4 = &vtbl_GB1;
    *(void* volatile*)&p->v8 = &vtbl_GmeRefCount;
    p->refc = 0;
    p->mbDirty = 1;
    p->mValue = 0.0f;
    p->mpConfig = 0;
    p->m1c = 0;
    p->m20 = 0;
    p->v0 = &vtbl_Prim2Main;
    p->v4 = &vtbl_PrimRef;
    p->v8 = &vtbl_PrimGme;
    p->m24 = (int)&g_emptyString16;
    p->m28 = (int)&g_emptyString16;
    p->m2c = (int)&g_emptyString16 + 1;
    p->m34 = 0;
    p->m38 = *(float*)&kDefaultPosX;
    p->m3c = *(float*)&kDefaultPosY;
    p->m40 = *(float*)&kDefaultPosZ;
    return p;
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

// @ 0x00ea5bc0
void Prim::Update4(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    void* viewer = vt::call0<void*>(SP::App(), 0x58);
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    float dist = 0.0f;
    if (viewer != 0 && planet != 0) {
        if (((PlanetModel_s00b7_ec40*)planet)->GetIsPlanetLoaded()) {
            float pos[3];
            float cam1[3], cam2[3], out[3];
            ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)cam1, (cSPVector3*)cam2, 0);
            float invLen = (float)(1.0 / sqrt((double)pos[0] * pos[0]
                      + ((double)pos[1] * pos[1] + (double)pos[2] * pos[2])));
            float dir[3];
            dir[0] = invLen * pos[0];
            dir[1] = pos[1] * invLen;
            dir[2] = pos[2] * invLen;
            float* r = planet->DirectionToSurfaceOrWaterPosition(out, dir);
            dist = (float)sqrt(((double)(pos[2] - r[2]) * (pos[2] - r[2])
                    + (double)(pos[1] - r[1]) * (pos[1] - r[1]))
                    + (double)(pos[0] - r[0]) * (pos[0] - r[0]));
        }
    }
    SetValueDispatch(this, dist);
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
    Terraforming* tf = (Terraforming*)GetActivePlanet();
    if (tf != 0) {
        void** vtbl = *(void***)this;
        float r = ((::VPlanet*)tf)->FUN_00c709d0();
        ((void (__thiscall*)(Prim*, float))vtbl[0x34 / 4])(this, r);
    }
}

// @ 0x00ea5fe0
void Prim::Update8(float dt, u32 id)
{
    Terraforming* tf = (Terraforming*)GetActivePlanet();
    if (tf != 0) {
        void** vtbl = *(void***)this;
        float r = ((::VPlanet*)tf)->FUN_00c70a20();
        ((void (__thiscall*)(Prim*, float))vtbl[0x34 / 4])(this, r);
    }
}

// @ 0x00ea60a0
void Prim::Update9(float dt, u32 id)
{
    this->BaseUpdate(dt, id);
    void* viewer = vt::call0<void*>(SP::App(), 0x58);
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    float v = 0.0f;
    if (viewer != 0 && planet != 0) {
        if (((PlanetModel_s00b7_ec40*)planet)->GetIsPlanetLoaded()) {
            float pos[3];
            float cam1[3], cam2[3], out[3];
            ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)cam1, (cSPVector3*)cam2, 0);
            float invLen = (float)(1.0 / sqrt((double)pos[0] * pos[0]
                      + ((double)pos[1] * pos[1] + (double)pos[2] * pos[2])));
            float dir[3];
            dir[0] = invLen * pos[0];
            dir[1] = invLen * pos[1];
            dir[2] = pos[2] * invLen;
            float* r = planet->DirectionToSurfaceOrWaterPosition(out, dir);
            v = (float)sqrt(((double)r[0] * r[0] + (double)r[1] * r[1]) + (double)r[2] * r[2]);
        }
    }
    SetValueDispatch(this, v);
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
void* __cdecl AppForAudio();                                          // 0x0067dd10
void* __cdecl SpaceGameGet();                                         // 0x01002bd0
void* __cdecl MsgServerForAudio();                                    // 0x0067dcc0
void* __cdecl GetUFOSimulator();                                      // 0x00ffbe50
void* __cdecl NounMgrForAudio();                                      // 0x00b3d300
void* __cdecl GameTimeManager();                                      // 0x00b3d380
void* __cdecl cTribeModeStrategy_Instance();                          // 0x00cd40b0
void* __cdecl cCivModeStrategy_Get();                                 // 0x00cf74c0
void* __cdecl AudioSysForAudio();                                     // 0x0067cb00
void* __cdecl AppSimContext();                                        // 0x01021260
void* __cdecl PlanetModelForAudio();                                  // 0x00b3d350
void* __cdecl TerraformingManager();                                  // 0x00b3d430
void* __cdecl ActivePlanet();                                         // 0x01021260
void  __cdecl SetNamedFloat(u32 tag, float v);                        // 0x005ca880
extern "C" float kF1;                                                // 0x01470f1c (2.0f)
extern "C" float kF2;                                                // 0x013f4fd0
extern "C" float kFa;                                                // 0x013eb95c (3.0f)
extern "C" float kFb;                                                // 0x014853e0
extern "C" float kFc;                                                // 0x01486110
extern "C" float kFd;                                                // 0x01486374
extern "C" float kFe;                                                // 0x013ec480
extern "C" float kFf;                                                // 0x01487378
extern "C" float kFg;                                                // 0x01485720
extern "C" float kFh;                                                // 0x013eeda0
extern "C" u8    kItemKey[];                                         // 0x016c6b24
extern "C" char  g_16c7aa4[];                                         // 0x016c7aa4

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
    InvObj_s00ea63f0* GetPlayerInventory(); // 0x00a1ad60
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

    AppStateObj_s00ea63f0* app = (AppStateObj_s00ea63f0*)AppForAudio();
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
        COMMIT(self, kFa);
        return;
    }
    if (inv->Has(&kItemKey[0x0c])) { COMMIT(self, kF1); return; }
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
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)MsgServerForAudio();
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
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)MsgServerForAudio();
    if (s != 0)
    {
        void* payload = self ? (char*)self + 4 : 0;
        s->Send(payload, 0x5cbe8ff, 0xffffd8f1);
    }
    return self->ShutdownHandler();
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
struct Vec3_s00ea63f0 { float x, y, z; };
struct ViewerObj_s00ea63f0 {
    void GetCameraLocationInfo(Vec3_s00ea63f0* out, int a, int b, int c); // 0x007c3d30
};
struct ViewObj_s00ea63f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual ViewerObj_s00ea63f0* GetViewer();          // +0x1c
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

    AppViewObj_s00ea63f0* app = (AppViewObj_s00ea63f0*)AppForAudio();
    ViewObj_s00ea63f0* view = (ViewObj_s00ea63f0*)app->GetView();
    if (view == 0)
        return;
    ViewerObj_s00ea63f0* viewer = view->GetViewer();
    if (viewer == 0)
        return;

    Vec3_s00ea63f0 v;
    viewer->GetCameraLocationInfo(&v, 0, 0, 0);
    float d2 = v.x * v.x + v.z * v.z + v.y * v.y;

    void* pm = PlanetModelForAudio();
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
    float Perf();                           // 0x00c70a20
    int   Count();                          // 0x00c70fb0
};
void __fastcall Ability_68d0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);
    COMMIT(self, 0.0f);

    void* p = AppSimContext();
    if (p != 0)
    {
        float a = ((SimCtx_s00ea63f0*)p)->Perf();
        bool r = (kFd < a) && (((SimCtx_s00ea63f0*)p)->Count() == 0);
        COMMIT(self, (float)r);
    }
}

// @ 0x00ea69e0
void __fastcall Ability_69e0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);
    COMMIT(self, 0.0f);

    void* p = AppSimContext();
    if (p != 0)
    {
        float a = ((SimCtx_s00ea63f0*)p)->Perf();
        bool r = (a < kFe) && (((SimCtx_s00ea63f0*)p)->Count() == 0);
        COMMIT(self, (float)r);
    }
}

// @ 0x00ea6ae0
bool __fastcall Ability_6ae0(PrimBase* self, void* /*edx*/)
{
    if (!self->Init())
        return false;
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)MsgServerForAudio();
    s->Post(payload, 0x248975f);
    return true;
}

// @ 0x00ea6b20
bool __fastcall Ability_6b20(PrimBase* self, void* /*edx*/)
{
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)MsgServerForAudio();
    s->Send(payload, 0x248975f, 0xffffd8f1);
    return self->ShutdownHandler();
}

// @ 0x00ea6b60
// message handler
char __fastcall Ability_6b60(void* self, void* /*edx*/, u32 id, float* value)
{
    if (id == 0x248975f)
    {
        void* obj = (char*)self - 4;
        COMMIT(obj, 0.0f);
        void* p = AppSimContext();
        if (p == 0)
            return 1;
        COMMIT(obj, (float)(((SimCtx_s00ea63f0*)p)->Count() > 0));
    }
    return 1;
}

// @ 0x00ea6c40
// planet terraforming stage -> committed value
struct PlanetKind_s00ea63f0 {
    int GetKind();                           // 0x00c70e00
};
struct TerraObj_s00ea63f0 {
    int F670(void* arg);                     // 0x00bbc670
};
void __fastcall Ability_6c40(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    void* planet = ActivePlanet();
    if (planet == 0)
        return;

    switch (((PlanetKind_s00ea63f0*)planet)->GetKind())
    {
    case 1:
    {
        void* field = *(void**)((char*)planet + 0x13c);
        void* tm = TerraformingManager();
        if (tm == 0 || ((TerraObj_s00ea63f0*)tm)->F670(field) != 0)
        {
            if (*(u32*)((char*)field + 0xd0) != *(u32*)((char*)field + 0xd4))
                COMMIT(self, kF1);
            else
                COMMIT(self, 1.0f);
            return;
        }
        COMMIT(self, 0.0f);
        return;
    }
    case 3: COMMIT(self, kFa); return;
    case 4: COMMIT(self, kFb); return;
    case 5: COMMIT(self, kFc); return;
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
    GameTime_s00ea63f0* g = (GameTime_s00ea63f0*)GameTimeManager();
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
    else if (r == b) COMMIT(self, kF1);
    else if (r == c) COMMIT(self, kFb);
    else if (r == d) COMMIT(self, kFh);
}

// @ 0x00ea6f20
void __fastcall Ability_6f20(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    void* p = AppSimContext();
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
void* __cdecl Ability_7040(void** range, float* ctx, char(__cdecl* pred)(void*))
{
    void* pBest = 0;
    float fBest = kFf;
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

    float r = kFf;
    void* app = AppForAudio();
    if (((AppVtbl_s00ea63f0*)app)->GetState() == 0x1654c02)
    {
        if (((Tribe2*)cTribeModeStrategy_Instance())->Has())
        {
            r = ((Tribe2*)cTribeModeStrategy_Instance())->Get()->Value();
            COMMIT(self, r);
            return;
        }
    }
    COMMIT(self, r);
}

// SP::NounManager() object: 0x00b25c30 is a plain __thiscall getter.
struct Xform_s00ea63f0 {
    void Decompose(float* pos, float* c, float* b, float* a); // 0x007c3d30
};
struct NounMgr_s00ea63f0 {
    void* Query();                          // 0x00b25c30
    void* GetAv();                          // 0x00b1fdb0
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
    void* app = AppForAudio();
    u32 st = ((AppVtbl_s00ea63f0*)app)->GetState();
    if (st == 0x1654c04 || st == 0x1654c05)
    {
        void* n = NounMgrForAudio();
        if (((NounMgr_s00ea63f0*)n)->Query() != 0)
            r = kFg;
    }
    COMMIT(self, r);
}

// @ 0x00ea7690
// 0x00ea5510 is a plain __thiscall (this in ecx, float value then id on the stack).
struct LeafUpdate_s00ea63f0 {
    void Forward(float value, int id);      // 0x00ea5510
};
void __fastcall Ability_7690(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    ((LeafUpdate_s00ea63f0*)self)->Forward(value, (int)id);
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

    void* app = AppForAudio();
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

    void* n = NounMgrForAudio();
    if (n != 0)
    {
        void* av = ((NounMgr_s00ea63f0*)n)->GetAv();
        if (av != 0)
        {
            void* r = ((Av_s00ea63f0*)av)->m.Get();
            void* sys = AudioSysForAudio();
            COMMIT(self, (float)(((AudioSys_s00ea63f0*)sys)->Get()->Query(r) == 3));
        }
    }
}

// @ 0x00ea7ab0
bool __fastcall Ability_7ab0(PrimBase* self, void* /*edx*/)
{
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)MsgServerForAudio();
    s->Post(payload, 0x553fe73);
    return self->Init();
}

// @ 0x00ea7ae0
bool __fastcall Ability_7ae0(PrimBase* self, void* /*edx*/)
{
    void* payload = self ? (char*)self + 4 : 0;
    MsgServer_s00ea63f0* s = (MsgServer_s00ea63f0*)MsgServerForAudio();
    s->Send(payload, 0x553fe73, 0xffffd8f1);
    return self->ShutdownHandler();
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
    return ((PrimBase*)self)->HandleMessageHandler((int)id, value);
}

// @ 0x00ea7be0
// 0x00cf7500 is a plain __thiscall getter returning this->m_ec; 0x00e042b0 is a plain __thiscall predicate.
struct CivStrategy_s00ea63f0 {
    void* GetChild();                       // 0x00cf7500
};
struct CivChild_s00ea63f0 {
    char HasThing();                        // 0x00e042b0
};
void __fastcall Ability_7be0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    unsigned char r = 0;
    CivStrategy_s00ea63f0* m = (CivStrategy_s00ea63f0*)cCivModeStrategy_Get();
    if (m != 0)
    {
        CivChild_s00ea63f0* a = (CivChild_s00ea63f0*)m->GetChild();
        if (a != 0 && *(void**)((char*)a + 0x64) != 0)
            r = ((CivChild_s00ea63f0*)*(void**)((char*)a + 0x64))->HasThing();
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
    void* sim = GetUFOSimulator();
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
    void* sim = GetUFOSimulator();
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
    float  GetC();                          // 0x00f19160
    float  GetA();                          // 0x00f19170
    float* GetB();                          // 0x00f19180
};
void __fastcall Ability_7f70(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    void* g = *(void**)g_16c7aa4;
    float out = kFf;
    if (g != 0)
    {
        void* o = *(void**)((char*)g + 0x78);
        if (o != 0)
        {
            out = ((UfoData_s00ea63f0*)o)->GetA();
            float* v = ((UfoData_s00ea63f0*)o)->GetB();
            SetNamedFloat(0x41543a2d, v[0]);
            SetNamedFloat(0x41543a2c, v[1]);
            SetNamedFloat(0x41543a2f, v[2]);
        }
    }
    COMMIT(self, out);
}

// @ 0x00ea80a0
void __fastcall Ability_80a0(PrimBase* self, void* /*edx*/, float value, u32 id)
{
    self->SetValue(value, (int)id);

    float out = 0.0f;
    void* g = *(void**)g_16c7aa4;
    if (g != 0)
    {
        void* o = *(void**)((char*)g + 0x78);
        if (o != 0)
            out = ((UfoData_s00ea63f0*)o)->GetC();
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

    self->mVt2 = (void*)vtbl_GmeRefCount;
    self->mVt1 = (void*)vtbl_PaintSystem;
    self->mVt0 = (void*)vtbl_EditorResource;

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
struct cMixModeManager : IRefCounted {
    uint32_t pad04[(0x6c - 4) / 4];
    cMixModeManager();                      // 0x00eaa7c0
    void Shutdown();                        // 0x00ea9c70
    void Init();                            // 0x00eaa9a0
};
// Intrusive smart pointer exactly as the engine's AutoRefCount.
struct MixModeRef {
    cMixModeManager* mp;
    cMixModeManager* operator->() const { return mp; }
    operator bool() const { return mp != 0; }
    MixModeRef& operator=(cMixModeManager* p)
    {
        cMixModeManager* old = mp;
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
        cMixModeManager* old = mp;
        if (old) {
            mp = 0;
            old->Release();
        }
    }
};
// Creature-ability / audio handler objects; only their sizes and constructors matter here.
#define HANDLER(va, size) struct C_##va { uint32_t pad[(size) / 4]; C_##va(); };
HANDLER(00ea5b30, 0x38)
HANDLER(00ea5cd0, 0x38)
HANDLER(00ea5db0, 0x38)
HANDLER(00ea5e90, 0x38)
HANDLER(00ea5f50, 0x38)
HANDLER(00ea5830, 0x3c)
HANDLER(00ea6010, 0x38)
HANDLER(00ea61a0, 0x38)
HANDLER(00ea59b0, 0x44)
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

struct C_00e9e750 {                         // 0x7dc bytes, has a vtable
    virtual void v0();
    virtual void v1();
    virtual void vf2();                     // +8
    uint32_t pad04[(0x7dc - 4) / 4];
    C_00e9e750();                           // 0x00e9e750
};
struct C_00ea4fd0 { uint32_t pad[3]; C_00ea4fd0(); };  // 0x00ea4fd0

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
    virtual void RegisterLayer(C_00e9e750* o);  // +0x20
    virtual void s9();
    virtual void SetObject(void* o);        // +0x28
};
cAudioAT* __cdecl GetSysAT();               // 0x00a206f0
cAudioSystem_s00ea8160* __cdecl AudioSysForSetup();  // 0x0067cb00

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
    cAudioAT* at = GetSysAT();
    cAudioSystem_s00ea8160* sys = AudioSysForSetup();
    if (at != 0 && sys != 0) {
        if (mMixMgr) {
            mMixMgr->Shutdown();
            mMixMgr.reset();
        }
        mMixMgr = new ("Audio", 0, 0, 0, 0) cMixModeManager();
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
        C_00e9e750* layer = new ("Audio", 0, 0, 0, 0) C_00e9e750();
        sys->RegisterLayer(layer);
        layer->vf2();
        sys->SetObject(new ("Audio", 0, 0, 0, 0) C_00ea4fd0());
    }
    return true;
}

void __cdecl FUN_00f47380(void* p);          // 0x00f47380 operator delete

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
        FUN_00f47380(begin38);
    if (obj18 != 0)
        obj18->v1();
    vtbl8 = (void*)vtbl_GmeRefCount;
    vtbl4 = (void*)vtbl_PaintSystem;
    vtbl0 = (void*)vtbl_EditorResource;
    if ((flags & 1) != 0)
        FUN_00f47380(this);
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
        FUN_00f47380(begin2c);
    if (obj18 != 0)
        obj18->v1();
    vtbl8 = (void*)vtbl_GmeRefCount;
    vtbl4 = (void*)vtbl_PaintSystem;
    vtbl0 = (void*)vtbl_EditorResource;
    if ((flags & 1) != 0)
        FUN_00f47380(this);
    return this;
}

struct MsgServerIface {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4();
    virtual void Send14(int id, int a, int b);       // +0x14
    virtual void m6(); virtual void m7();
    virtual void Send20(void* self, int id);         // +0x20
};
extern MsgServerIface* FUN_0067dcc0();       // 0x0067dcc0
extern MsgServerIface* FUN_00883860();       // 0x00883860

// @ 0x00ea8a90
bool AudioSetup::FUN_00ea8a90(int id, int unused)
{
    bool ok = (id == 0x0578f803);
    if (ok) {
        Setup();
        MsgServerIface* m = FUN_0067dcc0();
        m->Send14(0x07c7686f, 0, 0);
    }
    return ok;
}

// @ 0x00ea8ad0
bool AudioSetup::FUN_00ea8ad0()
{
    MsgServerIface* m = FUN_0067dcc0();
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
extern ManagerIface* FUN_0067dcd0();         // 0x0067dcd0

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
    void FUN_00a16ed0(float f, int a);       // 0x00a16ed0
    bool FUN_00ea8ed0();
    void FUN_00ea8af0(float f, int a);
    void FUN_00ea8c30(float f, int a);
};

// @ 0x00ea8ed0
bool AudioObj::FUN_00ea8ed0()
{
    SetVolume(0.0f);
    MsgServerIface* server = FUN_00883860();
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
    ManagerIface* mgr = FUN_0067dcd0();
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

void __cdecl FUN_00cd7d10();          // 0x00cd7d10
void __cdecl FUN_00d3d420();          // 0x00d3d420
void __cdecl FUN_00acdff0();          // 0x00acdff0
void __cdecl FUN_00bf6e00();          // 0x00bf6e00
void __cdecl FUN_00b1e500();          // 0x00b1e500

extern const char g_GameModeTribe;    // 0x01654c04
extern const char g_LocationTribe;    // 0x01654c05
extern const char g_Mode2;            // 0x01654c02

// sApp (0x15fd8b0): the virtual at +0x38 returns the current location/mode tag.
struct IApp {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c();
    virtual void a30(); virtual void a34();
    virtual const void* GetLocation();          // +0x38
};
IApp* __cdecl GetAppObj();                            // 0x0067dd10

// An object whose vtable slot +0x2c returns its world position.
struct IPositioned {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28();
    virtual float* GetPos();                    // +0x2c
};
struct cTribe_s00ea8160 {
    char pad00[0x120];                          // +0x00..+0x11f
    IPositioned mPos;                           // +0x120
    int GetAdultPopulation();                   // 0x00c8f370
};
struct cRelationshipManager_s00ea8160 {
    float RelationshipBetween(void* a, void* b, void* c);   // 0x00d00d60
};
cRelationshipManager_s00ea8160* __cdecl GetRelMgr();        // 0x00b3d2c0

struct cGameNounManager_s00ea8160 {
    int* GetGameDataVector(void (*a)(), void (*b)(), void (*c)(), void (*d)(), const void* tag); // 0x00b21340
    cTribe_s00ea8160* GetPlayerTribe();         // 0x00bfc5f0
};
cGameNounManager_s00ea8160* __cdecl GetNounMgr();          // 0x00b3d300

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
AbilityA* __cdecl Ability_7040(int* vec, float* pos, int id);   // 0x00ea7040
AbilityB* __cdecl Ability_5440(int* vec, float* pos, int id);   // 0x00ea5440
extern "C" void FUN_00ea7020();                 // 0x00ea7020
extern "C" void FUN_00ea5420();                 // 0x00ea5420

extern "C" const char g_18c43e8[];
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
    FUN_00a16ed0(f, a);

    float volume = 3.402823466e38f;             // FLT_MAX
    const void* loc = GetAppObj()->GetLocation();
    if (loc == (const void*)&g_GameModeTribe || loc == (const void*)&g_LocationTribe) {
        float* p = GetSysAT()->GetListenerPos(0);
        float pos[3];
        pos[0] = p[0];
        pos[1] = p[1];
        pos[2] = p[2];

        cGameNounManager_s00ea8160* nm = GetNounMgr();
        int* vec = nm->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420,
                                         FUN_00acdff0, FUN_00b1e500,
                                         g_18c43e8);
        AbilityA* ab = Ability_7040(vec + 1, pos, (int)FUN_00ea7020);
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
    FUN_00a16ed0(f, a);

    if (GetAppObj()->GetLocation() != (const void*)&g_Mode2)
        return;

    cGameNounManager_s00ea8160* nm = GetNounMgr();
    cRelationshipManager_s00ea8160* rel = GetRelMgr();
    if (nm == 0 || rel == 0)
        return;

    float* p = GetSysAT()->GetListenerPos(0);
    float pos[3];
    pos[0] = p[0];
    pos[1] = p[1];
    pos[2] = p[2];

    int* vec = nm->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420,
                                     FUN_00bf6e00, FUN_00b1e500,
                                     (const void*)0x01e4daae);
    AbilityB* ab = Ability_5440(vec + 1, pos, (int)FUN_00ea5420);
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

    f34 = rel->RelationshipBetween(ab->GetTribe(), owner, (void*)1);
}

// @ 0x00ea8f90
namespace SP { namespace Audio {
bool cMixMode::Start()
{
    if (((Fnf0)VT(this, 0x1c))(this) != 0.0f)
        return false;

    for (u32* p = mA.mBegin; p != mA.mEnd; ++p)
        mManager->RegisterSound(*p);

    for (u32* p = mB.mBegin; p != mB.mEnd; ++p) {
        void* sys = GetSystemAT();
        if (!sys)
            continue;
        ((Fn1u)VT(sys, 0x38))(sys, 0x3475376u);
        ((Fn2u)VT(sys, 0x40))(sys, 0x3475385u, *p);
        ((Fn2u)VT(sys, 0x40))(sys, 0x34753a7u, 0xb85523e5u);
        ((Fn1uf)VT(sys, 0x3c))(sys, 0x34753aau, 1.0f);
        ((Fn2u)VT(sys, 0x40))(sys, 0x34753adu, 0);
        ((Fn0)VT(sys, 0x58))(sys);
    }

    {
        void* sys = GetSystemAT();
        if (sys) {
            for (u32* p = mC.mBegin; p != mC.mEnd; ++p) {
                ((Fn1u)VT(sys, 0x38))(sys, 0x7ead55cu);
                ((Fn2u)VT(sys, 0x40))(sys, 0x4362049u, *p);
                ((Fn0)VT(sys, 0x58))(sys);
            }
        }
    }

    if (mpConfig != 0) {
        void* sys = GetSystemAT();
        if (sys != 0) {
            u32 a, b;
            ((Fn1u)VT(sys, 0x38))(sys, 0x5c2b8a3u);
            if (((Fnb1u)VT(mpConfig, 0x48))(mpConfig, 0x4f76ed4au, &a, &b))
                ((Fnv1u)VT(sys, 0x4c))(sys, 0x4f76ed4au, b, a * 4);
            if (((Fnb1u)VT(mpConfig, 0x48))(mpConfig, 0xa6c8bfccu, &a, &b))
                ((Fnv1u)VT(sys, 0x4c))(sys, 0xa6c8bfccu, b, a * 4);
            if (((Fnb1u)VT(mpConfig, 0x48))(mpConfig, 0xe91c6f7eu, &a, &b))
                ((Fnv1u)VT(sys, 0x4c))(sys, 0xe91c6f7eu, b, a * 4);
            if (((Fnb1u)VT(mpConfig, 0x48))(mpConfig, 0x8750500du, &a, &b))
                ((Fnv1u)VT(sys, 0x4c))(sys, 0x8750500du, b, a * 4);

            u32 h = ((Fnu0)VT(sys, 0x64))(sys);
            u32 flags = ((::EA::ResourceMan::DatabasePackedFile*)((CmdQueue*)(size_t)h)->BeginRead())
                          ->::EA::ResourceMan::DatabasePackedFile::GetAccessFlags();
            mb70 = (flags != 0);
            if (mb70)
                ((Fn0)VT(sys, 0x58))(sys);
            else
                ((Fn0)VT(sys, 0x5c))(sys);

            if (((Fnb1u)VT(mpConfig, 0x48))(mpConfig, 0x1fc4bce8u, &a, &b)) {
                ((Fn1u)VT(sys, 0x38))(sys, 0x60c62f5u);
                ((Fnv1u)VT(sys, 0x4c))(sys, 0x60c631du, b, a * 4);
                ((Fn0)VT(sys, 0x58))(sys);
            }
        }
    }

    ((Fn1f)VT(this, 0x34))(this, 1.0f);
    mbRunning = true;
    return true;
}
}}  // namespace SP::Audio

// @ 0x00ea9260
namespace SP { namespace Audio {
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
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); // +0x58
};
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
struct ModeIface_00ea9320 { virtual void a0(); };
struct ModeGB1_00ea9320 { virtual void b0(); };
struct AtomicInt_00ea9320 { int mValue; AtomicInt_00ea9320(int v) : mValue(v) {} };
struct Value_00ea9320 { float f; Value_00ea9320(float v) : f(v) {} };
struct ModeState_00ea9320 {
    virtual void c0();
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
    cMixModeManager* mManager;   // +0x24
    Key mKey;   // +0x28
    Sounds_00ea9320 mA;   // +0x34
    Sounds_00ea9320 mB;   // +0x48
    Sounds_00ea9320 mC;   // +0x5c
    bool mb70;      // +0x70
    bool mbRunning; // +0x71
    MixMode_00ea9320(cMixModeManager* mgr, Key key);
    virtual void a0();
    virtual void b0();
    virtual void c0();
};
}}  // namespace SP::Audio

// @ 0x00ea9320
namespace SP { namespace Audio {
MixMode_00ea9320::MixMode_00ea9320(cMixModeManager* mgr, Key key)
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
    mVtbl2 = (void*)vtbl_GmeRefCount;
    mVtbl1 = (void*)vtbl_PaintSystem;
    mVtbl0 = (void*)vtbl_EditorResource;
}
}}  // namespace SP::Audio

// @ 0x00ea9440
namespace SP { namespace Audio {
void SoundVector::VectorInsert(u32* pos, const u32* value)
{
    if (mEnd != mCap) {
        const u32* v = value;
        if (v >= pos && v < mEnd)
            ++v;
        if (mEnd)
            *mEnd = mEnd[-1];
        int nb = (int)((char*)(mEnd - 1) - (char*)pos);
        memmove((char*)mEnd - (nb >> 2) * 4, pos, (u32)nb);
        *pos = *v;
        ++mEnd;
        return;
    }
    u32 count = (u32)(mEnd - mBegin);
    u32 newCap = count ? count * 2 : 1;
    u32* dst = 0;
    if (newCap)
        dst = (u32*)operator new[](newCap * 4, (const char*)g_13f09b4, 0, 0,
                               (char const*)((int)(size_t)kEastlAllocFile), 0xd1);
    u32* slot = (u32*)MemCopyBytes(dst, mBegin, (u32)((char*)pos - (char*)mBegin))
              + (u32)(pos - mBegin);
    if (slot)
        *slot = *value;
    u32* newEnd = (u32*)MemCopyBytes(slot + 1, pos, (u32)((char*)mEnd - (char*)pos))
              + (u32)(mEnd - pos);
    if (mBegin)
        operator delete[](mBegin);
    mBegin = dst;
    mEnd = newEnd;
    mCap = dst + newCap;
}
}}  // namespace SP::Audio

// @ 0x00ea9550
namespace SP { namespace Audio {
static void ConfigureVector(SoundVector* v, void* cfg, u32 id)
{
    u32 cnt = 0, arr = 0;
    v->mEnd = v->mBegin;
    if (cfg == 0)
        return;
    if (!((Fnb1u)VT(cfg, 0x4c))(cfg, id, &cnt, &arr) || cnt == 0)
        return;
    ((cIntVec*)v)->FUN_00eade60(cnt);
    for (u32 i = 0; i < cnt; ++i) {
        u32 val = *(u32*)(arr + i * 0xc);
        if (v->mEnd < v->mCap)
            *v->mEnd++ = val;
        else
            v->VectorInsert(v->mEnd, &val);
    }
}
}}  // namespace SP::Audio

// globals this file uses, with the values the game starts with
extern "C" char kNegOneFloat[4] = { 0, 0, -128, -65 };  // 0x013eb1bc
extern "C" char kFiveFloat[4] = { 0, 0, -96, 64 };  // 0x01486110
extern "C" char kTenFloat[8] = { 0, 0, 32, 65, -37, 15, 73, 63 };  // 0x01487370
extern "C" char kMaxFloat[4] = { -1, -1, 127, 127 };  // 0x01487378
extern "C" char kDefaultPosX = 0;  // 0x016c6adc
extern "C" char kDefaultPosY = 0;  // 0x016c6ae0
extern "C" char kDefaultPosZ = 0;  // 0x016c6ae4
