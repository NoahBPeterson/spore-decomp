// SP::cTribeGameBehaviorFish -- the fishing behaviour's PreAction overrides and RemoveAgent.
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/UTFWinControls/IWinText.h"
#include "SP/cGameBundleContainer.h"
#include "SP/cSPCreatureCitizen.h"
#include "rw/math/fpu/VectorTemplates.h"
#define STANDIN_CSPCREATUREBASE
#define STANDIN_CINTERACTION
#define STANDIN_CPLANETMODEL_S00B87DC0
#include "SPGonzago/StandInCallees.h"
#include <new>

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

struct cSurfaceSampler;
struct cFishingHotSpot;
struct cSPVector3;
struct S00cce910;
void* __fastcall FUN_00cce910(S00cce910* self);                                  // 0x00cce910
cFishingHotSpot* findHotSpot(unsigned int key);                                  // 0x00c94430
cSPVector3* GetHotSpotPosition(cSPVector3* out, const cSPVector3* key);          // 0x00c9af80
unsigned int HotSpotGetClosest(const Vector3& pos, float radius);                // 0x00c8f040
void PlaceSurfaceSamples(int continent, cSurfaceSampler* obj, Vector3* dir, float radius, float spacing);   // 0x00d73350
namespace SP { struct cSurfaceSampler; }
void SP_ClearCellByIndex(SP::cSurfaceSampler* s, unsigned int idx);              // 0x00d726e0
void FUN_00d7a010();                                                             // 0x00d7a010
void* operator new[](size_t size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
void __stdcall cleanup_79e0_s6b90(void* a, unsigned int b);                      // 0x00ac79e0

template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* p);   // 0x00b5f950

struct cCreatureBase_s00c0_b700 { bool GetFlagB64(); };                          // 0x00c0b700
struct Citizen_s00c2_2860 { void SetOrdersLocked(bool locked); };                // 0x00c22860
struct cAgentOrder;
class cAgentOrderManager { public: cAgentOrder* FirstPending(); };               // 0x00bca2c0
struct cSPVector3;
class cInteractionTargetPt_s00ac_06c0 {
public:
    cInteractionTargetPt_s00ac_06c0* FUN_00ac06c0(const cSPVector3* pos, float a, float b);   // 0x00ac06c0
};
struct AgentFilterRange { unsigned int mWords[6]; };

namespace SP {

class cPropertyList;
class cBundleManager;
cBundleManager* BundleManager();                                        // 0x00b3d2b0
class cPlanetModel;
cPlanetModel* PlanetModel();                                            // 0x00b3d350
float GetPropertyFloat(const cPropertyList* list, unsigned int id, float def);   // 0x004e1c70
bool AlwaysTrue();                                                      // 0x00b1fbf0
struct EngSub34 { float GetTotalAmount() const; };                      // 0x00cee380
}
void NoOp();                                                            // 0x00c2e4e0

namespace SP {

class cTribe;

// ---- creature: only the members these functions read ---------------------------------------
struct cCitizenView_s00d739c0 {
    uint8_t  pad00[0x58];
    void*    mAgentKey;                                  // +0x58  agent-map key
    uint8_t  pad5c[0xb4c - 0x5c];
    cAgentOrderManager* mpOrderManager;                  // +0xb4c
    uint8_t  pad_b50[0xb64 - 0xb50];
    uint8_t  mFlagB64;                                   // +0xb64
};

struct cLocoStub {                                       // the creature's +0xc0 loco base
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual Vector3* GetPosition();                      // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual bool Slot58();                               // +0x58
};

struct Vec3c_s00d7_3ec0 {   // copied member by member (movss), in place in the argument area
    float x, y, z;
    Vec3c_s00d7_3ec0(const Vec3c_s00d7_3ec0& o) { x = o.x; y = o.y; z = o.z; }
};

struct cVt32 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual Vector3* At0x2c();                           // +0x2c
};

// ---- tribe ---------------------------------------------------------------------------------
struct cTribeView_s00d739c0 {
    uint8_t  pad_00[0x120];
    cVt32    mLeader;                                    // +0x120  embedded object (vptr at +0x120)
};

