// slice s008997f0 - four eastl vector mutation helpers of the text-layout code.
//
//   0x00899ae0  vector of 8-byte elements: DoInsertValue(position, count, value)
//   0x00899e10  vector of 16-byte elements: DoInsertValue(position, count, value)
//   0x00899fb0  vector of 12-byte elements: insert(position, first, last)
//   0x0089a1b0  vector of 8-byte pointers: insert(position, first, last)
//
// Every one is the eastl "insert" algorithm: grow-and-copy when the spare
// capacity is short, otherwise shift the tail in place.  The vector header is
// the usual eastl {begin, end, capacity} trio followed by the allocator, and the
// raw storage is reached through the allocator's virtual allocate/deallocate
// slots.  The helpers are pure raw-storage copies, so they take void*.
//
// Compile with /O2 /MD /Gy /EHSC /TP /arch:SSE /fp:fast.
#include "types.h"

typedef uint32_t u32;

// ---------------------------------------------------------------------------
// eastl raw-storage calls the four helpers make.
// ---------------------------------------------------------------------------
void* UninitCopy8(void* first, void* last, void* out);          // 0x0099efa0
void  GrowFill8(void* end, void* n, const void* value);         // 0x006ac440
void  CopyBackward8(void* first, void* last, void* outEnd);     // 0x0073fe50
void  SeqCopy8(void* result, void* first, void* last, void* x, void* y);   // 0x00a52da0 (5 args)
void  Copy8(void* result, void* first, void* last, void* outEnd, const void* value);   // 0x0076ffd0 (5 args)
void* MoveElements8(void* first, void* last, void* out);        // 0x0099efa0 (same shape)

void* E16UninitCopy(void* result, void* first, void* last, void* src, void* a);   // 0x007f1890
void  E16FillN(void* out, void* n, const void* value, void* a);                   // 0x0088f820
void  E16CopyBackward(void* first, void* last, void* outEnd);                     // 0x00edba80
void  E16Fill(void* first, void* last, const void* value);                        // 0x00898580
void* E16MoveElements(void* first, void* last, void* out);                        // 0x00c7ea30
void* E16Allocate(void* n);                                                       // 0x00f473a0
void  E16Deallocate(void* p);                                                     // 0x00f47380


// ---------------------------------------------------------------------------
// The eastl vector header shared by all four (only the element size differs).
// ---------------------------------------------------------------------------
struct EastlVecBase {
    char*    mpBegin;                // +0x00
    char*    mpEnd;                  // +0x04
    char*    mpCap;                  // +0x08
    void*    mpAlloc[4];             // +0x0c  (allocator: vtable, self, arena, ...)
};

// The allocator's two slots the grow path uses: +0x08 allocate, +0x0c deallocate.
struct EastlAllocVt {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Allocate(void* n, void* zero, void* arena);   // +0x08
    virtual void  Deallocate(void* p, void* n);                  // +0x0c
};

static inline void* VecAllocate(EastlVecBase* v, unsigned bytes)
{
    void* alloc = v->mpAlloc[0];
    EastlAllocVt* vt = *(EastlAllocVt**)alloc;
    return vt->Allocate((void*)bytes, 0, v->mpAlloc[3]);
}

static inline void VecDeallocate(EastlVecBase* v, void* p, unsigned bytes)
{
    void* alloc = v->mpAlloc[0];
    EastlAllocVt* vt = *(EastlAllocVt**)alloc;
    vt->Deallocate(p, (void*)bytes);
}

// ---------------------------------------------------------------------------
// Element records.  Only the sizes matter to the generic algorithm.
// ---------------------------------------------------------------------------
struct T8  { u32 a, b; };                 // 8 bytes  (text run)
struct E16 { u32 a, b, c, d; };           // 16 bytes (expanded run)
struct AnalysisInfo { u32 a, b, c; };     // 12 bytes

