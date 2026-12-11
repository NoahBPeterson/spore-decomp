// Functions near 0x01142a20 whose own source file is not known yet.
#include "types.h"
#include <string.h>

struct System;

class System {
public:
    uint8_t pad00[0x14];
    void* Alloc(int size, const char* name, int align, int flags); // 0x112c820
    void  Free(void* p, int flags);                                // 0x112c850
};

extern "C" int   iSNDdetunetolinear(uint32_t);     // 0x1143310
extern "C" void  __stdcall FUN_01143460(int, void*);  // 0x1143460
void  FUN_01142c90(void*, int);                   // 0x1142c90

typedef int (__cdecl *MixCodecFn2)(void*, int, void*, void*, int);
typedef int (__cdecl *StretchFn2)(int, float, float*, float*);

extern "C" void FUN_01142c90(int* out, int nsamples);

extern "C" int iSNDdetunetolinear(uint32_t param);

// @ 0x01143430
extern "C" void FUN_01143430(uint8_t a, int b, uint16_t c, int* d, int e, int f)
{    d[0] = f;
    *(uint16_t*)((char*)d + 0xc) = 0;
    *(uint16_t*)((char*)d + 0xe) = c;
    *((uint8_t*)d + 0x10) = a;
    d[1] = e;
}

extern "C" void __stdcall FUN_01143460(int src, void* dstf);

