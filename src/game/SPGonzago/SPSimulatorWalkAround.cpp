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
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cObstacle.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/AutoRefCount.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "Spui/cUIHints.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPCreatureBase.h"
#include <new>
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cGameNounManager;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct NewPlant_s00c3_e270 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void FUN_00c3e270(float);  // 0x00c3e270
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetPlantProfile(EA::ResourceMan::Key const&);  // 0x004df440
}; }
void* EffectRegistry_s00ff9800();  // 0x010408b0
struct S {  // defined in SPGonzago/_at_00b90000.cpp
    void* FUN_00b90410(void*);  // 0x00b90410
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
extern "C" void AudioSetListener3(int, float, float, float) throw(...);  // 0x009fbc50

// ---- items of slice s01016540 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1471064;
extern char  g_169e380, g_169e381;
extern float g_169e384;
typedef unsigned int   u32;
typedef signed   int   i32;
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned long long u64;
void* __cdecl   SP_GetUFOSimulator();                   // 0x00ffbe50
void* __cdecl   FUN_010666a0();                         // 0x010666a0
void* __cdecl   FUN_0067cac0(int a, int b);             // 0x0067cac0 (ret 8)
extern "C" void* __cdecl   AppModeSpace() throw(...);                         // 0x00fd9c60
namespace EA { template <class T> class AutoRefCount; namespace COM { class IUnknown32; } }
struct CopyImpl { static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first, const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest); };  // 0x006782c0
static __forceinline void copy_impl(void* first, void* last, void* dst)
{
    CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)first, (const EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dst);
}
extern "C" void*  __cdecl  SpaceGameGet(int a) throw(...);                 // 0x01002bd0 (ret 4)
extern "C" void   __cdecl  FUN_00b76d20(void* a, float f, int b, int c, int d) throw(...); // 0x00b76d20 (ret 0x14)
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char* self, int edx_unused, int a4, int a8);   // 0x00aea5d0, vector insert
struct COps_s00c0_4590 { void* FUN_00c04590(); };  // 0x00c04590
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
namespace SP { struct cSPSimulatorPlayerUFO_s00ff_c230 { void SetPlanetDestination(float* dest, unsigned char a, unsigned char b, unsigned char c, unsigned char d); }; }
struct UFOInv {
    void FUN_00c3daa0(float f);              // 0x00c3daa0 ret 4
    void PopToDestination();                 // 0x00c37e60
    void FUN_00c37120();                     // 0x00c37120
    void StartPlayerDeathSequence();         // 0x00c3c520
    __forceinline void SetPlanetDestination(void* dest, u8 a, u8 b, u8 c, u8 d) { ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->SetPlanetDestination((float*)dest, a, b, c, d); }  // 0x00ffc350
    float mCollisionTimer_540;               // +0x540
    u8    mFlag_74c;                         // +0x74c
};
struct cSPSimulatorWalkAround {
    u32   mFlags_0x0;                        // +0x00 (base vptr, unused here)
    u8    pad_04[0xc];
    bool  mIsWalkingAround;                  // +0x10
    SP::cSPCreatureBase* mpAvatar;           // +0x14  AutoRefCount<cSPCreatureAnimal>
    void* mpStrategy;                        // +0x18  AutoRefCount<cWalkAroundInputStrategy>
    i32   mBeamingState;                     // +0x1c
    SP::cSPTimer mBeamingTimer;              // +0x20 (sizeof 0x20, through 0x3f)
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
    void Write(SP::cIObjectDatabaseOStream& stream);   // 01015e30 ret 4
    void SetRescueDelay(float delay);                  // 01015f30 ret 4
    void ResetState();                                 // 01015f50
    int  FindPlantValue(int key);                      // 01015fa0 ret 4
    u8   QueryBeamingFlag(struct Plant* plant);        // 01016470 ret 4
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
void* __fastcall GetTransform(int self);                // 0x00b73e70
struct Plant {
    void* mpVtbl;                                      // +0x00
    u8  pad_04[0x30];
    u32 mFlags_34;                                     // +0x34
    u8  pad_38[0xc];
    float mFloat_44;                                   // +0x44
    u8  pad_48[0xc];
    u8  mFlag_54;                                      // +0x54
    u8  pad_55[0x27];
    void* mpKey_7c;                                    // +0x7c
    __forceinline void* GetDesc() { return GetTransform((int)this); }  // 0x00b73e70
    bool IsBaby() const { u8 r = (mFlags_34 >> 2) & 1; return r; }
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
};
struct SpeciesMgr {
    void* FUN_00b2b430(Vector3 v, int a, void* profile, void* key, void* desc); // ret 0x1c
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

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern SP::cDataSerializerGeneric g_sFieldList_015b6d4c;   // 0x015b6d4c

// @ 0x01015e30
void cSPSimulatorWalkAround::Write(SP::cIObjectDatabaseOStream& stream)
{
    EA::ResourceMan::Record* __restrict record = stream.GetRecord();
    uint32_t version = 0x2f404e9u;
    EA::IO::IStream* out = record->GetStream();
    EA::IO::WriteUint32(out, &version, 1, 0);
    // `this` is the serializable-object base, 8 bytes into the simulator.
    SP::cVarListSerializer serializer((char*)this - 8, &g_sFieldList_015b6d4c, 0x1a80d26u);
    serializer.Serialize(stream);
}

// @ 0x01015f20
const char* __stdcall FUN_01015f20(int) { return "W"; }

// @ 0x01015f30
void cSPSimulatorWalkAround::SetRescueDelay(float delay)
{
    mRescueDelay = delay;
    mBeamingState = 1;
}

// @ 0x01015f50
struct WalkTicker_s01015f50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Remove(void* owner);                  // +0x50
};
struct WalkRefCounted_s01015f50 { virtual void AddRef(); virtual void Release(); };
struct WalkStrategyPart_s01015f50 { virtual void v00(); virtual void AddRef(); virtual void Release(); };
struct WalkStrategy_s01015f50 { u32 mOpaque00[15]; WalkStrategyPart_s01015f50 mPart; };
void cSPSimulatorWalkAround::ResetState()
{
    ((WalkTicker_s01015f50*)SP::SimTicker())->Remove(this);
    mIsWalkingAround = false;
    _ReadWriteBarrier();
    if (mpAvatar) {
        WalkRefCounted_s01015f50* avatar = (WalkRefCounted_s01015f50*)mpAvatar;
        mpAvatar = 0;
        avatar->Release();
    }
    if (mpStrategy) {
        WalkStrategy_s01015f50* strategy = (WalkStrategy_s01015f50*)mpStrategy;
        WalkStrategyPart_s01015f50* part = &strategy->mPart;
        mpStrategy = 0;
        part->Release();
    }
    mBeamingState = 0;
    mpX_44 = 0;
    mRescueDelay = 0.0f;
}

// @ 0x01015fa0
int cSPSimulatorWalkAround::FindPlantValue(int key)
{
    int count = (int)(mHighLODObstaclesEnd - mHighLODObstaclesBegin);
    int i = 0;
    if (count > 0) {
        _ReadWriteBarrier();
        int* p = (int*)mHighLODObstaclesBegin;
        do {
            if (*p == key)
                return ((int*)mHighLODPlantsBegin)[i];
            ++i; ++p;
        } while (i < count);
    }
    return 0;
}

// @ 0x01016470
struct WalkObstacle_s01016470 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual char IsStatic();                           // +0x2c
};
u8 cSPSimulatorWalkAround::QueryBeamingFlag(Plant* plant)
{
    void** end = mHighLODObstaclesEnd;
    void** it = mHighLODObstaclesBegin;
    if (it != end) {
        do {
            if (*it == plant)
                break;
            ++it;
        } while (it != end);
        _ReadWriteBarrier();
        if (it != end)
            return (u8)(int)(((WalkObstacle_s01016470*)plant)->IsStatic() == 0);
    }
    return (u8)((plant->mFlags_34 >> 1) & 1u);
}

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
    SP::NounManager()->RemoveNoun((SP::cGameData*)plant);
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

