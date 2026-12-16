// Slice s00549e40: SP::Pollen / EASTL vector<basic_string> operation instantiations
// (uninitialized_copy+destruct, lower_bound, DoInsertValue, copy-ctor, assign).
// Module flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast (no /EHsc).
#include "types.h"

// ---------------------------------------------------------------- externals
void* EAAlloc(void* alloc, int size, int align, int flags);        // 0x42dee0
void  EADealloc(void* p);                                          // 0xf47380
void* UninitCopy10(void* first, void* last, void* result);         // 0x54b400
void* Sub_4fdcb0(void* first, void* last, void* result);           // 0x4fdcb0
void* Sub_54b2f0(void* self, int n, void* first, void* last);      // 0x54b2f0
void* Sub_54b250(void* first, void* last, void* result);           // 0x54b250
void* Sub_54b350(void* first, void* last, void* result);           // 0x54b350
void* Sub_54b480(void* self, int n, void* first, void* last);      // 0x54b480
void* Sub_54b510(void* out, void* first, void* last, void* result, int tag); // 0x54b510
void* Sub_54b5b0(void* first, void* last, void* result);           // 0x54b5b0
void* Sub_54b630(void* first, void* last, void* result);           // 0x54b630
void  Sub_5477e0(void* self);                                      // 0x5477e0

// 16-byte header shared by the vectors and the string elements (3 pointers + allocator).
struct WStr {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mAlloc;
    void Alloc040(const void* b, const void* e);   // 0x47d390 basic_string<char>::RangeCtor
    void FreeBuffer();                             // 0x004237d0
    void Assign(const void* b, const void* e);     // 0x00423650 (wide string assign)
    void AllocateSelf(const void* b, const void* e); // 0x00423820
    void AAssign(const void* b, const void* e);    // 0x00454cb0 (narrow string assign)
};
// 20-byte map element: key + 16-byte string.
struct Pair20 {
    uint32_t  key;
    WStr      str;
};

// Vector header with member helpers (all __thiscall in the original).
struct V {
    char*  mpBegin;
    char*  mpEnd;
    char*  mpCapacity;
    int    mAlloc;
    void* FUN_0054a070(WStr* position, const WStr* value);
    void* FUN_0054a470(const Pair20* src);
    void* FUN_0054a670(char* other);
    void* FUN_0054a920(Pair20* position, const Pair20* value);
    void* FUN_0054aba0(char* other);
    void* FUN_0054ac70(char* other);
};

// Inline string comparison, -1 / 0 / 1 (matches the inlined basic_string::compare).
static __forceinline int WCompare(const uint16_t* a, const uint16_t* b) {
    for (;;) {
        uint16_t ca = *a;
        uint16_t cb = *b;
        if (ca != cb) return ca < cb ? -1 : 1;
        if (ca == 0) return 0;
        ca = a[1];
        cb = b[1];
        if (ca != cb) return ca < cb ? -1 : 1;
        a += 2;
        b += 2;
        if (ca == 0) return 0;
    }
}

// 0x00549e40: not byte-exact; the byte-exact version is the lifted one in match/slices/s00549e40/s00549e40_lifted.cpp
void* FUN_00549e40(char* first, char* last, char* result)
{
    void* res = UninitCopy10(first, last, result);
    char* tmp = result;
    while (first != last) {
        ((WStr*)(first))->FreeBuffer();
        first += 0x10;
        tmp += 0x10;
    }
    return res;
}

extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
namespace lb_549f80 {
struct Elem8 { const wchar_t* first; int second; };
struct WLess {
    bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; }
};
struct InTag { InTag() {} };
struct RaTag : InTag { RaTag() {} };
template<class It> inline int distance_impl(It first, It last, RaTag) { return last - first; }
template<class It> inline int distance(It first, It last) { return distance_impl(first, last, RaTag()); }
template<class It> inline void advance_impl(It& i, int n, RaTag) { i += n; }
template<class It> inline void advance(It& i, int n) { advance_impl(i, n, RaTag()); }
struct LessW16 {
    WLess mCompare;
    bool operator()(const WStr& a, const WStr& b) const
    { return mCompare((const wchar_t*)a.mpBegin, (const wchar_t*)b.mpBegin); }
};
struct LessW8 {
    WLess mCompare;
    bool operator()(const Elem8& a, const Elem8& b) const
    { return mCompare(a.first, b.first); }
};
}

