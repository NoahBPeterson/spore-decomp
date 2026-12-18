// eastl::vector<LineRange>::DoInsertValue(position, value): 12-byte elements; the storage comes from a polymorphic allocator.
struct LineRange { int mA, mB, mC; };
struct VectorAllocator {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);   // +0x08
    virtual void  Deallocate(void* p, unsigned size);                // +0x0c
};
inline void* operator new(unsigned, LineRange* p) { return p; }
inline void operator delete(void*, LineRange*) {}

LineRange* UninitCopyImpl(LineRange* first, LineRange* last, LineRange* dest);   // 0x00a11310
static __forceinline LineRange* UninitMove(LineRange* first, LineRange* last, LineRange* dest) { return UninitCopyImpl(first, last, dest); }

static __forceinline LineRange* CopyBackward(LineRange* first, LineRange* last, LineRange* destEnd)
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}

struct LineRangeVector {
    LineRange *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator* mpAllocator;   // +0x0c
    void*            mpArena;       // +0x10
    void DoInsertValue(LineRange* position, const LineRange& value);
};

// @ 0x008992d0
void LineRangeVector::DoInsertValue(LineRange* position, const LineRange& value)
{
    if (mpEnd != mpCapacity) {
        const LineRange* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new (mpEnd) LineRange(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        LineRange* const pNewData = nNewSize ? (LineRange*)mpAllocator->Allocate(nNewSize * sizeof(LineRange), 0, mpArena) : 0;
        LineRange* pNewEnd = UninitMove(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) LineRange(value);
        pNewEnd = UninitMove(position, mpEnd, ++pNewEnd);
        if (mpBegin)
            mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(LineRange));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
