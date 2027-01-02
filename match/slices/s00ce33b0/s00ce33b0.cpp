// Slice s00ce33b0 -- SP plan deactivation thunks (partial).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

namespace SP {

struct PlanArgs {
    void* mpPlan;                                            // +0x00
    void* mpContext;                                         // +0x04
    uint32_t mPad08;                                         // +0x08
    void* mpAudioValue;                                      // +0x0c
};

struct AudioSystem {
    void* mpVtable;                                          // +0x00
};

struct cSubInterface {
    void* mpVtable;                                          // +0x00
};

struct cPlannerHost {
    void* mpVtable;                                          // +0x00
    uint32_t mPad04[12];                                     // +0x04 .. +0x33
    cSubInterface mSub;                                      // +0x34
};

struct cPlannerUnit {
    uint32_t mPad00[48];                                     // +0x00 .. +0xbf
    cSubInterface mSub;                                      // +0xc0
};

struct cPlanConfig {
    uint32_t mPad00[16];                                     // +0x00 .. +0x3f
    uint32_t mValue40;                                       // +0x40
};

struct cPlanTableEntry {
    uint32_t      mPlanId;                                   // +0x00
    uint32_t      mPad04[20];                                // +0x04 .. +0x53
    cPlanConfig*  mpConfig;                                  // +0x54
};

struct cCheatArgs {
    cPlannerHost* mpObject;                                  // +0x00
    void*         mpPlanTable;                               // +0x04
};

struct cPlannerArgs {
    uint32_t mPad00[6];                                      // +0x00 .. +0x17
    uint32_t mValue18;                                       // +0x18
    uint32_t mValue1c;                                       // +0x1c
};

struct cCombatant {
    void* mpVtable;                                          // +0x00
};

struct cCombatantHost {
    uint32_t    mPad00[0x120 / 4];                           // +0x00 .. +0x11f
    cCombatant  mCombatant;                                  // +0x120
};

struct cTribe {
    void*    mpVtable;                                       // +0x00
    uint8_t  mPad04[0xb5a];                                  // +0x04 .. +0xb5d
    uint8_t  mFlagB5e;                                       // +0xb5e
};

struct cStimuli {
    uint32_t mPad00[6];                                      // +0x00 .. +0x17
    int32_t  mValue18;                                       // +0x18
    void*    mpValue1c;                                      // +0x1c
};

} // namespace SP

extern "C" void SP_GetDamageState();                        // 0x008e7f80 (thiscall)
extern "C" void SP_TribeIsReady();                          // 0x00c8f3a0 (thiscall int)
extern "C" void SP_GetChieftain();                          // 0x00c8fd30 (thiscall pointer)
extern "C" void* __cdecl FindFirstEligiblePlanStep(void* plan, int a, int b); // 0x00ce2f00
extern "C" void SP_GetAny();                                // 0x00d997e0 (thiscall)

// @ 0x00ce3440
double __cdecl TryStartPlanStep(void* planRef, int a, int b, int c, SP::cStimuli* stimuli,
                                uint8_t* outFlag)
{
    SP::cTribe* tribe = (SP::cTribe*)*(void**)planRef;
    SP::cCombatantHost* host = (SP::cCombatantHost*)(
        (void* (__thiscall*)(SP::cTribe*))((void**)tribe->mpVtable)[0xac / 4])(tribe);
    int state = ((int (__thiscall*)(void*))SP_GetDamageState)(&host->mCombatant);
    if (state == 2)
        return 0.0;
    int ready = ((int (__thiscall*)(SP::cTribe*))SP_TribeIsReady)(tribe);
    if (ready == 1) {
        SP::cTribe* chief = (SP::cTribe*)((void* (__thiscall*)(SP::cTribe*))SP_GetChieftain)(tribe);
        if (!chief)
            return 0.0;
        chief = (SP::cTribe*)((void* (__thiscall*)(SP::cTribe*))SP_GetChieftain)(tribe);
        if (chief->mFlagB5e == 0)
            return 0.0;
    } else if (ready != 0) {
        return 0.0;
    }
    void* plan = FindFirstEligiblePlanStep(planRef, 7, 1);
    if (plan == (void*)-1)
        return 0.0;
    if (stimuli)
        ((void (__thiscall*)(SP::cStimuli*))SP_GetAny)(stimuli);
    stimuli->mpValue1c = plan;
    stimuli->mValue18 = 7;
    *outFlag = 1;
    return 1.0;
}

extern "C" void __cdecl DeactivatePlan(void* plan, void* a, void* b, int flag); // 0x00ce3020

// @ 0x00ce3b40
void __cdecl DeactivatePlanThunk1(void* plan, int a, int b, int c, int d, SP::PlanArgs* ctx)
{
    DeactivatePlan(plan, ctx->mpPlan, ctx->mpContext, 1);
}