struct cTargetSlot {
    virtual void v00();
    virtual void* Find(int key);                         // +0x04
};

struct AgentSlot_s00d7_3ec0 { uint32_t mKey; void* mpAgent; };
struct AgentRef_s00d7_3ec0 {
    void***  mpMap;
    uint32_t mIndex;
    uint32_t m08, m0c, m10, m14;
};

// ---- agent info (retail cAgentInfo, 0x30 bytes) ------------------------------------------
}  // namespace SP

struct cAgentInfo_s00d73bc0 {
    int32_t  mState;          // +0x00  InteractionState
    int32_t  mStateTime;      // +0x04
    uint8_t  pad08[0x20 - 0x08];
    int32_t  mHotSpotKey;     // +0x20
    uint8_t  pad24[0x2a - 0x24];
    uint8_t  mFlag_2a;        // +0x2a
};

class cAgentInfoMap_s00d73bc0 {
public:
    uint8_t  pad00[0x18];
    __declspec(noalias) cAgentInfo_s00d73bc0* FindOrAdd(uint32_t* pKey);   // 0x00d73bc0 (keeps no pointer to the key)
};

namespace SP {

// ---- the behaviour -------------------------------------------------------------------------
// vtbl0 ends at +0x58 with the "current arrangement" query.
class cBehaviorVt {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual void* GetArrangement();                          // +0x58
    virtual void SetAgent(void* loc);                        // +0x5c
};

class cTribeGameBehaviorFish : public cBehaviorVt {
public:
    void**   vtbl1;            // +0x04
    uint8_t  pad08[0x0c - 0x08];
    void**   mTargetBlocks;    // +0x0c
    uint8_t  pad10[0x24 - 0x10];
    uint32_t mTargetIndex;     // +0x24
    uint8_t  pad28[0x74 - 0x28];
    cAgentInfoMap_s00d73bc0 mAgentInfoMap;   // +0x74
    float    mTotalFoodFished;     // +0x8c
    uint32_t field_90;             // +0x90
    float    mWaterCheckDistance;  // +0x94
    uint8_t  mbStartedToFish;      // +0x98
    uint8_t  field_99;             // +0x99
    uint8_t  pad9a[0x9c - 0x9a];
    float    mTimeToLook;          // +0x9c
    float    mLuckiness;           // +0xa0
    float    mEatingBoost;         // +0xa4
    float    mFoodEaten;           // +0xa8
    float    mFishIdleMin;         // +0xac
    Vector3  mFishIdle;            // +0xb0  (fish idle var, fish per second, food per fish)
    void*    mpTribe;              // +0xbc  AutoRefCount<cTribe>
    uint64_t mLastTime;            // +0xc0
    Vector3  mClosestLand;         // +0xc8

    void PreAction_A();                                      // 0x00d739c0
    bool PreAction_B(void* agent);                           // 0x00d73ca0
    void RemoveAgent(AgentRef_s00d7_3ec0 ref);           // 0x00d73ec0
};

} // namespace SP

// ---- the agent->creature cast used everywhere -----------------------------------------------
struct AgentObj {
    virtual void v00();
    virtual void v04();
    virtual void* Cast(int key);        // +0x08
};

extern Vector3 DAT_0169eee0;  // 0x0169eee0  default fish idle values (3 floats)
extern SP::cPropertyList* DAT_0158128c;   // 0x0158128c  property list the tuning values come from
extern float DAT_013ec5b4;    // 0x013ec5b4  closest-hot-spot test distance
extern float DAT_01473c70;    // 0x01473c70  fish-location radius (10.0f)

static __forceinline const float& MaxOf(const float& a, const float& b)
{
    return a < b ? b : a;
}

