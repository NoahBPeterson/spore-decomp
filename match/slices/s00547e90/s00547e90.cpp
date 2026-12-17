// Slice s00547e90: EASTL vector/vector_map helpers for SP::Feed.
// Module flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"
#include <string.h>

typedef unsigned int size_t;

// ---------------------------------------------------------------- externals
void* operator new[](size_t, const char*, int, unsigned, const char*, int);
void  operator_delete__(void*); // 0x00f47380
void* FUN_0042dee0(void* alloc, int size, int align, int flags); // @ 0x42dee0
struct WStrElem {                                  // 0x10-byte wstring element
    void AllocateSelf(int first, int last);        // 0x00423820
};
void* FUN_00549e40(int a, int b, int c);           // @ 0x549e40 relocate
int   FUN_00549ec0(int a, int b, int c);           // @ 0x549ec0 copy
void* FUN_00549f80(int a, int b, int c, char d);   // @ 0x549f80 lower_bound
void  FUN_0054a070(int a, void* b);                // @ 0x54a070 insert
void* FUN_0054a2d0(int a, int b, int c, char d);   // @ 0x54a2d0 lower_bound
int   FUN_0054a3c0(int a, int b, int c);           // @ 0x54a3c0 relocate
int   FUN_00548ee0(int a);                         // @ 0x548ee0 ctor 0x118
void  FUN_00549250(int a);                         // @ 0x549250 copy 0x118
int   FUN_00549500(int a);                         // @ 0x549500 ctor 0x70
void  FUN_005496a0(int a);                         // @ 0x5496a0 move 0x70
void  FUN_00547840();                              // @ 0x547840 dtor 0x70
// The same two 0x70-byte element helpers as real thiscall members (the declarations above are cdecl
// leftovers used by the other slice functions).
struct FeedElemMove {
    void MoveFrom(void* src);      // 0x005496a0 (thiscall, ret 4)
};
struct FeedElemDtor {
    void Destroy();                // 0x00547840 (thiscall, ret 0)
};
struct WStringVector {
    void DoInsertValue(void* pos, void* value);   // 0x0054a070 (thiscall, ret 8)
};
void* DoInsertBool(void* vec, void* pos, int n);   // @ 0x11e0744
void  WStringAssign(void* self, const wchar_t* s); // eastl basic_string<wchar_t>::assign   // 0x00549e40 (equiv t3)
void  WStringAppend(void* self, const wchar_t* a, const wchar_t* b);

static int Cmp16(const unsigned short* a, const unsigned short* b)
{
    for (;;) {
        if (*b != *a) return *b < *a ? -1 : 1;
        if (*b == 0) return 0;
        a++; b++;
    }
}

#pragma intrinsic(wcscmp)
namespace er_548740 {
struct Entry16 { const wchar_t* first; int rest[3]; };
struct WLess {
    bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; }
};
struct ValueCompare {
    WLess mCompare;
    bool operator()(const wchar_t* const& a, const Entry16& b) const { return mCompare(a, b.first); }
};
struct PairIt {
    Entry16* first;
    Entry16* second;
    PairIt(Entry16* const& x, Entry16* const& y) : first(x), second(y) {}
};
Entry16* LowerBound(Entry16* first, Entry16* last, const wchar_t* const& value, WLess compare); // 0x00549f80
}

// ---------------------------------------------------------------- object
struct Obj43 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    char  mPad[0x1f4];

    void  FUN_00547e90(int* pos, int* value);
    void  FUN_00548180();
    void  FUN_005481d0(int* pos, int* value);
    void  FUN_00548400();
    void  FUN_00548450(int pos, int value);
    void* FUN_00548690(int* param_2, int* param_3);
    er_548740::PairIt FUN_00548740(const wchar_t* const& k);
    er_548740::Entry16* begin_548740() { return (er_548740::Entry16*)mpBegin; }
    er_548740::Entry16* end_548740() { return (er_548740::Entry16*)mpEnd; }
    er_548740::WLess& comp_548740() { return *(er_548740::WLess*)(mPad + 8); }
    er_548740::ValueCompare& vcomp_548740() { return *(er_548740::ValueCompare*)(mPad + 8); }
    int   FUN_00548860(int param_2, int* param_3);
    void* FUN_00548910(int* param_2, int* param_3);
    int   FUN_00548a30(int param_2, int param_3);
    void  FUN_00548b10(int param_2, int param_3);
};

// 0x00547e90: eastl::vector<wstring>::DoInsertValue (byte-exact as WStrVec_547e90::DoInsertValue below)
#include <new>
struct WStr_547e90 {                           // eastl::basic_string<wchar_t> (0x10)
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    WStr_547e90(const WStr_547e90& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    WStr_547e90& operator=(const WStr_547e90& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd);     // 0x00423820
    WStr_547e90& assign(const wchar_t* pBegin, const wchar_t* pEnd);      // 0x00423650
};
WStr_547e90* CopyWStrs_549e40(WStr_547e90* first, WStr_547e90* last, WStr_547e90* dest);   // 0x00549e40
namespace wv_547e90 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
}  // namespace wv_547e90
struct WStrVec_547e90 {
    WStr_547e90* mpBegin;
    WStr_547e90* mpEnd;
    WStr_547e90* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(WStr_547e90* position, const WStr_547e90& value);
    void DoFree(WStr_547e90* p, unsigned int n)
    {
        if (p)
            wv_547e90::FreeBlock(p, n * sizeof(WStr_547e90));
    }
};

