// src/game/UTFSpore_Win32/HTTPServerPlugin.cpp -- migrated from slice(s) s0091b5d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/HTTPServerPlugin.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Dasm/DisassemblerX86.h"
#include <string.h>

// ---- items of slice s0091b5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
extern "C" char g_13ebb38[];    // 0x013ebb38 EASTL allocator.h path
extern "C" char g_13f2150[];    // 0x013f2150 "EASTL"
void* EAAllocate(u32 size, const char* name, int flags, int debugFlags, const char* file, int line);  // 0x00f473a0
void  OpDelete(void* p);                                    // 0x00f47380

struct PackStr {
    char* mpBegin;   // 0
    char* mpEnd;     // 4
    char* mpCap;     // 8

    void Insert(char* pos, const char* first, const char* last);  // 0x0068c9e0
};

struct EStr : PackStr {
    EStr* replace_0091ba20(char* first, char* last, const char* newFirst, const char* newLast); // 0x0091b880
    EStr* replace_0091ba20(u32 pos, u32 n, const char* src); // 0x0091ba20
};

template <typename T>
static inline const T& min_alt_0091ba20(const T& a, const T& b)
{
    return b < a ? b : a;
}
// ---- items of slice s0091b5d0 end

// @ 0x0091b880
EStr* EStr::replace_0091ba20(char* first, char* last, const char* newFirst, const char* newLast)
{
    const u32 nNew = (u32)(newLast - newFirst);
    const u32 nOld = (u32)(last - first);
    if (nNew <= nOld) {
        if (newFirst <= last && newLast > first)
            memmove(first, newFirst, nNew);
        else
            memcpy(first, newFirst, nNew);
        char* pDest = first + nNew;
        if (pDest != last) {
            memmove(pDest, last, (u32)(mpEnd - last) + 1);
            mpEnd += pDest - last;
        }
        return this;
    }
    if (newFirst <= last && newLast > first) {
        // the new text lies inside this string: build the result in a fresh buffer
        const u32 nNewLength = (u32)(mpEnd - mpBegin) - nOld + nNew;
        const u32 nCap = (u32)(mpCap - mpBegin) - 1;
        const u32 nGrown = nCap > 8 ? nCap * 2 : 8;
        const u32 nNewCap = nGrown < nNewLength ? nNewLength : nGrown;
        char* pNew = (char*)EAAllocate(nNewCap + 1, g_13f2150, 0, 0, g_13ebb38, 0xd1);
        char* pDest = pNew;
        memcpy(pDest, mpBegin, (u32)(first - mpBegin));
        pDest += first - mpBegin;
        memcpy(pDest, newFirst, nNew);
        pDest += nNew;
        const u32 nTail = (u32)(mpEnd - last);
        memcpy(pDest, last, nTail);
        pDest += nTail;
        *pDest = 0;
        if (mpCap - mpBegin > 1 && mpBegin)
            OpDelete(mpBegin);
        mpBegin = pNew;
        mpEnd = pDest;
        mpCap = pNew + nNewCap + 1;
        return this;
    }
    const char* pMid = newFirst + nOld;
    if (newLast > first && newFirst <= last)
        memmove(first, newFirst, (u32)(pMid - newFirst));
    else
        memcpy(first, newFirst, (u32)(pMid - newFirst));
    Insert(last, pMid, newLast);
    return this;
}

// @ 0x0091ba20
EStr* EStr::replace_0091ba20(u32 pos, u32 n, const char* src)
{
    const u32 nLength = (u32)(mpEnd - mpBegin);
    const u32& n2 = min_alt_0091ba20(n, nLength - pos);
    return replace_0091ba20(mpBegin + pos, mpBegin + pos + n2, src, src + strlen(src));
}