// @ 0x00d739c0
void SP::cTribeGameBehaviorFish::PreAction_A()
{
    void* arrangement = GetArrangement();                    // vtbl0 +0x58
    if (arrangement != 0) {
        cCitizenView_s00d739c0* citizen =
            (cCitizenView_s00d739c0*)((AgentObj*)arrangement)->Cast(0x4f176642);
        if (citizen != 0) {
            mbStartedToFish = ((cLocoStub*)((char*)citizen + 0xc0))->Slot58();
            cTribe* tribe = ((cSPCreatureCitizen*)citizen)->GetTribe();

            mFishIdle = DAT_0169eee0;

            void* slot;
            if (mTargetIndex != 0x3fffffff) {
                const uint32_t& index = mTargetIndex;
                void* block = mTargetBlocks[index >> 7];
                void* entry = *(void**)((char*)block + (index & 0x7f) * 8 + 4);
                slot = entry ? ((cTargetSlot*)entry)->Find(0xe69e1e) : 0;
            } else {
                slot = 0;
            }

            Vector3* spotPos = (Vector3*)((char*)slot + 0x24);
            mLastTime = (uint64_t)(uint32_t)cTribe_s00c9_afb0::SetupHotSpot(*spotPos, 0);

            cPlanetModel* planet = PlanetModel();
            float fishRadius  = GetPropertyFloat(DAT_0158128c, 0xe87e0b26u, 3e+01f);
            float fishSpacing = GetPropertyFloat(DAT_0158128c, 0xb8ff9702u, 3.0f);

            if (mLastTime != 0xffffffffffffffffull) {
                Vector3 hit;
                if (((RayCast_s00b88770::cPlanetModel*)planet)->RayCast((const ::Vec3*)spotPos, MaxOf(fishRadius, 15.0f), (::Vec3*)&hit, 0.5f, false, 0)) {
                    mFishIdle = hit;

                    int continent = ((cPlanetModel_s00b8_7dc0*)PlanetModel())->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)((cTribeView_s00d739c0*)tribe)->mLeader.At0x2c());
                    PlaceSurfaceSamples(continent, (::cSurfaceSampler*)findHotSpot((uint32_t)mLastTime), &mFishIdle, fishRadius, fishSpacing);
                }
            }

            mEatingBoost = GetPropertyFloat(DAT_0158128c, 0x8eefcau, 0.07f);
        }
    }
    ((void (__thiscall*)(void*))&::NoOp)(this);
}

// @ 0x00d73ca0
bool SP::cTribeGameBehaviorFish::PreAction_B(void* agentRaw)
{
    cCitizenView_s00d739c0* citizen = agentRaw ? (cCitizenView_s00d739c0*)((AgentObj*)agentRaw)->Cast(0x4f176642) : 0;
    if (citizen != 0) {
        cTribe* tribe = ((cSPCreatureCitizen*)citizen)->GetTribe();
        if (tribe != 0) {
            if (!((bool (__thiscall*)(void*))&AlwaysTrue)(tribe))
                return false;
            if (mpTribe == 0)
                *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)&mpTribe = (EA::UTFWinControls::IWinText*)tribe;
        }
    }

    bool haveAgent = false;
    if (mTargetIndex != 0x3fffffff) {
        void* block = mTargetBlocks[mTargetIndex >> 7];
        void* slot = *(void**)((char*)block + (mTargetIndex & 0x7f) * 8 + 4);
        if (slot != 0 && ((cTargetSlot*)slot)->Find(0xe69e1e) != 0)
            haveAgent = true;
    }

    if (!haveAgent) {
        cInteractionTargetPt_s00ac_06c0* loc;
        Vector3 pos;
        void* pending = citizen->mpOrderManager->FirstPending();
        if (pending != 0 && *(int*)pending == 1 &&
            *(short*)((char*)pending + 0x4b) != 0) {
            const Vector3* np = (const Vector3*)FUN_00cce910((S00cce910*)((char*)pending + 0x39));
            pos.x = np->x; pos.y = np->y; pos.z = np->z;
            void* mem = operator new[](0x38, "Simulator/Tribe Fish Location", 0, 0, 0, 0);
            loc = mem != 0 ? ((cInteractionTargetPt_s00ac_06c0*)mem)->FUN_00ac06c0((const cSPVector3*)&pos, 0.0f, DAT_01473c70) : 0;
        } else {
            int spot = HotSpotGetClosest(*((cLocoStub*)((char*)citizen + 0xc0))->GetPosition(), DAT_013ec5b4);
            if (spot == -1)
                return false;
            GetHotSpotPosition((cSPVector3*)&pos, (const cSPVector3*)spot);
            void* mem = operator new[](0x38, "Simulator/Tribe Fish Location", 0, 0, 0, 0);
            loc = mem != 0 ? ((cInteractionTargetPt_s00ac_06c0*)mem)->FUN_00ac06c0((const cSPVector3*)&pos, 0.0f, DAT_01473c70) : 0;
        }
        SetAgent(loc);                                       // vtbl0 +0x5c
    }

    if (!((bool (__thiscall*)(void*, void*))&::FUN_00d7a010)(this, agentRaw))   // 0x00d7a010
        return false;

    if (citizen != 0) {
        void** key = &citizen->mAgentKey;
        mAgentInfoMap.FindOrAdd((uint32_t*)&key)->mState = 0;

        void** key2 = &citizen->mAgentKey;
        mAgentInfoMap.FindOrAdd((uint32_t*)&key2)->mFlag_2a = ((cCreatureBase_s00c0_b700*)citizen)->GetFlagB64();

        citizen->mFlagB64 = 0;
        if (((cGameBundleContainer*)((char*)citizen + 0x34))->GetBundle() == 0)
            ((cSPCreatureCitizen_s00c2_5a50*)citizen)->IsWaitingForTool(8);
    }
    return true;
}