// @ 0x00ce3e90
void __cdecl DeactivatePlanThunk0(void* plan, int a, int b, int c, int d, SP::PlanArgs* ctx)
{
    DeactivatePlan(plan, ctx->mpPlan, ctx->mpContext, 0);
}

extern "C" void* __cdecl GetSystemAT();                     // 0x00a206f0

// @ 0x00ce3e20
void __cdecl RaidingDeactivate(void* plan, int a, int b, int c, int d, SP::PlanArgs* ctx)
{
    void* audioValue = ctx->mpAudioValue;
    SP::AudioSystem* audio = (SP::AudioSystem*)GetSystemAT();
    if (audio) {
        ((void (__thiscall*)(void*, uint32_t))((void**)audio->mpVtable)[0x38 / 4])(audio, 0x0347536b);
        ((void (__thiscall*)(void*, uint32_t, void*))((void**)audio->mpVtable)[0x40 / 4])(audio, 0x03475385, audioValue);
        ((void (__thiscall*)(void*, uint32_t, int))((void**)audio->mpVtable)[0x40 / 4])(audio, 0x034753a0, 0);
        ((void (__thiscall*)(void*))((void**)audio->mpVtable)[0x58 / 4])(audio);
    }
    DeactivatePlan(plan, ctx->mpPlan, ctx->mpContext, 1);
}

struct PlanTableT {
    SP::cPlanTableEntry* FindPlanEntry(uint32_t a, uint32_t b);   // 0x00ce0e60 (thiscall: table, a, b)
};
extern "C" SP::cPlanConfig* __cdecl GetTribePlanConfiguration(uint32_t planId);    // 0x00ce2d20
extern "C" uint32_t __cdecl CountPlanObjects(void* configValue, uint32_t id, int flag); // 0x00ac8fa0

// @ 0x00ce3a80
bool __cdecl CheatMembersActivate(SP::cCheatArgs* args, int a, int b, int c, int d, int e,
                                  SP::cPlannerArgs* ctx)
{
    SP::cPlannerHost* host = args->mpObject;
    SP::cPlanTableEntry* entry =
        ((PlanTableT*)args->mpPlanTable)->FindPlanEntry(ctx->mValue18, ctx->mValue1c);
    if (!entry)
        return false;
    if (!entry->mpConfig)
        entry->mpConfig = GetTribePlanConfiguration(entry->mPlanId);
    uint32_t count = CountPlanObjects((void*)entry->mpConfig->mValue40, 0x80033b48, 1);
    SP::cPlannerHost* sub;
    sub = (SP::cPlannerHost*)(
        (void* (__thiscall*)(SP::cPlannerHost*))((void**)host->mpVtable)[0xac / 4])(host);
    uint32_t valueA = ((uint32_t (__thiscall*)(void*))
        ((void**)sub->mSub.mpVtable)[0x2c / 4])(&sub->mSub);
    sub = (SP::cPlannerHost*)(
        (void* (__thiscall*)(SP::cPlannerHost*))((void**)host->mpVtable)[0xac / 4])(host);
    uint32_t valueB = ((uint32_t (__thiscall*)(void*))
        ((void**)sub->mSub.mpVtable)[0x30 / 4])(&sub->mSub);
    while (count > 0) {
        SP::cPlannerUnit* unit = (SP::cPlannerUnit*)(
            (void* (__thiscall*)(SP::cPlannerHost*, int))
            ((void**)host->mpVtable)[0x98 / 4])(host, 1);
        ((void (__thiscall*)(void*, uint32_t, uint32_t))
            ((void**)unit->mSub.mpVtable)[0x44 / 4])(&unit->mSub, valueA, valueB);
        --count;
    }
    return false;
}

#include <intrin.h>
struct PlanTribe {
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual int v03();
    virtual int v04();
    virtual int v05();
    virtual int v06();
    virtual int v07();
    virtual int v08();
    virtual int v09();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int GetLimit(); // slot +0xa4
    unsigned IsReady();      // 0x00c8f3a0
    unsigned Other();        // 0x00c8eae0
};
struct PlanStim {
    char pad[0x18];
    int m18;
    int m1c;
    void Touch(); // 0x00d997e0
};
int __cdecl PlanFind(void* a1, int kind, int flag); // 0x00ce2f00

