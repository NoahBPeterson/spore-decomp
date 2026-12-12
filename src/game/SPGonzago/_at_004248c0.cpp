// Functions near 0x004248c0 whose own source file is not known yet.
#include "types.h"
#include "EA/Audio/Allocator.h"
using EA::Audio::Allocator;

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
Elem124* __cdecl UninitializedCopy124(Elem124* first, Elem124* last, Elem124* dest);  // FUN_00424c00 (in slice)

Elem124* __cdecl UninitializedCopy124(Elem124* first, Elem124* last, Elem124* dest);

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

struct Elem32
{
    uint32_t w0, w1, w2, w3;
    Handle handle;

    Elem32(const Elem32& src);                  // FUN_00423080
    Elem32& operator=(const Elem32& src);       // FUN_00424f10
};
Elem32* __cdecl UninitializedCopy32(Elem32* first, Elem32* last, Elem32* dest);  // FUN_00425010 (in slice)

// @ 0x00424f70
Handle* Handle::Assign(const Handle* src)
{
    RefObject* old;
    a = src->a;
    b = src->b;
    c = src->c;
    d = src->d;
    RefObject** slot = &mpRef;
    RefObject* incoming = src->mpRef;
    if (incoming != *slot)
    {
        old = *slot;
        if (incoming)
            incoming->AddRef();
        *slot = incoming;
        if (old)
            old->Release();
    }
    return this;
}

Elem32* __cdecl UninitializedCopy32(Elem32* first, Elem32* last, Elem32* dest);

