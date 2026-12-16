// Slice s00567a90: EASTL rbtree/hashtable instantiations and range helpers emitted for the
// OTDB module. Unoptimized module: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "../s0055ce80/s0055ce80.h"

extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
void* FUN_0042dee0(void* a, int size, int align, int flags);
void FUN_00511f70(void* first, void* last, void* dst);
void FUN_0050eb40(void* first, void* last, void* dst);
void* FUN_0050f8b0(void* first, void* last, void* dst);
void FUN_00457450(void* dst, int bytes, void* value, void* unused);
void FUN_00512050(void* out, void* a, void* b, void* c, void* unused);
void* FUN_004554f0(void* first, void* last, void* dst);
void* FUN_00569980();
void* FUN_005699f0(void* src, void* dst);
void* FUN_00569b80(void* key);
void* FUN_00569b10(void* key);
void FUN_00566c50(void* node);
void FUN_00566900(void* node);
void FUN_00566900_();
void FUN_004e1780(void* p);
void FUN_005156b0(void* p);
void RBTreeInsert(void* node, void* where, void* anchor, int side);   // 0x009216a0 (equiv t2)
void RBTreeErase(void* node, void* anchor);

struct RBTreeIntStub { int CopyCtor(void* src); };
namespace rbc_568110 {
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mColor;
};
inline NodeBase* MinChild(NodeBase* pNode) { while (pNode->mpNodeRight) pNode = pNode->mpNodeRight; return pNode; }
inline NodeBase* MaxChild(NodeBase* pNode) { while (pNode->mpNodeLeft) pNode = pNode->mpNodeLeft; return pNode; }
struct EmptyCompare {};
}
struct RBTreeFloatStub {
    rbc_568110::EmptyCompare mCompare;
    rbc_568110::NodeBase     mAnchor;
    unsigned                 mnSize;
    RBTreeFloatStub(const RBTreeFloatStub& x);
    rbc_568110::NodeBase* DoCopySubtree(const rbc_568110::NodeBase* pSrc, rbc_568110::NodeBase* pDest); // 0x00569b80
    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    int InsertFloat(int retval, void* pos, float* key, char flag);
};
struct HashFreeStub { void DoFreeNodes(void** pArr, unsigned n); };
struct VecRangeStub { void RangeCtor(int* first, int* last, int flag); };

// Callees that are thiscall members: the original loads ecx before each call.
struct RBTreeOps {
    void* FUN_005699f0(void* src, void* dst);   // 0x5699f0
    void* FUN_00569b10(void* key);              // 0x569b10
    void* FUN_00569b80(void* src, void* dst);   // 0x569b80
};
struct NodeSlot {
    void FUN_00566c50(void* node);              // 0x566c50
};

// Vector helpers whose host is passed in ecx (the migrated markers omitted the hidden this).
struct Vec12Stub {
    void DoInsertValue(void* pos, int n, void* value);    // 0x567a90
};
struct Vec8Stub {
    void InsertOne(void* pos, void* value);               // 0x567e70
};

// @ 0x00567a90  (large vector DoInsertValue helper, 12-byte elements)
void Vec12Stub::DoInsertValue(void* pos, int n, void* value) {
    struct Vec12 { int a, b, c; };
    struct Hdr { char* b; char* e; char* c; };
    Hdr* h = (Hdr*)this;
    char* self = (char*)this;
    if ((unsigned)n > (unsigned)((h->c - h->e) / 0xc)) {
        // --- grow ---
        unsigned oldCount = (unsigned)((h->e - h->b) / 0xc);
        unsigned newCount = (oldCount > 0) ? oldCount * 2 : 1;
        unsigned grow = (newCount > oldCount + (unsigned)n) ? newCount : oldCount + (unsigned)n;
        char* mem = grow ? (char*)FUN_0042dee0(self + 0xc, grow * 0xc, 4, 0) : 0;
        char* mid = (char*)FUN_0050f8b0(h->b, pos, mem);
        FUN_00457450(mid, n, value, 0);
        char* end2 = (char*)FUN_0050f8b0(pos, h->e, mid + n * 0xc);
        if (h->b)
            EASTL_allocator_deallocate(h->b);
        h->b = mem;
        h->e = end2;
        h->c = mem + grow * 0xc;
    } else if (n != 0) {
        // --- insert in place ---
        Vec12 tmp = *(Vec12*)value;
        unsigned after = (unsigned)((h->e - (char*)pos) / 0xc);
        char* oldEnd = h->e;
        if ((unsigned)n < after) {
            char* split = oldEnd - n * 0xc;
            char out[8];
            FUN_00512050(out, split, oldEnd, oldEnd, 0);
            h->e += n * 0xc;
            char* dst = oldEnd;
            char* src = split;
            while (src != (char*)pos) {
                src -= 0xc;
                dst -= 0xc;
                *(Vec12*)dst = *(Vec12*)src;
            }
            for (char* it = (char*)pos; it != (char*)pos + n * 0xc; it += 0xc)
                *(Vec12*)it = tmp;
        } else {
            FUN_00457450(oldEnd, n - after, &tmp, 0);
            h->e += (n - after) * 0xc;
            FUN_0050eb40(pos, oldEnd, h->e);
            h->e += after * 0xc;
            for (char* it = (char*)pos; it != oldEnd; it += 0xc)
                *(Vec12*)it = tmp;
        }
    }
}

