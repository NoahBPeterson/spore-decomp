// src/game/SPGonzago/SPSimulatorWalkAround.cpp -- migrated from slice(s) s01016540 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimulatorWalkAround.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPTimer.h"
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cGameData; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP {
struct cSPTimer {  // defined in SPGonzago/SPTimer.cpp
    void Stop();  // 0x00bc3110
    void Restart();  // 0x00bc3130
    unsigned __int64 GetElapsedTime() const;  // 0x00bc3190
}; }
namespace rw { namespace math { namespace fpu { struct Matrix33Template<float, 0> {  // defined in SPGonzago/SPBlobShadow.cpp
    rw::math::fpu::Matrix33Template<float, 0>& Assign(rw::math::fpu::Matrix33Template<float, 0> const&);  // 0x0041cb40
}; } } }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetPlantProfile(EA::ResourceMan::Key const&);  // 0x004df440
}; }
namespace SP {
struct cGameNounManager {  // defined in SPGonzago/SPGameNounManager.cpp
    void RemoveNoun(SP::cGameData*);  // 0x00b225d0
}; }
struct S {  // defined in SPGonzago/_at_00b90000.cpp
    void* FUN_00b90410(void*);  // 0x00b90410
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
struct cObstacle {  // defined in SPGonzago/_at_00b70000.cpp
    void SetFlag(bool);  // 0x00b73de0
};
void AudioSetListener3(int, float, float, float);  // 0x009fbc50

// ---- items of slice s01016540 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1471064;
extern char  g_169e380, g_169e381;
extern float g_169e384;
typedef unsigned int   u32;
typedef signed   int   i32;
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned long long u64;
void* __cdecl   FUN_00b3d3c0();                         // 0x00b3d3c0
void* __cdecl   FUN_00b3d230(int id);                   // 0x00b3d230 (ret 4)
void* __cdecl   SP_GetUFOSimulator();                   // 0x00ffbe50
void* __cdecl   FUN_010666a0();                         // 0x010666a0
void* __cdecl   FUN_010408b0();                         // 0x010408b0
void* __cdecl   FUN_0067cac0(int a, int b);             // 0x0067cac0 (ret 8)
void* __cdecl   FUN_00fd9c60();                         // 0x00fd9c60
void   __cdecl  copy_impl(void* first, void* last, void* dst); // 0x006782c0 (ret 0xc)
void*  __cdecl  FUN_00c0ee60_dummy();
void*  __cdecl  SP_SpaceGameGet(int a);                 // 0x01002bd0 (ret 4)
void   __cdecl  FUN_00b76d20(void* a, float f, int b, int c, int d); // 0x00b76d20 (ret 0x14)
void*  __cdecl   FUN_00401090_p();                     // 0x00401090 (0-arg getter)
void   __cdecl   FUN_00aea5d0(void* end, void* val);    // 0x00aea5d0 (ret 8)
void   __cdecl   FUN_00b22930(void* noun);              // 0x00b22930 (ret 4)
void*  __cdecl   FUN_00c04590();                        // 0x00c04590
struct Vec3 { float x, y, z; };
struct Mat3 {
};
struct TriggerMgr {
    u8  pad_00[0x2c];
    int mState_2c;                      // +0x2c
};
struct GameMgr {
    u8  pad_00[0x20];
    int mField_20;                      // +0x20
};
struct AvatarHandle {
    u8   pad_00[0x80];
    float mFloat_80;                    // +0x80
};
struct UFOInv {
    void FUN_00c3daa0(float f);              // 0x00c3daa0 ret 4
    void PopToDestination();                 // 0x00c37e60
    void FUN_00c37120();                     // 0x00c37120
    void StartPlayerDeathSequence();         // 0x00c3c520
    void SetPlanetDestination(void* dest);   // 0x00ffc350 ret 0x14
    float mCollisionTimer_540;               // +0x540
    u8    mFlag_74c;                         // +0x74c
};
struct SimTimer {                            // cSPTimer, at +0x20
    u8    IsRunning();                       // 0x00feba90
};
struct cSPSimulatorWalkAround {
    u32   mFlags_0x0;                        // +0x00 (base vptr, unused here)
    u8    pad_04[0xc];
    bool  mIsWalkingAround;                  // +0x10
    void* mpAvatar;                          // +0x14  AutoRefCount<cSPCreatureAnimal>
    void* mpStrategy;                        // +0x18  AutoRefCount<cWalkAroundInputStrategy>
    i32   mBeamingState;                     // +0x1c
    SimTimer mBeamingTimer;                  // +0x20
    u8    pad_24[0x1c];                      // 0x24..0x3f
    float mRescueDelay;                      // +0x40
    uint32_t mpX_44;                          // +0x44
    // eastl::vector<AutoRefCount<...>> at +0x48 (0x14 bytes)
    void** mHighLODPlantsBegin;              // +0x48
    void** mHighLODPlantsEnd;                // +0x4c
    void** mHighLODPlantsCap;                // +0x50
    u8    pad_54[8];                         // 0x54..0x5b
    void** mHighLODObstaclesBegin;           // +0x5c
    void** mHighLODObstaclesEnd;             // +0x60
    void** mHighLODObstaclesCap;             // +0x64
    u8    pad_68[8];                         // 0x68..0x6f