struct il2c_vc0_s01016630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s01016630 {
    virtual void s0(); virtual void s1();
};
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
void PostSoundMessage(unsigned int, unsigned int);
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
namespace SP { class cIConfigManager; }
namespace SP { SP::cIConfigManager * ConfigManager(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { class cGonzagoSystem; }
namespace SP { SP::cGonzagoSystem * GonzagoSystem(); }
namespace SP { class cGonzagoPhysics; }
namespace SP { SP::cGonzagoPhysics * GonzagoPhysics(); }
namespace SP { class cObstacleManager; }
namespace SP { SP::cObstacleManager * ObstacleManager(); }
void __fastcall FUN_00b78860(void *);
void * EffectRegistry_s00ff9800();
struct cSelf_s00fd_cd40 { bool f(int); };
struct cModeTuning { void UpdateFromGameMode(void *); };
struct SPUISpace { void ShowCameraControls(int); };
// @ 0x01016630
u8 cSPSimulatorWalkAround::ClearOldestPlant()
{
    int t1003 = *(int*)&mHighLODPlantsBegin;
    if ((int)mHighLODPlantsBegin != (int)mHighLODPlantsEnd) {
        if ((int)mHighLODObstaclesBegin != (int)mHighLODObstaclesEnd) {
            int t1006 = *(int*)(char*)mHighLODPlantsBegin;
            ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)t1006);
            int t1014 = *(int*)&mHighLODPlantsBegin;
            int t1016 = t1014 + 4;
            if ((unsigned int)t1016 < (unsigned int)mHighLODPlantsEnd) {
                CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1016, (EA::AutoRefCount<EA::COM::IUnknown32> const *)(*(int*)&mHighLODPlantsEnd), (EA::AutoRefCount<EA::COM::IUnknown32> *)t1014);
            }
            int t90000 = (int)&mHighLODPlantsEnd;
            *(int*)t90000 += (-4);
            int t1020 = *(int*)&mHighLODPlantsEnd;
            int t1021 = *(int*)t1020;
            if (((int)(*(int*)t1020)) != 0) {
                ((il2c_vc0_s01016630*)(((int)(*(int*)t1020))))->s1();
            }
            int* hs_p1 = (int*)((char*)this + 92);
            int t1027 = *hs_p1;
            int t1028 = *(int*)&mHighLODObstaclesEnd;
            int t1029 = (int)&*(int*)((char*)mHighLODObstaclesBegin + 4);
            if ((unsigned int)t1029 < (unsigned int)mHighLODObstaclesEnd) {
                CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1029, (EA::AutoRefCount<EA::COM::IUnknown32> const *)mHighLODObstaclesEnd, (EA::AutoRefCount<EA::COM::IUnknown32> *)mHighLODObstaclesBegin);
            }
            int t90001 = (int)&mHighLODObstaclesEnd;
            *(int*)t90001 += (-4);
            int t1033 = *(int*)&mHighLODObstaclesEnd;
            int t1034 = *(int*)t1033;
            if (((int)(*(int*)t1033)) != 0) {
                ((il2c_vc1_s01016630*)(((int)(*(int*)t1033))))->s1();
            }
            return (u8)(true);
        }
    }
    return (u8)(false);
}

