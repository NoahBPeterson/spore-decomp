// 0x00dfc1e0 on its own: retail keeps the count in memory across the allocation, which it does only when the copy
// routine is not visible to the compiler.
#include "EA/Allocator/GlobalOperators.h"
#include "SPGonzago/UninitCopyD.h"
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
// @ 0x00dfc1e0
void* __stdcall AllocCopyD(int n, void* first, void* last)
{
    void* dest = n ? ::operator new[](n * 0x44, (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209) : 0;
    NonTrivialCopy tag;
    ItD begin = {first}, end = {last};
    UninitCopyD(begin, end, dest, tag);
    return dest;
}