// @ 0x00547e90
void WStrVec_547e90::DoInsertValue(WStr_547e90* position, const WStr_547e90& value)
{
    if (mpEnd != mpCapacity) {
        const WStr_547e90* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) WStr_547e90(*(mpEnd - 1));
        wv_547e90::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        WStr_547e90* const pNewData = nNewSize ? (WStr_547e90*)FUN_0042dee0(&mAllocator, nNewSize * sizeof(WStr_547e90), 4, 0) : 0;
        WStr_547e90* pNewEnd = CopyWStrs_549e40(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) WStr_547e90(value);
        ++pNewEnd;
        pNewEnd = CopyWStrs_549e40(position, mpEnd, pNewEnd);
        wv_547e90::ScratchSlots<20>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00548180
void Obj43::FUN_00548180()
{
    if (mpBegin != 0) {
        unsigned int capacityBytes = static_cast<unsigned int>(static_cast<int>(mpCapacity - mpBegin) >> 4) << 4;
        void* allocation = mpBegin;
        void* begin = allocation;
        (void)capacityBytes;
        operator_delete__(begin);
    }
}

// 0x005481d0: eastl::vector<int>::DoInsertValue (byte-exact as IntVec_5481d0::DoInsertValue below)
#include <new>
namespace iv_5481d0 {
__declspec(dllimport) void* __cdecl ImportedMemmove(void* dst, const void* src, unsigned int n);   // the CRT import
template <typename T>
inline void CopyBackwardTrivial(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    ImportedMemmove(dest - (last - first), first, (unsigned int)((char*)last - (char*)first));
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
}
template <typename T>
inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBuffer(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
}  // namespace iv_5481d0
struct IntVec_5481d0 {                 // eastl::vector<int> with an sp_vector_allocator
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(int* position, const int& value);
    void DoFree(int* p, unsigned int n)
    {
        if (p)
            iv_5481d0::FreeBuffer(p, n * sizeof(int));
    }
};

// @ 0x005481d0
void IntVec_5481d0::DoInsertValue(int* position, const int& value)
{
    if (mpEnd != mpCapacity) {
        const int* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) int(*(mpEnd - 1));
        iv_5481d0::CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        int* const pNewData = nNewSize ? (int*)FUN_0042dee0(&mAllocator, nNewSize * sizeof(int), 4, 0) : 0;
        int* pNewEnd = iv_5481d0::UninitCopyTrivial(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) int(value);
        ++pNewEnd;
        pNewEnd = iv_5481d0::UninitCopyTrivial(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00548400
void Obj43::FUN_00548400()
{
    if (mpBegin != 0) {
        unsigned int capacityBytes = static_cast<unsigned int>(static_cast<int>(mpCapacity - mpBegin) >> 2) << 2;
        void* allocation = mpBegin;
        void* begin = allocation;
        (void)capacityBytes;
        operator_delete__(begin);
    }
}

// 0x00548450: eastl::vector<0x118-byte entry>::DoInsertValue (byte-exact as EntryVec_548450::DoInsertValue below)
#include <new>
struct Entry118_548450 {
    char mData[0x118];
    Entry118_548450(const Entry118_548450& x);                    // 0x00548ee0
    Entry118_548450& operator=(const Entry118_548450& x);         // 0x00549250
};
Entry118_548450* CopyEntries_549ec0(Entry118_548450* first, Entry118_548450* last, Entry118_548450* dest);   // 0x00549ec0
namespace ev_548450 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete__(pBlock);
}
}  // namespace ev_548450
struct EntryVec_548450 {
    Entry118_548450* mpBegin;
    Entry118_548450* mpEnd;
    Entry118_548450* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(Entry118_548450* position, const Entry118_548450& value);
    void DoFree(Entry118_548450* p, unsigned int n)
    {
        if (p && ((unsigned int*)p)[-1])
            ev_548450::FreeBlock(p, n * sizeof(Entry118_548450));
    }
};

// @ 0x00548450
void EntryVec_548450::DoInsertValue(Entry118_548450* position, const Entry118_548450& value)
{
    if (mpEnd != mpCapacity) {
        const Entry118_548450* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Entry118_548450(*(mpEnd - 1));
        ev_548450::ScratchSlots<2>();
        ev_548450::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Entry118_548450* const pNewData = nNewSize ? (Entry118_548450*)FUN_0042dee0(&mAllocator, nNewSize * sizeof(Entry118_548450), 8, 0) : 0;
        Entry118_548450* pNewEnd = CopyEntries_549ec0(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Entry118_548450(value);
        ++pNewEnd;
        pNewEnd = CopyEntries_549ec0(position, mpEnd, pNewEnd);
        ev_548450::ScratchSlots<12>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// 0x00548690: not byte-exact; the byte-exact version is the lifted one in match/slices/s00548690/s00548690.cpp
void* Obj43::FUN_00548690(int* param_2, int* param_3)
{
    int base = (int)this;
    int* end = *(int**)(base + 4);
    int* dst = param_2;
    for (int* cur = param_3; cur != end; cur = cur + 4) {
        dst[0] = cur[0]; dst[1] = cur[1]; dst[2] = cur[2]; dst[3] = cur[3];
        dst = dst + 4;
    }
    *(int*)(base + 4) = *(int*)(base + 4) + (((int)param_3 - (int)param_2) >> 4) * -0x10;
    return param_2;
}

// @ 0x00548740
er_548740::PairIt Obj43::FUN_00548740(const wchar_t* const& k)
{
    using namespace er_548740;
    Entry16* const itLower(LowerBound(begin_548740(), end_548740(), k, comp_548740()));
    if ((itLower == end_548740()) || vcomp_548740()(k, *itLower))
        return PairIt(itLower, itLower);
    Entry16* itUpper(itLower);
    return PairIt(itLower, ++itUpper);
}

// @ 0x00548860
int Obj43::FUN_00548860(int param_2, int* param_3)
{
    int* p = (int*)this;
    int base = *p;
    if (param_2 == p[1] && p[1] != p[2]) {
        int* e = (int*)p[1];
        p[1] = p[1] + 0x10;
        if (e != 0) {
            e[0] = param_3[0]; e[1] = param_3[1]; e[2] = param_3[2]; e[3] = param_3[3];
        }
    } else {
        ((WStringVector*)this)->DoInsertValue((void*)param_2, param_3);
    }
    return (param_2 - base >> 4) * 0x10 + *p;
}

// @ 0x00548910
void* Obj43::FUN_00548910(int* param_2, int* param_3)
{
    int* p = (int*)this;
    int* it = (int*)FUN_0054a2d0(p[0], p[1], (int)param_3, *(char*)(p + 5));
    if (it != (int*)p[1]) {
        int cmp = Cmp16((const unsigned short*)*it, (const unsigned short*)*param_3);
        if (cmp >= 0) {
            param_2[0] = (int)it;
            param_2[1] = (int)(it + 2);
            return param_2;
        }
    }
    param_2[0] = (int)it;
    param_2[1] = (int)it;
    return param_2;
}

// 0x00548a30: not byte-exact; the byte-exact version is the lifted one in match/slices/s00548a30/s00548a30.cpp
int Obj43::FUN_00548a30(int param_2, int param_3)
{
    int base = (int)this;
    int end = *(int*)(base + 4);
    int dst = param_2;
    for (int cur = param_3; cur != end; cur = cur + 0x70) {
        ((FeedElemMove*)dst)->MoveFrom((void*)cur);
        dst = dst + 0x70;
    }
    int stop = *(int*)(base + 4);
    for (unsigned cur = (unsigned)dst; cur < (unsigned)stop; cur = cur + 0x70)
        ((FeedElemDtor*)cur)->Destroy();
    *(int*)(base + 4) = *(int*)(base + 4) + ((param_3 - param_2) / 0x70) * -0x70;
    return param_2;
}

// @ 0x00548b10  (vector of 0x70-byte entries: insert/grow)
void Obj43::FUN_00548b10(int param_2, int param_3)
{
    int* v = (int*)this;
    if (v[1] == v[2]) {
        int old = (v[1] - *v) / 0x70;
        int cap = old == 0 ? 1 : old << 1;
        int newBuf = cap == 0 ? 0 : (int)FUN_0042dee0((char*)v + 0xc, cap * 0x70, 8, 0);
        int iVar1 = FUN_0054a3c0(*v, param_2, newBuf);
        int uVar2;
        if (iVar1 == 0) uVar2 = 0;
        else uVar2 = (int)FUN_00549500(param_3);
        (void)uVar2;
        int iVar3 = FUN_0054a3c0(param_2, v[1], iVar1 + 0x70);
        iVar1 = *v;
        if (iVar1 != 0 && *(int*)(iVar1 - 4) != 0) operator_delete__((void*)iVar1);
        *v = newBuf;
        v[1] = iVar3;
        v[2] = cap * 0x70 + newBuf;
    } else {
        int src = param_3;
        if ((unsigned int)param_2 <= (unsigned int)param_3
            && (unsigned int)param_3 < (unsigned int)v[1])
            src = param_3 + 0x70;
        if (v[1] != 0) FUN_00549500(v[1] - 0x70);
        int cur = v[1] - 0x70;
        while (cur != param_2) {
            cur = cur - 0x70;
            FUN_005496a0(cur);
        }
        FUN_005496a0(src);
        v[1] = v[1] + 0x70;
    }
}
// --- equivalence checker address annotations
    void operator_delete__(...); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
