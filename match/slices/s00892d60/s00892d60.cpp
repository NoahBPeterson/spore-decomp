// vector<24-byte element, core allocator>::DoInsertValues (EASTL, with the allocator called through ICoreAllocator).
struct ICoreAllocator {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Alloc(unsigned size, unsigned alignment, unsigned flags);   // +0x08
    virtual void  Free(void* p, unsigned size);                              // +0x0c
};

struct InsertElem { unsigned m[6]; };

struct InsertVector {
    InsertElem* mpBegin;           // +0x00
    InsertElem* mpEnd;             // +0x04
    InsertElem* mpCapacity;        // +0x08
    ICoreAllocator* mpAllocator;   // +0x0c
    unsigned mFlags;               // +0x10

    void DoInsertValues(InsertElem* position, unsigned n, const InsertElem& value);
};

// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter18 { InsertElem* mpCurrent; InsertIter18() : mpCurrent(0) {} };
struct InsertTag18 {};
InsertIter18 InsertUninitCopy(const InsertElem* first, const InsertElem* last, InsertElem* dest, InsertTag18);   // 0x00720d70
void InsertUninitFillN(InsertElem* dest, unsigned n, const InsertElem* value, InsertTag18);   // 0x00714910
void InsertCopyBackward(InsertElem* first, InsertElem* last, InsertElem* destEnd);   // 0x00cc8b50
void InsertFill(InsertElem* first, InsertElem* last, const InsertElem* value);   // 0x007144b0
InsertElem* InsertUninitMove(InsertElem* first, InsertElem* last, InsertElem* dest);   // 0x00720200
static __forceinline InsertElem* UninitCopyTail(InsertElem* first, InsertElem* last, InsertElem* dest)
{
    InsertTag18 tag;
    const InsertIter18 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem* dest, unsigned n, const InsertElem* value)
{
    InsertTag18 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertElem* UninitMoveTail(InsertElem* first, InsertElem* last, InsertElem* dest) { return InsertUninitMove(first, last, dest); }
// @ 0x00892d60
void InsertVector::DoInsertValues(InsertElem* position, unsigned n, const InsertElem& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const InsertElem temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            InsertElem* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem* const pNewData = nNewSize ? (InsertElem*)mpAllocator->Alloc(nNewSize * sizeof(InsertElem), 0, mFlags) : 0;
        InsertElem* pNewEnd = UninitMoveTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, mpEnd, pNewEnd + n);
        if (mpBegin)
            mpAllocator->Free(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(InsertElem));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
