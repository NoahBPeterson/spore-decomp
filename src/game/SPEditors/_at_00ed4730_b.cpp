// Functions near 0x00ed4730 whose own source file is not known yet.
#include "types.h"

struct S_8105b0 { void* f(int, int); };

typedef void  (__thiscall *FV_v)(void*);
typedef void* (__thiscall *FV_p)(void*);
typedef void  (__thiscall *FV_i)(void*, int);
typedef void* (__thiscall *FV_ip)(void*, int);
typedef void  (__thiscall *FV_ii)(void*, int, int);
typedef void  (__thiscall *FV_iip)(void*, int, int, void*);
typedef void* (__thiscall *FV_iir)(void*, int, int);
typedef int   (__thiscall *FV_ipr)(void*, int);
typedef unsigned long long (__thiscall *FV_q)(void*);
typedef void  (__thiscall *FV_ff)(void*, float, float);
typedef char  (__thiscall *FV_ppiiii)(void*, void*, void*, int, int, int, int);

struct Obj4840 { char pad0[0x14]; unsigned m14; char pad1[8]; char m20; int f(); };
int Obj4840::f()
{
    if (m20 != 0 && m14 > 0)
        return 1;
    return 0;
}

char __cdecl FUN_00ed48a0(void* a, int* c);

struct Obj48b0 { int* m0; int* m4; char pad0[0xc]; unsigned m14; char pad1[8]; char m20; int f(); };
int Obj48b0::f()
{
    if (m20 != 0 && m14 < (unsigned)((int*)m4 - (int*)m0))
        return 1;
    return 0;
}

void FUN_00ed4930(void);

struct Obj4e90 { void f(); };
void Obj4e90::f()
{
    char* s = (char*)this;
    int* p = *(int**)(s + 0x88);
    if (p != 0) {
        ((FV_i)(*(void***)p)[0xc / 4])(p, 0);
        int* q = *(int**)(s + 0x88);
        if (q != 0) {
            *(int**)(s + 0x88) = 0;
            ((FV_v)(*(void***)q)[4 / 4])(q);
        }
    }
    int* r = *(int**)(s + 0x8c);
    if (r != 0) {
        ((FV_i)(*(void***)r)[0xc / 4])(r, 0);
        int* t = *(int**)(s + 0x8c);
        if (t != 0) {
            *(int**)(s + 0x8c) = 0;
            ((FV_v)(*(void***)t)[4 / 4])(t);
        }
    }
}

struct Obj4f00 { void f(int v); };
void Obj4f00::f(int v)
{
    char* s = (char*)this;
    int* p = (int*)((S_8105b0*)(*(int*)(s + 0x24)))->f(0x78d57d8, 1);
    if (p != 0)
        ((FV_ii)(*(void***)p)[0x7c / 4])(p, 2, v);
}

struct Obj4f90 { int f(int a, int b); };

