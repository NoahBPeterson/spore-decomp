// src/game/UTFSpore_Win32/EAStackAllocator.cpp -- migrated from slice(s) s00928b00 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAStackAllocator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"
#include <windows.h>
#include <string.h>
#include <wchar.h>
void f_47410(void*, void*);  // 0x00f47410

// ---- items of slice s00928b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
namespace EA {
namespace Allocator {
struct Bookmark_s0092_8b00;
}
}
namespace EA {
namespace Allocator {
struct Block_s0092_8b00 {
    Block_s0092_8b00* mpPrevBlock;  // +0x00
    char*  mpEnd;        // +0x04
    char   mData[4];     // +0x08
};
}
}
namespace EA {
namespace Allocator {
typedef void* (__cdecl *CoreAllocFn)(uint32 size, uint32* pActualSize, void* context);
}
}
namespace EA {
namespace Allocator {
typedef void  (__cdecl *CoreFreeFn)(void* p, void* context);
}
}
namespace EA {
namespace Allocator {
class StackAllocator_s0092_8b00 {
public:
    uint32 mnDefaultBlockSize;       // +0x00
    Block_s0092_8b00* mpCurrentBlock;           // +0x04
    char*  mpCurrentBlockEnd;        // +0x08
    char*  mpCurrentObjectBegin;     // +0x0c
    char*  mpCurrentObjectEnd;       // +0x10
    CoreAllocFn mpCoreAllocationFunction; // +0x14
    CoreFreeFn  mpCoreFreeFunction;       // +0x18
    void*  mpCoreFunctionContext;    // +0x1c
    Bookmark_s0092_8b00* mpTopBookmark;         // +0x20

    void Init(Block_s0092_8b00* pBlock, uint32 blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx);  // 0x00928b00 (EA::Allocator::StackAllocator::Init)
    bool AllocateNewBlock(uint32 size);  // 0x0082b0d0 (EA::Allocator::StackAllocator::AllocateNewBlock)
    int  MallocAligned(int size, int align, int offset, char flag);  // 0x00928d40 (EA::Allocator::StackAllocator::MallocAligned)
    StackAllocator_s0092_8b00(void* pBlock = 0, uint32 blockSize = 0xffffffff, CoreAllocFn alloc = 0,
                   CoreFreeFn free = 0, void* ctx = 0);
    void Reset(void* p);
    ~StackAllocator_s0092_8b00();
};
}
}
extern "C" void* SP_Pool_AllocGlobal(uint32 size, uint32* pActual, void* ctx); // 0x00928ad0
// ---- items of slice s00928b00 end

// @ 0x009289f0
struct cSPMemPoolLock {
    CRITICAL_SECTION cs;
    int ref;
};
struct cSPMemPool {
    char pad00[0x4e4];
    cSPMemPoolLock* mCS;
    void* AllocCore(unsigned size, unsigned flags);  // 0x00927be0
    void* LockedAlloc(unsigned a1, int a2, int a3, int a4, int a5, int a6);
};
void* cSPMemPool::LockedAlloc(unsigned a1, int a2, int a3, int a4, int a5, int a6)
{
    cSPMemPoolLock* cs = mCS;
    if (cs != 0) {
        EnterCriticalSection(&cs->cs);
        cs->ref++;
    }
    void* r = AllocCore(a1, a2);
    if (cs != 0) {
        cs->ref--;
        LeaveCriticalSection(&cs->cs);
    }
    return r;
}

// @ 0x00928b00
namespace EA { namespace Allocator {
void StackAllocator_s0092_8b00::Init(Block_s0092_8b00* pBlock, uint32 blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx)
{
    if (mpCurrentBlock == 0) {
        if (alloc != 0)
            mpCoreAllocationFunction = alloc;
        if (free != 0)
            mpCoreFreeFunction = free;
        mpCoreFunctionContext = ctx;
        if (blockSize == 0)
            blockSize = mnDefaultBlockSize;
        else if (blockSize < 0xc)
            blockSize = 0xc;
        if (pBlock != 0 ||
            (pBlock = (Block_s0092_8b00*)mpCoreAllocationFunction(blockSize, &blockSize, ctx)) != 0) {
            mpCurrentBlock = pBlock;
            mpCurrentBlockEnd = pBlock->mData + (blockSize - 8);
            pBlock->mpEnd = pBlock->mData + (blockSize - 8);
            mpCurrentBlock->mpPrevBlock = 0;
            char* p = (char*)mpCurrentBlock + 8;
            mpCurrentObjectBegin = p;
            mpCurrentObjectEnd = p;
            if (((uint32)p & 7) != 0) {
                p = (char*)(((uint32)p + 7) & 0xfffffff8);
                mpCurrentObjectBegin = p;
                mpCurrentObjectEnd = p;
            }
        }
    }
}
}}  // namespace EA::Allocator