    // members
    void RemoveHighLODPlant(void* plant, char flag);   // 01016540 ret 8
    u8   ClearOldestPlant();                           // 01016630
    void SetHighLODPlant(void* plant);                 // 010166c0 ret 4
    void ShutdownForGame();                            // 010168c0
    void FUN_01016950();                               // 01016950
    void FUN_01016ad0();                               // 01016ad0
    void FUN_01016e50(void* a, void* pUnused);         // 01016e50 ret 8

    // external thiscall callees
    void  RemoveNoun0(void* noun);                     // 0x00b225d0 ret 4
    float FUN_00b7e4d0();                              // 0x00b7e4d0 (planet-model getter)
    void* GetPlayerInventory();                        // 0x00a1ad60
    void  AnimStop();                                  // 0x00b72640
    void  LoadStateMachine();                          // 0x00fe1a20
    void  ClearDirty();                                // 0x00b78860
    void  ShowCameraControls(int a);                   // 0x01065c30 ret 4
};
struct cGameNounManager {
};
struct ObstacleData_s0101_6540 {
    void* mpVtbl_00;                                   // +0x00
    u8  pad_04[0x30];                                  // 0x04..0x33
    u32 mFlags_34;                                     // +0x34 (bit2 used)
    u8  pad_38[0xc];                                   // 0x38..0x43
    float mFloat_44;                                   // +0x44
    u8  pad_48[0xc];                                   // 0x48..0x53
    u32 mFlag_54;                                      // +0x54
    u8  pad_58[0x24];                                  // 0x58..0x7b
    void* mpKey_7c;                                    // +0x7c
    void FUN_00b73de0(int a);                          // 0x00b73de0 ret 4
    void FUN_00b73e70_desc(void* out);                 // 0x00b73e70 ret 4
};
struct Plant {
    void* mpVtbl;                                      // +0x00
    u8  pad_04[0x30];
    u32 mFlags_34;                                     // +0x34
    u8  pad_38[0xc];
    float mFloat_44;                                   // +0x44
    u8  mFlag_54;                                      // +0x54
    u8  pad_55[0x27];
    void* mpKey_7c;                                    // +0x7c
    void* GetDesc();                                   // 0x00b73e70 ret 4 (thiscall)
    void FUN_00b73de0(int a);                          // 0x00b73de0 ret 4
};
struct AvatarFields {
    u8    pad_00[0xb54];
    void* mpHandle_b54;                                // +0xb54
};
struct ObstacleData {
    void* mpVtbl_00;                                   // +0x00
    u8  pad_04[0x30];                                  // 0x04..0x33
    u32 mFlags_34;                                     // +0x34 (bit2 used)
    u8  pad_38[0xc];                                   // 0x38..0x43
    float mFloat_44;                                   // +0x44
    u8  pad_48[0xc];                                   // 0x48..0x53
    u32 mFlag_54;                                      // +0x54
    u8  pad_58[0x24];                                  // 0x58..0x7b
    void* mpKey_7c;                                    // +0x7c
    void FUN_00b73de0(int a);                          // 0x00b73de0 ret 4
    void FUN_00b73e70_desc(void* out);                 // 0x00b73e70 ret 4
};
struct PlantDesc {
    u16 a;            // +0x00
    u16 b;            // +0x02
    float x;          // +0x04
    float y;          // +0x08
    float z;          // +0x0c
    float w;          // +0x10
    Mat3  m;          // +0x14 (0x24 bytes)
};
struct NewPlant {
    void* mpVtbl_0;                                    // +0x00
    u8  pad_04[0x30];                                  // 0x04..0x33
    ObstacleData_s0101_6540 mData_34;                             // +0x34 (embedded)
    float mFloat_44;                                   // +0x44
    void FUN_00c3e270(float f);                        // 0x00c3e270 ret 4
};
struct SpeciesMgr {
    void* FUN_00b2b430(Vec3 v, int a, void* profile, void* key, void* desc); // ret 0x1c
};
struct SpeciesProfile {
    u8 pad_00[0x90];
    float mField_90;                                   // +0x90
};
struct PlantSpeciesManager {
};
struct EditorSpeciesManager {
};
// ---- items of slice s01016540 end

// @ 0x01016540
struct WalkRef_01016540 { virtual void AddRef(); virtual void Release(); };
struct WalkObstacle_01016540 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsStatic();            // +0x2c
};
void cSPSimulatorWalkAround::RemoveHighLODPlant(void* plant, char flag)
{
    void** end = mHighLODPlantsEnd;
    void** o = mHighLODObstaclesBegin;
    void** p = mHighLODPlantsBegin;
    if (plant)
        ((WalkRef_01016540*)plant)->AddRef();
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun(plant);
    for (; p != end; ++p, ++o) {
        if (*p == plant) {
            void** next = p + 1;
            if (next < mHighLODPlantsEnd)
                copy_impl(next, mHighLODPlantsEnd, p);
            --mHighLODPlantsEnd;
            if (WalkRef_01016540* q = *(WalkRef_01016540**)mHighLODPlantsEnd)
                q->Release();
            ObstacleData* ob = (ObstacleData*)*o;
            if (!((WalkObstacle_01016540*)ob)->IsStatic() && ob->mFlag_54 != 0) {
                ((cObstacle*)ob)->SetFlag(flag == 0);
                if (flag == 0)
                    ob->mFlags_34 |= 2;
                else
                    ob->mFlags_34 &= 0xfffffffd;
            }
            void** onext = o + 1;
            if (onext < mHighLODObstaclesEnd)
                copy_impl(onext, mHighLODObstaclesEnd, o);
            --mHighLODObstaclesEnd;
            if (WalkRef_01016540* q = *(WalkRef_01016540**)mHighLODObstaclesEnd)
                q->Release();
            break;
        }
    }
    if (plant)
        ((WalkRef_01016540*)plant)->Release();
}

