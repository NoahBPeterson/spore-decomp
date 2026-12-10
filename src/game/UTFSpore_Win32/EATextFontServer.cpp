// src/game/UTFSpore_Win32/EATextFontServer.cpp -- migrated from slice(s) s006ab3d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextFontServer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <intrin.h>

struct WideStringView {
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
};

// @ 0x006ab760
// is the wide string at self equal to the zero-terminated key?
bool FUN_006ab760(void* self, const wchar_t* key)
{
    const wchar_t* e = key;
    while (*e != 0)
        e = e + 1;
    const WideStringView* s = (const WideStringView*)self;
    const wchar_t* a = s->mpBegin;
    int len = s->mpEnd - a;
    int keyLen = e - key;
    if (len == keyLen) {
        for (int i = 0; i < len; ++i) {
            if (a[i] != key[i])
                return false;
        }
        return true;
    }
    return false;
}
