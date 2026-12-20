// eastl::vector<uint32_t>::insert(pos, n, value): the fill insert, with an inline buffer at mpPool.
typedef unsigned int uint32_t;
typedef unsigned int uint;

extern "C" char g_13ebb38[];   // EASTL allocator file name
extern "C" char g_13f2150[];   // allocator name
extern "C" void* __cdecl FUN_00f473a0(uint size, const char* name, int a, int b, const char* file, int line);  // operator new
extern "C" void __cdecl FUN_00f47380(void* p);                                                               // operator delete
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, uint n);                                   // memcpy
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, uint n);   // 0x013cc480 msvcr90!memmove

struct u32vector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocatorWord;
    uint32_t* mpPool;   // +0x10

    void insert(uint32_t* pos, uint n, const uint32_t& value);
};

extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
static __forceinline uint32_t* CopyWords(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline uint32_t* UninitCopyWords(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    uint32_t* const result = CopyWords(first, last, dest);
    return result;
}
static __forceinline uint32_t* CopyWordsBackward(const uint32_t* first, const uint32_t* last, uint32_t* destEnd)
{
    return (uint32_t*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(uint32_t* first, uint32_t* last, const uint32_t& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillWordsN(uint32_t* first, unsigned n, const uint32_t& value)
{
    const uint32_t temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

// @ 0x0089a8e0
void u32vector::insert(uint32_t* position, uint n, const uint32_t& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const uint32_t temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            uint32_t* const pEnd = mpEnd;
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
        uint32_t* const pNewData = nNewSize ? (uint32_t*)FUN_00f473a0(nNewSize * sizeof(uint32_t), g_13f2150, 0, 0, g_13ebb38, 0xd1) : 0;
        uint32_t* pNewEnd = UninitCopyWords(mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPool)
            FUN_00f47380(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------
// 0x0089ac80: the same code as 0x0089ac80, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0089ac80 {
typedef unsigned int size_t;
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
#pragma function(memcpy)
struct ICoreAllocator {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void* Alloc(size_t nSize, const char* pName, unsigned nFlags) = 0;  // +0x08
    virtual void Free(void* p, size_t nSize) = 0;                   // +0x0c
};
struct Allocator {
    ICoreAllocator* mpCoreAllocator;
    unsigned        mnFlags;
    void* allocate(size_t n) { return mpCoreAllocator->Alloc(n, 0, mnFlags); }
    void deallocate(void* p, size_t n) { mpCoreAllocator->Free(p, n); }
};
static inline const size_t& Max(const size_t& a, const size_t& b) { return a < b ? b : a; }
static inline short* Copy(const short* first, const short* last, short* result)
{
    return (short*)memcpy(result, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
static inline short* CopyBackward(const short* first, const short* last, short* resultEnd)
{
    return (short*)memmove(resultEnd - (last - first), first, (size_t)((char*)last - (char*)first));
}
// eastl::vector<char16_t, CoreAllocator>
struct TextVector {
    short*    mpBegin;
    short*    mpEnd;
    short*    mpCapacity;
    Allocator mAllocator;               // +0x0c
    size_t GetNewCapacity(size_t n) const { return n ? 2 * n : 1; }
    short* DoAllocate(size_t n) { return n ? (short*)mAllocator.allocate(n * sizeof(short)) : 0; }
    void DoFree(short* p, size_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(short));
    }
    void DoInsertFromIterator(short* position, const short* first, const short* last, int);
};

// @ 0x0089ac80
void TextVector::DoInsertFromIterator(short* position, const short* first, const short* last, int)
{
    if (first != last) {
        const size_t n = (size_t)(last - first);
        if (n <= (size_t)(mpCapacity - mpEnd)) {
            const size_t nExtra = (size_t)(mpEnd - position);
            short* const pEnd = mpEnd;
            if (n < nExtra) {
                Copy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            } else {
                const short* const iTemp = first + nExtra;
                Copy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                Copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const size_t nPrevious = (size_t)(mpEnd - mpBegin);
            const size_t nGrow = nPrevious ? 2 * nPrevious : 1;
            const size_t nNeeded = nPrevious + n;
            const size_t nNew = nGrow > nNeeded ? nGrow : nNeeded;
            short* const pNew = DoAllocate(nNew);
            short* pNewEnd = Copy(mpBegin, position, pNew);
            pNewEnd = Copy(first, last, pNewEnd);
            pNewEnd = Copy(position, mpEnd, pNewEnd);
            if (mpBegin)
                mAllocator.deallocate(mpBegin, (size_t)(mpCapacity - mpBegin) * sizeof(short));
            mpBegin = pNew;
            mpEnd = pNewEnd;
            mpCapacity = pNew + nNew;
        }
    }
}
}  // namespace port_0089ac80

// ---------------------------------------------------------------------------
// 0x0089aac0: the same code as 0x0089aac0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0089aac0 {
typedef unsigned int size_t;
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
#pragma function(memcpy)
struct ICoreAllocator {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void* Alloc(size_t nSize, const char* pName, unsigned nFlags) = 0;  // +0x08
    virtual void Free(void* p, size_t nSize) = 0;                   // +0x0c
};
struct Allocator {
    ICoreAllocator* mpCoreAllocator;
    unsigned        mnFlags;
    void* allocate(size_t n) { return mpCoreAllocator->Alloc(n, 0, mnFlags); }
    void deallocate(void* p, size_t n) { mpCoreAllocator->Free(p, n); }
};
static inline const size_t& Max(const size_t& a, const size_t& b) { return a < b ? b : a; }
static inline unsigned* Copy(const unsigned* first, const unsigned* last, unsigned* result)
{
    return (unsigned*)memcpy(result, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
static inline unsigned* CopyBackward(const unsigned* first, const unsigned* last, unsigned* resultEnd)
{
    return (unsigned*)memmove(resultEnd - (last - first), first, (size_t)((char*)last - (char*)first));
}
// eastl::vector<char16_t, CoreAllocator>
struct UIntVector {
    unsigned*    mpBegin;
    unsigned*    mpEnd;
    unsigned*    mpCapacity;
    Allocator mAllocator;               // +0x0c
    size_t GetNewCapacity(size_t n) const { return (n > 0) ? (2 * n) : 1; }
    unsigned* DoAllocate(size_t n) { return n ? (unsigned*)mAllocator.allocate(n * sizeof(unsigned)) : 0; }
    void DoFree(unsigned* p, size_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(unsigned));
    }
    void DoInsertFromIterator(unsigned* position, const unsigned* first, const unsigned* last, int);
};

// @ 0x0089aac0
void UIntVector::DoInsertFromIterator(unsigned* position, const unsigned* first, const unsigned* last, int)
{
    if (first != last) {
        const size_t n = (size_t)(last - first);
        if (n <= (size_t)(mpCapacity - mpEnd)) {
            const size_t nExtra = (size_t)(mpEnd - position);
            unsigned* const pEnd = mpEnd;
            if (n < nExtra) {
                Copy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            } else {
                const unsigned* const iTemp = first + nExtra;
                Copy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                Copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const size_t nPrevious = (size_t)(mpEnd - mpBegin);
            const size_t nGrow = (nPrevious > 0) ? 2 * nPrevious : 1;
            const size_t nNeeded = nPrevious + n;
            const size_t nNew = nGrow > nNeeded ? nGrow : nNeeded;
            unsigned* const pNew = DoAllocate(nNew);
            unsigned* pNewEnd = Copy(mpBegin, position, pNew);
            pNewEnd = Copy(first, last, pNewEnd);
            pNewEnd = Copy(position, mpEnd, pNewEnd);
            if (mpBegin)
                mAllocator.deallocate(mpBegin, (size_t)(mpCapacity - mpBegin) * sizeof(unsigned));
            mpBegin = pNew;
            mpEnd = pNewEnd;
            mpCapacity = pNew + nNew;
        }
    }
}
}  // namespace port_0089aac0
