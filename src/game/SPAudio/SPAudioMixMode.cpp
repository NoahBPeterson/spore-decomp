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
cMixMode::cMixMode(cMixModeManager* mgr, Key key)
{
    mVtbl1 = (void*)vtbl_GB1;
    mVtbl2 = (void*)vtbl_GmeRefCount;
    m0c = 0;
    mbDirty = true;
    mValue = 0.0f;
    mpConfig = 0;
    mManager = mgr;
    mKey = key;
    m1c = 0;
    m20 = 0;
    mVtbl0 = (void*)vtbl_CMixMode0;
    mVtbl1 = (void*)vtbl_CMixMode4;
    mVtbl2 = (void*)vtbl_CMixMode8;
    mA.mBegin = 0; mA.mEnd = 0; mA.mCap = 0;
    mB.mBegin = 0; mB.mEnd = 0; mB.mCap = 0;
    mC.mBegin = 0; mC.mEnd = 0; mC.mCap = 0;
    mb70 = false;
    mbRunning = false;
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
