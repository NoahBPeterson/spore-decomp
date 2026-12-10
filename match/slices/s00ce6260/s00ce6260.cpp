// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// Attach a tribe planner to its tribe: the tribe takes a reference to the planner (+0x290), the planner takes
// one to the tribe (+0x74); then, unless `bSkipPlans` is set, fill the planner's twelve plan groups
// (+0x14) with one step per tribe-plan configuration listed in the tribe data's property lists.
#include "types.h"

struct RefObj0 { virtual void AddRef(); virtual void Release(); };                       // slots +0, +4
struct RefObj4 { virtual void v0(); virtual void AddRef(); virtual void Release(); };    // slots +4, +8

struct TribeData { char pad[0xb4]; void* mpProperties; };    // +0xb4
extern "C" TribeData* __cdecl FUN_00c8ea70(unsigned id);                                 // 0x00c8ea70

struct PlanConfig {                      // cTribePlanConfiguration
    float    mF0;
    float    mF4;
    uint32_t m8;
    uint32_t mC;
};
extern "C" PlanConfig* __cdecl FUN_00ce2d20(uint32_t id);                                // 0x00ce2d20 GetTribePlanConfiguration

struct PlannerStep {                     // 0x58 bytes
    uint32_t mId;                        // +0
    uint32_t m4;
    uint32_t m8;
    float    mC;
    char     pad10[8];
    uint8_t  m18;
    char     pad19[0x54 - 0x19];
    PlanConfig* mpConfig;                // +0x54
};
struct PlannerStepVector {
    char         pad[4];
    PlannerStep* mpEnd;                  // +4
    void FUN_00ce5a80();                 // 0x00ce5a80 (grow by one step)
    void FUN_00ce4f90(int n);            // 0x00ce4f90 (reserve)
};
struct PlannerGroupVector {
    void FUN_00ce5ff0();                 // 0x00ce5ff0 (clear)
    void FUN_00ce60c0(int n);            // 0x00ce60c0 (reserve)
    PlannerStepVector* FUN_00ce6170(const void* group);   // 0x00ce6170
};

struct GroupEntry { uint32_t pad; uint32_t mKey; };       // 8-byte table rows
extern "C" GroupEntry g_15810f0[12];

extern "C" bool __cdecl GetPropertyAsUint32Array(void* pList, uint32_t id, int* count, uint32_t** out);   // 0x006a0840
extern "C" char g_1580d38[];
extern "C" char g_169b3d4;
extern "C" void __cdecl FUN_00bc8fa0(const void* p);                                       // 0x00bc8fa0 (static initializer)
struct VarListEditor { void SetListObject(const void* source); };                         // 0x00bcb660

struct Tribe {
    char     pad[0x290];
    RefObj4* mpPlanner;                  // +0x290
};

struct TribePlanner : RefObj4 {
    char               pad04[0xc];
    VarListEditor*     mpEditor;         // +0x10
    PlannerGroupVector mGroups;          // +0x14
    char               pad18[0x74 - 0x15];
    RefObj0*           mpTribe;          // +0x74

    void Attach(Tribe* tribe, bool bSkipPlans);
};

// @ 0x00ce6260
void TribePlanner::Attach(Tribe* tribe, bool bSkipPlans)
{
    RefObj4* pOld = tribe->mpPlanner;
    if (this != pOld) {
        if (this)
            AddRef();
        tribe->mpPlanner = this;
        if (pOld)
            pOld->Release();
    }

    RefObj0* pOldTribe = mpTribe;
    RefObj0* pNew = (RefObj0*)tribe;
    if (pNew != pOldTribe) {
        if (pNew)
            pNew->AddRef();
        mpTribe = pNew;
        if (pOldTribe)
            pOldTribe->Release();
    }

    if (!g_169b3d4) {
        g_169b3d4 = 1;
        FUN_00bc8fa0(g_1580d38);
    }
    mpEditor->SetListObject(g_1580d38);

    if (!bSkipPlans) {
        mGroups.FUN_00ce5ff0();
        mGroups.FUN_00ce60c0(12);
        TribeData* data = FUN_00c8ea70(*(uint32_t*)((char*)mpTribe + 0x550));
        for (int g = 0; g < 12; ++g) {
            uint32_t* ids;
            int count;
            if (GetPropertyAsUint32Array(data->mpProperties, g_15810f0[g].mKey, &count, &ids) && count > 0) {
                PlannerStepVector* steps = mGroups.FUN_00ce6170(&g_15810f0[g]);
                steps->FUN_00ce4f90(count);
                for (int i = 0; i < count; ++i) {
                    PlanConfig* cfg = FUN_00ce2d20(ids[i]);
                    if (cfg) {
                        steps->FUN_00ce5a80();
                        PlannerStep* s = steps->mpEnd - 1;
                        s->mId = ids[i];
                        s->mpConfig = cfg;
                        s->m4 = 0;
                        s->m8 = cfg->mC;
                        s->mC = cfg->mF4 + cfg->mF0;
                        s->m18 = 0;
                    }
                }
            }
        }
    }
}
