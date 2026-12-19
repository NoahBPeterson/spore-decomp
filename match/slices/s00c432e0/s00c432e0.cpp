// Slice s00c432e0 -- SP::cLocomotiveObject helpers (partial).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

namespace SP {

struct cSpatialVector {
    void* mpBegin;                                           // +0x00
    void* mpEnd;                                             // +0x04
    void* mpCapacity;                                        // +0x08
    void erase(void* first, void* last);                     // 0x00b48e40
};

struct cUIntVector {
    uint32_t* mpBegin;                                       // +0x00
    uint32_t* mpEnd;                                         // +0x04
    uint32_t* mpCapacity;                                    // +0x08
    void DoInsertKey4(uint32_t* pos, const uint32_t* value); // 0x00b96600
};

struct cSubD4 {
    void Reset();                                            // 0x00ac5330
};

struct cLocomotiveObject {
    uint32_t       mPad00[0xd4 / 4];                         // +0x00 .. +0xd3
    cSubD4         mSubD4;                                   // +0xd4
    uint32_t       mPadD8[0x1a0 / 4];                        // +0xd8 .. +0x277
    cSpatialVector mNeighbors;                               // +0x278
    uint32_t       mPad284[0x20c / 4];                       // +0x284 .. +0x48f
    cUIntVector    mVectors;                                 // +0x490
    uint32_t       mPad49c[0x30 / 4];                        // +0x49c .. +0x4cb
    void*          mpField4cc;                               // +0x4cc

    void Shutdown();
    void InsertUnique(uint32_t value);
};

extern "C" void FUN_00c8b2e0();                             // 0x00c8b2e0

// @ 0x00c43f90
void cLocomotiveObject::Shutdown()
{
    if (mpField4cc) {
        mpField4cc = 0;
        ((void (__thiscall*)(void*))((void**)*(void**)mpField4cc)[0x04 / 4])(mpField4cc);
    }
    mNeighbors.erase(mNeighbors.mpBegin, mNeighbors.mpEnd);
    mSubD4.Reset();
    ((void (__thiscall*)(cLocomotiveObject*))FUN_00c8b2e0)(this);
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00c43fe0: the same code as 0x00c43fe0, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00c43fe0 {
inline void* operator new(unsigned, void* p) { return p; }
typedef unsigned Id;
static inline Id* find(Id* first, Id* last, const Id& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
// eastl::vector
struct IdVector {
    Id* mpBegin;
    Id* mpEnd;
    Id* mpCapacity;
    Id* begin() { return mpBegin; }
    Id* end() { return mpEnd; }
    bool contains(const Id& value) { return find(begin(), end(), value) != end(); }
    void DoInsertValue(Id* position, const Id& value);              // 0x00b96600
    void push_back(const Id& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) Id(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct Locomotive {
    int      mnData00[292];
    IdVector mItems;                // +0x490
    void AddItem(Id nItem);
};

// @ 0x00c43fe0
void Locomotive::AddItem(Id nItem)
{
    if (mItems.contains(nItem))
        return;
    mItems.push_back(nItem);
}
}  // namespace port_00c43fe0