// ---------------------------------------------------------------------------
// 0x00899ae0: vector<T8>::DoInsertValue(position, count, value)
// `this` = the vector header, (position, count, value) on the stack.
// ---------------------------------------------------------------------------
struct Vec8 : EastlVecBase {
    void DoInsertValueN(T8* position, unsigned count, const T8* value);
};

// @ 0x00899ae0
void Vec8::DoInsertValueN(T8* position, unsigned count, const T8* value)
{
    unsigned have = (unsigned)(mpEnd - mpBegin) >> 3;
    if (have < count) {
        // --- grow path ----------------------------------------------------
        unsigned oldCount = (unsigned)(mpEnd - mpBegin) >> 3;
        unsigned cap2 = oldCount * 2;
        if (oldCount == 0)
            cap2 = 1;
        unsigned want = oldCount + count;
        if (cap2 > want)
            want = cap2;
        void* mem = 0;
        if (want != 0)
            mem = VecAllocate(this, want * 8);
        void* q = UninitCopy8(mpBegin, position, mem);
        for (unsigned i = count; i != 0; --i) {
            if (q != 0) {
                ((u32*)q)[0] = *(const u32*)value;
                ((u32*)q)[1] = ((const u32*)value)[1];
            }
            q = (char*)q + 8;
        }
        void* out = UninitCopy8(position, mpEnd, (char*)mem + count * 8);
        if (mpBegin != 0)
            VecDeallocate(this, mpBegin, (unsigned)((mpEnd - mpBegin) >> 3) * 8);
        mpBegin = (char*)mem;
        mpEnd = (char*)out;
        mpCap = (char*)mem + want * 8;
        return;
    }
    if (count == 0)
        return;

    // --- in-place path ----------------------------------------------------
    T8 local = *value;
    unsigned tail = (unsigned)((char*)mpEnd - (char*)position) >> 3;
    if (tail <= count) {
        unsigned add = count - tail;
        GrowFill8(mpEnd, (void*)add, &local);
        mpEnd += add * 8;
        Copy8((void*)0, position, (char*)mpEnd - add * 8, mpEnd, (void*)0);
        mpEnd += tail * 8;
        CopyBackward8((char*)position, (char*)position + add * 8, mpEnd);
        SeqCopy8((char*)position, (char*)position + add * 8, (char*)position + tail * 8, &local, (void*)0);
        return;
    }
    unsigned shift = count * 8;
    char* cut = mpEnd - shift;
    Copy8((void*)0, cut, mpEnd, mpEnd, (void*)0);
    mpEnd += shift;
    CopyBackward8((char*)position, cut, mpEnd);
    SeqCopy8(position, (char*)position + shift, mpEnd, &local, (void*)0);
}

// ---------------------------------------------------------------------------
// 0x00899e10: vector<E16>::DoInsertValue(position, count, value)
// ---------------------------------------------------------------------------
struct Vec16 : EastlVecBase {
    void DoInsertValueN(E16* position, unsigned count, const E16* value);
};

// @ 0x00899e10
void Vec16::DoInsertValueN(E16* position, unsigned count, const E16* value)
{
    unsigned have = (unsigned)(mpEnd - mpBegin) >> 4;
    if (have < count) {
        unsigned oldCount = (unsigned)(mpEnd - mpBegin) >> 4;
        unsigned cap2 = oldCount * 2;
        if (oldCount == 0)
            cap2 = 1;
        unsigned want = oldCount + count;
        if (cap2 > want)
            want = cap2;
        void* mem = 0;
        if (want != 0)
            mem = E16Allocate((void*)(want << 4));
        void* out = E16MoveElements(mpBegin, position, mem);
        E16FillN(out, (void*)count, value, position);
        void* out2 = E16MoveElements(position, mpEnd, (char*)out + count * 16);
        if (mpBegin != 0) {
            if (mpBegin != mpAlloc[3])
                E16Deallocate(mpBegin);
        }
        mpBegin = (char*)mem;
        mpEnd = (char*)out2;
        mpCap = (char*)mem + want * 16;
        return;
    }
    if (count == 0)
        return;

    E16 local = *value;
    unsigned tail = (unsigned)((char*)mpEnd - (char*)position) >> 4;
    if (tail <= count) {
        unsigned add = count - tail;
        E16FillN(mpEnd, (void*)add, &local, position);
        mpEnd += add * 16;
        E16UninitCopy((void*)0, position, (char*)mpEnd - add * 16, mpEnd, (void*)0);
        mpEnd += tail * 16;
        E16CopyBackward((char*)position, (char*)position + add * 16, mpEnd);
        E16Fill((char*)position, (char*)position + add * 16, &local);
        return;
    }
    unsigned shift = count * 16;
    char* cut = mpEnd - shift;
    E16UninitCopy((void*)0, cut, mpEnd, mpEnd, (void*)0);
    mpEnd += shift;
    E16CopyBackward((char*)position, cut, mpEnd);
    E16Fill(position, cut, &local);
}

