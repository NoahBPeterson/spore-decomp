// Slice s00f196f0 -- scenario play progress bar: scale a creature's health to the current goal slot.
//
//   0x00f196f0  EachChild2: sets the creature's health from the slot ratio, or initialises/extends the goal
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "sse_helpers.h"

struct GoalSlot_s00f1_96f0 {                               // 0x4e0 bytes
    char pad[0x2];
    char mActive;                                           // +0x02
    char pad2[0x48c - 0x3];
    float mGoal;                                            // +0x48c
    char pad3[0x4e0 - 0x490];
};

struct GameDefinition_s00f1_96f0 {
    char pad[0x70];
    GoalSlot_s00f1_96f0* mpSlots;                           // +0x70
    bool fn25720();                                         // 0x00f25720
};

struct Linked_s00f1_96f0 {
    char pad[0x14];
    struct Notifier_s00f1_96f0* mpNotifier;                 // +0x14
};

struct Notifier_s00f1_96f0 {
    virtual void v00();
    virtual void Notify(int a, int b);                      // +0x04
};

struct cGameData_s00f1_96f0 {
    GameDefinition_s00f1_96f0* GetDefinition();             // 0x00b18530
};

struct Creature_s00f1_96f0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cGameData_s00f1_96f0* GetData();                // +0x0c
    virtual void v10(); virtual void v14();
    virtual void PlayEffect(float scale, int a, int b, const void* data, int c);   // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual float GetMaxHealth();                           // +0x58

    char pad[0x34];
    float mHealthScale;                                     // +0x38 (past the vtable pointer)
    void SetHealthPoints(float hp);                         // 0x00f924e0
    void SetDamageState(int state);                         // 0x00bfc460
    int  GetFileCount();                                    // 0x008e7f80
};

struct ProgressContext_s00f1_96f0 {
    char pad[0xb8];
    int  mSlotIndex;                                        // +0xb8
};

struct GameGlobals_s00f1_96f0 {
    char pad[0x78];
    ProgressContext_s00f1_96f0* mpContext;                  // +0x78
};

extern "C" GameGlobals_s00f1_96f0* g_16c7aa4;               // 0x016c7aa4
extern const float g_1485378;                               // 0x01485378
extern const float g_1470f1c;                               // 0x01470f1c
extern "C" char g_16c830c[];                                // 0x016c830c

// @ 0x00f196f0
void __cdecl FUN_00f196f0(Creature_s00f1_96f0* obj)
{
    GameDefinition_s00f1_96f0* def = obj->GetData()->GetDefinition();
    if (!def)
        return;
    int index = g_16c7aa4->mpContext->mSlotIndex;
    if (index > 0) {
        float prev = def->mpSlots[index - 1].mGoal;
        float cur = def->mpSlots[index].mGoal;
        if (prev != cur && prev != g_1485378) {
            float scaled = obj->mHealthScale / prev * cur;
            obj->SetHealthPoints((float)SseCeilToInt(scaled));
        }
    } else if (!def->mpSlots[index].mActive) {
        obj->SetHealthPoints(obj->GetMaxHealth());
        obj->SetDamageState(0);
    }
    if (def->mpSlots[index].mActive) {
        if (obj->GetFileCount() != 2) {
            obj->SetHealthPoints(1.0f);
            obj->PlayEffect(g_1470f1c, -1, 2, g_16c830c, 0);
            if (index == 0 && def->fn25720()) {
                if (((Linked_s00f1_96f0*)obj->GetData())->mpNotifier != 0)
                    ((Linked_s00f1_96f0*)obj->GetData())->mpNotifier->Notify(index, index);
            }
        }
    }
}
