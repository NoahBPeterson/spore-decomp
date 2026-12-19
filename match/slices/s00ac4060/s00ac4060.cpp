#include "vector_copy.h"
// Slice s00ac4060 -- Spore container/allocator internals (segmented deque, EASTL vectors,
// cAStar subsystem constructor and request free-list helpers).
//
//   * 0x00ac4060 / 0x00ac4190 / 0x00ac4390  segmented container (blocks of 8 x 0x14-byte elements)
//     grow / constructor / push_back.
//   * 0x00ac4280  vector<8-byte>::reserve.
//   * 0x00ac4440 / 0x00ac44a0 / 0x00ac4a60  GlyphInfo do_copy / vector operator= / insert-fill.
//   * 0x00ac4570 / 0x00ac45e0 / 0x00ac4720 / 0x00ac4850  vector erase / DoInsertValue for
//     0x3c-, 0xc- and 4-byte elements.
//   * 0x00ac4970  reverse() over 0x3c-byte elements.
//   * 0x00ac4c20  cAStar::ctor, 0x00ac4e10  vector<AnalysisInfo>::assign.
//   * 0x00ac4ef0 / 0x00ac4f50  cAStar request free-list release / drain.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include <string.h>

typedef unsigned int  uint;
typedef unsigned char uchar;

extern "C" void* __cdecl EASTL_allocator_allocate(unsigned, const char*, int, int, const char*, int); // 0x00f473a0
extern "C" void  __cdecl EASTL_allocator_deallocate(void*); // 0x00f47380
extern char sz_name_13f09b4[]; // 0x013f09b4 "Simulator"
extern char sz_file_13ebb38[]; // 0x013ebb38 "...allocator.h"
extern char sz_name_1459e40[]; // 0x01459e40 "Simulator/AStar"
#define EA_ALLOC(sz) EASTL_allocator_allocate((sz), sz_name_13f09b4, 0, 0, sz_file_13ebb38, 0xd1)
#define EA_FREE(p)   EASTL_allocator_deallocate(p)

// ================================================================================================
// 0x00ac4060 -- segmented container: grow the block-pointer array (element size 0xa0).
struct E4060 { char d[160]; };
struct D4060 {
    E4060**  pa; unsigned n;
    E4060 *bc, *bb, *be; E4060** bp;
    E4060 *ec, *eb, *ee; E4060** ep;
    void f(unsigned add, int side);
    void ctor(unsigned count);
    void push_back(const struct E14& v);
};
template<class T> inline const T& mx_4060(const T& a, const T& b) { return (a < b) ? b : a; }
// DequeIterator::SetSubarray
static inline void SetSubarray(E4060**& arrayPtr, E4060*& begin, E4060*& end, E4060** p)
{
    arrayPtr = p;
    begin = *p;
    end = begin + 1;
}
// @ 0x00ac4060
// eastl::DequeBase::DoReallocPtrArray(nAdditionalCapacity, allocationSide): side 0 is the front.
void D4060::f(unsigned add, int side)
{
    const unsigned nUsedPtrCount = (unsigned)(ep - bp) + 1;
    const unsigned nNeed = nUsedPtrCount + add;
    E4060** pPtrArrayBegin;
    if (n <= nNeed * 2) {
        const unsigned nNewPtrArraySize = n + mx_4060(n, add) + 2;
        E4060** const pNewPtrArray = (E4060**)EA_ALLOC(nNewPtrArraySize * sizeof(void*));
        E4060** pBegin = bp;
        E4060** pOld = pa;
        int nFront = ((char*)pBegin - (char*)pOld) >> 2;
        pPtrArrayBegin = pNewPtrArray + (nFront + (side == 0 ? add : 0));
        if (pOld)
            memcpy(pPtrArrayBegin, pBegin, (unsigned)((char*)ep - (char*)pBegin) + sizeof(void*));
        if (pa)
            EA_FREE(pa);
        pa = pNewPtrArray;
        n = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = pa + (((n - nNeed) >> 1) + (side == 0 ? add : 0));
        if (pPtrArrayBegin < bp)
            memcpy(pPtrArrayBegin, bp, (unsigned)((char*)ep - (char*)bp) + sizeof(void*));
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount - (((int)((char*)ep - (char*)bp) + (int)sizeof(void*)) >> 2)),
                    bp, (unsigned)((char*)ep - (char*)bp) + sizeof(void*));
    }
    SetSubarray(bp, bb, be, pPtrArrayBegin);
    SetSubarray(ep, eb, ee, pPtrArrayBegin + nUsedPtrCount - 1);
}