// @ 0x00567e70  (large vector insert helper, 8-byte elements)
void Vec8Stub::InsertOne(void* pos, void* value) {
    char* self = (char*)this;
    if (*(int*)(self + 4) == *(int*)(self + 8)) {
        // --- grow ---
        int oldCount = (*(int*)(self + 4) - *(int*)(self)) >> 3;
        int grow;
        if (oldCount == 0)
            grow = 1;
        else
            grow = oldCount << 1;
        char* mem;
        if (grow == 0)
            mem = 0;
        else
            mem = (char*)FUN_0042dee0(self + 0xc, grow << 3, 4, 0);
        char* p = (char*)FUN_004554f0(*(void**)(self), pos, mem);
        char* q;
        if (p == 0) {
            q = 0;
        } else {
            *(int*)p = *(int*)value;
            *(int*)(p + 4) = *(int*)((char*)value + 4);
            q = p;
        }
        char* end2 = (char*)FUN_004554f0(pos, *(void**)(self + 4), (char*)p + 8);
        if (*(void**)(self) != 0)
            EASTL_allocator_deallocate(*(void**)(self));
        *(void**)(self) = mem;
        *(void**)(self + 4) = end2;
        *(void**)(self + 8) = mem + (grow << 3);
        (void)p;
    } else {
        // --- insert in place ---
        char* src = (char*)value;
        if ((unsigned)pos <= (unsigned)value && value < *(void**)(self + 4))
            src = (char*)value + 8;
        char* end = *(char**)(self + 4);
        if (end != 0) {
            *(int*)end = *(int*)(end - 8);
            *(int*)(end + 4) = *(int*)(end - 4);
        }
        char* dst = end;
        char* cur = end - 8;
        while (cur != (char*)pos) {
            *(int*)(dst - 8) = *(int*)(cur - 8);
            *(int*)(dst - 4) = *(int*)(cur - 4);
            dst -= 8;
            cur -= 8;
        }
        *(int*)pos = *(int*)src;
        *(int*)((char*)pos + 4) = *(int*)(src + 4);
        *(int*)(self + 4) = *(int*)(self + 4) + 8;
    }
    (void)pos;
}

struct RangeRecord80 {
    struct Parameters {
        char storage[0x1c];
        void Destroy_00564470();
    };

    struct Pairs {
        char storage[0x24];
        void Destroy_00553fb0();
    };

    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned mPad;
    Parameters mSet;
    Pairs mPairs;
};

static __forceinline void DestroyRangeRecord(RangeRecord80* record, unsigned flags)
{
    record->mPairs.Destroy_00553fb0();
    record->mSet.Destroy_00564470();
    if (flags & 1)
        EASTL_allocator_deallocate(record);
}

// @ 0x005680a0
RangeRecord80* FUN_005680a0(RangeRecord80* first, RangeRecord80* last, RangeRecord80* out)
{
    unsigned inlineFrame[8];  // Unused slots from the inlined range helper.
    bool tag = false;
    RangeRecord80* result = out;
    RangeRecord80* begin = first;
    for (; begin != last; ++begin, ++result)
        DestroyRangeRecord(begin, 0);
    return result;
}

