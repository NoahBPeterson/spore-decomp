#ifndef UTF_SPORE_FIXED_POOL_ALLOCATOR_H
#define UTF_SPORE_FIXED_POOL_ALLOCATOR_H

namespace EA { namespace Allocator {
class ICoreAllocator;

// Fixed-size nodes are linked through their first word while free. Each
// backing block has an extra slot for the link to the previous block.
struct FixedPoolAllocator {
    struct Link { Link* mpNext; };

    FixedPoolAllocator(ICoreAllocator* allocator, unsigned blockCapacity, unsigned nodeSize);
    void* Alloc(unsigned size, const char* name, unsigned flags);
    void* Alloc(unsigned size, const char* name, unsigned flags, unsigned alignment, unsigned offset);
    void Free(void* p, unsigned size);

    void* AllocateNode(unsigned size, const char* name, unsigned flags);
    void* AllocateNode(unsigned size, const char* name, unsigned flags, unsigned alignment, unsigned offset);
    void FreeNode(void* p, unsigned size);
    void ReleaseBlocks();
    void Destroy();
    // The vtable installed by the constructor exposes the ICoreAllocator interface.
    ICoreAllocator* AsAlloc() { return reinterpret_cast<ICoreAllocator*>(this); }

    void* mpVtable;
    ICoreAllocator* mpAllocator;
    Link* mpFreeList;
    Link* mpBlocks;
    unsigned mnAllocatedCount;
    unsigned mnNodeSize;
    unsigned mnBlockCapacity;
    unsigned mnFallbackCount;
};

typedef char CheckFixedPoolSize[sizeof(FixedPoolAllocator) == 0x20 ? 1 : -1];

} }

#endif
