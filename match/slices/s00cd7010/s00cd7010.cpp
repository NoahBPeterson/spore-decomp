// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// Copy constructor of a wide string (begin/end/capacity, three more words) with its trailing
// fields: allocates length+1 characters, copies the characters, terminates, copies the rest.
#include "types.h"
#include <string.h>

struct WString {
    wchar_t* mpBegin;      // +0
    wchar_t* mpEnd;        // +4
    wchar_t* mpCapacity;   // +8
    uint32_t mC;           // +0xc
    float    mScale;       // +0x10
    uint32_t m14;
    uint32_t m18;

    WString(const WString& o);
    void AllocateSelf(unsigned n);     // 0x00429760
};

// @ 0x00cd7010
WString::WString(const WString& o)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    const wchar_t* src = o.mpBegin;
    int n = (o.mpEnd - src);
    AllocateSelf(n + 1);
    wchar_t* dest = mpBegin;
    memcpy(dest, src, n * 2);
    mpEnd = dest + n;
    *mpEnd = 0;
    mScale = o.mScale;
    m14 = o.m14;
    m18 = o.m18;
}

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "../../../src/game/include/eastl/memory.h"

// @ 0x00cd70c0
template WString* eastl::uninitialized_copy_ptr<WString>(WString*, WString*, WString*);
