// Functions near 0x00ed0b70 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

typedef void* (__thiscall *FV_1)(void*);
typedef void* (__thiscall *FV_i)(void*, int);
typedef void* (__thiscall *FV_pii)(void*, int, int);
typedef void  (__thiscall *FV_ff)(void*, float, float);
typedef unsigned (__thiscall *FV_u)(void*);
typedef int   (__thiscall *FV_ii)(void*, int, int);
typedef void  (__thiscall *FV_v)(void*);
typedef void  (__thiscall *FV_vi)(void*, int);
typedef void  (__thiscall *FV_vii)(void*, int, int);
typedef bool  (__thiscall *FB_i)(void*, int, void*);

struct ObjC30 { void f(int, int); };
void ObjC30::f(int a, int b)
{
    (void)a;
    int* p = *(int**)((char*)this + 0x18);
    if (p != 0) {
        char* o = (char*)p + 8;
        char* q = (char*)((FV_i)(*(void***)o)[0xc / 4])(o, 0x722e9c1);
        ((FV_i)(*(void***)(q + 0x24))[0x18 / 4])(q + 0x24, b);
    }
}

struct ObjC60 { unsigned f(unsigned, int*); };

extern "C" void FUN_00ed1350(int* p, int arg) throw(...)
{
    if (p != 0) {
        char* q = (char*)((FV_i)(*(void***)p)[0xc / 4])(p, 0x8ed27e7a);
        if (q != 0)
            ((FV_ii)(*(void***)q)[0x28 / 4])(q, 4, arg);
    }
}

unsigned char FUN_00ed1500(void);

