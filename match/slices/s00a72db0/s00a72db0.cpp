// eastl::vector of counted pointers: insert(position, n, value). Growing moves the elements as raw bytes.
struct ICountedObject {
    virtual void AddRef();
    virtual void Release();
};
struct CountedRef {
    ICountedObject* mpObject;
    CountedRef(const CountedRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CountedRef() { if (mpObject) mpObject->Release(); }
};
struct CountedIter { CountedRef* mpCurrent; CountedIter() : mpCurrent(0) {} };
struct CountedTag {};
CountedIter __cdecl CountedUninitCopy(const CountedRef* first, const CountedRef* last, CountedRef* dest, CountedTag);   // 0x00829110
void __cdecl CountedCopyBackward(CountedRef* first, CountedRef* last, CountedRef* destEnd);   // 0x00ac97a0
void __cdecl CountedFill(CountedRef* first, CountedRef* last, const CountedRef* value);   // 0x00ea0350
void __cdecl CountedFillN(CountedRef* dest, unsigned n, const CountedRef* value, CountedTag);   // 0x00b2ac90
void* __cdecl CountedAllocate(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void __cdecl CountedDeallocate(void* p);   // 0x00f47380
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
static __forceinline CountedRef* CountedCopyTail(CountedRef* first, CountedRef* last, CountedRef* dest)
{
    CountedTag tag;
    const CountedIter i(CountedUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void CountedFillTail(CountedRef* dest, unsigned n, const CountedRef* value)
{
    CountedTag tag;
    CountedFillN(dest, n, value, tag);
}
static __forceinline CountedRef* CountedRelocate(CountedRef* first, CountedRef* last, CountedRef* dest)
{
    return (CountedRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct CountedVector {
    CountedRef *mpBegin, *mpEnd, *mpCapacity;
    static CountedRef* DoAllocate(unsigned n)
    {
        return n ? (CountedRef*)CountedAllocate(n * sizeof(CountedRef), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(CountedRef* p) { if (p && ((int*)p)[-1] != 0) CountedDeallocate(p); }
    __forceinline void Insert(CountedRef* position, unsigned n, const CountedRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const CountedRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                CountedRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    CountedCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    CountedCopyBackward(position, pEnd - n, pEnd);
                    CountedFill(position, position + n, &temp);
                } else {
                    CountedFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    CountedCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    CountedFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            CountedRef* const pNewData = DoAllocate(nNewSize);
            CountedRef* pNewEnd = CountedRelocate(mpBegin, position, pNewData);
            CountedFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = CountedRelocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct CountedPointerVector : CountedVector {
    void InsertValues(CountedRef* position, unsigned n, const CountedRef& value);
};

// @ 0x00a72db0
void CountedPointerVector::InsertValues(CountedRef* position, unsigned n, const CountedRef& value)
{
    Insert(position, n, value);
}
