// src/game/SPEngine/_at_006a0000.cpp -- migrated from slice(s) s006ab3d0, s006abed0, s006ad580, s006ae090 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_006a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <intrin.h>
#include <wchar.h>
#include "SP/EditorBaseHelpers.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// unnamed retail callees and globals (address in the comment)
void WString_Assign(const wchar_t* first, const wchar_t* last);   // 0x00423650 (basic_string<wchar_t>::assign)

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

// --- Win32 registry API (imported, stdcall) ---------------------------------
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExW(void* hKey, const wchar_t* lpSubKey,
        unsigned long ulOptions, unsigned long samDesired, void** phkResult);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExW(void* hKey, const wchar_t* lpValueName,
        unsigned long* lpReserved, unsigned long* lpType, unsigned char* lpData, unsigned long* lpcbData);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void* hKey);
extern "C" __declspec(dllimport) long __stdcall RegEnumKeyExW(void* hKey, unsigned long dwIndex,
        wchar_t* lpName, unsigned long* lpcchName, unsigned long* lpReserved, wchar_t* lpClass,
        unsigned long* lpcchClass, void* lpftLastWriteTime);

// ===========================================================================
// eastl::basic_string<wchar_t>
// ===========================================================================
struct WString {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void*    mAllocator; // +0xc