// @ 0x00928ba0
namespace EA { namespace Allocator {
bool StackAllocator_s0092_8b00::AllocateNewBlock(uint32 size)
{
    uint32 avail = (uint32)(mpCurrentObjectEnd - mpCurrentObjectBegin);
    uint32 need = (avail >> 2) + avail + 0x1008 + size;
    if (need < 0x2000)
        need = 0x2000;
    void* p = mpCoreAllocationFunction(need, &need, mpCoreFunctionContext);
    if (p != 0) {
        *(void**)p = mpCurrentBlock;
        char* const end = (char*)p + need;
        char* dst = (char*)p + 8;
        mpCurrentBlock = (Block_s0092_8b00*)p;
        *((char**)p + 1) = end;
        mpCurrentBlockEnd = end;
        if (((uint32)dst & 7) != 0)
            dst = (char*)(((uint32)dst + 7) & 0xfffffff8);
        if (avail != 0 && dst != 0 && mpCurrentObjectBegin != 0)
            memcpy(dst, mpCurrentObjectBegin, avail);
        mpCurrentObjectBegin = dst;
        mpCurrentObjectEnd = dst + avail;
        return true;
    }
    return false;
}
}}  // namespace EA::Allocator

// @ 0x00928c40
namespace EA { namespace Allocator {
void StackAllocator_s0092_8b00::Reset(void* p)
{
    Block_s0092_8b00* b = mpCurrentBlock;
    for (;;) {
        if (b == 0) {
            mpCurrentBlock = 0;
            mpCurrentBlockEnd = 0;
            mpCurrentObjectBegin = 0;
            mpCurrentObjectEnd = 0;
            return;
        }
        char* start = (char*)b + 8;
        if ((char*)p >= start && (char*)p <= b->mpEnd) {
            mpCurrentBlock = b;
            mpCurrentBlockEnd = b->mpEnd;
            mpCurrentObjectBegin = (char*)p;
            mpCurrentObjectEnd = (char*)p;
            return;
        }
        while (mpTopBookmark != 0 && *(char**)((char*)mpTopBookmark + 4) >= start
               && *(char**)((char*)mpTopBookmark + 4) < b->mpEnd
               && (char*)mpTopBookmark >= start && (char*)mpTopBookmark < b->mpEnd) {
            mpTopBookmark = *(Bookmark_s0092_8b00**)mpTopBookmark;
        }
        Block_s0092_8b00* nxt = b->mpPrevBlock;
        if (mpCoreFreeFunction != 0)
            mpCoreFreeFunction(b, mpCoreFunctionContext);
        b = nxt;
    }
}
}}  // namespace EA::Allocator

// @ 0x00928cd0
namespace EA { namespace Allocator {
StackAllocator_s0092_8b00::StackAllocator_s0092_8b00(void* pBlock, uint32 blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx)
{
    mnDefaultBlockSize = 0x2000;
    mpCurrentBlock = 0;
    mpCurrentBlockEnd = 0;
    mpCurrentObjectBegin = 0;
    mpCurrentObjectEnd = 0;
    mpCoreAllocationFunction = alloc ? alloc : &SP_Pool_AllocGlobal;
    mpCoreFreeFunction = free ? free : (void (__cdecl*)(void*, void*))&f_47410;
    mpCoreFunctionContext = 0;
    mpTopBookmark = 0;
    if (blockSize != 0xffffffff)
        Init((Block_s0092_8b00*)pBlock, blockSize, alloc, free, ctx);
}
}}  // namespace EA::Allocator

// @ 0x00928d40
namespace EA { namespace Allocator {
int StackAllocator_s0092_8b00::MallocAligned(int size, int align, int offset, char flag)
{
    uint32 alignment = ((uint32)(align - 1) | 7) + 1;
    uint32 sz = (uint32)(size + 7) & 0xfffffff8;
    int p = (int)(((uint32)mpCurrentObjectBegin + offset + alignment - 1) & ~(alignment - 1)) - offset;
    if (flag != 0 && (char*)(p + sz) > mpCurrentBlockEnd) {
        if (AllocateNewBlock(sz + alignment + offset))
            p = (int)(((uint32)mpCurrentObjectBegin + offset + alignment - 1) & ~(alignment - 1)) - offset;
        else
            return 0;
    }
    mpCurrentObjectBegin = (char*)(p + sz);
    mpCurrentObjectEnd = (char*)(p + sz);
    return p;
}
}}  // namespace EA::Allocator

// @ 0x00928dc0
namespace EA { namespace Allocator {
void __fastcall Reset(StackAllocator_s0092_8b00* self)
{
    self->Reset(0);
}
}}  // namespace EA::Allocator