// @ 0x01016630
u8 cSPSimulatorWalkAround::ClearOldestPlant()
{
    if (mHighLODPlantsBegin != mHighLODPlantsEnd &&
        mHighLODObstaclesBegin != mHighLODObstaclesEnd) {
        void* plant = *mHighLODPlantsBegin;
        ((SP::cGameNounManager*)SP::NounManager((int)plant))->RemoveNoun(plant);
        void** p5 = mHighLODPlantsBegin;
        void** p6 = mHighLODPlantsEnd;
        if ((char*)p5 + 4 < (char*)p6)
            copy_impl((char*)p5 + 4, p6, p5);
        mHighLODPlantsEnd = (void**)((char*)mHighLODPlantsEnd - 4);
        void* q = *(void**)mHighLODPlantsEnd;
        if (q != 0)
            (**(void(__thiscall**)(void*))(*(void***)q + 1))(q);
        void** r5 = mHighLODObstaclesBegin;
        void** r6 = mHighLODObstaclesEnd;
        if ((char*)r5 + 4 < (char*)r6)
            copy_impl((char*)r5 + 4, r6, r5);
        mHighLODObstaclesEnd = (void**)((char*)mHighLODObstaclesEnd - 4);
        void* t = *(void**)mHighLODObstaclesEnd;
        if (t != 0)
            (**(void(__thiscall**)(void*))(*(void***)t + 1))(t);
        return 1;
    }
    return 0;
}

