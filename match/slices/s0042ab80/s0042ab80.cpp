// EASTL-style containers in an unoptimized module (/Od /Ob1, every local in memory).
//   0x0042ab80  Deque::DoInit                 (byte-exact)
//   0x0042ac80  HashNodeOwner::ClearBuckets   (byte-exact)
//   0x0042ad20  IdPtrVecBase copy constructor (near match, local slot order differs)
//   0x0042adf0  uninitialized move of IdPtrVec elements (near match)
//   0x0042aeb0  vector<RefPtr>::DoInsertValues (behavioral only)
//   0x0042b2d0  introsort loop over 12-byte keyed records (behavioral only, slot layout differs)

#include "types.h"
extern "C" void* __cdecl memcpy(void*, const void*, uint32_t);
#pragma intrinsic(memcpy)

inline void* operator new(unsigned int, void* p) { return p; }

struct Allocator { const char* mpName; };

// At /Od every local of an inlined helper keeps a stack slot; unused slots are reproduced with this.
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
template<> inline void ScratchSlots<0>() {}

// Thin iterator wrapper (EASTL generic_iterator): by-value arguments get stack temporaries.
template <typename T> struct gi
{
    T* it;
    explicit gi(T* x) : it(x) {}
};
struct Tag {};
struct TagB { char c; TagB() : c(0) {} };
struct Tag3c { char x, y, z; };

void* __cdecl AllocatorAllocate(Allocator* alloc, uint32_t size, uint32_t align, uint32_t offset);  // FUN_0042dee0
void  __cdecl AllocatorDeallocate(void* block);                                                    // EASTL_allocator_deallocate

// ---------------------------------------------------------------------------------------------
// Deque (subarrays of 4 elements of 0x30 bytes)
// ---------------------------------------------------------------------------------------------
template <typename T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

struct DequeIter
{
    char* mpCurrent; char* mpBegin; char* mpEnd; char** mpCurrentArrayPtr;
    void SetSubarray(char** p);   // FUN_0042d650
};

struct Deque
{
    char** mpPtrArray;
    uint32_t mnPtrArraySize;
    DequeIter mItBegin;
    DequeIter mItEnd;
    char** DoAllocatePtrArray(uint32_t n);   // FUN_0056a240
    char* DoAllocateSubarray();              // FUN_0042d7a0
    void DoInit(uint32_t nElements);
};

// @ 0x0042ab80
void Deque::DoInit(uint32_t nElements)
{
    const uint32_t nNewPtrArraySize = (nElements / 4) + 1;
    const uint32_t kDequeInitialPtrArraySize = 8;
    mnPtrArraySize = Max(kDequeInitialPtrArraySize, nNewPtrArraySize + 2);
    mpPtrArray = DoAllocatePtrArray(mnPtrArraySize);
    char** pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) / 2);
    char** pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    char** pPtrArrayCurrent = pPtrArrayBegin;
    while (pPtrArrayCurrent < pPtrArrayEnd)
    {
        *pPtrArrayCurrent = DoAllocateSubarray();
        ++pPtrArrayCurrent;
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.SetSubarray(pPtrArrayEnd - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (nElements % 4) * 0x30;
}

// ---------------------------------------------------------------------------------------------
// Hash table bucket clearing (nodes hold a ThreadedObject reference)
// ---------------------------------------------------------------------------------------------
struct ThreadedObject { void Release(); };   // Resource::ThreadedObject::Release
struct HashNode { ThreadedObject* obj; uint32_t key; HashNode* next; };

inline void DestroyNode(HashNode* n, int flags)
{
    ScratchSlots<3>();
    if (n->obj) n->obj->Release();
    if (flags & 1) AllocatorDeallocate(n);
}
inline void FreeNode(void* p) { void* q = p; AllocatorDeallocate(q); }

struct HashNodeOwner { void ClearBuckets(HashNode** buckets, uint32_t count); };

// @ 0x0042ac80
void HashNodeOwner::ClearBuckets(HashNode** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i)
    {
        HashNode* node = buckets[i];
        while (node)
        {
            HashNode* p = node;
            node = node->next;
            DestroyNode(p, 0);
            FreeNode(p);
        }
        buckets[i] = 0;
    }
}

// ---------------------------------------------------------------------------------------------
// IdPtrVec: 0x18-byte element = vector of 8-byte records (+0x10 pad, +0x14 flag byte)
// ---------------------------------------------------------------------------------------------
struct Pair { uint32_t a, b; };

