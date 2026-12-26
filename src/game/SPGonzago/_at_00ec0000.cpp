// Creature animation decider callbacks of the Simulator behaviour trees (0x00ebff10 .. 0x00ec00e0).
// Plain cdecl with a fixed dispatcher frame, so some take parameters past their apparent arity.
#include "game/types.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SPGonzago/GonzagoCreatureHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"

extern "C" const float g_13eb95c;

struct CreatureBase {
    int PlayAnimation(unsigned int nAnimID, bool bStopCurrent, int nSlot);   // 0x00c12190
};
class cSPCreatureBase_s00c1_2310 {
public:
    unsigned int InterruptAnimation(unsigned int nAnimID, int nSlot, char flag);   // 0x00c12310
};
void FUN_00c12400();   // 0x00c12400, AnimationFinished: __thiscall (int handle), returns bool

int FUN_00ebfec0(int obj);

// Partial views of the creature and of what hangs off it.
struct BehaviorOwner_s00ebff90 {
    uint8_t mPad00[8];
    Stimuli mStimuli;                              // +0x08
};
struct Creature_s00ebff90 {
    uint8_t mPad000[0xb4c];
    BehaviorOwner_s00ebff90* mpBehavior;           // +0xb4c
};
struct FocusTarget_s00ebffb0 {
    uint8_t mPad000[0x4b8];
    int mState;                                    // +0x4b8
    uint8_t mPad4bc[0xc];
    char mFlag4c8;                                 // +0x4c8
};

// The shared decider state block used by several animation deciders.
struct DeciderState {
    int    tag;      // +0x00
    int    pad04;    // +0x04
    int    pad08;    // +0x08
    char   active;   // +0x0c
    char   pad0d[3];
    int    stage;    // +0x10  (1 == "start" stage)
    int    anim;     // +0x14
};

struct CreatureAnimationPrefix {
    uint32_t mUnknown[0x1660 / 4];
    float mTimeRemaining_1660;
    int mAnimationID_1664;
};

// @ 0x00ebff10
char FUN_00ebff10(int obj, int a, int b, int c, int d, void* out)
{
    if (out != 0)
        *(int*)out = 5;
    {
        int anim = FUN_00ebfec0(obj);
        *(int*)out = ((CreatureAnimationPrefix*)obj)->mAnimationID_1664;
        ((CreatureBase*)obj)->PlayAnimation(anim, 1, -1);
    }
    return 1;
}

// @ 0x00ebff50
char FUN_00ebff50(CreatureAnimationPrefix* obj, int a, int b, int c, int d, int* p, int e, float dt)
{
    float v = obj->mTimeRemaining_1660 - dt;
    obj->mTimeRemaining_1660 = v;
    if (v <= 0.0f)
        return 0;
    return obj->mAnimationID_1664 == *p;
}

// @ 0x00ebff90
char FUN_00ebff90(int obj)
{
    return ((Creature_s00ebff90*)obj)->mpBehavior->mStimuli.Find(0, 0x40000) != 0;
}

// @ 0x00ebffb0
float FUN_00ebffb0(int obj)
{
    if (((FocusTarget_s00ebffb0*)((CreatureBase_s00c0_45a0*)obj)->Sub4750())->mState == 3)
        return 1.0f;
    return 0.0f;
}

// @ 0x00ebffd0
char FUN_00ebffd0(int obj)
{
    (*(void (__thiscall**)(int))((*(int*)(obj + 0xc0)) + 0xec))(obj + 0xc0);
    ((Creature_s00ebff90*)obj)->mpBehavior->mStimuli.ClearAll(0x8000000, 0);
    return 1;
}

// @ 0x00ec0010
char FUN_00ec0010(int obj, int a, int b, int c, int d, DeciderState* st)
{
    if (st->active != 0) {
        char flag;
        if (((CreatureBase_s00c0_45a0*)obj)->Sub4750() != 0 &&
            ((FocusTarget_s00ebffb0*)((CreatureBase_s00c0_45a0*)obj)->Sub4750())->mFlag4c8 == 0 &&
            ((FocusTarget_s00ebffb0*)((CreatureBase_s00c0_45a0*)obj)->Sub4750())->mState == 1)
            flag = 1;
        else
            flag = 0;

        if (((cLocomotiveObject*)(obj + 0xc0))->IsNearGoal() || flag) {
            int v = st->stage - 1;
            st->active = 0;
            if (flag)
                v = (v != 0 ? 0x3baadcbu : 0u) + 0x40e01e0;
            else
                v = (v != 0 ? 0xfffffe6au : 0u) + 0x7c8b141;
            st->anim = ((cSPCreatureBase_s00c1_2310*)obj)->InterruptAnimation(v, -1, 0);
        }
        return 1;
    }
    typedef char (__thiscall *AnimationFinishedFn)(int, int);
    struct Running {
        bool AnimIsRunning(int p, DeciderState* s) { return ((AnimationFinishedFn)&FUN_00c12400)(p, s->anim) == 0; }
    };
    return (char)Running().AnimIsRunning(obj, st);
}

// @ 0x00ec00e0
char FUN_00ec00e0(int noun, int a, int b, int c, int d, float* acc, int e, float dt)
{
    float value = *acc + dt;
    if (value > g_13eb95c) {
        *acc = value;
        SP::NounManager()->RemoveNoun((SP::cGameData*)noun);
    } else {
        *acc = value;
    }
    return 1;
}
