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
