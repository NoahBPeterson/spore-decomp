#include "game/types.h"

// Flags: /O2 /MD /Gy /EHsc /TP /Isrc/game/include

namespace eastl {

struct fixed_pool {
    void* mpHead;
    void* mpReserved;
    void* mpNext;
    void* mpCapacity;
    size_t mnNodeSize;

    void init(void* pMemory, size_t memorySize, size_t nodeSize, size_t alignment, size_t alignmentOffset); // 0x00921260
};

template <size_t kSize, size_t kNode, size_t kAlign>
struct fixed_node_allocator {
    fixed_pool mPool;

    fixed_node_allocator(void* buf) {
        mPool.mpHead = 0;
        mPool.init(buf, kSize, kNode, kAlign, 0);
        mPool.mpNext = buf;
        mPool.mpCapacity = (char*)buf + kSize;
        mPool.mnNodeSize = kNode;
    }

    fixed_node_allocator(const fixed_node_allocator& x) {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p;
        mPool.mpCapacity = p + kSize;
        mPool.mnNodeSize = kNode;
    }
};

struct ListNodeBase {
    ListNodeBase* mpNext;
    ListNodeBase* mpPrev;
};

struct ListBase {
    ListNodeBase mNode;
    fixed_node_allocator<0x100, 0x10, 4> mAllocator;

    ListBase(const fixed_node_allocator<0x100, 0x10, 4>& a)
        : mNode(), mAllocator(a)
    {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
};

} // namespace eastl

struct Report : eastl::ListBase {
    char mBuf[0x100];
    Report(); // 0x00898ce0
};

// @ 0x00898ce0
Report::Report()
    : eastl::ListBase(eastl::fixed_node_allocator<0x100, 0x10, 4>(mBuf))
{
}
