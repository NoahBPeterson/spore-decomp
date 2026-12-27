// slice s006b47a0, second translation unit: EASTL map/string helpers that are
// only partially reconstructed (see partial.txt). Kept separate so the main
// TU still sees them as opaque out-of-line calls.
// Flags: /O2 /MD /Gy /EHsc /GS- /TP
#include "types.h"

typedef unsigned short wchar16;

void __cdecl operator_delete__(void* p);   // 0x00f47380

// eastl::basic_string<wchar_t> core (used at 0x006b5110/0x006b51a0/0x006b53a0)
struct StrW {
    uint32_t mpBegin;      // +0
    uint32_t mpEnd;        // +4
    uint32_t mpCapacity;   // +8
    uint32_t mAllocator;   // +0xc (empty eastl allocator, 4 bytes padded)
    void RangeInitialize(const wchar16* src);     // 0x00579a90
    void assign(uint32_t begin, uint32_t end);    // 0x00423650
    void AllocateSelf(uint32_t n);                // 0x00429760
    void push_back(wchar16 ch);                   // 0x004f6510
    void Append(uint32_t begin, uint32_t end);    // 0x00429580
    ~StrW()
    {
        if (((int)((mpCapacity - mpBegin) & 0xfffffffeu) > 2) && mpBegin != 0)
            operator_delete__((void*)mpBegin);
    }
};

// @ 0x006b53a0
StrW __cdecl FUN_006b53a0(wchar16 ch, const StrW* other)
{
    StrW r;
    r.mpBegin = 0;
    r.mpEnd = 0;
    r.mpCapacity = 0;
    r.AllocateSelf(((int)(other->mpEnd - other->mpBegin) >> 1) + 2);
    *(wchar16*)r.mpEnd = 0;
    r.push_back(ch);
    r.Append(other->mpBegin, other->mpEnd);
    return r;
}

// ---------------------------------------------------------------------------
// 0x006b51a0: the same code as 0x006b51a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006b51a0 {
void __cdecl operator delete[](void* p) throw();
struct String16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    __declspec(noalias) void RangeInitialize(const wchar_t* p);                         // 0x00579a90
    __declspec(noalias) String16& assign(const wchar_t* pBegin, const wchar_t* pEnd);   // 0x00423650
    String16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~String16()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    String16& operator=(const String16& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
struct StringMap {
    String16& operator[](const int& key);                           // 0x0068d340
};
extern int       gnStrings;         // 0x01605350
extern StringMap gStrings;          // 0x015308a8

// @ 0x006b51a0
int __cdecl AddString(const wchar_t* pText)
{
    ++gnStrings;
    gStrings[gnStrings] = String16(pText);
    return gnStrings;
}
}  // namespace port_006b51a0
