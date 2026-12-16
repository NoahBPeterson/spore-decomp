// eastl::vector<int>::DoAssign(first, last, integral_constant<false>) and the vector<pair<int,int>> twin (0x00569460).
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);           // 0x011e0744 (static thunk)
extern "C" void __cdecl FUN_00f47380(void*);                                 // operator delete

struct IntPair { int mFirst; int mSecond; };

struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int* DoRealloc(unsigned int n, const int* first, const int* last);       // 0x0042e5b0
    void DoAssign(const int* first, const int* last, int tag);
};

struct IntPairVector {
    IntPair* mpBegin;
    IntPair* mpEnd;
    IntPair* mpCapacity;
    IntPair* DoRealloc(unsigned int n, const IntPair* first, const IntPair* last);   // 0x0056a0e0
    void DoAssign(const IntPair* first, const IntPair* last, int tag);
};

extern "C" int* __cdecl FUN_00511f70(const int* first, const int* last, int* dest);               // uninitialized_copy
extern "C" IntPair* __cdecl FUN_004d0960(const IntPair* first, const IntPair* last, IntPair* dest);

// eastl vector DoAssign helpers, as retail's /Od bodies inline them
namespace va_568d10 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
inline void copy(const int* first, const int* last, int* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (unsigned int)((const char*)last - (const char*)first));
}
inline int* copy_ret(const int* first, const int* last, int* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    return (int*)memcpy(result, first, (unsigned int)((const char*)last - (const char*)first)) + (last - first);
}
struct copy_impl {
    static IntPair* do_copy(const IntPair* first, const IntPair* last, IntPair* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};
inline IntPair* copy(const IntPair* first, const IntPair* last, IntPair* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    return copy_impl::do_copy(first, last, result);
}
template <class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first) {
    }
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    FUN_00f47380(pBlock);
}
template <class T> inline void DoFree(T* p, unsigned int n)
{
    if (p)
        FreeBlock(p, n * sizeof(T));
}
}  // namespace va_568d10

// @ 0x00568d10
void IntVector::DoAssign(const int* first, const int* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        int* const pNewData = DoRealloc(n, first, last);
        va_568d10::ScratchSlots<14>();
        va_568d10::destruct(mpBegin, mpEnd);
        va_568d10::DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        int* const pNewEnd = va_568d10::copy_ret(first, last, mpBegin);
        va_568d10::destruct(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const int* const pMid = first + (mpEnd - mpBegin);
        va_568d10::copy(first, pMid, mpBegin);
        mpEnd = FUN_00511f70(pMid, last, mpEnd);
        va_568d10::ScratchSlots<17>();
    }
}

// @ 0x00569460
void IntPairVector::DoAssign(const IntPair* first, const IntPair* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        IntPair* const pNewData = DoRealloc(n, first, last);
        va_568d10::ScratchSlots<10>();
        va_568d10::destruct(mpBegin, mpEnd);
        va_568d10::DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        IntPair* const pNewEnd = va_568d10::copy(first, last, mpBegin);
        va_568d10::destruct(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const IntPair* const pMid = first + (mpEnd - mpBegin);
        va_568d10::copy(first, pMid, mpBegin);
        mpEnd = FUN_004d0960(pMid, last, mpEnd);
        va_568d10::ScratchSlots<11>();
    }
}
