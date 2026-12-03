// src/game/UTFSpore_Win32/HTTPServerPlugin.cpp -- migrated from slice(s) s0091b5d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/HTTPServerPlugin.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Dasm/DisassemblerX86.h"
#include <string.h>

// ---- items of slice s0091b5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
void  MemCopy(void* d, const void* s, unsigned n);          // 0x011e073e
void  MemMove(void* d, const void* s, unsigned n);          // 0x011e0744
struct EStr {
    char* mpBegin;   // 0
    char* mpEnd;     // 4
    char* mpCap;     // 8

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
EStr* StrReplace(EStr* self, char* first, char* last, char* newFirst, char* newLast)
{
    u32 nNew = (u32)(newLast - newFirst);
    u32 nRemoved = (u32)(last - first);
    if (nNew >= nRemoved) {
        if (first <= last && last > newFirst && first < last)
            MemMove(first, newFirst, nNew);
        else
            MemCopy(first, newFirst, nNew);
        char* grown = first + nNew;
        if (grown != last) {
            MemMove(grown, last, (u32)(self->mpEnd - last) + 1);
            self->mpEnd += (u32)(grown - last);
        }
        return self;
    }
    return self;
}

// @ 0x0091ba20
EStr* EStr::replace_0091ba20(u32 pos, u32 n, const char* src)
{
    const u32 nLength = (u32)(mpEnd - mpBegin);
    const u32& n2 = min_alt_0091ba20(n, nLength - pos);
    return replace_0091ba20(mpBegin + pos, mpBegin + pos + n2, src, src + strlen(src));
}
