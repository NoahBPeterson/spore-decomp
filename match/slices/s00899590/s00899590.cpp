// eastl::vector<TypesetterItem>::DoInsertValue(position, value): 0x2c-byte elements; the storage comes from a polymorphic allocator.
struct TypesetterItem { int m[11]; };
struct VectorAllocator {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);   // +0x08
    virtual void  Deallocate(void* p, unsigned size);                // +0x0c
};
inline void* operator new(unsigned, TypesetterItem* p) { return p; }
inline void operator delete(void*, TypesetterItem*) {}

TypesetterItem* UninitCopyImpl(TypesetterItem* first, TypesetterItem* last, TypesetterItem* dest);   // 0x00b3d890
static __forceinline TypesetterItem* UninitMove(TypesetterItem* first, TypesetterItem* last, TypesetterItem* dest) { return UninitCopyImpl(first, last, dest); }

static __forceinline TypesetterItem* CopyBackward(TypesetterItem* first, TypesetterItem* last, TypesetterItem* destEnd)
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}

struct TypesetterItemVector {
    TypesetterItem *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator* mpAllocator;   // +0x0c
    void*            mpArena;       // +0x10
    void DoInsertValue(TypesetterItem* position, const TypesetterItem& value);
};

// @ 0x00899590
void TypesetterItemVector::DoInsertValue(TypesetterItem* position, const TypesetterItem& value)
{
    if (mpEnd != mpCapacity) {
        const TypesetterItem* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new (mpEnd) TypesetterItem(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        TypesetterItem* const pNewData = nNewSize ? (TypesetterItem*)mpAllocator->Allocate(nNewSize * sizeof(TypesetterItem), 0, mpArena) : 0;
        TypesetterItem* pNewEnd = UninitMove(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) TypesetterItem(value);
        pNewEnd = UninitMove(position, mpEnd, ++pNewEnd);
        if (mpBegin)
            mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(TypesetterItem));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
