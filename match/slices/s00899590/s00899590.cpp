// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl::vector<Typesetter::Item> and fixed_vector<Typesetter::RunInfo>::DoInsertValue(position, value)
// (single-element insert, with the aliasing adjustment EASTL makes when value lives inside the vector).
#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"

extern "C" char g_13ebb38[];   // EASTL allocation tag file name
extern "C" char g_13f2150[];   // "EASTL"
void* AllocateEastlBlock(unsigned int size, const char* name, int flags, unsigned int debugFlags,
                         const char* file, int line);       // 0x00f473a0
void  FreeEastlBlock(void* p);                              // 0x00f47380

namespace EA {
namespace Text {

struct Item {                       // Typesetter::Item, 0x2c bytes
    unsigned int mWords[11];
};

struct RunInfo {                    // Typesetter::RunInfo, 0x10 bytes
    unsigned int mWords[4];
};

} // namespace Text
} // namespace EA

using EA::Text::Item;
using EA::Text::RunInfo;

// RunInfo copy over a range, as retail's out-of-line do_copy (0x00edba80): copies backwards into [.. dest)
RunInfo* CopyBackwardRunInfo(RunInfo* first, RunInfo* last, RunInfo* destEnd);   // 0x00edba80
// RunInfo copy-construct a range (0x00c7ea30): returns the end of the destination
RunInfo* UninitializedCopyRunInfo(RunInfo* first, RunInfo* last, RunInfo* dest);   // 0x00c7ea30
// Item copy-construct a range (0x00b3d890): returns the end of the destination
Item* UninitializedCopyItem(Item* first, Item* last, Item* dest);                  // 0x00b3d890

namespace eastl {

// vector<Item, CoreAllocatorAdapter<ICoreAllocator>>
struct ItemVector {
    Item* mpBegin;                                   // +0x00
    Item* mpEnd;                                     // +0x04
    Item* mpCapacity;                                // +0x08
    EA::Allocator::ICoreAllocator* mpCoreAllocator;  // +0x0c
    unsigned int mnAllocFlags;                       // +0x10

    void DoInsertValue(Item* position, const Item& value);   // 0x00899590
};

// @ 0x00899590
void ItemVector::DoInsertValue(Item* position, const Item& value)
{
    if (mpEnd != mpCapacity) {
        const Item* pValue = &value;

        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;

        if (mpEnd)
            *mpEnd = *(mpEnd - 1);

        for (Item* p = mpEnd - 1; p != position; ) {
            --p;
            p[1] = p[0];
        }
        *position = *pValue;
        ++mpEnd;
    }
    else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        unsigned int       nNewSize  = nPrevSize ? (2 * nPrevSize) : 1;

        Item* const pNewData = nNewSize ? static_cast<Item*>(mpCoreAllocator->Alloc(nNewSize * sizeof(Item), 0, mnAllocFlags)) : 0;

        Item* pNewEnd = UninitializedCopyItem(mpBegin, position, pNewData);
        if (pNewEnd)
            *pNewEnd = value;
        pNewEnd = UninitializedCopyItem(position, mpEnd, pNewEnd + 1);

        if (mpBegin)
            mpCoreAllocator->Free(mpBegin, (unsigned int)(mpCapacity - mpBegin) * sizeof(Item));

        mpBegin    = pNewData;
        mpEnd      = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// fixed_vector<RunInfo, 4, true>
struct RunInfoVector {
    RunInfo* mpBegin;                 // +0x00
    RunInfo* mpEnd;                   // +0x04
    RunInfo* mpCapacity;              // +0x08
    unsigned int mOverflowAllocator;  // +0x0c
    RunInfo* mpPoolBegin;             // +0x10

    void DoInsertValue(RunInfo* position, const RunInfo& value);   // 0x008996d0
};

// @ 0x008996d0
void RunInfoVector::DoInsertValue(RunInfo* position, const RunInfo& value)
{
    if (mpEnd != mpCapacity) {
        const RunInfo* pValue = &value;

        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;

        if (mpEnd)
            *mpEnd = *(mpEnd - 1);

        CopyBackwardRunInfo(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    }
    else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        unsigned int       nNewSize  = (nPrevSize > 0) ? (2 * nPrevSize) : 1;

        RunInfo* const pNewData = nNewSize ?
            static_cast<RunInfo*>(AllocateEastlBlock(nNewSize * sizeof(RunInfo), g_13f2150, 0, 0, g_13ebb38, 0xd1)) : 0;

        RunInfo* pNewEnd = UninitializedCopyRunInfo(mpBegin, position, pNewData);
        if (pNewEnd)
            *pNewEnd = value;
        pNewEnd = UninitializedCopyRunInfo(position, mpEnd, pNewEnd + 1);

        if (mpBegin && mpBegin != mpPoolBegin)
            FreeEastlBlock(mpBegin);

        mpBegin    = pNewData;
        mpEnd      = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

} // namespace eastl
