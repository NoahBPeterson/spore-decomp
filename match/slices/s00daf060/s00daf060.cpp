#include "SP/cSPCreatureBase.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/GonzagoSystems.h"
#include <new>

struct Stimuli {
    void* Find(unsigned int, unsigned int);
    void ClearAll(unsigned int, unsigned int);
};
struct cStimulusContext;
int QueryStimulus(cStimulusContext*, unsigned int);
struct RefPtr_s00ac_8d00 {
    SP::cInteraction* mp;
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00*);
};

namespace SP {
class cGameBehaviorManager {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual cInteraction* StartInteraction(const cInteraction*, cInteractionAgent*, cInteractionTarget*, cInteraction::eInteractionType);
};

namespace TribeInteraction {
typedef nSPBehaviorTree::behavior_stimuli::stimulus Stimulus;
struct StimulusReceiver : cInteraction {
    virtual void SetStimulus(cSPCreatureBase*, Stimulus*);
};
struct State {
    EA::AutoRefCount<cInteraction> interaction;
    EA::AutoRefCount<cInteractionTarget> target;
    bool active;
    unsigned __int64 stimulusID;
};
}

// @ 0x00daf060
int __cdecl ActivateTribeInteraction(cSPCreatureBase& creature, int, int, int,
                                     unsigned int extraFlags, TribeInteraction::State* state)
{
    using namespace TribeInteraction;
    new (state) State;
    state->active = false;
    state->stimulusID = 0;

    unsigned __int64 flags = 0;
    const unsigned __int64 choices[] = {2, extraFlags, 0x80000000000ui64};
    Stimulus* stimulus = 0;
    for (unsigned int i = 0; i < 3 && !stimulus; ++i) {
        flags = choices[i];
        stimulus = static_cast<Stimulus*>(reinterpret_cast<Stimuli*>(&creature.mpBehaviorTreeData->mStimuli)
                         ->Find((unsigned int)flags, (unsigned int)(flags >> 32)));
    }
    if (stimulus) {
        cInteraction* requested = static_cast<cInteraction*>(stimulus->Pointers[1]);
        if (requested) {
            cInteraction::eInteractionType type = (cInteraction::eInteractionType)stimulus->Ints[0];
            state->target = reinterpret_cast<cInteractionTarget*>(QueryStimulus(reinterpret_cast<cStimulusContext*>(stimulus), 0x102a041a));
            {
                __assume(&creature != 0);
                cInteractionAgent& agent = creature;
                cInteraction* current = agent.GetActiveInteraction();
                RefPtr_s00ac_8d00 ref = { current };
                if (current) current->AddRef();
                if (current && current->mInteractionDependency == cInteraction::kPrimaryInteraction &&
                    current->GetInteractionID() == requested->GetInteractionID() &&
                    current->mInteractionState != cInteraction::kCompleted && current->HasAgent(&agent)) {
                    reinterpret_cast<RefPtr_s00ac_8d00*>(&state->interaction)->assign(&ref);
                } else {
                    state->interaction = BehaviorManager()->StartInteraction(requested, &agent, state->target, type);
                }
                if (current) current->Release();
            }
            if (state->interaction) {
                state->stimulusID = flags;
                StimulusReceiver* receiver = static_cast<StimulusReceiver*>(state->interaction->AsInterface((EA::COM::InterfaceId)0x181957b));
                if (receiver)
                    receiver->SetStimulus(&creature, stimulus);
            } else {
                reinterpret_cast<Stimuli*>(&creature.mpBehaviorTreeData->mStimuli)->ClearAll((unsigned int)flags, (unsigned int)(flags >> 32));
            }
        }
    }
    return state->interaction != 0;
}
}
