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

// @ 0x00568d10
void IntVector::DoAssign(const int* first, const int* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        int* const pNewData = DoRealloc(n, first, last);
        for (int* p = mpBegin; p < mpEnd; ++p) {}
        if (mpBegin)
            FUN_00f47380(mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        int* const pNewEnd = (int*)memcpy(mpBegin, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
        for (int* p = pNewEnd; p < mpEnd; ++p) {}
        mpEnd = pNewEnd;
    } else {
        const int* const pMid = first + (mpEnd - mpBegin);
        memcpy(mpBegin, first, (unsigned int)((char*)pMid - (char*)first));
        mpEnd = FUN_00511f70(pMid, last, mpEnd);
    }
}

// @ 0x00569460
void IntPairVector::DoAssign(const IntPair* first, const IntPair* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        IntPair* const pNewData = DoRealloc(n, first, last);
        for (IntPair* p = mpBegin; p < mpEnd; ++p) {}
        if (mpBegin)
            FUN_00f47380(mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        IntPair* pDest = mpBegin;
        for (const IntPair* p = first; p != last; ++p, ++pDest)
            *pDest = *p;
        for (IntPair* p = pDest; p < mpEnd; ++p) {}
        mpEnd = pDest;
    } else {
        const IntPair* const pMid = first + (mpEnd - mpBegin);
        IntPair* pDest = mpBegin;
        for (const IntPair* p = first; p != pMid; ++p, ++pDest)
            *pDest = *p;
        mpEnd = FUN_004d0960(pMid, last, mpEnd);
    }
}