// @ 0x010166c0
void cSPSimulatorWalkAround::SetHighLODPlant(void* plant)
{
    Plant* pa = (Plant*)plant;
    if (pa == 0)
        return;
    if ((u32)((char*)mHighLODPlantsEnd - (char*)mHighLODPlantsBegin) / 4 == 8)
        ClearOldestPlant();

    PlantDesc desc;
    PlantDesc* d = (PlantDesc*)pa->GetDesc();
    desc.a = d->a;
    desc.b = d->b;
    desc.x = d->x;
    desc.y = d->y;
    desc.z = d->z;
    desc.w = d->w;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&desc.m)->Assign(&d->m);

    if ((pa->mFlags_34 >> 2 & 1) != 0) {
        SpeciesProfile* sp =
            ((S*)SP::PlantSpeciesManager())->FUN_00b90410(&pa->mpKey_7c);
        desc.w = desc.w / sp->mField_90;
        desc.b = (u16)(desc.b + 1);
    }
    pa->FUN_00b73de0(1);

    SpeciesProfile* profile =
        ((SP::cSPEditorSpeciesManager_s004d_f2d0*)FUN_00401090_p())->GetPlantProfile(&pa->mpKey_7c);
    if (profile == 0)
        return;

    Vec3 v = { desc.x, desc.y, desc.z };
    SpeciesMgr* mgr = (SpeciesMgr*)SP::GamePlantManager();
    NewPlant* np = (NewPlant*)mgr->FUN_00b2b430(v, 0, profile, &pa->mpKey_7c, &desc);
    np->FUN_00c3e270(pa->mFloat_44);

    ObstacleData_s0101_6540* data = &np->mData_34;
    void* r1 = (**(void*(__thiscall**)(ObstacleData_s0101_6540*))(*(void***)data + 0x2c))(data);
    void* r2 = (**(void*(__thiscall**)(ObstacleData_s0101_6540*, int))(*(void***)data + 0x2b))(data, 1);
    (**(void(__thiscall**)(void*, void*))(*(void***)r1 + 0x2d))(r1, r2);

    if (mHighLODPlantsEnd < mHighLODPlantsCap) {
        *mHighLODPlantsEnd = np;
        mHighLODPlantsEnd = mHighLODPlantsEnd + 1;
        (**(void(__thiscall**)(void*))(*(void***)np + 0))(np);
    } else {
        FUN_00aea5d0(mHighLODPlantsEnd, np);
    }
    (**(void(__thiscall**)(void*))(*(void***)np + 1))(np);

    if (mHighLODObstaclesEnd < mHighLODObstaclesCap) {
        *mHighLODObstaclesEnd = pa;
        mHighLODObstaclesEnd = mHighLODObstaclesEnd + 1;
        (**(void(__thiscall**)(void*))(*(void***)pa + 0))(pa);
    } else {
        FUN_00aea5d0(mHighLODObstaclesEnd, pa);
    }
    (**(void(__thiscall**)(void*))(*(void***)pa + 1))(pa);
}

// @ 0x010168c0
void cSPSimulatorWalkAround::ShutdownForGame()
{
    void* ticker = SP::SimTicker();
    (**(void(__thiscall**)(void*, void*))(*(void***)ticker + 0x15))(ticker, this);
    while (ClearOldestPlant())
        ;
    uint32_t p = mpX_44;
    if (p != 0) {
        PostSoundMessage(p, 1);
        mpX_44 = 0;
    }
    void* a = mpAvatar;
    if (a != 0) {
        (**(void(__thiscall**)(void*, int))(*(void***)a + 0x32))(a, 1);
        a = mpAvatar;
        if (a != 0) {
            mpAvatar = 0;
            (**(void(__thiscall**)(void*))(*(void***)a + 1))(a);
        }
    }
    void* b = mpStrategy;
    if (b != 0) {
        (**(void(__thiscall**)(void*))(*(void***)b + 3))(b);
        void* c = mpStrategy;
        if (c != 0) {
            void* sub = (char*)c + 0x3c;
            mpStrategy = 0;
            (**(void(__thiscall**)(void*))(*(void***)sub + 2))(sub);
        }
    }
}

