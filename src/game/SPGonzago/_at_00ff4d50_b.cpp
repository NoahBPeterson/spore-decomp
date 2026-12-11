// Functions near 0x00ff4d50 whose own source file is not known yet.
#include "types.h"

struct VObj { void** vt; };

typedef void* (__thiscall *FnVp0)(void*);
typedef void* (__thiscall *FnVp1i)(void*, int);
typedef void* (__thiscall *FnVp2i)(void*, int, int);
typedef int   (__thiscall *FnVp0i)(void*);
typedef char  (__thiscall *FnVp0c)(void*);

struct IStream;

static inline void* StreamWriter(IStream* s) {
    return ((FnVp0)((VObj*)s)->vt[0x20 / 4])(s);
}
static inline void* WriterValue(void* w) {
    return ((FnVp0)((VObj*)w)->vt[0x18 / 4])(w);
}

struct cRefCounted;

struct cRefCounted {
    virtual void Dtor();                 // vt[0]
    virtual void AddRef();               // vt[4]
    virtual void Release();              // vt[8]
};

struct Vector3;

// @ 0x00ff5330
extern "C" void __cdecl FUN_00ff5330(int param_1, int* param_2, int* param_3,
                          int* param_4, int* param_5, int* param_6) throw(...) {    *param_6 = 0;
    *param_5 = 0;
    *param_4 = 0;
    *param_3 = 0;
    *param_2 = 0;
    while (param_1 > 0) {
        switch (param_1--) {
        case 1: (*param_2)++; break;
        case 2: (*param_6)++; break;
        case 3: (*param_3)++; break;
        case 4: (*param_5)++; break;
        case 5: (*param_6)++; break;
        case 6: (*param_3)++; break;
        case 7: (*param_6)++; break;
        case 8: (*param_3)++; break;
        case 9: (*param_6)++; break;
        case 10: (*param_4)++; break;
        case 11: (*param_6)++; break;
        case 12: (*param_3)++; break;
        case 13: (*param_5)++; break;
        case 14: (*param_6)++; break;
        case 15: (*param_4)++; break;
        case 16: (*param_6)++; break;
        case 17: (*param_3)++; break;
        case 18: (*param_6)++; break;
        case 19: (*param_5)++; break;
        case 20: (*param_3)++; break;
        case 21: (*param_3)++; break;
        }
    }
}

int __cdecl FUN_00ff53f0(int param_1);

