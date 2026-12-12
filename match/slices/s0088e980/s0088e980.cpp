// Slice s0088e980 -- eastl::fixed_list<EA::Text::FontServer::FaceSource,4,true> copy constructor
// (FaceSourceList).  Node = {next, prev, FaceSource} = 0xe0 bytes, four nodes in the in-object buffer.
typedef unsigned int size_t;

struct fixed_pool {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t mnNodeSize;
    void init(void* pMemory, size_t memorySize, size_t nodeSize, size_t alignment, size_t alignmentOffset);  // 0x00921260
};

template <size_t kSize, size_t kNode, size_t kAlign>
struct fixed_node_allocator {
    fixed_pool mPool;
    fixed_node_allocator(void* buf) {
        mPool.mpHead = 0;
        mPool.init(buf, kSize, kNode, kAlign, 0);
        mPool.mpNext = buf; mPool.mpCapacity = (char*)buf + kSize; mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator(const fixed_node_allocator& x) {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p; mPool.mpCapacity = p + kSize; mPool.mnNodeSize = kNode;
    }
};

struct false_type {};

struct FaceSourceListNode { void* mpNext; void* mpPrev; FaceSourceListNode() : mpNext(0), mpPrev(0) {} };
struct FaceSourceListBase : FaceSourceListNode {
    fixed_node_allocator<0x380, 0xe0, 4> mAllocator;
    __forceinline FaceSourceListBase(const fixed_node_allocator<0x380, 0xe0, 4>& a) : mAllocator(a) {}
    void DoAssign(void* first, void* last, false_type);   // 0x0088e740
};
struct FaceSourceList : FaceSourceListBase {
    char mBuffer[0x380];
    FaceSourceList(const FaceSourceList& x);
};

// @ 0x0088e980
FaceSourceList::FaceSourceList(const FaceSourceList& x)
    : FaceSourceListBase(fixed_node_allocator<0x380, 0xe0, 4>(mBuffer))
{
    mpNext = this;
    mpPrev = this;
    false_type tag;
    DoAssign(x.mpNext, (void*)&x, tag);
}
