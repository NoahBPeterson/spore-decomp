// EASTL vector<basic_string> helper instantiations (relocate, lower_bound, DoInsertValue),
// moved from match/slices/s00549e40.

#include "types.h"
#include "eastl/memory.h"
#include "eastl/string.h"
#include <new>
#include <wchar.h>
#pragma intrinsic(wcscmp)

struct WString {  // defined in SPGonzago/SPCinematicManager.cpp
    void FreeBuffer();  // 0x004237d0
};
extern "C" int __cdecl FUN_0054b400(int first, int last, int result);  // 0x0054b400 (SPBake/_at_0054b400.cpp)

struct Elem16 { uint32_t mData[4]; };
Elem16* uninitialized_copy_ptr(Elem16* first, Elem16* last, Elem16* dest);                   // 0x004fdcb0
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);  // 0x0042dee0

namespace {
__forceinline void DestroyString_s00549e40(eastl::string16* p, int flags)
{
    ((WString*)p)->FreeBuffer();
    if (flags & 1)
        operator delete[](p);
}
template <int N> inline void ScratchSlots_s00549e40() { int s[N]; }
inline void DestroyRelocated_s00549e40(eastl::string16* first, eastl::string16* last, eastl::string16* dest)
{
    ScratchSlots_s00549e40<3>();  // retail's unused stack slots
    for (; first != last; ++first, ++dest)
        DestroyString_s00549e40(first, 0);
}
inline void DestructRelocated_s00549e40(eastl::string16* first, eastl::string16* last, eastl::string16* dest)
{
    const bool bTrivialDestructor = false;
    int nCount;  // unused, but its stack slot is in retail's frame
    DestroyRelocated_s00549e40(first, last, dest);
}
}

// @ 0x00549e40
eastl::string16* UninitializedRelocate_s00549e40(eastl::string16* first, eastl::string16* last, eastl::string16* result)
{
    const bool bTrivialCopy = false;
    eastl::string16* const pEnd = (eastl::string16*)FUN_0054b400((int)first, (int)last, (int)result);
    DestructRelocated_s00549e40(first, last, result);
    return pEnd;
}

namespace lb_s00549f80 {
struct WLess {
    bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; }
};
struct InTag { InTag() {} };
struct RaTag : InTag { RaTag() {} };
template<class It> inline int distance_impl(It first, It last, RaTag) { return last - first; }
template<class It> inline int distance(It first, It last) { return distance_impl(first, last, RaTag()); }
template<class It> inline void advance_impl(It& i, int n, RaTag) { i += n; }
template<class It> inline void advance(It& i, int n) { advance_impl(i, n, RaTag()); }
struct LessString {
    WLess mCompare;
    bool operator()(const eastl::string16& a, const eastl::string16& b) const
    { return mCompare(a.mpBegin, b.mpBegin); }
};
struct Entry {
    const wchar_t* first;
    int second;
};
struct LessEntry {
    WLess mCompare;
    bool operator()(const Entry& a, const Entry& b) const
    { return mCompare(a.first, b.first); }
};
}

// @ 0x00549f80
eastl::string16* LowerBoundString_s00549f80(eastl::string16* first, eastl::string16* last, const eastl::string16& value, lb_s00549f80::LessString compare)
{
    int d = lb_s00549f80::distance(first, last);
    while (d > 0) {
        eastl::string16* i = first;
        int d2 = d >> 1;
        lb_s00549f80::advance(i, d2);
        if (compare(*i, value)) {
            first = ++i;
            d -= d2 + 1;
        } else
            d = d2;
    }
    return first;
}

namespace pv_s0054a070 {
template <int N> inline void ScratchSlots() { int s[N]; }
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    eastl::copy_backward_impl::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace pv_s0054a070

// vector of 16-byte string handles.
struct Vector16_s0054a070 {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
    int mAlloc[2];
    void DoInsertValue(Elem16* position, const Elem16& value);
    void DoFree(Elem16* p, unsigned int n)
    {
        if (p)
            pv_s0054a070::FreeBlock(p, n * sizeof(Elem16));
    }
};

// @ 0x0054a070
void Vector16_s0054a070::DoInsertValue(Elem16* position, const Elem16& value)
{
    if (mpEnd != mpCapacity) {
        const Elem16* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Elem16(*(mpEnd - 1));
        pv_s0054a070::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem16* const pNewData = nNewSize ? (Elem16*)EASTL_Allocate(&mAlloc, nNewSize * sizeof(Elem16), 8, 0) : 0;
        Elem16* pNewEnd = uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Elem16(value);
        ++pNewEnd;
        pNewEnd = uninitialized_copy_ptr(position, mpEnd, pNewEnd);
        pv_s0054a070::ScratchSlots<16>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0054a2d0
lb_s00549f80::Entry* LowerBoundEntry_s0054a2d0(lb_s00549f80::Entry* first, lb_s00549f80::Entry* last, const lb_s00549f80::Entry& value, lb_s00549f80::LessEntry compare)
{
    int d = lb_s00549f80::distance(first, last);
    while (d > 0) {
        lb_s00549f80::Entry* i = first;
        int d2 = d >> 1;
        lb_s00549f80::advance(i, d2);
        if (compare(*i, value)) {
            first = ++i;
            d -= d2 + 1;
        } else
            d = d2;
    }
    return first;
}
