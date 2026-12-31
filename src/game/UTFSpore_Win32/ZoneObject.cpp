// Zone allocation: the pooled allocator wrapper and the ZoneObject allocation hooks.
// Object file: UTFSpore_Win32/ZoneObject.obj.

#include "game/types.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "FixedPoolAllocator.h"

extern "C" void* sFixedPoolAllocatorVtable[];
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0

namespace EA { namespace Allocator {

// @ 0x00925e60
void FixedPoolAllocator::Destroy()
{
    mpVtable = sFixedPoolAllocatorVtable;
    ReleaseBlocks();
}

// @ 0x00925f30
FixedPoolAllocator::FixedPoolAllocator(ICoreAllocator* allocator, unsigned blockCapacity, unsigned nodeSize)
{
    mpAllocator = allocator;
    mnNodeSize = nodeSize;
    mpFreeList = 0;
    mpBlocks = 0;
    mnAllocatedCount = 0;
    mnBlockCapacity = blockCapacity;
    mpVtable = sFixedPoolAllocatorVtable;
    mnFallbackCount = 0;
}

// @ 0x00925f90
void* FixedPoolAllocator::Alloc(unsigned size, const char* name, unsigned flags)
{
    if (size <= mnNodeSize)
        return AllocateNode(size, name, flags, 0, 0);
    ++mnFallbackCount;
    return mpAllocator->Alloc(size, name, flags, 0, 0);
}

struct ZoneAllocationHeader {
    ICoreAllocator* mpAllocator;
    unsigned int mReserved;
};
typedef char CheckZoneAllocationHeader[sizeof(ZoneAllocationHeader) == 8 ? 1 : -1];
}}

// @ 0x00925fe0
namespace EA { namespace Allocator {
void* ZoneObject::operator new(unsigned size, EA::Allocator::ICoreAllocator* alloc, char const* name)
{
    if (!alloc) alloc = (EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
    ZoneAllocationHeader* header = static_cast<ZoneAllocationHeader*>(
        alloc->Alloc(size + sizeof(ZoneAllocationHeader), name, 0, 4, 0));
    if (header) {
        header->mpAllocator = alloc;
        return header + 1;
    }
    return 0;
}
}}  // namespace EA::Allocator

// @ 0x00926020
namespace EA { namespace Allocator {
void* ZoneObject::operator new(unsigned size, char const* name, int flags, int, char const*, int)
{
    EA::Allocator::ICoreAllocator* alloc = (EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
    ZoneAllocationHeader* header = static_cast<ZoneAllocationHeader*>(
        alloc->Alloc(size + sizeof(ZoneAllocationHeader), name, flags, 4, 0));
    if (header) {
        header->mpAllocator = alloc;
        return header + 1;
    }
    return 0;
}
}}  // namespace EA::Allocator

// @ 0x00926060
namespace EA { namespace Trace {
extern "C" void ZoneObject_delete(void* p) throw(...)
{
    if (p) {
        EA::Allocator::ZoneAllocationHeader* header = static_cast<EA::Allocator::ZoneAllocationHeader*>(p) - 1;
        header->mpAllocator->Free(header, 0);
    }
}
}}  // namespace EA::Trace
