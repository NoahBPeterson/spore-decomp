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

struct false_type { false_type() {} };

struct ListNodeBase { ListNodeBase* mpNext; ListNodeBase* mpPrev; };   // POD: value-initialized by ListBase
struct FaceSourceListBase {
    ListNodeBase mNode;
    fixed_node_allocator<0x380, 0xe0, 4> mAllocator;
    FaceSourceListBase(const fixed_node_allocator<0x380, 0xe0, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void DoAssign(const ListNodeBase* first, const ListNodeBase* last, false_type);   // 0x0088e740
    void assign(const ListNodeBase* first, const ListNodeBase* last) { DoAssign(first, last, false_type()); }
};
struct FaceSourceList : FaceSourceListBase {
    char mBuffer[0x380];
    FaceSourceList(const FaceSourceList& x);
};

// @ 0x0088e980
FaceSourceList::FaceSourceList(const FaceSourceList& x)
    : FaceSourceListBase(fixed_node_allocator<0x380, 0xe0, 4>(mBuffer))
{
    assign(x.mNode.mpNext, &x.mNode);
}

// eastl::fixed_list<EA::Text::Font*,4,true> copy constructor (FontList): the same form over
// 0xc-byte nodes {next, prev, Font*}; its DoAssign is 0x0088d230.
struct FontPtrListBase {
    ListNodeBase mNode;
    fixed_node_allocator<0x30, 0xc, 4> mAllocator;
    FontPtrListBase(const fixed_node_allocator<0x30, 0xc, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void DoAssign(const ListNodeBase* first, const ListNodeBase* last, false_type);   // 0x0088d230
    void assign(const ListNodeBase* first, const ListNodeBase* last) { DoAssign(first, last, false_type()); }
};
struct FontPtrList : FontPtrListBase {
    char mBuffer[0x30];
    FontPtrList(const FontPtrList& x);
};

// @ 0x0088e210
FontPtrList::FontPtrList(const FontPtrList& x)
    : FontPtrListBase(fixed_node_allocator<0x30, 0xc, 4>(mBuffer))
{
    assign(x.mNode.mpNext, &x.mNode);
}