// ---------------------------------------------------------------------------
// The helpers the range inserts call.  eastl::generic_iterator is a one-pointer class with a constructor, so a
// function returning it takes a hidden result pointer; eastl::integral_constant<bool,false> (the "not an
// integral type" tag) is passed by value as an empty class.
// ---------------------------------------------------------------------------
struct FalseTag {};
struct Iter12 {                                         // eastl::generic_iterator<AnalysisInfo*>
    AnalysisInfo* mpCurrent;
    Iter12(AnalysisInfo* p = 0) : mpCurrent(p) {}
};
Iter12 UninitCopyImpl12(Iter12 first, Iter12 last, Iter12 result, FalseTag tag);                       // 0x00898B80
AnalysisInfo* UninitCopyPtr12(const AnalysisInfo* first, const AnalysisInfo* last, AnalysisInfo* out); // 0x00A11310
AnalysisInfo* CopyBackward12(const AnalysisInfo* first, const AnalysisInfo* last, AnalysisInfo* out);  // 0x00ABCED0
AnalysisInfo* Copy12(const AnalysisInfo* first, const AnalysisInfo* last, AnalysisInfo* out);          // 0x00B84C80

// ---------------------------------------------------------------------------
// 0x00899fb0: vector<AnalysisInfo>::DoInsert(position, first, last, false_type)
// ---------------------------------------------------------------------------
struct Vec12 : EastlVecBase {
    void InsertRange(AnalysisInfo* position, const AnalysisInfo* first, const AnalysisInfo* last, FalseTag tag);   // 0x00899FB0  ret 0x10
    AnalysisInfo*& Begin() { return (AnalysisInfo*&)mpBegin; }
};

// @ 0x00899fb0
void Vec12::InsertRange(AnalysisInfo* position, const AnalysisInfo* first, const AnalysisInfo* last, FalseTag tag)
{
    if (first == last)
        return;
    AnalysisInfo*& pBegin = (AnalysisInfo*&)mpBegin;
    AnalysisInfo*& pEnd = (AnalysisInfo*&)mpEnd;
    AnalysisInfo*& pCap = (AnalysisInfo*&)mpCap;
    const u32 n = (u32)(last - first);

    if (n <= (u32)(pCap - pEnd)) {
        const u32 nExtra = (u32)(pEnd - position);
        AnalysisInfo* const pOldEnd = pEnd;
        if (n < nExtra) {
            UninitCopyImpl12(pEnd - n, pEnd, pEnd, tag);
            pEnd += n;
            CopyBackward12(position, pOldEnd - n, pOldEnd);
            Copy12(first, last, position);
        } else {
            const AnalysisInfo* const pMid = first + nExtra;
            UninitCopyImpl12(const_cast<AnalysisInfo*>(pMid), const_cast<AnalysisInfo*>(last), pEnd, tag);
            pEnd += n - nExtra;
            UninitCopyImpl12(position, pOldEnd, pEnd, tag);
            pEnd += nExtra;
            CopyBackward12(first, pMid, position + nExtra);
        }
        return;
    }

    const u32 nPrevSize = (u32)(pEnd - pBegin);
    const u32 nGrowSize = nPrevSize ? nPrevSize * 2 : 1;
    const u32 nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    AnalysisInfo* pNewData = 0;
    if (nNewSize != 0)
        pNewData = (AnalysisInfo*)VecAllocate(this, nNewSize * 12);
    AnalysisInfo* pNewEnd = UninitCopyPtr12(pBegin, position, pNewData);
    pNewEnd = UninitCopyImpl12(const_cast<AnalysisInfo*>(first), const_cast<AnalysisInfo*>(last), pNewEnd, tag).mpCurrent;
    pNewEnd = UninitCopyPtr12(position, pEnd, pNewEnd);
    if (pBegin != 0)
        VecDeallocate(this, pBegin, (u32)(pCap - pBegin) * 12);
    pBegin = pNewData;
    pEnd = pNewEnd;
    pCap = pNewData + nNewSize;
}