    WString() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    WString(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; range_initialize(p); }
    ~WString()
    {
        int n = (int)((char*)mpCapacity - (char*)mpBegin);
        if ((n & -2) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }

    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
    void assign(const wchar_t* p, unsigned n);                 // @ 0x006ab7e0
    void range_initialize(const wchar_t* p) { ((cWString*)this)->RangeInitialize(p); }   // 0x00579a90
    int  rfind(wchar_t c, unsigned pos) const;                 // 0x0041dfc0
    void erase(unsigned pos, unsigned count);                  // 0x004228e0
    WString(const WString& src, unsigned pos, unsigned count); // 0x0065bce0
};

void WStr_Format(WString* out, const wchar_t* fmt, uint32_t value);   // 0x0041e050

// --- eastl wstring vector used by the RegEnumKeyExW enumeration ------------
namespace eastl {
class allocator;
template <typename T, typename A> class basic_string;
}
typedef eastl::basic_string<wchar_t, eastl::allocator> EAWString;
EAWString* CopyWStrings(const EAWString* first, const EAWString* last, EAWString* dst);  // 0x0084ab40
struct WStrVector {
    WString* mpBegin;      // +0
    WString* mpEnd;        // +4
    WString* mpCapacity;   // +8
    void push_back(const WString& value);                    // 0x00553f10
    WString* DoDestroyValues(WString* first, WString* last); // 0x0084aad0
};

// --- subobject constructors referred to by the big object constructor ------
struct cPropertyList {
    void Ctor();   // 0x006a1c40
};

struct cArguments_s006ab3d0 {
    void Ctor();   // 0x00837ff0
};

// --- property descriptor blocks (0x20-byte stride) -------------------------
struct PropBlock {
    void*    mpSchema;     // +0x00 = 0x0154df28
    uint32_t mCount;       // +0x04 = 1
    void*    mpValue;      // +0x08
    float    mMin;         // +0x0c = 1.0f
    float    mMax;         // +0x10 = 2.0f
    void*    mpDefault;    // +0x14
    uint32_t mUnused18;
    uint32_t mUnused1c;
};

struct PropBlockTail {     // last block, clipped by the string member at +0x1c
    void*    mpSchema;
    uint32_t mCount;
    void*    mpValue;
    float    mMin;
    float    mMax;
    void*    mpDefault;
    uint32_t mUnused18;
};

// Addresses of constants/data in the original image (absolute, as in retail).
#define VA_EMPTY16    0x01667bac
#define VA_EMPTY16_1  0x01667bad
#define VA_ONE_F      0x01485720
#define VA_TWO_F      0x01470f1c

inline void InitPropBlock(PropBlock& b)
{
    b.mMin = *(const float*)VA_ONE_F;
    b.mMax = *(const float*)VA_TWO_F;
    b.mCount = 1;
    b.mpSchema = (void*)0x0154df28;
    b.mpValue = 0;
    b.mpDefault = 0;
}

inline void InitPropBlockTail(PropBlockTail& b)
{
    b.mMin = *(const float*)VA_ONE_F;
    b.mMax = *(const float*)VA_TWO_F;
    b.mCount = 1;
    b.mpSchema = (void*)0x0154df28;
    b.mpValue = 0;
    b.mpDefault = 0;
}

// --- the 0x1ec-byte object built by 006ab3d0 ------------------------------
struct CtorObj_006ab3d0 {
    void* volatile mpVtbl00;   // +0x000
    void* volatile mpVtbl04;   // +0x004
    volatile long  mAtomic08;  // +0x008
    void* volatile mpVtbl0c;   // +0x00c
    void* volatile mpFn10;     // +0x010
    uint8_t  mFlag14;          // +0x014
    uint8_t  mFlag15;          // +0x015
    char     pad16[2];
    void*    mpField18;        // +0x018
    uint8_t  mFlag1c;          // +0x01c
    char     pad1d[3];
    char     pad20[4];
    void*    mpListNext;       // +0x024 (self-referential list sentinel)
    void*    mpListPrev;       // +0x028
    volatile uint32_t mField2c;// +0x02c
    volatile uint32_t mField30;// +0x030
    void*    mpField34;        // +0x034
    char     pad38[4];
    char     mPropertyList[0x3c];   // +0x03c  cPropertyList
    PropBlock mBlocks[5];           // +0x078 0x78, 0x98, 0xb8, 0xd8, 0xf8
    uint32_t mZero118;              // +0x118
    uint32_t mZero11c;              // +0x11c
    char     pad120[0xc];
    PropBlock     mBlock5;          // +0x12c
    PropBlockTail mBlock6;          // +0x14c
    WString  mStr168;               // +0x168
    uint32_t mZero178;              // +0x178
    uint32_t mZero17c;              // +0x17c
    WString  mStr180;               // +0x180
    char     mArguments[0x44];      // +0x190  cArguments
    void*    mpField1d4;            // +0x1d4
    WString  mStr1d8;               // +0x1d8
    uint8_t  mFlag1e8;              // +0x1e8
    char     pad1e9[3];
};

// ===========================================================================
// fixed allocator
// ===========================================================================
struct ResHashAllocator_6ac260 {
    char pad00[0x10];
    void* mpFreeList;         // +0x10
    bool AddCore(int, int);   // 0x00926650
    void* AllocateAny(uint32_t size, int flags);
    void Ctor(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned); // 0x00926720
    bool Init(unsigned, unsigned, unsigned, unsigned, unsigned, void*, void*, void*);          // 0x009266b0
    ResHashAllocator_6ac260* InitDefaults(int unused);
};

// @ 0x006ab6c0
bool RegGetU32(void* hRoot, const wchar_t* subKey, const wchar_t* valueName, uint32_t* out)
{
    void* hKey = 0;
    if (RegOpenKeyExW(hRoot, subKey, 0, 1, &hKey) == 0) {
        bool ok = false;
        unsigned long type;
        if (RegQueryValueExW(hKey, valueName, 0, &type, 0, 0) == 0) {
            if (type == 4) {
                unsigned long size = 4;
                uint32_t value;
                if (RegQueryValueExW(hKey, valueName, 0, &type, (unsigned char*)&value, &size) == 0) {
                    *out = value;
                    ok = true;
                }
            }
        }
        RegCloseKey(hKey);
        return ok;
    }
    return false;
}

// @ 0x006abc90
int FUN_006abc90(void* hRoot, const wchar_t* subKey, WStrVector* out)
{
    WString* first = out->mpBegin;
    WString* last = out->mpEnd;
    WString* r = (WString*)CopyWStrings((const EAWString*)last, (const EAWString*)last, (EAWString*)first);
    out->DoDestroyValues(r, out->mpEnd);
    out->mpEnd -= (last - first);

    void* hKey = 0;
    if (RegOpenKeyExW(hRoot, subKey, 0, 8, &hKey) == 0) {
        bool stop = false;
        unsigned long index = 0;
        do {
            unsigned long size = 0x400;
            wchar_t buffer[0x402];
            long rc = RegEnumKeyExW(hKey, index, buffer, &size, 0, 0, 0, 0);
            if (rc == 0) {
                WString temp(buffer);
                out->push_back(temp);
            } else if (rc == 0x103) {
                stop = true;
            }
            ++index;
        } while (!stop);
        RegCloseKey(hKey);
        return (int)(out->mpEnd - out->mpBegin);
    }
    return 0;
}

// @ 0x006abdf0
int __fastcall FUN_006abdf0(void** self)
{
    return _InterlockedExchangeAdd((volatile long*)*self, -2);
}

// @ 0x006abe00
void __fastcall FUN_006abe00(void** self)
{
    int* p = (int*)*self;
    _InterlockedExchangeAdd((volatile long*)p, -1);
    _InterlockedIncrement((volatile long*)(p + 2)); // Advance the served writer ticket.
}

// @ 0x006abe50
void* ResHashAllocator_6ac260::AllocateAny(uint32_t size, int flags)
{
    ResHashAllocator_6ac260* self = this;
    if (size <= 0x14) {
        // pop a chunk off the free list, growing the pool until there is one
        for (;;) {
            if (*(void**)((char*)self + 0x10) == 0) {
                if (self->AddCore(0, 0))
                    continue;
                return 0;
            }
            void* c = *(void**)((char*)self + 0x10);
            *(void**)((char*)self + 0x10) = *(void**)c;
            return c;
        }
    }
    return operator new[](size, "App", flags, 0, ALLOC_FILE, 0xd1);
}

// @ 0x006abed0
void __fastcall FUN_006abed0(EA::Allocator::FixedAllocatorBase* pool) { pool->~FixedAllocatorBase(); }

// @ 0x006ae020
// Calls slot 9 of the held object's vtable.
void __fastcall FUN_006ae020(void** p)
{
    void* q = *p;
    ((void(__thiscall*)(void*))(*(void***)q)[9])(q);
}
