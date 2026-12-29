// src/game/SPGonzago/InteractionTarget.cpp -- migrated from slice(s) s00ac0180 by tools/migrate/rewrite.py
// Object file: SPGonzago/InteractionTarget.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1459be8[];

#include "game/types.h"
#include "SP/cInteractionTarget.h"
#include "SP/cInteraction.h"
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
void operator delete[](void*);  // 0x00f47380
struct SlotIter;

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00ac0180 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
#define VTBL_01459be8  ((void*)g_1459be8)
struct RefObj {
    void* mpVftable;                                // +0x00
    u8    mPad04[0x04];                             // +0x04
    void* mpVftable2;                               // +0x08
};
struct VecDtor_s00ac_0180 {
};
struct RefItem {
    virtual void AddRef();
    virtual void Release();
};
struct cInteractionTarget {
    void*  mpVftable;                               // +0x00
    eastl::vector<EA::AutoRefCount<SP::cInteraction>,eastl::sp_vector_allocator> mRunningInteractions; // +0x04

    void   RemoveRef(RefItem* entry);               // 0xac0340
    void   FUN_00ac0450();                          // 0xac0450
    void   FUN_00ac0520();                          // 0xac0520
    cInteractionTarget* FUN_00ac0540(char free);    // 0xac0540
};
// ---- items of slice s00ac0180 end

// @ 0x00ac0340
void cInteractionTarget::RemoveRef(RefItem* entry)
{
    int n = (int)(((char*)mRunningInteractions.mpEnd - (char*)mRunningInteractions.mpBegin) >> 2);
    if (n <= 0)
        return;
    RefItem** slots = (RefItem**)mRunningInteractions.mpBegin;
    int i = 0;
    while (slots[i] != entry) {
        if (++i >= n)
            return;
    }
    RefItem** begin = (RefItem**)mRunningInteractions.mpBegin;
    int cnt = (int)(((char*)mRunningInteractions.mpEnd - (char*)mRunningInteractions.mpBegin) >> 2);
    RefItem* lastv = begin[cnt - 1];
    RefItem* oldv = begin[i];
    if (lastv != oldv) {
        if (lastv != 0)
            lastv->AddRef();
        begin[i] = lastv;
        if (oldv != 0)
            oldv->Release();
    }
    --mRunningInteractions.mpEnd;
    RefItem* tail = *(RefItem**)mRunningInteractions.mpEnd;
    if (tail != 0)
        tail->Release();
}

// @ 0x00ac03d0
SP::cInteractionTarget::cInteractionTarget()
{
    mRunningInteractions.mpBegin    = 0;
    mRunningInteractions.mpEnd      = 0;
    mRunningInteractions.mpCapacity = 0;
}

struct SlotIter {
    int* mpOwner;
    u32  mIndex;
    SlotIter() {}
    SlotIter(int* owner, u32 index) : mpOwner(owner), mIndex(index) {}
    SlotIter& increment();   // 0x00abe9b0
};

// @ 0x00ac03f0
extern "C" SlotIter __cdecl FUN_00ac03f0(SlotIter first, SlotIter last, cInteractionTarget* const& target) throw(...)
{
    const int end = (int)last.mIndex + (int)last.mpOwner;
    if (end != (int)first.mpOwner + (int)first.mIndex) {
        cInteractionTarget* const value = target;
        do {
            if (*(cInteractionTarget**)(*(int*)(*first.mpOwner + (first.mIndex >> 7) * 4) + 4 + (first.mIndex & 0x7f) * 8) == value)
                break;
            first.increment();
        } while (end != (int)first.mpOwner + (int)first.mIndex);
    }
    return first;
}

// the slot vector of targets each running interaction holds (SP::cInteraction::mTargetList, +0x0c)
struct TargetSlots {
    void** mpBlockBegin;                            // +0x00
    void** mpBlockEnd;                              // +0x04
    u8     mPad08[0x0c];                            // +0x08
    u32    mEndSlot;                                // +0x14
    u32    mBeginIndex;                             // +0x18

    u32 endIndex() { return (u32)((mpBlockEnd - mpBlockBegin) * 128) + mEndSlot - 0x7f; }
    SlotIter iteratorAt(u32 index) { return SlotIter((int*)this, index); }
    SlotIter end() { return iteratorAt(endIndex()); }
    SlotIter begin() {
        if (mBeginIndex < 0x3fffffff)
            return iteratorAt(mBeginIndex);
        return end();
    }
};

// slot 20 of SP::cInteraction's vtable (RemoveTarget), which the header cannot declare
struct InteractionSlots {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual SlotIter RemoveTarget(SlotIter position);   // +0x50
};

// @ 0x00ac0450
void cInteractionTarget::FUN_00ac0450()
{
    EA::AutoRefCount<SP::cInteraction> interaction;
    while (!mRunningInteractions.empty()) {
        interaction = mRunningInteractions[0];
        TargetSlots& targets = *(TargetSlots*)interaction->mTargetList;
        SlotIter end = targets.end();
        SlotIter it = FUN_00ac03f0(targets.begin(), end, this);
        if ((int)end.mpOwner + end.mIndex != (int)it.mpOwner + it.mIndex)
            ((InteractionSlots*)interaction.get())->RemoveTarget(it);
    }
}

// @ 0x00ac0520
void cInteractionTarget::FUN_00ac0520()
{
    mpVftable = VTBL_01459be8;
    FUN_00ac0450();
    ((C_00ae6970*)((char*)this + 4))->Run();
}

// @ 0x00ac0540
cInteractionTarget* cInteractionTarget::FUN_00ac0540(char free)
{
    mpVftable = VTBL_01459be8;
    FUN_00ac0450();
    ((C_00ae6970*)((char*)this + 4))->Run();
    if (free & 1)
        operator delete[](this);
    return this;
}