// ================================================================================================
// 0x00ac4190 -- segmented container constructor (count elements of 0x14 bytes, 8 per 0xa0 block).
// eastl::DequeIterator over 8-element blocks.
struct DequeIt4060 {
    E4060 *mpCurrent, *mpBegin, *mpEnd;
    E4060** mpCurrentArrayPtr;
    void SetSubarray(E4060** p) { mpCurrentArrayPtr = p; mpBegin = *p; mpEnd = mpBegin + 1; }
};
struct DequeBase4060 { E4060** mpPtrArray; uint mnPtrArraySize; DequeIt4060 mItBegin, mItEnd; };
// eastl::allocate_memory: plain allocate for alignments up to 8, the aligned one above.
struct Allocator_4190 {
    void* allocate(uint n, int flags = 0) { return EASTL_allocator_allocate(n, sz_name_13f09b4, flags, 0, sz_file_13ebb38, 0xd1); }
    void* allocate(uint n, uint alignment, uint offset, int flags = 0);
};
static __forceinline void* allocate_memory_4190(Allocator_4190& a, uint n, uint alignment, uint alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
// @ 0x00ac4190
void D4060::ctor(uint count)
{
    Allocator_4190 alloc;
    const uint nb = (count >> 3) + 1;
    uint want = nb + 2, least = 8;
    n = mx_4060(least, want);
    E4060** const arr = (E4060**)allocate_memory_4190(alloc, n * sizeof(E4060*), 4, 0);
    E4060** const start = arr + ((n - nb) >> 1);
    E4060** const end = start + nb;
    pa = arr;
    for (E4060** p = start; p < end; ++p)
        *p = (E4060*)EA_ALLOC(160);
    DequeBase4060* const base = (DequeBase4060*)this;
    base->mItBegin.SetSubarray(start);
    base->mItBegin.mpCurrent = base->mItBegin.mpBegin;
    base->mItEnd.SetSubarray(end - 1);
    base->mItEnd.mpCurrent = (E4060*)((char*)base->mItEnd.mpBegin + (count & 7) * 0x14);
}

// ================================================================================================
// 0x00ac4390 -- segmented container push_back of a 5-dword element.
struct E14 { uint d[5]; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00ac4390
void D4060::push_back(const E14& v)
{
    E14 tmp = v;
    int used = (int)((((int)ep - (int)pa) >> 2)) + 1;
    if (used >= (int)n)
        f(1, 1);
    E4060* nblk = (E4060*)EA_ALLOC(160);
    ep[1] = nblk;
    E14* p = (E14*)ec;
    if (p)
        *p = tmp;
    E4060** nep = ep + 1;
    ep = nep;
    eb = *nep;
    ee = (E4060*)((char*)eb + 160);
    _ReadWriteBarrier();
    ec = eb;
}

// ================================================================================================
// 0x00ac4280 -- vector<8-byte>::reserve.
extern "C" void* __cdecl copy_99efa0(void* first, void* last, void* dst); // 0x0099efa0
struct Vec8 {
    void* begin; void* end; void* cap;
    void reserve(uint n);
};
// @ 0x00ac4280
void Vec8::reserve(uint n)
{
    if (n > (uint)((((int)cap - (int)begin)) >> 3)) {
        void* nb;
        if (n) nb = EA_ALLOC(n * 8);
        else   nb = 0;
        copy_99efa0(begin, end, nb);
        if (begin && *(int*)((char*)begin - 4) != 0)
            EA_FREE(begin);
        int sz = ((int)end - (int)begin) >> 3;
        void* nc = (char*)nb + n * 8;
        begin = nb;
        end = (char*)nb + sz * 8;
        cap = nc;
    }
}

// ================================================================================================
// 0x00ac4440 -- do_copy<GlyphInfo*>.
struct GlyphInfo { uint a, b; };
// @ 0x00ac4440
GlyphInfo* __cdecl do_copy_4440(GlyphInfo* first, GlyphInfo* last, GlyphInfo* dst)
{
    while (first != last) {
        dst->a = first->a;
        dst->b = first->b;
        ++first;
        ++dst;
    }
    return dst;
}

// ================================================================================================
// 0x00ac44a0 -- GlyphInfo vector operator=(const GlyphInfo vector&).
extern "C" void* __cdecl copy5_76ffd0(void** out, void* a, void* b, void* c, void* d); // 0x0076ffd0
struct GlyphVec {
    GlyphInfo* mpBegin; GlyphInfo* mpEnd; GlyphInfo* mpCapacity; int mAlloc; GlyphInfo* mpPool;
    GlyphInfo* allocCopy(uint n, GlyphInfo* f, GlyphInfo* l); // 0x00ac4000
    GlyphVec& assignVec(const GlyphVec& x);
};
// @ 0x00ac44a0
GlyphVec& GlyphVec::assignVec(const GlyphVec& x)
{
    typedef VectorCopy::Iterator<GlyphInfo> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_0076ffd0(GlyphInfo*, GlyphInfo*, GlyphInfo*, VectorCopy::Tag); // 0x0076ffd0

    if (&x != this) {
        const unsigned n = x.mpEnd - x.mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            GlyphInfo* data = allocCopy(n, x.mpBegin, x.mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                EA_FREE(mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            do_copy_4440(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            GlyphInfo* dest = mpEnd;
            GlyphInfo* last = x.mpEnd;
            GlyphInfo* first = x.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_0076ffd0(first, last, dest, VectorCopy::Tag());
        } else {
            do_copy_4440(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// ================================================================================================
// 0x00ac4570 -- vector<T 0x3c>::erase(first, last).
// 0x3c-byte element; a full copy is a 60-byte block, but element construction
// out-of-line (cCurvePoint::CopyFrom) is used where the original builds a new value.
struct T3c {
    uint d[15];
    void CopyFrom(const T3c& src);   // 0x00ac1ff0
};
struct SpVec3c {
    T3c* mpBegin; T3c* mpEnd; T3c* mpCapacity;
    T3c* erase(T3c* first, T3c* last);
};
// @ 0x00ac4570
T3c* SpVec3c::erase(T3c* first, T3c* last)
{
    T3c* end = mpEnd;
    T3c* d = first;
    T3c* s = last;
    while (s != end) {
        *d = *s;
        d = (T3c*)((char*)d + 0x3c);
        s = (T3c*)((char*)s + 0x3c);
    }
    for (; d != end; ++d)
        ;                          // the trivial destructors
    mpEnd -= last - first;
    return first;
}

// ================================================================================================
// 0x00ac45e0 -- vector<T 0x3c>::DoInsertValue (element has a user copy ctor).
extern "C" T3c* __cdecl copy_2130(T3c* first, T3c* last, T3c* dst); // 0x00ac2130
struct Vec3c {
    T3c* mpBegin; T3c* mpEnd; T3c* mpCapacity; int mAlloc; T3c* mpPool;
    void DoInsertValue(T3c* position, const T3c& value);
};
// @ 0x00ac45e0
void Vec3c::DoInsertValue(T3c* position, const T3c& value)
{
    if (mpEnd != mpCapacity) {
        const T3c* pv = &value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd)
            mpEnd->CopyFrom(*(mpEnd - 1));
        T3c* p = mpEnd - 1;
        while (p != position) {
            *p = *(p - 1);
            --p;
        }
        *position = *pv;
        ++mpEnd;
        return;
    }
    uint oldSize = (uint)(mpEnd - mpBegin);
    uint cap = (oldSize == 0) ? 1 : oldSize * 2;
    T3c* nb;
    if (cap == 0) nb = 0;
    else nb = (T3c*)EA_ALLOC(cap * sizeof(T3c));
    T3c* p = copy_2130(mpBegin, position, nb);
    if (p)
        p->CopyFrom(value);
    ++p;
    p = copy_2130(position, mpEnd, p);
    if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
        EA_FREE(mpBegin);
    mpBegin = nb;
    mpEnd = p;
    mpCapacity = nb + cap;
}

// ================================================================================================
// 0x00ac4720 -- vector<Vector3 0xc>::DoAssignValues.
struct Vec3f { float x, y, z; };
struct Vec12 {
    Vec3f* mpBegin; Vec3f* mpEnd; Vec3f* mpCapacity; int mAlloc; Vec3f* mpPool;
    void DoAssignValues(Vec3f* position, const Vec3f& value);
};
// @ 0x00ac4720
void Vec12::DoAssignValues(Vec3f* position, const Vec3f& value)
{
    if (mpEnd != mpCapacity) {
        const Vec3f* pv = &value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd)
            *mpEnd = *(mpEnd - 1);
        Vec3f* p = mpEnd - 1;
        while (p != position) {
            *p = *(p - 1);
            --p;
        }
        *position = *pv;
        ++mpEnd;
        return;
    }
    uint oldSize = (uint)(mpEnd - mpBegin);
    uint cap = (oldSize == 0) ? 1 : oldSize * 2;
    Vec3f* nb;
    if (cap == 0) nb = 0;
    else nb = (Vec3f*)EA_ALLOC(cap * sizeof(Vec3f));
    Vec3f* p = (Vec3f*)copy_2130((T3c*)mpBegin, (T3c*)position, (T3c*)nb);
    if (p)
        *p = value;
    ++p;
    p = (Vec3f*)copy_2130((T3c*)position, (T3c*)mpEnd, (T3c*)p);
    if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
        EA_FREE(mpBegin);
    mpBegin = nb;
    mpEnd = p;
    mpCapacity = nb + cap;
}

// ================================================================================================
// 0x00ac4850 -- vector<T 4-byte>::DoAssignValues.
struct E4 { uint d; };
struct Vec4 {
    E4* mpBegin; E4* mpEnd; E4* mpCapacity; int mAlloc; E4* mpPool;
    void DoAssignValues(E4* position, const E4& value);
};
// @ 0x00ac4850
void Vec4::DoAssignValues(E4* position, const E4& value)
{
    if (mpEnd != mpCapacity) {
        const E4* pv = &value;
        if (pv >= position && pv < mpEnd)
            ++pv;
        if (mpEnd)
            *mpEnd = *(mpEnd - 1);
        E4* p = mpEnd - 1;
        while (p != position) {
            *p = *(p - 1);
            --p;
        }
        *position = *pv;
        ++mpEnd;
        return;
    }
    uint n = (uint)(mpEnd - mpBegin);
    uint cap = (n == 0) ? 1 : n * 2;
    E4* nb;
    if (cap == 0) nb = 0;
    else nb = (E4*)EA_ALLOC(cap * sizeof(E4));
    E4* p = nb;
    for (E4* q = mpBegin; q != position; ++q) {
        if (p) *p = *q;
        ++p;
    }
    if (p) *p = value;
    E4* d = p + 1;
    for (E4* s = position; s != mpEnd; ++s) {
        if (d) *d = *s;
        ++d;
    }
    if (mpBegin && mpBegin != mpPool)
        EA_FREE(mpBegin);
    mpBegin = nb;
    mpEnd = d;
    mpCapacity = nb + cap;
}

// The 0x3c-byte curve point as the reverse sees it: copy construction goes member by member,
// assignment is the implicit block copy.
struct CurveParams {
    float    mValues[9];     // +0x00
    unsigned char mFlag;     // +0x24
    CurveParams(const CurveParams& o)
    {
        mValues[0] = o.mValues[0]; mValues[1] = o.mValues[1]; mValues[2] = o.mValues[2];
        mValues[3] = o.mValues[3]; mValues[4] = o.mValues[4]; mValues[5] = o.mValues[5];
        mValues[6] = o.mValues[6]; mValues[7] = o.mValues[7]; mValues[8] = o.mValues[8];
        mFlag = o.mFlag;
    }
};
struct CurvePoint {
    float       mTime;       // +0x00
    float       mX, mY, mZ;  // +0x04
    int         mKind;       // +0x10
    CurveParams mParams;     // +0x14
    CurvePoint(const CurvePoint& o)
        : mTime(o.mTime), mX(o.mX), mY(o.mY), mZ(o.mZ), mKind(o.mKind), mParams(o.mParams) {}
};

// ================================================================================================
// 0x00ac4970 -- reverse() over 0x3c-byte elements.
// @ 0x00ac4970
void __cdecl reverse_4970(CurvePoint* first, CurvePoint* last)
{
    for (; first < --last; ++first) {
        CurvePoint tmp(*first);
        *first = *last;
        *last = tmp;
    }
}

// ================================================================================================
// 0x00ac4a60 -- vector<GlyphInfo>::insert(position, n, value).
extern "C" GlyphInfo* __cdecl filln_6ac440(GlyphInfo* first, uint n, const GlyphInfo* value); // 0x006ac440
extern "C" GlyphInfo* __cdecl copyback_73fe50(GlyphInfo* first, GlyphInfo* last, GlyphInfo* dst); // 0x0073fe50
extern "C" GlyphInfo* __cdecl fill_a52da0(GlyphInfo* first, GlyphInfo* last, const void* value); // 0x00a52da0
struct GlyphVec2 {
    GlyphInfo* mpBegin; GlyphInfo* mpEnd; GlyphInfo* mpCapacity; int mAlloc; GlyphInfo* mpPool;
    void insert(GlyphInfo* position, uint n, const GlyphInfo& value);
};
// The calls that eastl::vector<8-byte element>::insert(position, n, value) makes. The shared uninitialized move takes its
// iterators as wrapper objects and an empty tag, both by value.
struct TrivialTagGlyph { TrivialTagGlyph() {} };
struct PairIteratorGlyph {
    GlyphInfo* mIterator;
    explicit PairIteratorGlyph(GlyphInfo* p) : mIterator(p) {}
};
PairIteratorGlyph __cdecl UninitializedMoveGlyph(PairIteratorGlyph first, PairIteratorGlyph last, PairIteratorGlyph dest, TrivialTagGlyph); // 0x0076ffd0
GlyphInfo* __cdecl CopyBackwardGlyph(GlyphInfo* first, GlyphInfo* last, GlyphInfo* resultEnd);       // 0x0073fe50
void __cdecl FillGlyph(GlyphInfo* first, GlyphInfo* last, const GlyphInfo& value);              // 0x00a52da0
void __cdecl UninitializedFillNGlyph(GlyphInfo* first, unsigned int n, const GlyphInfo& value); // 0x006ac440
GlyphInfo* __cdecl UninitializedCopyGlyph(GlyphInfo* first, GlyphInfo* last, GlyphInfo* dest);       // 0x0099efa0
inline GlyphInfo* UninitializedMovePtrGlyph(GlyphInfo* first, GlyphInfo* last, GlyphInfo* result)
{
    const PairIteratorGlyph i(UninitializedMoveGlyph(PairIteratorGlyph(first), PairIteratorGlyph(last), PairIteratorGlyph(result), TrivialTagGlyph()));
    return i.mIterator;
}
inline void UninitializedFillNInlineGlyph(PairIteratorGlyph first, unsigned int n, const GlyphInfo& value, TrivialTagGlyph)
{
    PairIteratorGlyph currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        GlyphInfo* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}

// @ 0x00ac4a60  eastl::vector::DoInsertValues
void GlyphVec2::insert(GlyphInfo* position, uint n, const GlyphInfo& value)
{
    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const GlyphInfo temp = value;
            const unsigned int nExtra = (unsigned int)(mpEnd - position);
            GlyphInfo* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedMovePtrGlyph(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackwardGlyph(position, pEnd - n, pEnd);
                FillGlyph(position, position + n, temp);
            } else {
                UninitializedFillNGlyph(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                UninitializedMovePtrGlyph(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillGlyph(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        GlyphInfo* const pNewData = (GlyphInfo*)(nNewSize ? EA_ALLOC(nNewSize * 8) : 0);
        GlyphInfo* pNewEnd = UninitializedCopyGlyph(mpBegin, position, pNewData);
        UninitializedFillNInlineGlyph(PairIteratorGlyph(pNewEnd), n, value, TrivialTagGlyph());
        pNewEnd = UninitializedCopyGlyph(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) EA_FREE(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ================================================================================================
// 0x00ac4c20 -- cAStar constructor (this in ecx, plain return, returns this in eax).
extern char VT_13eb384[]; // 0x013eb384
extern char VT_1459e70[]; // 0x01459e70
extern char VT_1459e60[]; // 0x01459e60
extern char VT_1459e5c[]; // 0x01459e5c
extern char DAT_154df28[]; // 0x0154df28
extern float kf_1485720; // 0x01485720
extern float kf_1470f1c; // 0x01470f1c
struct cSPMemPool {
    void* LockedAligned(uint, uint, int, int, int, int, int, int); // 0x00928a30
};
extern cSPMemPool* g_mempool_16c8b44; // 0x016c8b44
extern "C" void __fastcall cGonzagoSubsystem_ctor_5b5b960(void*); // 0x00b5b960 (this in ecx)
struct FixedAllocatorBase {
    FixedAllocatorBase* ctor(uint, int, int, int, int, void*, void*, int); // 0x00926720
};

struct Base0_00ac4c20 {
    virtual void v0() {}
};
struct Base1_00ac4c20 {
    virtual void v1() {}
};
struct Base2_00ac4c20 {
    virtual void v2() {}
};
struct cGonzagoSub_00ac4c20 : Base1_00ac4c20, Base2_00ac4c20 {
    uint pad0c[5];
    cGonzagoSub_00ac4c20(); // 0x00b5b960
};
struct Vec_00ac4c20 {
    void* b; void* e; void* c;
    Vec_00ac4c20() : b(0), e(0), c(0) {}
};
struct ListNode_00ac4c20 {
    ListNode_00ac4c20* next;
    ListNode_00ac4c20* prev;
};
struct List_00ac4c20 {
    ListNode_00ac4c20 mNode;
    List_00ac4c20() {
        mNode.prev = &mNode;
        mNode.next = &mNode;
    }
};
struct RehashPolicy_00ac4c20 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint  mnNextResize;
    RehashPolicy_00ac4c20(float fMaxLoadFactor = 1.0f, float fGrowthFactor = 2.0f)
        : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(fGrowthFactor), mnNextResize(0) {}
};
struct Hash_00ac4c20 {
    void* mpBuckets;
    uint  mnBucketCount;
    uint  mnElementCount;
    RehashPolicy_00ac4c20 mRehashPolicy;
    Hash_00ac4c20()
        : mRehashPolicy(1.0f, 2.0f)
    {
        mnBucketCount = 1;
        mpBuckets = DAT_154df28;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};

struct cAStar_00ac4c20 : Base0_00ac4c20, cGonzagoSub_00ac4c20 {
    void* memA;             // 0x20
    void* memB;             // 0x24
    Vec_00ac4c20 vec;       // 0x28..0x33
    uint  pad34[2];         // 0x34..0x3b
    void* fixedAlloc;       // 0x3c
    List_00ac4c20 list;     // 0x40..0x47
    uint  f48;              // 0x48
    uint  f4c;              // 0x4c
    uint  pad50;            // 0x50
    Hash_00ac4c20 hash;     // 0x54..0x6b

    cAStar_00ac4c20();
};

extern "C" void FixedAlloc_Alloc_00ac12d0(); // 0x00ac12d0
extern "C" void FixedAlloc_Free_00805400();  // 0x00805400

// @ 0x00ac4c20
cAStar_00ac4c20::cAStar_00ac4c20()
    : f4c(0), f48(1)
{
    memA = g_mempool_16c8b44->LockedAligned(0x60000, 0x10, 0, 0, 0, 0, 0, 0);
    memB = g_mempool_16c8b44->LockedAligned(0x60000, 0x10, 0, 0, 0, 0, 0, 0);
    void* fa = EASTL_allocator_allocate(0x20, sz_name_1459e40, 0, 0, 0, 0);
    if (fa)
        fixedAlloc = ((FixedAllocatorBase*)fa)->ctor(0x4c, 0, 0x80, 0, 0xffffffff,
                                                     (void*)&FixedAlloc_Alloc_00ac12d0,
                                                     (void*)&FixedAlloc_Free_00805400, 0);
    else
        fixedAlloc = 0;
}

// ================================================================================================
// 0x00ac4e10 -- vector<AnalysisInfo 0xc>::assign.
struct EAn { char b[12]; };
extern "C" EAn* __cdecl cp_b84c80(EAn* first, EAn* last, EAn* dst); // 0x00b84c80
extern "C" void __cdecl uc_951740(EAn* volatile* out, EAn* a, EAn* b, EAn* c, EAn* d); // 0x00951740
struct V4e10 {
    EAn *b, *e, *c; int pad; EAn* buf;
    EAn* alloc(uint n, EAn* f, EAn* l); // 0x00d59410
    void assign(EAn* f, EAn* volatile l, int tag);
};
// @ 0x00ac4e10
void V4e10::assign(EAn* f, EAn* volatile l, int tag)
{
    uint n = (uint)(l - f);
    if (n > (uint)(c - b)) {
        EAn* p = alloc(n, f, l);
        if (b && b != buf) EA_FREE(b);
        b = p; e = p + n; c = p + n;
        return;
    }
    uint m = (uint)(e - b);
    if (n <= m) { e = cp_b84c80(f, l, b); return; }
    EAn* mid = f + m;
    cp_b84c80(f, mid, b);
    uc_951740(&l, mid, l, e, l);
    e = l;
}

// ================================================================================================
// 0x00ac4ef0 -- cAStar request free-list release (this in ecx, one arg, ret 4).
struct GVec { GlyphInfo* b; GlyphInfo* e; GlyphInfo* c; void erase(GlyphInfo* first, GlyphInfo* last); // 0x00d018d0
};
struct CAStar {
    char pad_[0x70];
    bool release(void* handle);   // thiscall: this in ecx, handle on the stack
    void drain();
};
// @ 0x00ac4ef0
bool CAStar::release(void* handle)
{
    uchar* s = (uchar*)this;
    int node = *(int*)((char*)handle + 4);
    if (node == 0)
        return false;
    if ((void*)node == *(void**)(s + 0x40))
        ((GVec*)(s + 0x28))->erase(*(GlyphInfo**)(s + 0x28), *(GlyphInfo**)(s + 0x2c));
    *(uint*)((char*)handle + 4) = 0;
    int* prev = *(int**)(node + 4);
    int next = *(int*)node;
    *prev = next;
    *(int**)(next + 4) = prev;
    *(uint*)node = 0;
    *(uint*)(node + 4) = 0;
    int* alloc = *(int**)(s + 0x3c);
    *(int*)node = alloc[4];
    alloc[4] = node;
    return true;
}

// ================================================================================================
// 0x00ac4f50 -- cAStar request queue drain (this in ecx, ret 0).
// @ 0x00ac4f50
void CAStar::drain()
{
    uchar* s = (uchar*)this;
    uchar* anchor = s + 0x40;
    if (*(void**)(anchor + 4) == anchor)
        return;
    for (;;) {
        void* node = *(void**)anchor;                        // first node
        uchar* req = (uchar*)*(void**)((uchar*)node + 8);    // request object
        void* h = *(void**)(req + 4);                        // stored queue node
        if (h != 0) {
            if (h == node) {
                *(uchar**)(s + 0x2c) = *(uchar**)(s + 0x28); // clear vector at +0x28
            }
            *(void**)(req + 4) = 0;
            void* next = *(void**)h;
            void* prev = *(void**)((uchar*)h + 4);
            *(void**)prev = next;
            *(void**)((uchar*)next + 4) = prev;
            *(void**)h = 0;
            *(void**)((uchar*)h + 4) = 0;
            uchar* fl = (uchar*)*(void**)(s + 0x3c);
            *(void**)h = *(void**)(fl + 0x10);
            *(void**)(fl + 0x10) = h;
        }
        anchor = s + 0x40;
        if (*(void**)(anchor + 4) == anchor)
            break;
    }
}
