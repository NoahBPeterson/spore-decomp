// Slice s00886de0: eastl vector of 4-byte elements, insert of n copies; the storage comes from a polymorphic allocator.
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl MoveWordsImpl(void* dest, const void* src, unsigned n);

struct VectorAllocator {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);   // +0x08
    virtual void  Deallocate(void* p, unsigned size);                // +0x0c
};
struct WordVector {
    unsigned *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator* mpAllocator;   // +0x0c
    void*            mpArena;       // +0x10
    void DoInsertValues(unsigned* position, unsigned n, const unsigned& value);
};

static __forceinline unsigned* CopyWords(const unsigned* first, const unsigned* last, unsigned* dest)
{
    return (unsigned*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline unsigned* UninitCopyWords(const unsigned* first, const unsigned* last, unsigned* dest)
{
    unsigned* const result = CopyWords(first, last, dest);
    return result;
}
static __forceinline unsigned* CopyWordsBackward(const unsigned* first, const unsigned* last, unsigned* destEnd)
{
    return (unsigned*)MoveWordsImpl(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(unsigned* first, unsigned* last, const unsigned& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillWordsN(unsigned* first, unsigned n, const unsigned& value)
{
    const unsigned temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

// @ 0x00886de0
void WordVector::DoInsertValues(unsigned* position, unsigned n, const unsigned& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const unsigned temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            unsigned* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                CopyWords(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        unsigned* const pNewData = nNewSize ? (unsigned*)mpAllocator->Allocate(nNewSize * sizeof(unsigned), 0, mpArena) : 0;
        unsigned* pNewEnd = UninitCopyWords(mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mpEnd, pNewEnd);
        if (mpBegin)
            mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(unsigned));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
