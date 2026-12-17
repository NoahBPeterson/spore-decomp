// src/game/SPGonzago/InteractionTarget.cpp -- migrated from slice(s) s00ac0180 by tools/migrate/rewrite.py
// Object file: SPGonzago/InteractionTarget.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1459be8[];

#include "game/types.h"
#include "SP/cInteractionTarget.h"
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
struct InnerDeque {
    int* mpBlocks;                                  // +0x00
    u8   mPad04[0x08];                              // +0x04
    int* mpBegin;                                   // +0x0c
    int* mpEnd;                                     // +0x10
    int* mpCapacity;                                // +0x14
    int  mnCursor;                                  // +0x18
};
struct SlotEntry {
    void*      mpItem;                              // +0x00
    u8         mPad04[0x08];                        // +0x04
    InnerDeque mInner;                              // +0x0c
};
struct VecDtor_s00ac_0180 {
};
struct RefItem {
    virtual void AddRef();
    virtual void Release();
};
struct cInteractionTarget {
    void*  mpVftable;                               // +0x00
    void*  mpBegin;                                 // +0x04
    void*  mpEnd;                                   // +0x08
    void*  mpCapacity;                              // +0x0c

    void   RemoveRef(RefItem* entry);               // 0xac0340
    void   FUN_00ac0450();                          // 0xac0450
    void   FUN_00ac0520();                          // 0xac0520
    cInteractionTarget* FUN_00ac0540(char free);    // 0xac0540
};
// ---- items of slice s00ac0180 end

// @ 0x00ac0340
void cInteractionTarget::RemoveRef(RefItem* entry)
{
    int n = (int)(((char*)mpEnd - (char*)mpBegin) >> 2);
    if (n <= 0)
        return;
    RefItem** slots = (RefItem**)mpBegin;
    int i = 0;
    while (slots[i] != entry) {
        if (++i >= n)
            return;
    }
    RefItem** begin = (RefItem**)mpBegin;
    int cnt = (int)(((char*)mpEnd - (char*)mpBegin) >> 2);
    RefItem* lastv = begin[cnt - 1];
    RefItem* oldv = begin[i];
    if (lastv != oldv) {
        if (lastv != 0)
            lastv->AddRef();
        begin[i] = lastv;
        if (oldv != 0)
            oldv->Release();
    }
    mpEnd = (void*)((char*)mpEnd - 4);
    RefItem* tail = *(RefItem**)mpEnd;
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

struct SlotRecord {
    int value;
    int key;
};
struct SlotIter {
    SlotRecord*** mpOwner;
    u32 position() const { return mIndex + (u32)mpOwner; }
    u32  mIndex;
    SlotIter& increment();   // 0x00abe9b0
};

extern "C" void __cdecl FUN_00ac03f0(int* out, int* begin, u32 slot, int endA, int endB, int* target) throw(...); // 0x00ac03f0

// @ 0x00ac03f0
SlotIter* FindSlot(SlotIter* result, SlotIter first, SlotIter last, const int& target)
{
    const u32 finish = last.position();
    if (finish != first.position()) {
        int key = target;
        do {
            if ((*first.mpOwner)[first.mIndex >> 7][first.mIndex & 127].key == key)
                break;
            first.increment();
        } while (finish != first.position());
    }
    *result = first;
    return result;
}

// @ 0x00ac0450
void cInteractionTarget::FUN_00ac0450()
{
    SlotEntry* base = (SlotEntry*)this;
    SlotEntry** beginp = (SlotEntry**)((char*)this + 4);
    SlotEntry** endp   = (SlotEntry**)((char*)this + 8);
    if (*beginp == *endp)
        return;
    SlotEntry* cur = 0;
    do {
        SlotEntry* elem = *(SlotEntry**)*beginp;
        SlotEntry* prev = cur;
        if (elem != cur) {
            if (elem != 0)
                ((void(__fastcall*)(void*))(*(void***)elem)[0])(elem);
            prev = elem;
            if (cur != 0)
                ((void(__fastcall*)(void*))(*(void***)cur)[1])(cur);
        }
        cur = prev;
        InnerDeque* dq = &cur->mInner;
        int n    = (int)((dq->mpEnd - dq->mpBegin) >> 2);
        int cap  = (int)dq->mpCapacity;
        int limit = (n << 7) + cap - 0x7f;
        int slot = dq->mnCursor;
        int use  = ((u32)slot < 0x3fffffff) ? slot : limit;
        struct Pair { int x, y; } it;
        FUN_00ac03f0(&it.x, (int*)dq, (u32)use, (int)dq, limit, (int*)&cur);
        if (limit + (int)dq != it.y + it.x)
            ((void(__fastcall*)(void*, int, int))(*(void***)cur)[0x50 / 4])(
                (void*)&it, it.x, it.y);
        cur = prev;
    } while (*beginp != *endp);
    if (cur != 0)
        ((void(__fastcall*)(void*))(*(void***)cur)[1])(cur);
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