struct IdPtrVecBase
{
    Pair* mBegin; Pair* mEnd; Pair* mCapacity; Allocator mAllocator;
    IdPtrVecBase(const IdPtrVecBase& o);   // FUN_0042ad20
    void Dtor();                           // IdPtrVec_dtor (0x00421190)
};
// The byte at +0x14 is a one-member aggregate: retail copies it as an object (source byte loaded before the
// destination pointer), which a plain uint8_t / bool member assignment or initializer does not do at /Od.
struct IdPtrVecFlag { uint8_t value; };
struct IdPtrVec : IdPtrVecBase
{
    uint32_t pad;
    IdPtrVecFlag flag;
    IdPtrVec(const IdPtrVec& o) : IdPtrVecBase(o), flag(o.flag) {}
};

gi<Pair> __cdecl UninitCopyPairs(gi<const Pair> a, gi<const Pair> b, gi<Pair> c, Tag t);   // FUN_0042ec30

inline gi<Pair> UninitCopyW(const Pair* a, const Pair* b, Pair* c)
{
    ScratchSlots<6>();
    gi<Pair> f(c);
    gi<const Pair> g(b);
    gi<const Pair> e(a);
    Tag3c h;
    return UninitCopyPairs(e, g, f, *(Tag*)&h.z);
}

inline void DestroyElem(IdPtrVec* p, int flags)
{
    p->Dtor();
    if (flags & 1) AllocatorDeallocate(p);
}

template<int N, int M> struct MoveHelpers
{
    static inline IdPtrVec* CopyImpl(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest, const TagB&)
    {
        ScratchSlots<N>();
        for (; first != last; ++first, ++dest) ::new (dest) IdPtrVec(*first);
        return dest;
    }
    static inline void DestroyImpl(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest, const TagB&)
    {
        ScratchSlots<M>();
        for (; first != last; ++first, ++dest) DestroyElem(first, 0);
    }
};
// eastl::uninitialized_relocate_commit(first, last, dest): its has_trivial_relocate tag is a temporary of this inline
// level, so cl allocates it after the start loop's locals ([ebp-0x39]); the start tag is a temporary of the outer
// function ([ebp-5]).
inline void RelocateCommit(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest)
{
    MoveHelpers<9, 9>::DestroyImpl(first, last, dest, TagB());
}

// @ 0x0042adf0   (uninitialized_move: copy-construct [first,last) at dest, then destroy the sources)
IdPtrVec* __cdecl UninitializedMoveIdPtrVec(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest)
{
    IdPtrVec* result = MoveHelpers<9, 9>::CopyImpl(first, last, dest, TagB());
    RelocateCommit(first, last, dest);
    return result;
}

// @ 0x0042ad20
IdPtrVecBase::IdPtrVecBase(const IdPtrVecBase& o)
{
    int n = o.mEnd - o.mBegin;
    mBegin = n ? (Pair*)AllocatorAllocate(&mAllocator, n << 3, 4, 0) : 0;
    mEnd = mBegin;
    mCapacity = mBegin + n;
    mEnd = UninitCopyW(o.mBegin, o.mEnd, mBegin).it;
}