// @ 0x00549f80
WStr* FUN_00549f80(WStr* first, WStr* last, const WStr& value, lb_549f80::LessW16 compare)
{
    int d = lb_549f80::distance(first, last);
    while (d > 0) {
        WStr* i = first;
        int d2 = d >> 1;
        lb_549f80::advance(i, d2);
        if (compare(*i, value)) {
            first = ++i;
            d -= d2 + 1;
        } else
            d = d2;
    }
    return first;
}

// 0x0054a070: eastl::vector<16-byte POD string handle>::DoInsertValue (byte-exact as Pod16Vec_54a070 below)
#include <new>
struct Pod16_54a070 { uint32_t mData[4]; };
namespace pv_54a070 {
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
    EADealloc(pBlock);
}
}  // namespace pv_54a070
struct Pod16Vec_54a070 {
    Pod16_54a070* mpBegin;
    Pod16_54a070* mpEnd;
    Pod16_54a070* mpCapacity;
    int mAlloc[2];
    void DoInsertValue(Pod16_54a070* position, const Pod16_54a070& value);
    void DoFree(Pod16_54a070* p, unsigned int n)
    {
        if (p)
            pv_54a070::FreeBlock(p, n * sizeof(Pod16_54a070));
    }
};

// @ 0x0054a070
void Pod16Vec_54a070::DoInsertValue(Pod16_54a070* position, const Pod16_54a070& value)
{
    if (mpEnd != mpCapacity) {
        const Pod16_54a070* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Pod16_54a070(*(mpEnd - 1));
        pv_54a070::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Pod16_54a070* const pNewData = nNewSize ? (Pod16_54a070*)EAAlloc(&mAlloc, nNewSize * sizeof(Pod16_54a070), 8, 0) : 0;
        Pod16_54a070* pNewEnd = (Pod16_54a070*)Sub_4fdcb0(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Pod16_54a070(value);
        ++pNewEnd;
        pNewEnd = (Pod16_54a070*)Sub_4fdcb0(position, mpEnd, pNewEnd);
        pv_54a070::ScratchSlots<16>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0054a2d0
lb_549f80::Elem8* FUN_0054a2d0(lb_549f80::Elem8* first, lb_549f80::Elem8* last, const lb_549f80::Elem8& value, lb_549f80::LessW8 compare)
{
    int d = lb_549f80::distance(first, last);
    while (d > 0) {
        lb_549f80::Elem8* i = first;
        int d2 = d >> 1;
        lb_549f80::advance(i, d2);
        if (compare(*i, value)) {
            first = ++i;
            d -= d2 + 1;
        } else
            d = d2;
    }
    return first;
}

// 0x0054a470: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054a470/s0054a470.cpp
void* V::FUN_0054a470(const Pair20* src)
{
    Pair20* self = (Pair20*)this;
    self->key = src->key;
    self->str.mpBegin = 0;
    self->str.mpEnd = 0;
    self->str.mpCapacity = 0;
    self->str.Alloc040(src->str.mpBegin, src->str.mpEnd);
    return this;
}

// 0x0054a670: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054a670/s0054a670.cpp
void* V::FUN_0054a670(char* otherp)
{
    V* other = (V*)otherp;
    if (otherp != (char*)this) {
        int n = (int)(other->mpEnd - other->mpBegin) / 0x14;
        if ((unsigned)((int)(mpCapacity - mpBegin) / 0x14) < (unsigned)n) {
            void* buf = Sub_54b2f0((char*)this, n, other->mpBegin, other->mpEnd);
            char* p = mpBegin;
            char* e = mpEnd;
            while (p < e) { Sub_5477e0(p); p += 0x14; }
            if (mpBegin != 0) EADealloc(mpBegin);
            mpBegin = (char*)buf;
            mpCapacity = (char*)buf + n * 0x14;
        } else if ((unsigned)((int)(mpEnd - mpBegin) / 0x14) < (unsigned)n) {
            char* off = other->mpBegin + ((int)(mpEnd - mpBegin) / 0x14) * 0x14;
            Sub_54b5b0(other->mpBegin, off, mpBegin);
            Sub_54b250(off, other->mpEnd, mpEnd);
        } else {
            char* d = (char*)Sub_54b5b0(other->mpBegin, other->mpEnd, mpBegin);
            char* e = mpEnd;
            while (d < e) { Sub_5477e0(d); d += 0x14; }
        }
        mpEnd = mpBegin + n * 0x14;
    }
    return this;
}

// 0x0054a920: eastl::vector<pair<uint32_t, string>>::DoInsertValue (byte-exact as PairVec_54a920 below)
#include <new>
struct StrA_54a920 {                               // eastl::basic_string<char> (0x10)
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAlloc;
    StrA_54a920& operator=(const StrA_54a920& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    StrA_54a920& assign(const char* pBegin, const char* pEnd);   // 0x00454cb0
};
struct Pair20_54a920 {
    uint32_t first;
    StrA_54a920 second;
    Pair20_54a920(const Pair20_54a920& x);                        // 0x0054a470
};
Pair20_54a920* CopyPairs_54b350(Pair20_54a920* first, Pair20_54a920* last, Pair20_54a920* dest);          // 0x0054b350
Pair20_54a920* CopyPairsBackward_54b630(Pair20_54a920* first, Pair20_54a920* last, Pair20_54a920* dest);  // 0x0054b630
namespace pv_54a920 {
template <int N> inline void ScratchSlots() { int s[N]; }
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    ScratchSlots<4>();
    CopyPairsBackward_54b630(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    EADealloc(pBlock);
}
}  // namespace pv_54a920
struct PairVec_54a920 {
    Pair20_54a920* mpBegin;
    Pair20_54a920* mpEnd;
    Pair20_54a920* mpCapacity;
    int mAlloc[2];
    void DoInsertValue(Pair20_54a920* position, const Pair20_54a920& value);
    void DoFree(Pair20_54a920* p, unsigned int n)
    {
        if (p)
            pv_54a920::FreeBlock(p, n * sizeof(Pair20_54a920));
    }
};

// @ 0x0054a920
void PairVec_54a920::DoInsertValue(Pair20_54a920* position, const Pair20_54a920& value)
{
    if (mpEnd != mpCapacity) {
        const Pair20_54a920* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Pair20_54a920(*(mpEnd - 1));
        pv_54a920::ScratchSlots<2>();
        pv_54a920::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Pair20_54a920* const pNewData = nNewSize ? (Pair20_54a920*)EAAlloc(&mAlloc, nNewSize * sizeof(Pair20_54a920), 4, 0) : 0;
        Pair20_54a920* pNewEnd = CopyPairs_54b350(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Pair20_54a920(value);
        ++pNewEnd;
        pNewEnd = CopyPairs_54b350(position, mpEnd, pNewEnd);
        pv_54a920::ScratchSlots<28>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0054aba0
void* V::FUN_0054aba0(char* otherp)
{
    V* other = (V*)otherp;
    int n = (int)(other->mpEnd - other->mpBegin) >> 4;
    WStr* buf = (n == 0) ? 0 : (WStr*)EAAlloc(&mAlloc, n << 4, 4, 0);
    mpBegin = (char*)buf;
    mpEnd = (char*)buf;
    mpCapacity = (char*)buf + n * 0x10;
    void* out;
    unsigned char tag;
    Sub_54b510(&out, other->mpBegin, other->mpEnd, buf, tag);
    mpEnd = (char*)out;
    return this;
}

// 0x0054ac70: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054ac70/s0054ac70.cpp
void* V::FUN_0054ac70(char* otherp)
{
    V* other = (V*)otherp;
    if (otherp != (char*)this) {
        int n = (int)(other->mpEnd - other->mpBegin) >> 4;
        if ((unsigned)((int)(mpCapacity - mpBegin) >> 4) < (unsigned)n) {
            void* buf = Sub_54b480((char*)this, n, other->mpBegin, other->mpEnd);
            char* p = mpBegin;
            char* e = mpEnd;
            while (p < e) { ((WStr*)(p))->FreeBuffer(); p += 0x10; }
            if (mpBegin != 0) EADealloc(mpBegin);
            mpBegin = (char*)buf;
            mpCapacity = (char*)buf + n * 0x10;
        } else if ((unsigned)((int)(mpEnd - mpBegin) >> 4) < (unsigned)n) {
            WStr* dst = (WStr*)mpBegin;
            WStr* mid = (WStr*)other->mpBegin + ((int)(mpEnd - mpBegin) >> 4);
            for (WStr* src = (WStr*)other->mpBegin; src != mid; src = src + 1) {
                if (src != dst) dst->Assign(src->mpBegin, src->mpEnd);
                dst = dst + 1;
            }
            void* end;
            Sub_54b510(&end, mid, other->mpEnd, dst, 0);
        } else {
            WStr* dst = (WStr*)mpBegin;
            for (WStr* src = (WStr*)other->mpBegin; src != (WStr*)other->mpEnd; src = src + 1) {
                if (src != dst) dst->Assign(src->mpBegin, src->mpEnd);
                dst = dst + 1;
            }
            char* p = (char*)dst;
            char* e = mpEnd;
            while (p < e) { ((WStr*)(p))->FreeBuffer(); p += 0x10; }
        }
        mpEnd = mpBegin + n * 0x10;
    }
    return this;
}