#include "sse_helpers.h"  // MATCH_SSE_HELPERS_H
extern "C" float g_158133c;   // 0x0158133c: the plan-limit float
// @ 0x00ce33b0
// The truncation is SseTruncToInt (retail's `cvttss2si eax, [spill]; mov ebx, eax` inside the first if;
// a C cast lands after the +0xa4 call).
double __cdecl FUN_00ce33b0(void* a1, int a2, int a3, int a4, PlanStim* stim, unsigned char* flag)
{
    PlanTribe* obj = *(PlanTribe**)a1;
    float limitf = g_158133c;
    if (obj->IsReady() < obj->Other()) {
        int nLimit = SseTruncToInt(limitf);
        if (obj->GetLimit() >= nLimit) {
            int plan = PlanFind(a1, 6, 1);
            if (plan != -1) {
                if (stim)
                    stim->Touch();
                stim->m1c = plan;
                stim->m18 = 6;
                *flag = 1;
                return 1.0;
            }
        }
    }
    return 0.0;
}

extern "C" unsigned SP_TribeWorkCount();                    // 0x00c8f370 (thiscall)
extern "C" int      SP_SubCondition();                      // 0x00af9f30 (thiscall on tribe+0x3b4)
extern "C" void     SP_GetProbeValue();                     // 0x00c904b0 (thiscall, int* out)
extern "C" int      SP_CheckProbeValue();                   // 0x00c8f6e0 (thiscall, int)

// @ 0x00ce34d0
double __cdecl FUN_00ce34d0(void* a1, int a2, int a3, int a4, SP::cStimuli* stim,
                            uint8_t* flag)
{
    void* tribe = *(void**)a1;
    if (((unsigned (__thiscall*)(void*))SP_TribeWorkCount)(tribe) > 0) {
        void* plan = FindFirstEligiblePlanStep(a1, 8, 0);
        if (plan != (void*)-1) {
            if (((int (__thiscall*)(void*))SP_SubCondition)((char*)tribe + 0x3b4) != 0) {
                int value = 0;
                ((void (__thiscall*)(void*, int*))SP_GetProbeValue)(tribe, &value);
                if (value != 0) {
                    if (((int (__thiscall*)(void*, int))SP_CheckProbeValue)(tribe, value) == 0) {
                        if (stim)
                            ((void (__thiscall*)(SP::cStimuli*))SP_GetAny)(stim);
                        stim->mpValue1c = plan;
                        stim->mValue18 = 8;
                        *flag = 1;
                        return 1.0;
                    }
                }
            }
        }
    }
    return 0.0;
}