// ---------------------------------------------------------------------------------------------
// vector<RefPtr>::DoInsertValues  (behavioral only)
// ---------------------------------------------------------------------------------------------
struct RefObject { virtual void AddRef(); virtual void Release(); };
struct RefPtr
{
    RefObject* mp;
    RefPtr(const RefPtr& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    RefPtr(RefObject* p);             // FUN_004535d0
    ~RefPtr() { if (mp) mp->Release(); }
};

gi<RefPtr> __cdecl UninitCopyPtrs(gi<const RefPtr> a, gi<const RefPtr> b, gi<RefPtr> c, Tag t);   // FUN_004e8ee0
void __cdecl FillRange(RefPtr* first, RefPtr* last, const RefPtr* value);                        // FUN_0042ece0
void __cdecl UninitFillN(RefPtr* dest, uint32_t n, const RefPtr* value, Tag t);                   // FUN_0042ed50
RefPtr* __cdecl CopyBackwardPtrs(RefPtr* first, RefPtr* last, RefPtr* destEnd);                   // FUN_004e8c80

struct RefPtrVec
{
    RefPtr* mBegin; RefPtr* mEnd; RefPtr* mCapacity; Allocator mAllocator;
    void DoInsertValues(RefPtr* pos, uint32_t n, const RefPtr& value);
};

// eastl's DoInsertValues helpers for RefPtr, as retail's /Od body inlines them
namespace rp_42aeb0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct RefB {   // the element as copy_backward assigns it: operator= forwards to operator=(RefObject*) (0x004535d0)
    RefObject* mp;
    RefB& operator=(RefObject* p);   // 0x004535d0
    RefB& operator=(const RefB& o) { return operator=(o.mp); }
};
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<RefPtr*>
    RefPtr* mIterator;
    explicit GenericIterator(RefPtr* const& x) : mIterator(x) {}
};
GenericIterator __cdecl UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x004e8ee0
void __cdecl UninitFillNImpl(GenericIterator first, uint32_t n, const RefPtr& value, false_type_);                       // 0x0042ed50
inline void uninitialized_copy(RefPtr* first, RefPtr* last, RefPtr* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(RefPtr* first, uint32_t n, const RefPtr& value)
{
    UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_());
}
struct copy_backward_impl {
    static RefB* do_copy(RefB* first, RefB* last, RefB* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(RefPtr* first, RefPtr* last, RefPtr* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy((RefB*)first, (RefB*)last, (RefB*)dest);
}
inline RefPtr* UninitCopyImpl(const RefPtr* first, const RefPtr* last, RefPtr* dest)
{
    return (RefPtr*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
inline RefPtr* UninitCopyTrivial(RefPtr* first, RefPtr* last, RefPtr* dest)
{
    RefPtr* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    AllocatorDeallocate(pBlock);
}
inline void DoFree(RefPtr* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(RefPtr));
}
}  // namespace rp_42aeb0

// @ 0x0042aeb0
void RefPtrVec::DoInsertValues(RefPtr* position, uint32_t n, const RefPtr& value)
{
    if (n <= (uint32_t)(mCapacity - mEnd)) {
        if (n > 0) {
            const RefPtr temp = value;
            const uint32_t nExtra = (uint32_t)(mEnd - position);
            RefPtr* const pEnd = mEnd;
            if (n < nExtra) {
                rp_42aeb0::uninitialized_copy(mEnd - n, mEnd, mEnd);
                mEnd += n;
                rp_42aeb0::CopyBackward(position, pEnd - n, pEnd);
                rp_42aeb0::ScratchSlots<2>();
                FillRange(position, position + n, &temp);
            } else {
                rp_42aeb0::uninitialized_fill_n_ptr(mEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                CopyBackwardPtrs(position, pEnd, mEnd);
                mEnd += nExtra;
                rp_42aeb0::ScratchSlots<11>();
                FillRange(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mEnd - mBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        RefPtr* const pNewData = nNewSize ? (RefPtr*)AllocatorAllocate(&mAllocator, nNewSize * sizeof(RefPtr), 4, 0) : 0;
        rp_42aeb0::ScratchSlots<3>();
        RefPtr* pNewEnd = rp_42aeb0::UninitCopyTrivial(mBegin, position, pNewData);
        rp_42aeb0::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = rp_42aeb0::UninitCopyTrivial(position, mEnd, pNewEnd + n);
        rp_42aeb0::DoFree(mBegin, (uint32_t)(mCapacity - mBegin));
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------------------------
// Introsort over 12-byte records keyed by the first word (behavioral only)
// ---------------------------------------------------------------------------------------------
struct Elem12 { uint32_t key, b, c; };
struct Less { char c; };
inline bool LessCmp(const Elem12& a, const Elem12& b) { return a.key < b.key; }
void __cdecl PartialSortHeap(Elem12* first, Elem12* last, Elem12* last2, Less cmp);   // FUN_0042dd80
inline const Elem12* MedianOf3(const Elem12* a, const Elem12* b, const Elem12* c, Less cmp)
{
    if (LessCmp(*a, *b))
    {
        if (LessCmp(*b, *c)) return b;
        else if (LessCmp(*a, *c)) return c;
        else return a;
    }
    else if (LessCmp(*a, *c)) return a;
    else if (LessCmp(*b, *c)) return c;
    else return b;
}
inline Elem12* Partition(Elem12* first, Elem12* last, Elem12 pivot, Less cmp)
{
    for (;; ++first)
    {
        while (LessCmp(*first, pivot)) ++first;
        --last;
        while (LessCmp(pivot, *last)) --last;
        if (!(first < last)) return first;
        Elem12 t = *first; *first = *last; *last = t;
    }
}
void __cdecl IntroSortLoop(Elem12* first, Elem12* last, int depthLimit, Less cmp);
// @ 0x0042b2d0
void __cdecl IntroSortLoop(Elem12* first, Elem12* last, int depthLimit, Less cmp)
{
    while (((last - first) > 28) && (depthLimit > 0))
    {
        Less c1 = cmp;
        const Elem12* mid = MedianOf3(first, first + (last - first) / 2, last - 1, c1);
        Elem12* cut = Partition(first, last, *mid, cmp);
        --depthLimit;
        IntroSortLoop(cut, last, depthLimit, cmp);
        last = cut;
    }
    if (depthLimit == 0)
        PartialSortHeap(first, last, last, cmp);
}