// @ 0x00d73ec0
void SP::cTribeGameBehaviorFish::RemoveAgent(AgentRef_s00d7_3ec0 ref)
{
    void* const& agent = ((AgentSlot_s00d7_3ec0*)(*ref.mpMap)[ref.mIndex >> 7])[ref.mIndex & 0x7f].mpAgent;

    if (agent != 0) {
        cCitizenView_s00d739c0* citizen =
            (cCitizenView_s00d739c0*)((AgentObj*)agent)->Cast(0x4f176642);
        if (citizen != 0) {
            EngSub34* eng = (EngSub34*)((char*)citizen + 0x34);
            void* handle = ((cGameBundleContainer*)eng)->GetBundle();

            void** key = &citizen->mAgentKey;
            cAgentInfo_s00d73bc0* info = mAgentInfoMap.FindOrAdd((uint32_t*)&key);
            if (mLastTime != 0xffffffffffffffffull)
                SP_ClearCellByIndex((SP::cSurfaceSampler*)findHotSpot((uint32_t)mLastTime), (unsigned)info->mStateTime);

            uint8_t flag = info->mFlag_2a;
            info->mStateTime = -1;
            citizen->mFlagB64 = flag;

            bool social = ((cSPCreatureCitizen*)citizen)->GetBundleAttach();
            ((Citizen_s00c2_2860*)citizen)->SetOrdersLocked(true);
            (((::cSPCreatureBase*)citizen)->*reinterpret_cast<void (::cSPCreatureBase::*)(Vec3c_s00d7_3ec0)>(&::cSPCreatureBase::FUN_00c227f0))(*(Vec3c_s00d7_3ec0*)&DAT_0169eee0);   // the 3 floats at 0x0169eee0

            if (handle != 0) {
                if (eng->GetTotalAmount() == 0.0f) {
                    ((void (__thiscall*)(void*, void*, void*))&cleanup_79e0_s6b90)(BundleManager(), handle, eng);
                } else if (!social) {
                    ((cSPCreatureBase_s00c2_2fc0*)citizen)->PerformSocialAction((int)(size_t)handle, -1);
                    mWaterCheckDistance += *(float*)((char*)handle + 0x134);
                }
            }

            ((cTribe_s00c9_82a0*)((cSPCreatureCitizen*)citizen)->GetTribe())->FindSpot(0xd, info->mHotSpotKey);
            ((cTribe_s00c9_7220*)((cSPCreatureCitizen*)citizen)->GetTribe())->UpdateRegionSlot(0xd, (unsigned int*)citizen);
        }
    }

    ((::cInteraction*)this)->ForwardRemoveAgent(*(AgentFilterRange*)&ref);
}
