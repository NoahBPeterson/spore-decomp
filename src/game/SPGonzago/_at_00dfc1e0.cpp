// 0x00dfc1e0 on its own: retail keeps the count in memory across the allocation, which it does only when the copy
// routine is not visible to the compiler.
#include <intrin.h>
#include "EA/Allocator/GlobalOperators.h"
#pragma intrinsic(_ReadWriteBarrier)
struct ItD;
void* UninitCopyD_5(void* outP, ItD first, ItD last, void* dest, int n);   // 0x00dfb8e0, SPGalaxyGameEntry.cpp
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
// @ 0x00dfc1e0
__declspec(noinline) void* __stdcall AllocCopyD(int n, void* first, void* last)
{
    int& a4 = n;
    int a8 = (int)first;
    int a12 = (int)last;
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        t1002 = (int)(t1000);
        t1003 = (int)(t1002 * (int)16);
        t1004 = (int)(t1003 + t1000);
        t1005 = (int)(t1004 + t1004);
        t1006 = (int)(t1005 + t1005);
        t1007 = (int)::operator new[]((unsigned int)(t1006), (const char*)((unsigned int)((int)g_013f09b4)), (unsigned int)((int)0), (unsigned int)((int)0), (const char*)((unsigned int)((int)g_013ebb38)), (unsigned int)((int)209));
        _ReadWriteBarrier();
        t1010 = (int)(t1007);
    } else {
        _ReadWriteBarrier();
        t1010 = (int)((int)0);
    }
    t1011 = (int)((int)(a4));
    t1012 = (int)((int)(a12));
    t1013 = (int)((int)(a8));
    t1014 = (int)((int)&a4);
    ((void (__cdecl*)(...))&UninitCopyD_5)((unsigned int)(t1014), (unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(t1010), (unsigned int)(t1011));
    t1018 = (int)(t1010);
    return (void*)(t1018);
}
