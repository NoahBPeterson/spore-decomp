// Functions near 0x0042f160 whose own source file is not known yet.
#include <string.h>
#include "types.h"

struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};

struct Alloc {
    uint32_t pad;
    const char* mpName;
    Alloc& operator=(const Alloc& x)
    {
        mpName = x.mpName;
        return *this;
    }
};

struct MergeElem {
    uint32_t key, a, b;
};

inline bool LessThan(const uint32_t& a, const uint32_t& b) { return a < b; }

inline MergeElem* CopyLoop(const MergeElem* first, const MergeElem* last, MergeElem* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

inline MergeElem* CopyElems(const MergeElem* first, const MergeElem* last, MergeElem* result)
{
    char b = 0, a = 0, c = 0;
    return CopyLoop(first, last, result);
}

MergeElem* MergeRanges(const MergeElem* first1, const MergeElem* last1, const MergeElem* first2,
                       const MergeElem* last2, MergeElem* result);

struct WString {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    Alloc mAllocator;

    WString(const WString& x);
    void AllocateSelf(const uint16_t* b, const uint16_t* e);  // 0x00423820
    void FreeBuffer();                                         // 0x004237d0
    void Resize(uint32_t n);                                   // 0x00429520
    void Swap(WString& x);                                     // 0x0042f620
    void SetCapacity(uint32_t n);                              // 0x0042f360
    WString& AssignRange(const uint16_t* b, const uint16_t* e);    // 0x0042f920
    void Assign(const uint16_t* b, const uint16_t* e);         // 0x00423650
    void EraseRange(uint16_t* b, uint16_t* e);                 // 0x0042e2f0
    void AppendRange(const uint16_t* b, const uint16_t* e);    // 0x0042f9d0
};

void* EastlAllocate(uint32_t size, const char* name, uint32_t flags, uint32_t align,
                    const char* file, int line);  // 0x00f473a0

inline void DeadHelper()
{
    uint32_t dead[3];
}

template <class T> inline void Swap3(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}

// @ 0x0042f620
void WString::Swap(WString& x)
{
    uint32_t dead0;
    if (true) {
        Swap3(mpBegin, x.mpBegin);
        Swap3(mpEnd, x.mpEnd);
        Swap3(mpCapacity, x.mpCapacity);
        DeadHelper();
    } else {
        struct { uint16_t* b; uint16_t* e; uint16_t* c; } tmp = {0, 0, 0};
        ((WString*)&tmp)->AllocateSelf(mpBegin, mpEnd);
        if (&x != this)
            Assign(x.mpBegin, x.mpEnd);
        if ((WString*)&tmp != &x)
            x.Assign(tmp.b, tmp.e);
        ((WString*)&tmp)->FreeBuffer();
    }
}

inline uint16_t* DoAllocate(uint32_t n)
{
    uint16_t* p = (uint16_t*)EastlAllocate(
        n * 2, "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    return p;
}

inline uint16_t* UninitializedCopy16(const uint16_t* first, const uint16_t* last, uint16_t* dest)
{
    memcpy(dest, first, (last - first) * 2);
    return dest + (last - first);
}

inline void AssignRef(IRefCounted*& dst, IRefCounted* p)
{
    if (p != dst) {
        IRefCounted* old = dst;
        if (p)
            p->AddRef();
        dst = p;
        if (old)
            old->Release();
    }
}

IRefCounted** CopyPtrs(IRefCounted** first, IRefCounted** last, IRefCounted** result);

// @ 0x0042f5b0
extern "C" IRefCounted** CopyPtrsBackward(IRefCounted** first, IRefCounted** last, IRefCounted** result) throw(...)
{
    while (last != first) {
        --last;
        --result;
        AssignRef(*result, *last);
    }
    return result;
}

struct DequeElem {
    uint32_t data[12];
    DequeElem& operator=(const DequeElem& x);  // 0x00405440
};

struct DequeIter {
    DequeElem* mpCurrent;
    DequeElem* mpBegin;
    DequeElem* mpEnd;
    DequeElem** mpCurrentArrayPtr;

    DequeIter(const DequeIter& x);   // 0x00420050
    DequeElem& operator*() const;    // 0x005658b0
    DequeIter& operator++();         // 0x004253c0
    DequeIter& operator--();         // 0x0042f840
};

inline bool operator!=(const DequeIter& a, const DequeIter& b) { return a.mpCurrent != b.mpCurrent; }

// @ 0x0042f840
DequeIter& DequeIter::operator--()
{
    if (mpCurrent == mpBegin) {
        --mpCurrentArrayPtr;
        mpBegin = *mpCurrentArrayPtr;
        mpEnd = mpBegin + 4;
        mpCurrent = mpEnd;
    }
    --mpCurrent;
    return *this;
}

DequeIter DequeCopyImpl(DequeIter first, DequeIter last, DequeIter result);

#pragma intrinsic(_InterlockedIncrement)

