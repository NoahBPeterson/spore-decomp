// Creature behaviour-tree decider predicates at 0x00ec07a0..0x00ec08d0, whose own source file is not known yet.
#include "game/types.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "EA/Allocator/GlobalOperators.h"

extern "C" const float g_kTwenty;              // 0x013eecd8  20.0f
namespace SP { extern const float kFlThirty; } // 0x014853bc  30.0f
extern const float kFLTMax;                    // 0x01488900

// The object at creature+0xb4c (+0xaf0 from the other side) holds the stimulus set at +8.
struct Agent_s00ec07a0 {
    char pad00[8];
    Stimuli mStimuli;                          // +0x08
};
struct Creature_s00ec07a0 {
    char pad000[0xb4c];
    Agent_s00ec07a0* mpAgent;                  // +0xb4c
};
struct Target_s00ec0820 {
    char pad000[0xaf0];
    Agent_s00ec07a0* mpAgent;                  // +0xaf0
};
struct Castable_s00ec07a0 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void* Cast(unsigned int typeID);   // +0x0c
};

struct CSimSingleton {
    CSimSingleton* FUN_00f30bc0();             // constructor
    void* FUN_00f30cc0(int source, float a, float b);
};
extern CSimSingleton* gEditorSimSingleton;     // 0x0168d824

// @ 0x00ec07a0
float FUN_00ec07a0(int obj)
{
    Stimulus* v = (Stimulus*)((Creature_s00ec07a0*)obj)->mpAgent->mStimuli.Find(0, 0x40000);
    if (v != 0) {
        Castable_s00ec07a0* p = (Castable_s00ec07a0*)v->pad0c[2];
        int keep = v->pad0c[1];
        if (p != 0) {
            Creature_s00ec07a0* o = (Creature_s00ec07a0*)p->Cast(0xce9f6639);
            if (o != 0) {
                Stimulus* r = o->mpAgent->mStimuli.Add(0, 0x40000, SP::kFlThirty, (StimulusTarget*)obj);
                if (r != 0) {
                    r->pad0c[1] = keep;
                    r->pad0c[0] = 7;
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00ec0820
float FUN_00ec0820(int obj)
{
    Stimulus* v = (Stimulus*)((Creature_s00ec07a0*)obj)->mpAgent->mStimuli.Find(0, 0x40000);
    if (v != 0) {
        Castable_s00ec07a0* p = (Castable_s00ec07a0*)v->pad0c[2];
        int keep = v->pad0c[1];
        if (p != 0) {
            Target_s00ec0820* a = (Target_s00ec0820*)p->Cast(0x137e8e0);
            void* b = p->Cast(0xe9cb8ba);
            if (a != 0) {
                a->mpAgent->mStimuli.Add(0x8000, 0, g_kTwenty, 0);
                {
                    Stimulus* r = a->mpAgent->mStimuli.Add(0x8000, 0, kFLTMax, (StimulusTarget*)obj);
                    if (r != 0) {
                        r->pad0c[1] = keep;
                        return 1.0f;
                    }
                }
            } else if (b != 0) {
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

// Lazy SimSingleton accessor (inlined).
static CSimSingleton* sim_singleton(void)
{
    if (gEditorSimSingleton == 0) {
        CSimSingleton* p = (CSimSingleton*)::operator new[](0x24, "Simulator/SimSingleton", 0, 0, 0, 0);
        gEditorSimSingleton = (p != 0) ? p->FUN_00f30bc0() : 0;
    }
    return gEditorSimSingleton;
}

// @ 0x00ec08d0
// Asks the SimSingleton for a stimulus source and reports whether one was produced.
float FUN_00ec08d0(int obj, int a, int b, int d, int stim, char* out)
{
    if (((CreatureBase_s00c0_45a0*)obj)->Sub47d0() != 5 && ((CreatureBase_s00c0_45a0*)obj)->Sub47d0() != 4)
        return 0.0f;
    {
        int src = (obj != 0) ? obj + 0x5a8 : 0;
        CSimSingleton* sim = sim_singleton();
        void* r;
        (void)a; (void)b; (void)d;
        r = sim->FUN_00f30cc0(src, 0.0f, 0.0f);
        if (r != 0) {
            if (stim != 0)
                ((behavior_stimuli*)stim)->GetAny();
            *out = 1;
            ((behavior_stimuli*)stim)->mField04 = r;
            return 1.0f;
        }
    }
    return 0.0f;
}
