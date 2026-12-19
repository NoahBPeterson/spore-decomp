// Slice s00d71dd0 -- a creature behaviour callback that drops its current target.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
//
// Takes a reference on the target the context names, resets the creature's target bookkeeping
// (ids at +0xe8c/+0xe90 to -1, weight at +0xe94 to 0, the id list at +0xe98 emptied), clears the
// 0x80 stimulus when it points at that target, and if the creature's current focus is that target
// tells it to stop (virtual slot +0x84).
#include "types.h"

extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);   // 0x011e0744
#pragma intrinsic(memcpy)

struct cStimulusContext;
struct Stimulus;
int QueryStimulus(cStimulusContext* pContext, unsigned int nStimulusID);  // 0x00d998d0

class Stimuli {
public:
    void* Find(unsigned int flags, unsigned int a);                        // 0x00bc96a0
    void ClearStimulus(Stimulus* s);                                       // 0x00bc9770
};

struct BehaviorTreeData {
    uint8_t pad_00[8];
    Stimuli mStimuli;                                                      // +0x08
};

// The target object: an intrusive reference at +0, its focus interface at +0x120.
struct TargetRef {
    virtual void v00();
    virtual void AddRef();                                                 // +0x04
    uint8_t pad_04[0x120 - 4];
};
struct TargetFocus {
    virtual void w00();
};
struct Target : TargetRef, TargetFocus {};

struct BehaviorContext {
    uint8_t pad_00[8];
    Target* mpTarget;                                                      // +0x08
};

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16

// eastl::vector<uint32_t> layout; erase() is EASTL's, with the trivially-copyable move as memcpy.
struct IdVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t* erase(uint32_t* first, uint32_t* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

class cTargetingCreature {
public:
    PV32 PV                                                                // +0x00..+0x80
    virtual void StopFocus(int a, int b, int c);                           // +0x84
    TargetFocus* GetFocus();                                               // 0x00c0ee60

    uint8_t pad_004[0xb4c - 4];
    BehaviorTreeData* mpBehaviorTreeData;                                  // +0xb4c
    uint8_t pad_b50[0xe8c - 0xb50];
    int mTargetId;                                                         // +0xe8c
    int mTargetSubId;                                                      // +0xe90
    float mTargetWeight;                                                   // +0xe94
    IdVector mTargetIds;                                                   // +0xe98
};

// @ 0x00d71dd0
void DropBehaviorTarget(cTargetingCreature* self, int unusedA, int unusedB, int unusedC, int unusedD,
                        BehaviorContext* ctx)
{
    if (ctx) {
        Target* target = ctx->mpTarget;
        if (target)
            target->AddRef();
    }
    self->mTargetId = -1;
    self->mTargetSubId = -1;
    self->mTargetWeight = 0.0f;
    self->mTargetIds.clear();
    Stimulus* s = (Stimulus*)self->mpBehaviorTreeData->mStimuli.Find(0x80, 0);
    if (s) {
        Target* target = ctx->mpTarget;
        if (target == (Target*)QueryStimulus((cStimulusContext*)s, 0x2a0349a))
            self->mpBehaviorTreeData->mStimuli.ClearStimulus(s);
    }
    TargetFocus* focus = ctx->mpTarget;
    if (self->GetFocus() == focus)
        self->StopFocus(0, 0, 0);
}
