// src/game/UTFSpore_Win32/HTTPServerPlugin.cpp -- migrated from slice(s) s0091b5d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/HTTPServerPlugin.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Dasm/DisassemblerX86.h"
#include <string.h>
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// ---- items of slice s0091b5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
void  MemCopy(void* d, const void* s, unsigned n);          // 0x011e073e
extern "C" void __cdecl EASTL_allocator_deallocate(void* p);   // 0x00f47380
#define EASTL_ALLOC_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct PackStr {  // defined in SPEngine/SPID.cpp
    void Insert(char* pos, const char* first, const char* last);   // 0x0068c9e0
};
struct EStr {
    char* mpBegin;   // 0
    char* mpEnd;     // 4
    char* mpCap;     // 8

    EStr* replace_0091ba20(char* first, char* last, const char* newFirst, const char* newLast); // 0x0091b880
    void insert(char* position, const char* first, const char* last)
    {
        ((PackStr*)this)->Insert(position, first, last);
    }

    char* DoAllocate(u32 n) { return (char*)operator new[](n, "EASTL", 0, 0, EASTL_ALLOC_FILE, 0xd1); }
    void DeallocateSelf()
    {
        if ((mpCap - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
    static u32 GetNewCapacity(u32 currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
    static char* UninitializedCopy(const char* source, const char* sourceEnd, char* destination)
    {
        memcpy(destination, source, (u32)(sourceEnd - source));
        return destination + (sourceEnd - source);
    }
    char* erase(char* first, char* last)
    {
        if (first != last) {
            memmove(first, last, (u32)(mpEnd - last) + 1);
            char* const newEnd = mpEnd - (last - first);
            mpEnd = newEnd;
        }
        return first;
    }
    EStr* replace_0091ba20(u32 pos, u32 n, const char* src); // 0x0091ba20
};

template <typename T>
static inline const T& min_alt_0091ba20(const T& a, const T& b)
{
    return b < a ? b : a;
}
// ---- items of slice s0091b5d0 end

template <typename T>
static inline const T& max_alt_0091b880(const T& a, const T& b)
{
    return a < b ? b : a;
}

// @ 0x0091b880
// eastl::string::replace(first, last, newFirst, newLast)
EStr* EStr::replace_0091ba20(char* first, char* last, const char* newFirst, const char* newLast)
{
    const u32 nRemoved = (u32)(last - first);
    const u32 nNew = (u32)(newLast - newFirst);

    if (nRemoved >= nNew) {
        if ((newFirst > last) || (newLast <= first))
            memcpy(first, newFirst, (u32)(newLast - newFirst));
        else
            memmove(first, newFirst, (u32)(newLast - newFirst));
        erase(first + nNew, last);
    } else if ((newFirst > last) || (newLast <= first)) {
        // The new text is not part of this string: overwrite the old range, then insert the rest.
        const char* const newMid = newFirst + nRemoved;
        if ((newLast <= first) || (newFirst > last))
            memcpy(first, newFirst, (u32)(newMid - newFirst));
        else
            memmove(first, newFirst, (u32)(newMid - newFirst));
        insert(last, newMid, newLast);
    } else {
        const u32 nOldSize = (u32)(mpEnd - mpBegin);
        const u32 nOldCapacity = (u32)((mpCap - mpBegin) - 1);
        const u32 nNewCapacity = max_alt_0091b880((u32)GetNewCapacity(nOldCapacity), (u32)(nOldSize + (nNew - nRemoved))) + 1;

        char* const newBegin = DoAllocate(nNewCapacity);
        char* newEnd = UninitializedCopy(mpBegin, first, newBegin);
        newEnd = UninitializedCopy(newFirst, newLast, newEnd);
        newEnd = UninitializedCopy(last, mpEnd, newEnd);
        *newEnd = 0;

        DeallocateSelf();
        mpBegin = newBegin;
        mpEnd = newEnd;
        mpCap = newBegin + nNewCapacity;
    }
    return this;
}

// @ 0x0091ba20
EStr* EStr::replace_0091ba20(u32 pos, u32 n, const char* src)
{
    const u32 nLength = (u32)(mpEnd - mpBegin);
    const u32& n2 = min_alt_0091ba20(n, nLength - pos);
    return replace_0091ba20(mpBegin + pos, mpBegin + pos + n2, src, src + strlen(src));
}
