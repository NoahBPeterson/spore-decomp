// Functions near 0x00427640 whose own source file is not known yet.
#include "types.h"
#include "EA/Audio/Allocator.h"
using EA::Audio::Allocator;

inline void* operator new(unsigned int, void* p) { return p; }


template<int N> inline void ScratchSlots() { uint32_t s[N]; }
template<> inline void ScratchSlots<0>() {}

struct TagA { char c; TagA() : c(0) {} };
struct TagB { char c; TagB() : c(0) {} };
struct TagC { char c; TagC() : c(0) {} };

void  __cdecl AllocatorDeallocate(void* block);                                                    // EASTL_allocator_deallocate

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

struct V3i { uint32_t x, y, z; V3i(const V3i& s); };    // Vector3_CopyCtor at 0x004098a0
struct ElemPair;
struct ElemPair
{
    V3i a;
    V3i b;
    ElemPair(const ElemPair& s) : a(s.a), b(s.b) { ScratchSlots<1>(); }
    ElemPair& operator=(const ElemPair& s) { b = s.b; a = s.a; return *this; }
};
ElemPair* __cdecl MoveRangePair2(ElemPair* first, ElemPair* last, ElemPair* dest); // FUN_00512000

inline ElemPair* UninitMovePair(ElemPair* first, ElemPair* last, ElemPair* dest)
{
    ElemPair *d, *f;
    char tb, ta;
    ScratchSlots<4>();
    ElemPair* r;
    ScratchSlots<8>();
    ta = 0;
    r = MoveRangePair2(first, last, dest);
    tb = 0;
    d = dest;
    f = first;
    for (; f != last; ++f, ++d) {}
    return r;
}

struct VecPair
{
    ElemPair* mBegin;
    ElemPair* mEnd;
    ElemPair* mCapacity;
    Allocator mAllocator;
    ElemPair* mInline;

    void DoFreeRange(ElemPair* p, uint32_t /*n*/)
    {
        if (p)
        {
            if (p != mInline)
            {
                void* q = p;
                AllocatorDeallocate(q);
            }
        }
    }
    void DoInsertValue(ElemPair* pos, const ElemPair* value);
    void Free();
};

struct ElemV3 { float x, y, z; ElemV3(const ElemV3& s) : x(s.x), y(s.y), z(s.z) {} };
ElemV3* __cdecl MoveRangeV3b(ElemV3* first, ElemV3* last, ElemV3* dest); // FUN_004b6bf0

inline ElemV3* UninitMoveV3(ElemV3* first, ElemV3* last, ElemV3* dest)
{
    ElemV3 *d, *f;
    char tb;
    ScratchSlots<4>();
    ElemV3* r;
    ScratchSlots<8>();
    r = MoveRangeV3b(first, last, dest);
    tb = 0;
    d = dest;
    f = first;
    for (; f != last; ++f, ++d) {}
    return r;
}

struct VecV3
{
    ElemV3* mBegin;
    ElemV3* mEnd;
    ElemV3* mCapacity;
    Allocator mAllocator;
    ElemV3* mInline;

    void DoFreeRange(ElemV3* p, uint32_t /*n*/)
    {
        if (p)
        {
            if (p != mInline)
            {
                void* q = p;
                AllocatorDeallocate(q);
            }
        }
    }
    void DoInsertValue(ElemV3* pos, const ElemV3* value);
    void Free();
};

struct FillTag { uint32_t c; };
struct TempBuf
{
    float* mpData;       // +0
    float* mEnd;         // +4
    float* mCapacity;    // +8
    Allocator mAllocator;// +0xc
    float* mInline;      // +0x10 inline-buffer pointer checked by Free
    TempBuf* Init(uint32_t n, Allocator* alloc);    // FUN_0042f2e0
    void Free();                                    // FUN_004c0b80
};
void __cdecl UninitFill(FillTag* tag, float* dest, uint32_t n, const float* value);  // FUN_0042efc0

inline void FillRange(float* first, float* last, const float& value)
{
    float* cur = first;
    float v = value;
    for (; cur != last; ++cur)
        *cur = v;
}

inline void UninitFillN(float* dest, uint32_t n, const float& value)
{
    FillTag tag;
    float* d = dest;
    float* d2 = d;
    UninitFill(&tag, d2, n, &value);
}

struct VecFloat
{
    float* mBegin;
    float* mEnd;
    float* mCapacity;
    Allocator mAllocator;
    float* mInline;

    void SwapIn(TempBuf* buf);                      // FUN_004c2100
    void Erase(float* first, float* last);          // FUN_004769b0
    void DoAssign(uint32_t n, const float* value);
};

struct Variant_s00430e70
{
    char data[16];
    uint16_t flags;
    uint16_t type;
    void Clear(int);                                                    // FUN_0093db80
    void CopyInline(uint32_t a, uint32_t b);                            // FUN_00423650
    void Init(int type, int fl, const Variant_s00430e70* src, int size, int x);   // FUN_0093dd80
    Variant_s00430e70* Assign(const Variant_s00430e70* o);
};

// @ 0x004279d0
Variant_s00430e70* Variant_s00430e70::Assign(const Variant_s00430e70* o)
{
    if (flags & 4)
        Clear(1);
    if (sizeof(Variant_s00430e70) <= 4)
    {
        if (o != this)
            CopyInline(*(const uint32_t*)o, *((const uint32_t*)o + 1));
        type = 0x13;
        flags = (flags & 2) | 9;
    }
    else
        Init(0x13, 9, o, 0x10, 1);
    return this;
}
