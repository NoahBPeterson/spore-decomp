// src/game/UTFSpore_Win32/EAFixedAllocator.cpp -- migrated from slice(s) s00926410 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAFixedAllocator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/Allocator/GlobalOperators.h"
#include <windows.h>

extern "C" void* FUN_006abeb0(unsigned int size, void* context);  // 0x006abeb0

// @ 0x009265b0
namespace EA { namespace Allocator {
bool FixedAllocatorBase::Shutdown()
{
    while (mpHeadCoreBlock != 0) {
        CoreBlock* pCoreBlock = mpHeadCoreBlock;
        mpHeadCoreBlock = pCoreBlock->mpNext;
        mpCoreFreeFunction(pCoreBlock, mpCoreFunctionContext);
    }
    mpHeadChunk = 0;
    return true;
}
}}  // namespace EA::Allocator

// @ 0x009265f0
namespace EA { namespace Allocator {
bool FixedAllocatorBase::SplitCore(CoreBlock* pCoreBlock)
{
    Chunk* pChunk = (Chunk*)((mnObjectAlignment + (unsigned int)pCoreBlock + 7) & ~(mnObjectAlignment - 1));
    char* pEnd = (char*)pCoreBlock + pCoreBlock->mnSize - 2 * mnObjectSize;
    if (pChunk <= (Chunk*)pEnd) {
        mpHeadChunk = pChunk;
        do {
            Chunk* pNext = (Chunk*)((char*)pChunk + mnObjectSize);
            pChunk->mpNext = pNext;
            pChunk = pNext;
        } while (pChunk <= (Chunk*)pEnd);
        pChunk->mpNext = 0;
        return true;
    }
    return false;
}
}}  // namespace EA::Allocator

// @ 0x00926640
namespace EA { namespace Allocator {
FixedAllocatorBase::~FixedAllocatorBase()
{
    Shutdown();
}
}}  // namespace EA::Allocator

// @ 0x00926650
namespace EA { namespace Allocator {
bool FixedAllocatorBase::AddCore(void* pCore, unsigned int nSize)
{
    if (pCore == 0) {
        if (nSize == 0)
            return AddCore(0, (mnCountPerCoreBlock + 2) * mnObjectSize + 0xc);
        if (nSize != 0xffffffff)
            pCore = mpCoreAllocationFunction(nSize, mpCoreFunctionContext);
    }
    if (pCore != 0) {
        CoreBlock* pCoreBlock = (CoreBlock*)pCore;
        pCoreBlock->mpNext = mpHeadCoreBlock;
        pCoreBlock->mnSize = nSize;
        mpHeadCoreBlock = pCoreBlock;
        return SplitCore(pCoreBlock);
    }
    return false;
}
}}  // namespace EA::Allocator

// @ 0x009266b0
namespace EA { namespace Allocator {
bool FixedAllocatorBase::Init(unsigned int objectSize, unsigned int objectAlignment, unsigned int countPerCoreBlock,
                              void* pCore, unsigned int nSize, CoreAllocationFunction allocFn,
                              CoreFreeFunction freeFn, void* context)
{
    if (objectAlignment <= 0)
        objectAlignment = mnObjectAlignment;
    mnObjectAlignment = objectAlignment;
    if (objectSize != 0) {
        if (objectSize < 4)
            objectSize = 4;
        mnObjectSize = (objectSize - 1 + objectAlignment) & ~(objectAlignment - 1);
    }
    if (countPerCoreBlock != 0)
        mnCountPerCoreBlock = countPerCoreBlock;
    if (allocFn != 0)
        mpCoreAllocationFunction = allocFn;
    if (freeFn != 0)
        mpCoreFreeFunction = freeFn;
    mpCoreFunctionContext = context;
    if (mpHeadCoreBlock == 0)
        return AddCore(pCore, nSize);
    return false;
}
}}  // namespace EA::Allocator

// @ 0x00926720
namespace EA { namespace Allocator {
FixedAllocatorBase::FixedAllocatorBase(unsigned int objectSize, unsigned int objectAlignment, unsigned int countPerCoreBlock,
                                       void* pCore, unsigned int nSize, CoreAllocationFunction allocFn,
                                       CoreFreeFunction freeFn, void* context)
{
    mnObjectSize = objectSize;
    mpHeadCoreBlock = 0;
    mpHeadChunk = 0;
    mpCoreFunctionContext = 0;
    mnObjectAlignment = 8;
    mnCountPerCoreBlock = 0x80;
    mpCoreAllocationFunction = &FUN_006abeb0;
    mpCoreFreeFunction = &f_47410;
    Init(objectSize, objectAlignment, countPerCoreBlock, pCore, nSize, allocFn, freeFn, context);
}
}}  // namespace EA::Allocator
