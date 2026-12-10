// src/game/UTFSpore_Win32/EATextFontServer.cpp -- migrated from slice(s) s006ab3d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextFontServer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <intrin.h>

static __forceinline bool EqualBytes(const char* q, const char* p, unsigned bytes)
{
    while (bytes >= 4) {
        if (*(const unsigned*)q != *(const unsigned*)p)
            return false;
        bytes -= 4;
        p += 4;
        q += 4;
    }
    if (bytes) {
        if (*p != *q)
            return false;
        if (bytes > 1) {
            if (p[1] != q[1])
                return false;
            if (bytes > 2 && p[2] != q[2])
                return false;
        }
    }
    return true;
}

// @ 0x006ab760
bool FUN_006ab760(void* self, const wchar_t* key)
{
    const wchar_t* const* range = (const wchar_t* const*)self;
    const wchar_t* e = key;
    while (*e)
        ++e;
    unsigned n = (unsigned)(e - key);
    const wchar_t* b = range[0];
    return (unsigned)(range[1] - b) == n && EqualBytes((const char*)b, (const char*)key, n * 2);
}
