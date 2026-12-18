// Slice s0088e510 -- eastl::fixed_list<EA::Text::FontServer::FaceSource,4,true> default constructor
// (FaceSourceList). Node = {next, prev, FaceSource} = 0xe0 bytes, four nodes in the in-object buffer.
// The allocator is built as a temporary over mBuffer and copied into the list base (the copy re-runs
// fixed_pool::init from the temporary's head), as in the copy constructor 0x0088e980.
// Flags: /O2 /MT /GS- /GR- /TP /arch:SSE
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

struct ListNodeBase { ListNodeBase* mpNext; ListNodeBase* mpPrev; };   // POD: value-initialized by ListBase
struct FaceSourceListBase {
    ListNodeBase mNode;
    fixed_node_allocator<0x380, 0xe0, 4> mAllocator;
    FaceSourceListBase(const fixed_node_allocator<0x380, 0xe0, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
struct FaceSourceList : FaceSourceListBase {
    char mBuffer[0x380];
    FaceSourceList();
};

// @ 0x0088e510
FaceSourceList::FaceSourceList()
    : FaceSourceListBase(fixed_node_allocator<0x380, 0xe0, 4>(mBuffer))
{
}
