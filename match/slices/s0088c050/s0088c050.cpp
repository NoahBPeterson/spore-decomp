// Slice s0088c050 -- eastl::fixed_list<EA::Text::Font*,4,true> default constructor
// (FontPtrList). Node = {next, prev, Font*} = 0xc bytes, four nodes in the in-object buffer.
// The allocator is built as a temporary over mBuffer and copied into the list base (the copy re-runs
// fixed_pool::init from the temporary's head), as in the FaceSource list (0x0088e510).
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
struct FontPtrListBase {
    ListNodeBase mNode;
    fixed_node_allocator<0x30, 0xc, 4> mAllocator;
    FontPtrListBase(const fixed_node_allocator<0x30, 0xc, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
struct FontPtrList : FontPtrListBase {
    char mBuffer[0x30];
    FontPtrList();
};

// @ 0x0088c050
FontPtrList::FontPtrList()
    : FontPtrListBase(fixed_node_allocator<0x30, 0xc, 4>(mBuffer))
{
}
