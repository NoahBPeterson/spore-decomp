// src/game/SPEngine/DebugConsoleW32.cpp -- migrated from slice(s) s006bb1c0 by tools/migrate/rewrite.py
// Object file: SPEngine/DebugConsoleW32.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "SP/cString.h"
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
void __cdecl EASTL_dealloc(void*) throw();

// ---- items of slice s006bb1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   __cdecl memcmp(const void*, const void*, size_t);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
#pragma intrinsic(memcmp)
struct BaseA2 { virtual ~BaseA2() {} };
static __forceinline wchar_t* CharStringUninitializedCopy_6bb6c0(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
{
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(wchar_t));
    return pDestination + (pSourceEnd - pSource);
}
struct WStr16 {            // eastl::basic_string<wchar_t>: begin, end, capacity + allocator word
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAlloc;
    WStr16() {}
    // eastl basic_string(const T* p, size_type n) = RangeInitialize(p, p + n): AllocateSelf(n + 1),
    // CharStringUninitializedCopy (memmove thunk, returns dst + n), terminator.
    __forceinline void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        const int n = (int)(pEnd - pBegin);
        ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy_6bb6c0(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    __forceinline WStr16(const wchar_t* p, int n)
    {
        RangeInitialize(p, p + n);
    }
    ~WStr16()
    {
        if ((int)(((char*)mpCapacity - (char*)mpBegin) & 0xfffffffe) > 2 && mpBegin) EASTL_dealloc(mpBegin);
    }
};
class DebugMessage_s006b_b1c0 : public BaseA2 { public:
    WStr16 mText;
    long   mRef;
    DebugMessage_s006b_b1c0() : mRef(0) {}
    DebugMessage_s006b_b1c0(const wchar_t* src, int count);

   // ~DebugMessage 0x6bb690; its ??_G 0x6bb760 is compiler generated from it
};
class DebugMessage : public BaseA2 { public:
    WStr16 mText;
    long   mRef;
    DebugMessage() : mRef(0) {}
    DebugMessage(const wchar_t* src, int count);
    virtual ~DebugMessage();   // ~DebugMessage 0x6bb690; its ??_G 0x6bb760 is compiler generated from it
};
// ---- items of slice s006bb1c0 end

// @ 0x006bb670
int __fastcall FUN_006bb670(void* self)
{
    int obj = (int)(size_t)self;
    long n = _InterlockedDecrement((volatile long*)((char*)obj + 0x14));
    if (n == 0 && obj) ((void(__thiscall*)(int, int))(*(int**)obj)[0])(obj, 1);
    return n;
}

// @ 0x006bb690

// @ 0x006bb6c0
DebugMessage_s006b_b1c0::DebugMessage_s006b_b1c0(const wchar_t* src, int count)
    : mText(src, count)
{
    _InterlockedExchange(&mRef, 0);
}

// @ 0x006bb760
DebugMessage::~DebugMessage()
{}
