// Functions near 0x00ed9150 whose own source file is not known yet.
#include "types.h"
#include <math.h>

typedef void  (__thiscall *FV_v)(void*);
typedef void* (__thiscall *FV_p)(void*);
typedef void  (__thiscall *FV_i)(void*, int);
typedef void* (__thiscall *FV_ip)(void*, int);
typedef void  (__thiscall *FV_ii)(void*, int, int);
typedef int   (__thiscall *FV_ir)(void*, int);
typedef int   (__thiscall *FV_r0)(void*);
typedef char  (__thiscall *FV_c0)(void*);

struct Step95d0 {
    int   mType;    // +0x00
    void* mA;       // +0x04
    void* mB;       // +0x08
};

void  __cdecl FUN_00ed9150(int* out, float* pos, void* objPos, float f);
void  __cdecl FUN_00ed95d0(int* out1, int* out2, float* pos, Step95d0* step);
void  __cdecl FUN_00ed9560(int* out, void* pos, int key);

void __cdecl FUN_00ed9150(int* out, float* pos, void* objPos, float f);

void FUN_00ed9560(int* out, void* p2, int p3);

void __cdecl FUN_00ed95d0(int* out1, int* out2, float* pos, Step95d0* step);

struct Obj9c20 { char pad0[0x14]; unsigned m14; int m18; char m20; void f(); };
void Obj9c20::f()
{
    char* s = (char*)this;
    if (*(s + 0x20) != 0 && *(unsigned*)(s + 0x14) > 0) {
        unsigned e = *(unsigned*)(s + 0x14) - 1;
        *(unsigned*)(s + 0x14) = e;
        *(s + 0x20) = 0;
        int* p = *(int**)(*(int*)s + e * 4);
        ((FV_v)(*(void***)p)[0x10 / 4])(p);
        *(int*)(s + 0x18) += 1;
        *(s + 0x20) = 1;
    }
}

struct Obj9c60 { int* m0; int* m4; char pad0[0xc]; unsigned m14; int m18; int m1c; char m20; void f(); };
void Obj9c60::f()
{
    if (m20 != 0 && m14 < (unsigned)((int*)m4 - (int*)m0)) {
        unsigned i = m14;
        m14 = i + 1;
        m20 = 0;
        int* p = *(int**)((char*)m0 + i * 4);
        ((FV_v)(*(void***)p)[0x14 / 4])(p);
        m18 += 1;
        m20 = 1;
    }
}

struct Obj9ca0 { char pad0[0x54]; int m54; int m58; int m5c; int m60; int m64; void f(); };

