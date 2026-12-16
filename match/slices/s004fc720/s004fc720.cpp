// EASTL fixed_vector<uint32_t>::insert(pos, value), same code as 0x004281D0 (PtrVector::Insert)
// allocating through FUN_00511810 instead of 0x42DEE0.
// Flags: /Od /Ob1 /MD /Gy /EHsc /TP
#include "types.h"

typedef unsigned int uint;

void  __cdecl EASTL_allocator_deallocate(void* p);                                  // 0xF47380
void* __cdecl FUN_00511810(void* allocator, uint size, uint align, uint alignOffset);   // 0x511810

extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, uint);
extern "C" void* __cdecl memcpy(void*, const void*, uint);
#pragma intrinsic(memcpy)

inline void* operator new(unsigned int, void* p) { return p; }

inline uint32_t* MoveBackward(uint32_t* first, uint32_t* last, uint32_t* result)
{
    bool pNext; bool tag = false; pNext = false; bool copyable2 = true;
    memmove(result - (last - first), first, (char*)last - (char*)first);
    return result - (last - first);
}
inline uint32_t* CopyTrivial(uint32_t* first, uint32_t* last, uint32_t* result)
{
    bool cur = true;
    return (uint32_t*)memcpy(result, first, (char*)last - (char*)first) + (last - first);
}
inline void MarkTrivial() { bool isTrivial = true; }
inline uint32_t* UninitCopy(uint32_t* first, uint32_t* last, uint32_t* result)
{
    uint32_t* t = CopyTrivial(first, last, result);
    MarkTrivial();
    return t;
}

struct PtrVector {
    uint32_t* mBegin;
    uint32_t* mEnd;
    uint32_t* mCapEnd;
    uint32_t  mAllocator;
    uint32_t* mInline;

    void __thiscall Insert(uint32_t* pos, const uint32_t* value);   // 0x4FC720
    inline void __thiscall Free(uint32_t* old, uint cnt);
};

void __thiscall PtrVector::Free(uint32_t* old, uint bb)
{
    if (old && old != mInline) {
        void* w = old;
        EASTL_allocator_deallocate(w);
    }
}

// @ 0x004FC720
void __thiscall PtrVector::Insert(uint32_t* pos, const uint32_t* value)
{
    if (mEnd != mCapEnd) {
        const uint32_t* src = value;
        if (src >= pos && src < mEnd)
            ++src;
        new (mEnd) uint32_t(*(mEnd - 1));
        MoveBackward(pos, mEnd - 1, mEnd);
        *pos = *src;
        ++mEnd;
    } else {
        uint b = mEnd - mBegin;
        uint aa = b > 0 ? b * 2 : 1;
        uint32_t* ret = aa ? (uint32_t*)FUN_00511810(&mAllocator, aa * 4, 4, 0) : 0;
        uint32_t* i = UninitCopy(mBegin, pos, ret);
        new (i) uint32_t(*value);
        ++i;
        i = UninitCopy(pos, mEnd, i);
        Free(mBegin, mCapEnd - mBegin);
        mBegin = ret;
        mEnd = i;
        mCapEnd = ret + aa;
    }
}
