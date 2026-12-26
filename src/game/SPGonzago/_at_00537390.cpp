// The single-element insert of the skin-paint vector of 16-byte elements (from slice s00536d40).
// The same code as 0x00424cf0 for a 16-byte element with a default assignment.
#include "game/types.h"

inline void* operator new(unsigned int, void* p) { return p; }
void operator delete[](void* p);                                                     // 0x00f47380
void* EASTL_Allocate(void* allocator, unsigned int size, unsigned int align, unsigned int offset);   // 0x0042dee0

struct T16 {
    float a, b, c;
    uint8_t d, e;
    uint16_t f;
    T16& operator=(const T16& x);   // 0x00537330
};
struct Elem16 {
    uint32_t w0, w1, w2, w3;
    Elem16(const Elem16& src);      // the same code as T16::operator= (0x00537330)
};
Elem16* UninitCopy16(Elem16* first, Elem16* last, Elem16* dest);                     // 0x00537ac0

// Frame slots of an inline helper that /Od leaves reserved although its body is gone.
template <int N> inline void ScratchSlots_s00537390() { uint32_t s[N]; }

struct TagA_s00537390 { char c; TagA_s00537390() : c(0) {} };
struct TagB_s00537390 { char c; TagB_s00537390() : c(0) {} };
struct TagC_s00537390 { char c; TagC_s00537390() : c(0) {} };

// copy_backward(first, last, destEnd) via assignment; returns the new dest begin.
template <typename T>
struct CopyBackwardAlgo_s00537390
{
    static T* CopyBackward(T* first, T* last, T* destEnd)
    {
        TagB_s00537390 tb = TagB_s00537390(); TagA_s00537390 ta = TagA_s00537390(); TagC_s00537390 tc = TagC_s00537390();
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

// Allocator subobject carried by the vector (8 bytes).
struct Allocator_s00537390 { void* mpPool; void* mpReserved; };

struct ElemVec16_s00537390
{
    Elem16* mBegin;
    Elem16* mEnd;
    Elem16* mCapacity;
    Allocator_s00537390 mAllocator;

    void DoFreeRange(Elem16* p, uint32_t /*n*/)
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
    void DoInsertValue(Elem16* pos, const Elem16* value);
};

// @ 0x00537390
void ElemVec16_s00537390::DoInsertValue(Elem16* pos, const Elem16* value)
{
    if (mEnd != mCapacity)
    {
        const Elem16* v = value;
        if (v >= pos && v < mEnd)
            ++v;

        new (mEnd) Elem16(*(mEnd - 1));
        CopyBackwardAlgo_s00537390<Elem16>::CopyBackward(pos, mEnd - 1, mEnd);
        *pos = *v;
        ++mEnd;
    }
    else
    {
        ScratchSlots_s00537390<16>();
        uint32_t prevCount = mEnd - mBegin;                 // current size
        uint32_t newCount = prevCount > 0 ? prevCount * 2 : 1;
        Elem16* result = newCount ? (Elem16*)EASTL_Allocate(&mAllocator, newCount * sizeof(Elem16), 4, 0) : 0;
        Elem16* nCount = UninitCopy16(mBegin, pos, result);  // running end of the new buffer
        new (nCount) Elem16(*value);
        nCount = nCount + 1;
        nCount = UninitCopy16(pos, mEnd, nCount);
        DoFreeRange(mBegin, mCapacity - mBegin);
        mBegin = result;
        mEnd = nCount;
        mCapacity = result + newCount;
    }
}
