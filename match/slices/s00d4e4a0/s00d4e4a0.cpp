// Slice s00d4e4a0 -- drama manager event slot assignment.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

namespace SP {

class cDramaEvent;

// Ref-counted drama object hung off the manager.
class cDramaRefObj {
public:
    virtual void AddRef();                               // +0x00
    virtual void Release();                              // +0x04
};

// Slot holder living inside the event handle (locked access to one slot).
class cDramaSlotHolder {
public:
    cDramaRefObj** FUN_00d4eb30(cDramaRefObj*** ppOutSlot); // 0x00d4eb30
    void           FUN_00d4e8e0(cDramaRefObj*** ppOutSlot); // 0x00d4e8e0
};

// The handle whose +0x5c member holds the drama event slot.
class cDramaEventHandle {
public:
    void Assign(cDramaRefObj** ppOut, cDramaRefObj* p);

    uint8_t           pad000[0x5c];                      // +0x000 .. +0x05b
    cDramaSlotHolder  mSlotHolder;                       // +0x05c
};

class cMeteorStrikeEvent {
public:
    void Clear();
};

class cTribeFoodRaidEvent {
public:
    void TriggerEvent();
    void ShouldActivate();
    void TickInactiveEvent();
};

} // namespace SP

using namespace SP;

// @ 0xd4e4a0 FUN_00d4e4a0
void __cdecl FUN_00d4e4a0()
{
}

// 0xd4e8e0 SP::cDramaSlotHolder::FUN_00d4e8e0 (attempt lives in SPDramaManager.cpp)
__declspec(noinline) void __thiscall cDramaSlotHolder::FUN_00d4e8e0(cDramaRefObj*** ppOutSlot)
{
    *ppOutSlot = 0;
}

// @ 0xd4e950 SP::cMeteorStrikeEvent::Clear
void __thiscall cMeteorStrikeEvent::Clear()
{
}

// @ 0xd4ea90 Simulator::cDramaManager::cDramaManager
void __fastcall cDramaManagerCtor(void* this_, int unused)
{
    (void)this_;
}

// @ 0xd4ebe0 allocator_template_helper
void __cdecl allocator_template_helper()
{
}

// @ 0xd4edd0 SP::cDramaEventHandle::Assign
void __thiscall cDramaEventHandle::Assign(cDramaRefObj** ppOut, cDramaRefObj* p)
{
    cDramaSlotHolder& holder = mSlotHolder;
    if (p) {
        cDramaRefObj** ppSlot = holder.FUN_00d4eb30(&ppOut);
        cDramaRefObj* pOld = *ppSlot;
        if (p != pOld) {
            p->AddRef();
            *ppSlot = p;
            if (pOld)
                pOld->Release();
        }
    } else {
        holder.FUN_00d4e8e0(&ppOut);
    }
}

// @ 0xd4ee20 SP::cTribeFoodRaidEvent::TriggerEvent
void __thiscall cTribeFoodRaidEvent::TriggerEvent()
{
}

// @ 0xd4f0a0 SP::cTribeFoodRaidEvent::ShouldActivate
void __thiscall cTribeFoodRaidEvent::ShouldActivate()
{
}

// @ 0xd4f260 SP::cTribeFoodRaidEvent::TickInactiveEvent
void __thiscall cTribeFoodRaidEvent::TickInactiveEvent()
{
}

// ---------------------------------------------------------------------------
// 0x00d4eb30: the same code as 0x00f41aa0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00d4eb30 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct KeyRefPair {
    unsigned   mKey;
    RefObject* mpObject;
    explicit KeyRefPair(const unsigned& key) : mKey(key), mpObject(0) {}
    ~KeyRefPair() { if (mpObject) mpObject->Release(); }
};
KeyRefPair* __cdecl LowerBound(KeyRefPair* first, KeyRefPair* last, const unsigned* key, unsigned char compare);  // 0x00d01260
// eastl::vector_map<unsigned, AutoRefCount<RefObject>>
struct KeyRefMap {
    KeyRefPair*   mpBegin;       // +0x00
    KeyRefPair*   mpEnd;         // +0x04
    KeyRefPair*   mpCapacity;    // +0x08
    int           mAllocator[2];
    unsigned char mCompare;      // +0x14
    KeyRefPair* Insert(KeyRefPair* position, const KeyRefPair& value);  // 0x00d4d9b0
    RefObject** GetOrInsert(const unsigned* key);
};

// @ 0x00d4eb30
RefObject** KeyRefMap::GetOrInsert(const unsigned* key)
{
    KeyRefPair* const end = mpEnd;
    KeyRefPair* const begin = mpBegin;
    KeyRefPair* it = LowerBound(begin, end, key, mCompare);
    if (it == end || *key < it->mKey) {
        KeyRefPair value(*key);
        if (it != end && value.mKey < it->mKey)
            it = LowerBound(begin, it, &value.mKey, mCompare);
        else
            it = LowerBound(it, end, &value.mKey, mCompare);
        if (it == end || value.mKey < it->mKey)
            it = Insert(it, value);
    }
    return &it->mpObject;
}
}  // namespace port_00d4eb30