// @ 0x00568110
int RBTreeIntStub::CopyCtor(void* src) {
    void* this_ = this;
    *(int*)((char*)this_ + 4) = 0;
    *(int*)((char*)this_ + 8) = 0;
    *(int*)((char*)this_ + 0xc) = 0;
    *(int*)((char*)this_ + 0x10) = 0;
    *(int*)((char*)this_ + 0x14) = 0;
    *(int*)((char*)this_ + 4) = (int)((char*)this_ + 4);
    *(int*)((char*)this_ + 8) = (int)((char*)this_ + 4);
    *(int*)((char*)this_ + 0xc) = 0;
    *(char*)((char*)this_ + 0x10) = 0;
    *(int*)((char*)this_ + 0x14) = 0;
    if (*(int*)((char*)src + 0xc) != 0) {
        void* u = ((RBTreeOps*)this_)->FUN_005699f0(*(void**)((char*)src + 0xc), (char*)this_ + 4);
        *(void**)((char*)this_ + 0xc) = u;
        int* local_8;
        for (local_8 = *(int**)((char*)this_ + 0xc); *local_8 != 0; local_8 = (int*)*local_8) {
        }
        *(int**)((char*)this_ + 4) = local_8;
        int local_c;
        for (local_c = *(int*)((char*)this_ + 0xc); *(int*)(local_c + 4) != 0; local_c = *(int*)(local_c + 4)) {
        }
        *(int*)((char*)this_ + 8) = local_c;
        *(int*)((char*)this_ + 0x14) = *(int*)((char*)src + 0x14);
    }
    return (int)this_;
}

// rbtree<int> insert helper: the key node comes from 0x00569980 (thiscall), the tree is linked in with RBTreeInsert.
struct RBTreeIntInsert {
    void* FUN_00569980(int* key);                                        // 0x00569980 DoCreateNode
    int FUN_005681f0(int retval, void* pos, int* key, bool flag);        // 0x005681f0
};

// @ 0x005681f0
int RBTreeIntInsert::FUN_005681f0(int retval, void* pos, int* key, bool flag) {
    char* self = (char*)this;
    int local;
    if (flag == 0 && pos != self + 4 && *(int*)((char*)pos + 0x10) <= *key)
        local = 1;
    else
        local = 0;
    void* node = FUN_00569980(key);
    RBTreeInsert(node, pos, self + 4, local);
    *(int*)(self + 0x14) += 1;
    ((NodeSlot*)retval)->FUN_00566c50(node);
    return retval;
}

// @ 0x00568320
RBTreeFloatStub::RBTreeFloatStub(const RBTreeFloatStub& x)
    : mAnchor(), mnSize(0)
{
    using namespace rbc_568110;
    reset();
    if (x.mAnchor.mpNodeParent) {
        mAnchor.mpNodeParent = DoCopySubtree(x.mAnchor.mpNodeParent, &mAnchor);
        mAnchor.mpNodeRight  = MinChild(mAnchor.mpNodeParent);
        mAnchor.mpNodeLeft   = MaxChild(mAnchor.mpNodeParent);
        mnSize               = x.mnSize;
    }
}

// @ 0x00568400
int RBTreeFloatStub::InsertFloat(int retval, void* pos, float* key, char flag) {
    void* this_ = this;
    int local;
    if (flag == 0 && pos != (char*)this_ + 4 && !(*(float*)((char*)pos + 0x10) > *key))
        local = 1;
    else
        local = 0;
    void* node = ((RBTreeOps*)this_)->FUN_00569b10(key);
    RBTreeInsert(node, pos, (char*)this_ + 4, local);
    *(int*)((char*)this_ + 0x14) += 1;
    ((NodeSlot*)retval)->FUN_00566c50(node);
    return retval;
}

// A tree member (anchor at +0xc of the tree) cleared by 0x00566900 before its owner is freed.
struct OwnedTree {
    char pad[0xc];
    void* mpRoot;                      // +0xc
    void FUN_00566900(void* node);     // 0x00566900 DoNukeSubtree
};
struct TreeOwner {
    char pad[0x14];
    OwnedTree mTree;                   // +0x14
};
struct TreeOwnerOps {
    void FUN_005684b0(TreeOwner* p);   // 0x005684b0
};