// The parts of a game plant's obstacle that copy its state to the high-LOD plant.
struct cPlantObstacle_s0101_66c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8();
    virtual void* GetState();             // +0xac
    virtual cPlantObstacle_s0101_66c0* GetOwner();      // +0xb0
    virtual void SetState(void* pState, int);          // +0xb4
};
struct cHighLODPlant_s0101_66c0 : WalkRef_01016540 {
    u8  pad04[0x30];
    cPlantObstacle_s0101_66c0 mObstacle;                // +0x34
};
// The place of an obstacle: position, scale and rotation, with a count of its changes.
struct cPlantTransform_s0101_66c0 {
    u16        mFlags;                                  // +0x00
    u16        mModCount;                               // +0x02
    cSPVector3 mPosition;                               // +0x04
    float      mScale;                                  // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;   // +0x14
    cPlantTransform_s0101_66c0(const cPlantTransform_s0101_66c0& x)
        : mFlags(x.mFlags), mModCount(x.mModCount), mPosition(x.mPosition), mScale(x.mScale) { mRotation.Assign(x.mRotation); }
    void SetScale(float fScale) { mScale = fScale; ++mModCount; }
};
struct tWalkRef {
    WalkRef_01016540* mpObject;
    tWalkRef(WalkRef_01016540* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    tWalkRef(WalkRef_01016540& r) : mpObject(&r) { mpObject->AddRef(); }
    tWalkRef(const tWalkRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~tWalkRef() { if (mpObject) mpObject->Release(); }
};
struct tWalkRefVector {
    tWalkRef* mpBegin;
    tWalkRef* mpEnd;
    tWalkRef* mpCapacity;
    __forceinline void push_back(const tWalkRef& ref)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) tWalkRef(ref);
        else
            ((void (__thiscall*)(tWalkRefVector*, tWalkRef*, const tWalkRef&))&FUN_00aea5d0)(this, mpEnd, ref);
    }
};
namespace SP { struct cSpeciesProfile; }
namespace EA { namespace Swarm { struct cTransform; } }
namespace s00b2a8d0 {
struct cGamePlant;
struct cGamePlantManager {   // defined in SPGonzago/_at_00b20000.cpp
    cGamePlant* CreatePlant(cSPVector3 position, int, const ::SP::cSpeciesProfile* pProfile, const EA::ResourceMan::Key& speciesKey,
                            const EA::Swarm::cTransform* pTransform);   // 0x00b2b430
};
}
// @ 0x010166c0
void cSPSimulatorWalkAround::SetHighLODPlant(void* plant)
{
    Plant* const pPlant = (Plant*)plant;
    if (pPlant == 0)
        return;
    if ((u32)((char*)mHighLODPlantsEnd - (char*)mHighLODPlantsBegin) / 4 == 8)
        ClearOldestPlant();

    cPlantTransform_s0101_66c0 transform(*(const cPlantTransform_s0101_66c0*)pPlant->GetDesc());
    if (pPlant->IsBaby()) {
        const SpeciesProfile* const pBaby = (SpeciesProfile*)((S*)SP::PlantSpeciesManager())->FUN_00b90410((void*)&pPlant->mpKey_7c);
        transform.SetScale(transform.mScale / pBaby->mField_90);
    }
    ((cObstacle*)pPlant)->SetFlag(1);

    const EA::ResourceMan::Key& speciesKey = (const EA::ResourceMan::Key&)pPlant->mpKey_7c;
    const SP::cSpeciesProfile* const pProfile =
        (const SP::cSpeciesProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetPlantProfile(speciesKey);
    if (pProfile == 0)
        return;

    cHighLODPlant_s0101_66c0* const pNewPlant = (cHighLODPlant_s0101_66c0*)((s00b2a8d0::cGamePlantManager*)SP::GamePlantManager())
        ->CreatePlant(transform.mPosition, 0, pProfile, speciesKey, (const EA::Swarm::cTransform*)&transform);
    ((::NewPlant_s00c3_e270*)pNewPlant)->FUN_00c3e270(pPlant->mFloat_44);
    cPlantObstacle_s0101_66c0* const pObstacle = &pNewPlant->mObstacle;
    pObstacle->GetOwner()->SetState(pObstacle->GetState(), 1);

    ((tWalkRefVector*)&mHighLODPlantsBegin)->push_back(tWalkRef(*pNewPlant));
    ((tWalkRefVector*)&mHighLODObstaclesBegin)->push_back(tWalkRef((WalkRef_01016540*)pPlant));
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

extern "C" void __cdecl FUN_01103193(...);
struct il2c_vc0_s01016950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc1_s01016950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc2_s01016950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s01016950 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc4_s01016950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int);
};
struct il2c_vc5_s01016950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(int, int);
};
struct il2c_vc6_s01016950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(int, int);
};
extern "C" unsigned char g_01654c05[];
struct C_00c3c520_s01016950 { void FUN_00c3c520(); };
void __stdcall cAppModeSpace_LoadStateMachine(int mode);
struct LoadThunk_s01016950 {};
extern "C" int __cdecl FUN_00ffbe50(...);
struct cShaderManager_s010414c0;
void __fastcall RegisterShaderDataInfo(cShaderManager_s010414c0* mgr);
// @ 0x01016950
void cSPSimulatorWalkAround::FUN_01016950()
{
    int t1013, t1030, t1051, t1091;
    int t1148;
    if (mpX_44 != 0) {
        PostSoundMessage((unsigned int)mpX_44, 1);
    }
    if ((int)mpAvatar != 0) {
        if ((int)SP::ObstacleManager() != 0) {
            ((cModeTuning*)(((int)SP::ObstacleManager())))->UpdateFromGameMode((void *)g_01654c05);
        }
    }
    int t1017 = *(int*)&mpAvatar;
    if (t1017 != 0) {
        if (((int)((SP::cSPCreatureBase*)t1017)->GetTargetObject()) != 0) {
            ((il2c_vc0_s01016950*)(*(int*)&mpAvatar))->s33(0, 0, 0);
        }
    }
    ((cUIHints*)(((int)((int(__cdecl*)(...))&FUN_0067cac0)())))->SetEnabled((char)1, 1);
    *(int*)((char*)(int)SP::GonzagoPhysics() + 32) = 2;
    do {
    } while ((unsigned char)((int)((cSPSimulatorWalkAround*)(int)this)->ClearOldestPlant()) != (unsigned char)0);
    int t1041 = (int)((int(__cdecl*)(...))&FUN_010666a0)();
    if (t1041 != 0) {
        ((SPUISpace*)t1041)->ShowCameraControls(1);
    }
    ((cSelf_s00fd_cd40*)(((int)SP::GonzagoSystem())))->f((int)((unsigned int)&FUN_01103193));
    int t1067 = (int)((il2c_vc2_s01016950*)((int)((il2c_vc1_s01016950*)(int)SP::App())->s20()))->s14();
    if (t1067 != 0) {
        ((il2c_vc3_s01016950*)t1067)->s3(808539341);
    }
    mIsWalkingAround = 0;
    if ((int)AppModeSpace() != 0) {
        union { void (__stdcall* mFree)(int); void (LoadThunk_s01016950::*mMember)(int); } load;
        load.mFree = &cAppModeSpace_LoadStateMachine;
        (((LoadThunk_s01016950*)(int)AppModeSpace())->*load.mMember)((int)((il2c_vc4_s01016950*)(int)SP::ConfigManager())->s12(108640384));
    }
    mBeamingState = 0;
    ((SP::cSPTimer*)((int)this + 32))->Stop();
    FUN_00b78860((void *)((int)SP::ObstacleManager()));
    ((il2c_vc5_s01016950*)(int)SP::EffectsManager())->s38(17, 0);
    ((il2c_vc6_s01016950*)(int)SP::EffectsManager())->s38(20, 1);
    int t1128 = (int)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
    if ((float)0 >= *(float*)((char*)t1128 + 1344)) {
        ((C_00c3c520_s01016950*)t1128)->FUN_00c3c520();
    }
    RegisterShaderDataInfo((cShaderManager_s010414c0*)(int)EffectRegistry_s00ff9800());
    ((SP::cSPSimulatorSpaceGame*)((void* (__cdecl*)())&SpaceGameGet)())->f5180(14);
}