// @ 0x01016950
void cSPSimulatorWalkAround::FUN_01016950()
{
    uint32_t p0 = mpX_44;
    if (p0 != 0)
        PostSoundMessage(p0, 1);
    if (mpAvatar != 0) {
        if (FUN_00b3d3c0() != 0) {
            void* a = ((void*(__stdcall*)(int))FUN_00b3d3c0)(0x1654c05);
            (**(void(__thiscall**)(void*))(*(void***)a + 0))(a);
        }
    }
    if (mpAvatar != 0) {
        if (FUN_00c0ee60_dummy() != 0) {
            void* av = mpAvatar;
            (**(void(__thiscall**)(void*, int, int, int))(*(void***)av + 0x21))(av, 0, 0, 0);
        }
    }
    void* hints = FUN_0067cac0(1, 1);
    (**(void(__thiscall**)(void*, int, int))(*(void***)hints + 0))(hints, 1, 1);
    ((GameMgr*)SP::GonzagoPhysics())->mField_20 = 2;
    while (ClearOldestPlant())
        ;
    void* ui = FUN_010666a0();
    if (ui != 0)
        (**(void(__thiscall**)(void*, int))(*(void***)ui + 0))(ui, 1);
    void* b = FUN_00b3d230(0x1103193);
    (**(void(__thiscall**)(void*))(*(void***)b + 0))(b);
    void* app = SP::App();
    void* av1 = (**(void*(__thiscall**)(void*))(*(void***)app + 0x14))(app);
    void* av2 = (**(void*(__thiscall**)(void*))(*(void***)av1 + 0xe))(av1);
    if (av2 != 0)
        (**(void(__thiscall**)(void*, int))(*(void***)av2 + 3))(av2, 0x303154cd);
    mIsWalkingAround = false;
    if (((void*)FUN_00fd9c60()) != 0) {
        void* cm = SP::ConfigManager();
        void* v = (**(void*(__thiscall**)(void*, int))(*(void***)cm + 0xc))(cm, 0x679b880);
        void* x = ((void*(__stdcall*)(void*))FUN_00fd9c60)(v);
        (**(void(__thiscall**)(void*))(*(void***)x + 0))(x);
    }
    mBeamingState = 0;
    ((SP::cSPTimer*)&mBeamingTimer)->Stop();
    (**(void(__thiscall**)(void*))(*(void***)((char*)FUN_00b3d3c0())))(FUN_00b3d3c0());
    void* em = SP::EffectsManager();
    (**(void(__thiscall**)(void*, int, int))(*(void***)em + 0x26))(em, 0x11, 0);
    void* em2 = SP::EffectsManager();
    (**(void(__thiscall**)(void*, int, int))(*(void***)em2 + 0x26))(em2, 0x14, 1);
    void* sim = SP_GetUFOSimulator();
    UFOInv* inv = (UFOInv*)((void*(__thiscall*)(void*))(*(void***)sim + 0x10))(sim);
    if (inv->mCollisionTimer_540 <= 0.0f)
        inv->StartPlayerDeathSequence();
    void* r = FUN_010408b0();
    (**(void(__thiscall**)(void*))(*(void***)r + 0))(r);
    void* sg = SP_SpaceGameGet(0xe);
    (**(void(__thiscall**)(void*))(*(void***)sg + 0))(sg);
}

