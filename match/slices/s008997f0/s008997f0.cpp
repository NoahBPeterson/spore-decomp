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

// Typed view of the header for the eastl DoInsertValues body below.
struct TypedAlloc {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Allocate(unsigned n, int flags, void* arena);   // +0x08
    virtual void  Deallocate(void* p, unsigned n);                 // +0x0c
};
template <class T> struct TypedVec {
    T*          mpBegin;      // +0x00
    T*          mpEnd;        // +0x04
    T*          mpCapacity;   // +0x08
    TypedAlloc* mpAllocator;  // +0x0c
    void*       mpArena;      // +0x10
};
struct T8It { T8* mpCurrent; T8It() : mpCurrent(0) {} };
struct T8NotTrivial {};
T8It T8UninitCopyImpl(const T8* first, const T8* last, T8* dest, T8NotTrivial);  // 0x0076ffd0
T8*  T8UninitCopyPtr(const T8* first, const T8* last, T8* dest);                 // 0x0099efa0
void T8CopyBackward(T8* first, T8* last, T8* resultEnd);                         // 0x0073fe50
void T8Fill(T8* first, T8* last, const T8* value);                               // 0x00a52da0
void T8UninitFillN(T8* dest, unsigned n, const T8* value);                       // 0x006ac440
static __forceinline T8* TUninitCopy(T8* first, T8* last, T8* dest)
{
    T8NotTrivial tag;
    const T8It i(T8UninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline T8* TUninitCopyPtr(T8* const& first, T8* const& last, T8* dest) { return T8UninitCopyPtr(first, last, dest); }
static __forceinline void TCopyBackward(T8* first, T8* last, T8* d) { T8CopyBackward(first, last, d); }
static __forceinline void TFill(T8* first, T8* last, const T8* v) { T8Fill(first, last, v); }
static __forceinline void TUninitFillN(T8* dest, unsigned n, const T8* v) { T8UninitFillN(dest, n, v); }

template <class T>
static __forceinline void TPlacementFillN(T* dest, unsigned n, const T& value)
{
    for (; n > 0; --n, ++dest)
        if (dest)
            *dest = value;
}

template <class T>
static __forceinline void TDoInsertValues(TypedVec<T>* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                TUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                TCopyBackward(position, pEnd - n, pEnd);
                TFill(position, position + n, &temp);
            } else {
                TUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                TUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                TFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)self->mpAllocator->Allocate(nNewSize * sizeof(T), 0, self->mpArena) : 0;
        T* pNewEnd = TUninitCopyPtr(self->mpBegin, position, pNewData);
        TPlacementFillN(pNewEnd, n, value);
        pNewEnd = TUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin)
            self->mpAllocator->Deallocate(self->mpBegin, (unsigned)(self->mpCapacity - self->mpBegin) * sizeof(T));
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00899ae0
void Vec8::DoInsertValueN(T8* position, unsigned count, const T8* value)
{
    TDoInsertValues((TypedVec<T8>*)this, position, count, *value);
}

// ---------------------------------------------------------------------------
// 0x00899e10: vector<E16>::DoInsertValue(position, count, value)
// ---------------------------------------------------------------------------
struct Vec16 : EastlVecBase {
    void DoInsertValueN(E16* position, unsigned count, const E16* value);
};

struct E16It { E16* mpCurrent; E16It() : mpCurrent(0) {} };
struct E16NotTrivial {};
E16It E16UninitCopyImpl(const E16* first, const E16* last, E16* dest, E16NotTrivial);   // 0x007f1890
void  E16UninitFillNImpl(E16* dest, unsigned n, const E16* value, E16NotTrivial);        // 0x0088f820
E16*  E16UninitCopyPtr(const E16* first, const E16* last, E16* dest);                    // 0x00c7ea30
void  E16CopyBackwardT(E16* first, E16* last, E16* resultEnd);                          // 0x00edba80
void  E16FillT(E16* first, E16* last, const E16* value);                                 // 0x00898580
void* E16EastlAllocate(unsigned n, const char* name, int flags, int x, const char* file, int line);   // 0x00f473a0
void  E16EastlFree(void* p);                                                             // 0x00f47380
extern const char E16AllocName[];   // 0x013f2150
extern const char E16AllocFile[];   // 0x013ebb38 (EASTL allocator.h path)
static __forceinline E16* TUninitCopy(E16* first, E16* last, E16* dest)
{
    E16NotTrivial tag;
    const E16It i(E16UninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline E16* TUninitCopyPtr(E16* first, E16* last, E16* dest) { return E16UninitCopyPtr(first, last, dest); }
static __forceinline void TCopyBackward(E16* first, E16* last, E16* d) { E16CopyBackwardT(first, last, d); }
static __forceinline void TFill(E16* first, E16* last, const E16* v) { E16FillT(first, last, v); }
static __forceinline void TUninitFillN(E16* dest, unsigned n, const E16* v)
{
    E16NotTrivial tag;
    E16UninitFillNImpl(dest, n, v, tag);
}

// eastl vector with the default EASTL allocator and an inline buffer at +0x10.
template <class T> struct PoolVec {
    T*    mpBegin;      // +0x00
    T*    mpEnd;        // +0x04
    T*    mpCapacity;   // +0x08
    void* mAllocator;   // +0x0c
    T*    mpPool;       // +0x10
};
template <class T>
static __forceinline void TDoInsertValuesPool(PoolVec<T>* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                TUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                TCopyBackward(position, pEnd - n, pEnd);
                TFill(position, position + n, &temp);
            } else {
                TUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                TUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                TFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)E16EastlAllocate(nNewSize * sizeof(T), E16AllocName, 0, 0, E16AllocFile, 0xd1) : 0;
        T* pNewEnd = TUninitCopyPtr(self->mpBegin, position, pNewData);
        TUninitFillN(pNewEnd, n, &value);
        pNewEnd = TUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPool)
            E16EastlFree(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00899e10
void Vec16::DoInsertValueN(E16* position, unsigned count, const E16* value)
{
    TDoInsertValuesPool((PoolVec<E16>*)this, position, count, *value);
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

// The vectors below keep a polymorphic allocator at +0x0c and the arena it is called with at +0x10.
struct RangeAllocator {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);   // +0x08
    virtual void  Deallocate(void* p, unsigned size);                // +0x0c
};
struct RangeVec12 { AnalysisInfo *mpBegin, *mpEnd, *mpCapacity; RangeAllocator* mpAllocator; void* mpArena; };
struct RangeIt12 { AnalysisInfo* mpCurrent; RangeIt12() : mpCurrent(0) {} };
struct RangeTag12 {};
RangeIt12 RangeUninitCopyImpl(const AnalysisInfo* first, const AnalysisInfo* last, AnalysisInfo* dest, RangeTag12);   // 0x00898b80
AnalysisInfo* RangeUninitCopyPtrImpl(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);   // 0x00a11310
AnalysisInfo* RangeCopyBackward(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);   // 0x00abced0
AnalysisInfo* RangeCopy(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);   // 0x00b84c80
static __forceinline AnalysisInfo* RangeUninitCopy(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest)
{
    RangeTag12 tag;
    const RangeIt12 i(RangeUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline AnalysisInfo* RangeUninitCopyPtr(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest) { return RangeUninitCopyPtrImpl(first, last, dest); }

static __forceinline void InsertRange12(RangeVec12* v, AnalysisInfo* position, AnalysisInfo* first, AnalysisInfo* last)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            AnalysisInfo* const pEnd = v->mpEnd;
            if (n < nExtra) {
                RangeUninitCopy(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                RangeCopyBackward(position, pEnd - n, pEnd);
                RangeCopy(first, last, position);
            } else {
                AnalysisInfo* const iTemp = first + nExtra;
                RangeUninitCopy(iTemp, last, pEnd);
                v->mpEnd += n - nExtra;
                RangeUninitCopy(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                RangeCopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            AnalysisInfo* const pNewData = nNewSize ? (AnalysisInfo*)v->mpAllocator->Allocate(nNewSize * sizeof(AnalysisInfo), 0, v->mpArena) : 0;
            AnalysisInfo* pNewEnd = RangeUninitCopyPtr(v->mpBegin, position, pNewData);
            pNewEnd = RangeUninitCopy(first, last, pNewEnd);
            pNewEnd = RangeUninitCopyPtr(position, v->mpEnd, pNewEnd);
            if (v->mpBegin)
                v->mpAllocator->Deallocate(v->mpBegin, (unsigned)(v->mpCapacity - v->mpBegin) * sizeof(AnalysisInfo));
            v->mpBegin = pNewData;
            v->mpEnd = pNewEnd;
            v->mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00899fb0
void Vec12::InsertRange(AnalysisInfo* position, const AnalysisInfo* first, const AnalysisInfo* last, FalseTag)
{
    InsertRange12((RangeVec12*)this, position, const_cast<AnalysisInfo*>(first), const_cast<AnalysisInfo*>(last));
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

struct RangeVec8 { T8 *mpBegin, *mpEnd, *mpCapacity; RangeAllocator* mpAllocator; void* mpArena; };
struct RangeIt8 { T8* mpCurrent; RangeIt8() : mpCurrent(0) {} };
struct RangeTag8 {};
RangeIt8 RangeUninitCopyImpl(const T8* first, const T8* last, T8* dest, RangeTag8);   // 0x0076ffd0
T8* RangeUninitCopyPtrImpl(T8* first, T8* last, T8* dest);   // 0x0099efa0
T8* RangeCopyBackward(T8* first, T8* last, T8* dest);   // 0x0073fe50
T8* RangeCopy(T8* first, T8* last, T8* dest);   // 0x00ac4440
static __forceinline T8* RangeUninitCopy(T8* first, T8* last, T8* dest)
{
    RangeTag8 tag;
    const RangeIt8 i(RangeUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline T8* RangeUninitCopyPtr(T8* first, T8* last, T8* dest) { return RangeUninitCopyPtrImpl(first, last, dest); }

static __forceinline void InsertRange8(RangeVec8* v, T8* position, T8* first, T8* last)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            T8* const pEnd = v->mpEnd;
            if (n < nExtra) {
                RangeUninitCopy(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                RangeCopyBackward(position, pEnd - n, pEnd);
                RangeCopy(first, last, position);
            } else {
                T8* const iTemp = first + nExtra;
                RangeUninitCopy(iTemp, last, pEnd);
                v->mpEnd += n - nExtra;
                RangeUninitCopy(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                RangeCopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            T8* const pNewData = nNewSize ? (T8*)v->mpAllocator->Allocate(nNewSize * sizeof(T8), 0, v->mpArena) : 0;
            T8* pNewEnd = RangeUninitCopyPtr(v->mpBegin, position, pNewData);
            pNewEnd = RangeUninitCopy(first, last, pNewEnd);
            pNewEnd = RangeUninitCopyPtr(position, v->mpEnd, pNewEnd);
            if (v->mpBegin)
                v->mpAllocator->Deallocate(v->mpBegin, (unsigned)(v->mpCapacity - v->mpBegin) * sizeof(T8));
            v->mpBegin = pNewData;
            v->mpEnd = pNewEnd;
            v->mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x0089a1b0
void Vec8Range::InsertRange(T8* position, const T8* first, const T8* last, FalseTag)
{
    InsertRange8((RangeVec8*)this, position, const_cast<T8*>(first), const_cast<T8*>(last));
}