struct WalkPoint { float x, y, z; WalkPoint() {} WalkPoint(const WalkPoint& p) : x(p.x), y(p.y), z(p.z) {} };
static __forceinline WalkPoint Sum(const WalkPoint& a, const WalkPoint& b) { WalkPoint r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline WalkPoint Scaled(const WalkPoint& a, float s) { WalkPoint r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
struct WalkBounds {
    WalkPoint mMin, mMax;
    __forceinline WalkPoint Centre() const { return Scaled(Sum(mMin, mMax), 0.5f); }
};
struct WalkStrategy { virtual void v00(); virtual void v04(); virtual void v08(); virtual void Shutdown(); virtual void OnTick(void* time); };            // +0x0c, +0x10
struct WalkSpatial { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual const float* GetPosition(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual const WalkBounds* GetBounds(WalkBounds* out); virtual float GetRadius(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual int IsOnPlanet(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual float GetSpeed(); };   // +0x2c, +0x6c, +0x70, +0xac, +0xc8
enum BeamState { kBeamNone, kBeamDown = 2, kBeamUp = 3 };                 // what the avatar shows
struct WalkBeamModel { u8 mPad00[0x80]; float mFade; };                   // +0x80
struct WalkAvatarBase {
    virtual void AddRef(); virtual void Release();                        // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void SetBeamState(int state);                                 // +0x9c
};
struct WalkAvatar : WalkAvatarBase {
    u8 mPad04[0xbc];
    WalkSpatial mSpatial;                                                 // +0xc0
    u8 mPadC4[0xb54 - 0xc4];
    WalkBeamModel* mpBeamModel;                                           // +0xb54
};
typedef void (__thiscall* AddObstacle)(void* manager, const WalkPoint* centre, float radius, int kind, bool a, bool b);
static __forceinline bool IsBusy() { const int state = ((TriggerMgr*)SP::TribeRelationshipManager())->mState_2c; return state == 1 || state == 2; }
struct WalkShip { u8 mPad00[0x74c]; bool mAtDestination; };               // +0x74c
static const float kBeamFadeTime = 2000.0f;                               // in milliseconds
static const float kBeamTime = 4000.0f;

struct WalkInputStrategyBase : WalkStrategy { u32 mOpaque00[14]; };
struct WalkInputStrategy : WalkInputStrategyBase, WalkStrategyPart_s01015f50 { };

// @ 0x01016ad0
void cSPSimulatorWalkAround::FUN_01016ad0()
{
    switch (mBeamingState) {
    case 1:                                                               // waiting to be rescued
        if (!mBeamingTimer.IsRunning()) {
            mBeamingTimer.Restart();
        } else if ((float)mBeamingTimer.GetElapsedTime() > mRescueDelay * 1000.0f) {
            mBeamingTimer.Stop();
            mBeamingState = 2;
            if (mpAvatar && SP_GetUFOSimulator()) {
                ((WalkAvatar*)mpAvatar)->mSpatial.GetPosition();
                ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)SP_GetUFOSimulator())->SetPlanetDestination((float*)((WalkAvatar*)mpAvatar)->mSpatial.GetPosition(), 0, 1, 0, 0);
            }
        }
        break;

    case 2:                                                               // back up to the ship
        if (!mBeamingTimer.IsRunning()) {
            void* const simulator = SP_GetUFOSimulator();
            if (!simulator)
                break;
            WalkShip* const ship = (WalkShip*)((SP::cSPSimulatorSpaceGame*)simulator)->GetPlayerInventory();
            if (!ship)
                break;
            if (ship->mAtDestination) {
                mBeamingTimer.Restart();
                if (mpAvatar)
                    ((WalkAvatar*)mpAvatar)->SetBeamState(kBeamUp);
            } else if (mpAvatar) {
                ((WalkAvatar*)mpAvatar)->mSpatial.GetPosition();
                ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)simulator)->SetPlanetDestination((float*)((WalkAvatar*)mpAvatar)->mSpatial.GetPosition(), 0, 1, 0, 0);
            }
        } else {
            if (mpAvatar && ((WalkAvatar*)mpAvatar)->mSpatial.IsOnPlanet()) {
                if ((float)mBeamingTimer.GetElapsedTime() >= kBeamFadeTime) {
                    ((WalkAvatar*)mpAvatar)->SetBeamState(kBeamNone);
                    if (SP::ObstacleManager())
                        ((cModeTuning*)SP::ObstacleManager())->UpdateFromGameMode((void*)0x1654c05);
                    SP::NounManager()->RemoveHerd((SP::cHerd*)((COps_s00c0_4590*)mpAvatar)->FUN_00c04590());
                    if (WalkAvatar* const avatar = (WalkAvatar*)mpAvatar) {
                        mpAvatar = 0;
                        avatar->Release();
                    }
                    mIsWalkingAround = false;
                    ((WalkStrategy*)mpStrategy)->Shutdown();
                    ((EA::AutoRefCount<WalkInputStrategy>&)mpStrategy) = 0;
                } else {
                    WalkBeamModel* const model = ((WalkAvatar*)mpAvatar)->mpBeamModel;
                    model->mFade = (2.0f - (float)mBeamingTimer.GetElapsedTime() * 0.001f) * 0.5f;
                }
            }
            if ((float)mBeamingTimer.GetElapsedTime() >= kBeamTime)
                FUN_01016950();
        }
        break;

    case 3:                                                               // down to the planet
        if (!mBeamingTimer.IsRunning()) {
            mBeamingTimer.Restart();
            ((WalkAvatar*)mpAvatar)->SetBeamState(kBeamDown);
        } else if ((float)mBeamingTimer.GetElapsedTime() >= kBeamTime) {
            mBeamingState = 0;
            mBeamingTimer.Stop();
            ((WalkAvatar*)mpAvatar)->SetBeamState(kBeamNone);
        }
        break;
    }
}

// @ 0x01016e50
void cSPSimulatorWalkAround::FUN_01016e50(void* param_2, void* pUnused)
{
    if (mBeamingState != 0)
        FUN_01016ad0();
    if (mIsWalkingAround) {
        if (WalkStrategy* const strategy = (WalkStrategy*)mpStrategy)
            strategy->OnTick(param_2);
    }

    if (WalkAvatar* const avatar = (WalkAvatar*)mpAvatar) {
        if (g_169e381 && g_169e380)
            g_169e384 = avatar->mSpatial.GetSpeed();
        else
            g_169e384 = 0.0f;
    }

    if (mpAvatar && SP::ObstacleManager() && !IsBusy()) {
        WalkBounds bounds;
        const WalkPoint centre = ((WalkAvatar*)mpAvatar)->mSpatial.GetBounds(&bounds)->Centre();
        ((AddObstacle)&FUN_00b76d20)(SP::ObstacleManager(), &centre, ((WalkAvatar*)mpAvatar)->mSpatial.GetRadius(), 7, true, false);
        if (mpX_44)
            AudioSetListener3(mpX_44, centre.x, centre.y, centre.z);
    }
}