// @ 0x005684b0
void TreeOwnerOps::FUN_005684b0(TreeOwner* p) {
    p->mTree.FUN_00566900(p->mTree.mpRoot);
    EASTL_allocator_deallocate(p);
}

// A reference-counted object with Release in slot 2.
struct RefCountedObj {
    virtual void v0();
    virtual void v1();
    virtual void Release();            // +8
};
struct RefOwner {
    char pad[0x14];
    RefCountedObj* mpRef;              // +0x14
};
struct RefOwnerOps {
    void FUN_00568590(RefOwner* p);    // 0x00568590
};

// @ 0x00568590
void RefOwnerOps::FUN_00568590(RefOwner* p) {
    if (p->mpRef != 0)
        p->mpRef->Release();
    EASTL_allocator_deallocate(p);
}

struct RangeRecord40 {
    struct Constraints {
        unsigned storage[5];
        void Destroy_004e1780();
    };

    unsigned mHeader[5];
    Constraints mConstraints;

    RangeRecord40* Copy_00565920(const RangeRecord40& source);
};

static __forceinline void DestroyRangeRecord(RangeRecord40* record, unsigned flags)
{
    record->mConstraints.Destroy_004e1780();
    if (flags & 1)
        EASTL_allocator_deallocate(record);
}

// @ 0x00568680
RangeRecord40* FUN_00568680(RangeRecord40* first, RangeRecord40* last, RangeRecord40* out)
{
    // The inlined copy and destroy helpers leave their dispatch tags and unused slots in this frame.
    RangeRecord40* copyEnd;
    bool copyTag = false;
    RangeRecord40* storageValue;
    unsigned copyReservedFrame[2];
    RangeRecord40* copyTo = out;
    RangeRecord40* copyBeginLocal = first;
    bool destroyTag;
    unsigned destroySlotsRecord[5];
    RangeRecord40* sourcePtr;
    RangeRecord40* destroyTo;
    RangeRecord40* copiedElement;
    for (; copyBeginLocal != last; ++copyBeginLocal, ++copyTo) {
        storageValue = copyTo;
        if (storageValue)
            copiedElement = storageValue->Copy_00565920(*copyBeginLocal);
        else
            copiedElement = 0;
    }

    copyEnd = copyTo;
    destroyTag = false;
    destroyTo = out;
    sourcePtr = first;
    for (; sourcePtr != last; ++sourcePtr, ++destroyTo)
        DestroyRangeRecord(sourcePtr, 0);
    return copyEnd;
}

// @ 0x00568740
void VecRangeStub::RangeCtor(int* first, int* last, int flag) {
    int* dst = (int*)this;
    (void)flag;
    int n = (int)(last - first) >> 2;
    int* mem;
    if (n == 0)
        mem = 0;
    else
        mem = (int*)FUN_0042dee0((char*)dst + 0xc, n << 2, 4, 0);
    dst[0] = (int)mem;
    dst[2] = (int)mem + n * 4;
    dst[1] = dst[2];
    FUN_00511f70(first, last, (void*)dst[0]);
}

// @ 0x005687d0
void HashFreeStub::DoFreeNodes(void** pArr, unsigned n) {
    for (unsigned i = 0; i < n; ++i) {
        void* node = pArr[i];
        while (node) {
            void* next = *(void**)((char*)node + 8);
            EASTL_allocator_deallocate(node);
            node = next;
        }
        pArr[i] = 0;
    }
}

// @ 0x00568840  (lower_bound over 0x10-stride elements: primary key at +4, secondary at +0)
unsigned* FUN_00568840(unsigned* first, int last, unsigned* value) {
    int len = (last - (int)first) >> 4;
    while (len > 0) {
        int half = len >> 1;
        unsigned* mid = first + half * 4;
        int moveRight;
        if ((int)value[1] < (int)mid[1] ||
            ((int)value[1] <= (int)mid[1] && *value <= *mid))
            moveRight = 0;
        else
            moveRight = 1;
        if (moveRight) {
            first = mid + 4;
            len = len - (half + 1);
        } else {
            len = half;
        }
    }
    return first;
}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