// @ 0x01016ad0
void cSPSimulatorWalkAround::FUN_01016ad0()
{
    int state = mBeamingState;
    SimTimer* tm = &mBeamingTimer;
    if (state == 1) {
        if (!tm->IsRunning()) {
            ((SP::cSPTimer*)tm)->Restart();
            return;
        }
        long long e = (long long)((SP::cSPTimer*)tm)->GetElapsedTime();
        if (e < 0) e = -e;
        if ((float)e > mRescueDelay * 1000.0f) {
            ((SP::cSPTimer*)tm)->Stop();
            mBeamingState = 2;
            if (mpAvatar != 0 && SP_GetUFOSimulator() != 0) {
                void* o = (char*)mpAvatar + 0xc0;
                (**(void(__thiscall**)(void*))(*(void***)o + 0xb))(o);
                void* res = (**(void*(__thiscall**)(void*, int, int, int, int))(*(void***)o + 0xb))(o, 0, 1, 0, 0);
                ((UFOInv*)((void*(__thiscall*)(void*))(*(void***)SP_GetUFOSimulator() + 0x10))(SP_GetUFOSimulator()))->SetPlanetDestination(res);
            }
        }
    } else if (state == 2) {
        if (!tm->IsRunning()) {
            void* ufo = SP_GetUFOSimulator();
            UFOInv* inv = ufo ? (UFOInv*)((void*(__thiscall*)(void*))(*(void***)ufo + 0x10))(ufo) : 0;
            if (inv != 0) {
                if (inv->mFlag_74c == 0) {
                    if (mpAvatar != 0) {
                        void* o = (char*)mpAvatar + 0xc0;
                        (**(void(__thiscall**)(void*))(*(void***)o + 0xb))(o);
                        void* res = (**(void*(__thiscall**)(void*, int, int, int, int))(*(void***)o + 0xb))(o, 0, 1, 0, 0);
                        inv->SetPlanetDestination(res);
                    }
                } else {
                    ((SP::cSPTimer*)tm)->Restart();
                    if (mpAvatar != 0) {
                        void* o = (char*)mpAvatar + 0xc0;
                        (**(void(__thiscall**)(void*, int))(*(void***)o + 0x27))(o, 3);
                    }
                }
            }
        } else {
            if (mpAvatar != 0) {
                void* o = (char*)mpAvatar + 0xc0;
                if ((**(u8(__thiscall**)(void*))(*(void***)o + 0x2b))(o)) {
                    long long e = (long long)((SP::cSPTimer*)tm)->GetElapsedTime();
                    if (e < 0) e = -e;
                    if ((float)e < 2000.0f) {
                        void* m = ((AvatarFields*)mpAvatar)->mpHandle_b54;
                        long long e2 = (long long)((SP::cSPTimer*)tm)->GetElapsedTime();
                        if (e2 < 0) e2 = -e2;
                        ((AvatarHandle*)m)->mFloat_80 = (float)((2.0 - (double)e2 * 0.001) * 0.5);
                    } else {
                        (**(void(__thiscall**)(void*, int))(*(void***)o + 0x27))(o, 0);
                        if (FUN_00b3d3c0() != 0) {
                            void* a = ((void*(__stdcall*)(int))FUN_00b3d3c0)(0x1654c05);
                            (**(void(__thiscall**)(void*))(*(void***)a + 0))(a);
                        }
                        void* u = FUN_00c04590();
                        void* u2 = SP::NounManager((int)u);
                        FUN_00b22930(u2);
                        void* pi = mpAvatar;
                        if (pi != 0) {
                            mpAvatar = 0;
                            (**(void(__thiscall**)(void*))(*(void***)pi + 1))(pi);
                        }
                        mIsWalkingAround = false;
                        void* o18 = mpStrategy;
                        (**(void(__thiscall**)(void*))(*(void***)o18 + 3))(o18);
                        void* o18b = mpStrategy;
                        if (o18b != 0) {
                            mpStrategy = 0;
                            void* sub = (char*)o18b + 0x3c;
                            (**(void(__thiscall**)(void*))(*(void***)sub + 2))(sub);
                        }
                    }
                }
            }
            long long e = (long long)((SP::cSPTimer*)tm)->GetElapsedTime();
            if (e < 0) e = -e;
            if ((float)e >= 4000.0f) {
                FUN_01016950();
                return;
            }
        }
    } else if (state == 3) {
        if (!tm->IsRunning()) {
            ((SP::cSPTimer*)tm)->Restart();
            void* o = (char*)mpAvatar + 0xc0;
            (**(void(__thiscall**)(void*, int))(*(void***)o + 0x27))(o, 2);
            return;
        }
        long long e = (long long)((SP::cSPTimer*)tm)->GetElapsedTime();
        if (e < 0) e = -e;
        if ((float)e >= 4000.0f) {
            mBeamingState = 0;
            ((SP::cSPTimer*)tm)->Stop();
            void* o = (char*)mpAvatar + 0xc0;
            (**(void(__thiscall**)(void*, int))(*(void***)o + 0x27))(o, 0);
            return;
        }
    }
}

// @ 0x01016e50
void cSPSimulatorWalkAround::FUN_01016e50(void* param_2, void* pUnused)
{
    (void)pUnused;
    if (mBeamingState != 0)
        FUN_01016ad0();
    if (mIsWalkingAround && mpStrategy != 0) {
        void* o = mpStrategy;
        (**(void(__thiscall**)(void*, void*))(*(void***)o + 4))(o, param_2);
    }
    if (mpAvatar != 0) {
        if (g_169e381 == 0 || g_169e380 == 0) {
            g_169e384 = 0.0f;
        } else {
            void* o = (char*)mpAvatar + 0xc0;
            g_169e384 = (**(float(__thiscall**)(void*))(*(void***)o + 0x32))(o);
        }
    }
    if (mpAvatar != 0) {
        if (FUN_00b3d3c0() != 0) {
            int st = ((TriggerMgr*)SP::TribeRelationshipManager())->mState_2c;
            if (st != 1 && st != 2) {
                void* o = (char*)mpAvatar + 0xc0;
                float tmp[6];
                float* pf = (**(float*(__thiscall**)(void*, void*))(*(void***)o + 0x1b))(o, tmp);
                float f1 = pf[0], f2 = pf[4], f3 = pf[5];
                float f4 = pf[3], f5 = pf[1], f6 = pf[2];
                float r = (**(float(__thiscall**)(void*, int, int, int))(*(void***)o + 0x1c))(o, 7, 1, 0);
                FUN_00b76d20(tmp, r, 7, 1, 0);
                if (mpX_44 != 0) {
                    AudioSetListener3(mpX_44,
                                      (f1 + f4) * g_1471064,
                                      (f2 + f5) * g_1471064,
                                      (f3 + f6) * g_1471064);
                }
            }
        }
    }
}
