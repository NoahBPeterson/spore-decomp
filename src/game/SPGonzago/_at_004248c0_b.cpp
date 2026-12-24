// Functions near 0x004248c0 whose own source file is not known yet.
#include "types.h"
#include "EA/Audio/Allocator.h"
using EA::Audio::Allocator;

extern "C" void* __cdecl memcpy(void*, const void*, uint32_t);
#pragma intrinsic(memcpy)

inline void* operator new(unsigned int, void* p) { return p; }


template<int N> inline void ScratchSlots() { uint32_t s[N]; }
template<> inline void ScratchSlots<0>() {}

template <typename T> struct gi
{
    T* it;
    explicit gi(T* x) : it(x) {}
    gi& operator++() { ++it; return *this; }
    T& operator*() const { return *it; }
    T* base() const { return it; }
};
template <typename T> inline bool operator!=(const gi<T>& a, const gi<T>& b) { return a.it != b.it; }

template <typename T, int N>
inline gi<T> UninitCopyImpl(gi<const T> first, gi<const T> last, gi<T> dest)
{
    gi<T> cur(dest);
    for (; first != last; ++first, ++cur)
        ::new (&*cur) T(*first);
    ScratchSlots<N>();
    return cur;
}

struct TagA { char c; TagA() : c(0) {} };
struct TagB { char c; TagB() : c(0) {} };
struct TagC { char c; TagC() : c(0) {} };

template <typename T>
struct CopyBackwardAlgo
{
    static T* CopyBackward(T* first, T* last, T* destEnd)
    {
        TagB tb = TagB(); TagA ta = TagA(); TagC tc = TagC();
        return CopyBackwardImpl(first, last, destEnd);
    }
    static T* CopyBackwardImpl(T* first, T* last, T* dest)
    {
        while (last != first)
        {
            --last;
            --dest;
            *dest = *last;
        }
        return dest;
    }
};


struct Elem124
{
    uint32_t data[31];
    Elem124(const Elem124& src);                  // FUN_00422fd0
    Elem124& operator=(const Elem124& src);       // FUN_00429370
};
extern "C" Elem124* __cdecl UninitializedCopy124(Elem124* first, Elem124* last, Elem124* dest) throw(...);  // FUN_00424c00 (in slice)

struct Vec124
{
    Elem124* mBegin;
    Elem124* mEnd;
    Elem124* mCapacity;
    Allocator mAllocator;

    void DoFreeRange(Elem124* p, uint32_t /*n*/)
    {
        if (p)
        {
            if (((uint32_t*)p)[-1])
            {
                void* q = p;
                operator delete[](q);
            }
        }
    }
    void DoInsertValue(Elem124* pos, const Elem124* value);
    Elem124* DoAllocateAndCopy(uint32_t n, Elem124* first, Elem124* last);
    void Free();
};

// @ 0x00424b40
void Vec124::Free()
{
    void* q;
    if (mBegin)
    {
        int bytes = (int)(mCapacity - mBegin) * sizeof(Elem124);
        Elem124* p = mBegin;
        (void)bytes;
        if (((uint32_t*)p)[-1])
        {
            q = p;
            operator delete[](q);
        }
    }
}

// @ 0x00424c00
extern "C" Elem124* __cdecl UninitializedCopy124(Elem124* first, Elem124* last, Elem124* dest) throw(...)
{
    uint32_t pad[1];
    const gi<Elem124> i(UninitCopyImpl<Elem124, 5>(gi<const Elem124>(first), gi<const Elem124>(last), gi<Elem124>(dest)));
    return i.base();
}

struct SmallVec16
{
    char* mBegin;
    char* mEnd;
    char* mCapacity;
    Allocator mAllocator;
    char* mInlineBuffer;

    void Free();
};

// @ 0x00424ca0
void SmallVec16::Free()
{
    void* q;
    if (mBegin)
    {
        int bytes = ((int)(mCapacity - mBegin) >> 4) << 4;
        char* p = mBegin;
        (void)bytes;
        if (p != mInlineBuffer)
        {
            q = p;
            operator delete[](q);
        }
    }
}

struct RefObject
{
    virtual void AddRef();
    virtual void Release();
};

struct Handle   // 0x10 bytes: two words, two shorts, intrusive ref pointer at +0xc
{
    uint32_t a;
    uint32_t b;
    uint16_t c;
    uint16_t d;
    RefObject* mpRef;

    Handle* Assign(const Handle* src);   // FUN_00424f70
};

struct RecordEntry
{
    uint32_t w0, w1, w2, w3;
    Handle handle;

    RecordEntry(const RecordEntry& src);                  // FUN_00423080
    RecordEntry& operator=(const RecordEntry& src);       // FUN_00424f10
};
RecordEntry* __cdecl UninitializedCopy32(RecordEntry* first, RecordEntry* last, RecordEntry* dest);  // FUN_00425010 (in slice)

// @ 0x00425010
RecordEntry* __cdecl UninitializedCopy32(RecordEntry* first, RecordEntry* last, RecordEntry* dest)
{
    uint32_t pad[1];
    const gi<RecordEntry> i(UninitCopyImpl<RecordEntry, 1>(gi<const RecordEntry>(first), gi<const RecordEntry>(last), gi<RecordEntry>(dest)));
    return i.base();
}

namespace mig_s0042c2a0 { struct PropertyEntry_s0042c2a0
{
    uint32_t data[35];
    PropertyEntry_s0042c2a0(const PropertyEntry_s0042c2a0& src);                  // FUN_0042cba0
}; } using ::mig_s0042c2a0::PropertyEntry_s0042c2a0;

struct Vec140
{
    PropertyEntry_s0042c2a0* mBegin;
    PropertyEntry_s0042c2a0* mEnd;
    PropertyEntry_s0042c2a0* mCapacity;
    Allocator mAllocator;

    void Free();
};

// @ 0x004250b0
void Vec140::Free()
{
    void* q;
    if (mBegin)
    {
        int bytes = (int)(mCapacity - mBegin) * sizeof(PropertyEntry_s0042c2a0);
        PropertyEntry_s0042c2a0* p = mBegin;
        (void)bytes;
        if (((uint32_t*)p)[-1])
        {
            q = p;
            operator delete[](q);
        }
    }
}

// @ 0x00425110
PropertyEntry_s0042c2a0* __cdecl UninitializedCopy140(PropertyEntry_s0042c2a0* first, PropertyEntry_s0042c2a0* last, PropertyEntry_s0042c2a0* dest)
{
    uint32_t pad[1];
    const gi<PropertyEntry_s0042c2a0> i(UninitCopyImpl<PropertyEntry_s0042c2a0, 4>(gi<const PropertyEntry_s0042c2a0>(first), gi<const PropertyEntry_s0042c2a0>(last), gi<PropertyEntry_s0042c2a0>(dest)));
    return i.base();
}

struct RefNode
{
    uint32_t key[2];
    RefObject* mpRef;
    uint32_t pad;
    RefNode* mpNext;
    uint32_t pad2;

    RefNode(const RefNode& src)
    {
        memcpy(key, src.key, 8);
        RefObject** slot = &mpRef;
        *slot = src.mpRef;
        if (*slot)
            (*slot)->AddRef();
    }
};