// ---- 0x00ce3780: the "baby" plan's tick (stores food, then spawns a member once the tribe can afford one) ----
namespace port_00ce3780 {
class cPropertyList;
struct cPopulationTable {
    char                 mPad00[0xb4];
    const cPropertyList* mpProperties;               // +0xb4
    const cPropertyList* GetProperties() const { return mpProperties; }
};
struct cPositionView {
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
    virtual uint32_t GetPosition();
    virtual void v30();
    virtual void v34();
    virtual void SetPosition(uint32_t uPosition);
};
struct cPlannerHost { uint32_t mPad00[13]; cPositionView mPosition; };   // +0x34
struct cPlannerUnit { uint32_t mPad00[48]; cPositionView mPosition; };   // +0xc0
struct cVocalUnit { unsigned PlayVocal(const char* pName, int nMode, unsigned uId); };   // 0x00c1d640

struct cGameBundleContainer { uint32_t mPad[9]; };
class cTribeHead {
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
    virtual void v90();
    virtual void v94();
    virtual cPlannerUnit* SpawnMember(int nKind);
    virtual void v9c();
    virtual void va0();
    virtual int GetFood();
    virtual void va8();
    virtual cPlannerHost* GetHome();
    char     mPad004[0x20c - 0x004];
};
class cTribe : public cTribeHead, public cGameBundleContainer {
public:
    char     mPad230[0x550 - 0x230];
    uint32_t mPopulationSlot;                        // +0x550
    uint32_t GetPopulationSlot() const { return mPopulationSlot; }
    uint32_t GetAdultPopulation() const;             // 0x00c8f3a0
};
struct cBundleManager {
    int   AddFood(float fAmount, cGameBundleContainer* pCommunity, int nKind);     // 0x00ac7ab0
    float SpendFood(float fAmount, cGameBundleContainer* pCommunity, int nNode);   // 0x00ac7d10
};
struct cTribePlanConfiguration {
    char     mPad00[0x1c];
    uint32_t mNumDesiredAdults;                      // +0x1c
    char     mPad20[0x10];
    float    mFoodRate;                              // +0x30
    int32_t  mRequiredFood;                          // +0x34
    int32_t  mDesiredFood;                           // +0x38
};
struct cTribePlanData {
    uint32_t mID;                                    // +0x00
    uint32_t mPad04[3];
    int32_t  mFoodSpent;                             // +0x10
    float    mFoodProgress;                          // +0x14
    char     mPad18[0x54 - 0x18];
    cTribePlanConfiguration* mpConfiguration;        // +0x54
};
struct cTribePlanner { cTribePlanData* GetPlanData(uint32_t uPlanId, uint32_t uIndex); };   // 0x00ce0e60
struct cTribePlannerContext {
    cTribe*        mpTribe;                          // +0x00
    cTribePlanner* mpTribePlanner;                   // +0x04
    uint32_t       mToolsMask;                       // +0x08
    uint32_t       mNumAdults;                       // +0x0c
    uint32_t       mMaxAdults;                       // +0x10
    int32_t        mCurrentFood;                     // +0x14
    int32_t        mAttitudeToTarget;                // +0x18
    uint32_t       mTargetPopulation;                // +0x1c
    void*          mpTarget;                         // +0x20
};
struct cPlanKey { uint32_t mPlanId; uint32_t mIndex; };

cBundleManager* BundleManager();                                                         // 0x00b3d2b0
float GetPropertyFloat(const cPropertyList* pList, uint32_t uKey, float fDefault);       // 0x004e1c70
cTribePlanConfiguration* GetTribePlanConfiguration(uint32_t uPlanId);                    // 0x00ce2d20
cPopulationTable* __cdecl GetPopulationTable(uint32_t uSlot);                            // 0x00c8ea70
int __fastcall GetFoodKind(cTribe* pTribe);                                              // 0x00c8e990
uint32_t __fastcall GetMaxPopulation(cTribe* pTribe);                                    // 0x00c8eae0
uint32_t __cdecl GetNextPlan(cTribePlannerContext* pContext, uint32_t uPlanId, char bIgnore);   // 0x00ce2f00
extern "C" int __cdecl FUN_00ce0ff0(cTribePlannerContext* pContext, uint32_t uPlanId, uint32_t uIndex, int nState, void* pTarget);
extern float gBabyFoodCost;                                                              // 0x0158133c

inline const float& MaxRef(const float& a, const float& b) { return a < b ? b : a; }
inline float Max(const float& a, const float& b) { return MaxRef(a, b); }

// @ 0x00ce3780
bool __cdecl PLANNER_BABY_Tick(cTribePlannerContext* pContext, int, int, uint32_t uFlags, int, cPlanKey* pKey, int,
                               float fDeltaTime)
{
    cTribe* pTribe = pContext->mpTribe;
    const uint32_t uPlanId = pKey->mPlanId;
    cTribePlanData* pPlan = pContext->mpTribePlanner->GetPlanData(uPlanId, pKey->mIndex);
    if (!pPlan)
        return false;
    if (pContext->mNumAdults <= 1)
        return false;
    if (!pPlan->mpConfiguration)
        pPlan->mpConfiguration = GetTribePlanConfiguration(pPlan->mID);
    cTribePlanConfiguration* const pConfig = pPlan->mpConfiguration;

    if (pConfig->mDesiredFood + pPlan->mFoodSpent >= pContext->mpTribe->GetFood()) {
        cPopulationTable* pTable = GetPopulationTable(pTribe->GetPopulationSlot());
        const float fMinRate = GetPropertyFloat(pTable->GetProperties(), 0x1bbd28cf, 0.1f);
        const float& fRate = Max(fMinRate, pConfig->mFoodRate);
        float fGain = fRate;
        fGain *= pContext->mNumAdults;
        fGain *= fDeltaTime;
        pPlan->mFoodProgress += fGain;
        if (pPlan->mFoodProgress > 1.0f) {
            const int nKind = GetFoodKind(pTribe);
            BundleManager()->AddFood(pPlan->mFoodProgress, pTribe, nKind);
            pPlan->mFoodProgress = 0.0f;
        }
    }

    const uint32_t uAdults = pTribe->GetAdultPopulation();
    if (uAdults < pConfig->mNumDesiredAdults && uAdults < GetMaxPopulation(pTribe)) {
        const float fCost = gBabyFoodCost;
        const int nCost = SseTruncToInt(fCost);
        if (pTribe->GetFood() >= nCost) {
            if (fCost > 1.0f / 65536.0f)
                BundleManager()->SpendFood(fCost, pTribe, 0);
            cPlannerUnit* pBaby = pTribe->SpawnMember(0);
            if (pBaby) {
                cPlannerHost* pHome = pTribe->GetHome();
                pBaby->mPosition.SetPosition(pHome->mPosition.GetPosition());
                ((cVocalUnit*)pBaby)->PlayVocal("vcode_baby_born_cry", 2, 0);
            }
        }
    }

    if (uFlags & 1) {
        const uint32_t uNext = GetNextPlan(pContext, uPlanId, 1);
        if (uNext != 0xffffffff)
            FUN_00ce0ff0(pContext, uPlanId, uNext, 3, pContext->mpTarget);
    }
    return true;
}
}  // namespace port_00ce3780
