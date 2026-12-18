// Functions near 0x00ac4060 whose own source file is not known yet.
#include <string.h>
#include "EA/Text/GlyphInfo.h"
using EA::Text::GlyphInfo;

typedef unsigned int  uint;
typedef unsigned char uchar;

#define EA_ALLOC(sz) EASTL_allocator_allocate((sz), sz_name_13f09b4, 0, 0, sz_file_13ebb38, 0xd1)
#define EA_FREE(p)   EASTL_allocator_deallocate(p)

template<class T> inline const T& mx_4060(const T& a, const T& b) { return (a < b) ? b : a; }

struct E14 { uint d[5]; };


// @ 0x00d018d0 (defined in SPGonzago/SPLinkMissingB.cpp)
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);
struct CAStar {
    char pad_[0x70];
    bool release(void* handle);   // thiscall: this in ecx, handle on the stack
    void drain();
};
// @ 0x00ac4ef0
bool CAStar::release(void* handle)
{
    uchar* s = (uchar*)this;
    int node = *(int*)((char*)handle + 4);
    if (node == 0)
        return false;
    if ((void*)node == *(void**)(s + 0x40))
        ((void (__thiscall*)(void*, void*, void*))&Fd018d0)((void*)(s + 0x28), *(void**)(s + 0x28), *(void**)(s + 0x2c));
    *(uint*)((char*)handle + 4) = 0;
    int* prev = *(int**)(node + 4);
    int next = *(int*)node;
    *prev = next;
    *(int**)(next + 4) = prev;
    *(uint*)node = 0;
    *(uint*)(node + 4) = 0;
    int* alloc = *(int**)(s + 0x3c);
    *(int*)node = alloc[4];
    alloc[4] = node;
    return true;
}