// ---------------------------------------------------------------------------
// 0x0089a1b0: vector<GlyphInfo>::DoInsert(position, first, last, false_type)  (8-byte elements)
// ---------------------------------------------------------------------------
struct Iter8 {                                          // eastl::generic_iterator<T8*>
    T8* mpCurrent;
    Iter8(T8* p = 0) : mpCurrent(p) {}
};
Iter8 CopyIter8(Iter8 first, Iter8 last, Iter8 result, FalseTag tag);     // 0x0076FFD0
T8* UninitCopyPtr8(const T8* first, const T8* last, T8* out);             // 0x0099EFA0
void CopyBackwardPtr8(const T8* first, const T8* last, T8* out);          // 0x0073FE50
T8* DoCopy8(const T8* first, const T8* last, T8* out);                    // 0x00AC4440

struct Vec8Range : EastlVecBase {
    void InsertRange(T8* position, const T8* first, const T8* last, FalseTag tag);   // 0x0089A1B0  ret 0x10
};

// @ 0x0089a1b0
void Vec8Range::InsertRange(T8* position, const T8* first, const T8* last, FalseTag tag)
{
    if (first == last)
        return;
    T8*& pBegin = (T8*&)mpBegin;
    T8*& pEnd = (T8*&)mpEnd;
    T8*& pCap = (T8*&)mpCap;
    const u32 n = (u32)(last - first);

    if (n <= (u32)(pCap - pEnd)) {
        T8* const pOldEnd = pEnd;
        const u32 nExtra = (u32)(pEnd - position);
        if (n < nExtra) {
            CopyIter8(pEnd - n, pEnd, pEnd, tag);
            pEnd += n;
            CopyBackwardPtr8(position, pOldEnd - n, pOldEnd);
            DoCopy8(first, last, position);
        } else {
            const T8* const pMid = first + nExtra;
            CopyIter8(const_cast<T8*>(pMid), const_cast<T8*>(last), pOldEnd, tag);
            pEnd += n - nExtra;
            CopyIter8(position, pOldEnd, pEnd, tag);
            pEnd += nExtra;
            CopyBackwardPtr8(first, pMid, position + nExtra);
        }
        return;
    }

    const u32 nPrevSize = (u32)(pEnd - pBegin);
    const u32 nGrowSize = nPrevSize ? nPrevSize * 2 : 1;
    const u32 nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    T8* pNewData = 0;
    if (nNewSize != 0)
        pNewData = (T8*)VecAllocate(this, nNewSize * 8);
    T8* pNewEnd = UninitCopyPtr8(pBegin, position, pNewData);
    pNewEnd = CopyIter8(const_cast<T8*>(first), const_cast<T8*>(last), pNewEnd, tag).mpCurrent;
    pNewEnd = UninitCopyPtr8(position, pEnd, pNewEnd);
    if (pBegin != 0)
        VecDeallocate(this, pBegin, (u32)(pCap - pBegin) * 8);
    pBegin = pNewData;
    pEnd = pNewEnd;
    pCap = pNewData + nNewSize;
}
