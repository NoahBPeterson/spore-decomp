// Functions near 0x00547e90 whose own source file is not known yet.
#include "types.h"
#include <string.h>

typedef unsigned int size_t;

void* operator new[](size_t, const char*, int, unsigned, const char*, int);
void  operator_delete__(void*); // 0x00f47380
 // @ 0x42dee0

           // @ 0x549e40 relocate
           // @ 0x549ec0 copy
   // @ 0x549f80 lower_bound
                // @ 0x54a070 insert
   // @ 0x54a2d0 lower_bound
           // @ 0x54a3c0 relocate
                         // @ 0x548ee0 ctor 0x118
                         // @ 0x549250 copy 0x118
                         // @ 0x549500 ctor 0x70
                         // @ 0x5496a0 move 0x70
                              // @ 0x547840 dtor 0x70

   // @ 0x11e0744

static int Cmp16(const unsigned short* a, const unsigned short* b)
{
    for (;;) {
        if (*b != *a) return *b < *a ? -1 : 1;
        if (*b == 0) return 0;
        a++; b++;
    }
}

struct Obj43 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    char  mPad[0x1f4];

    void  FUN_00547e90(int* pos, int* value);
    void  FUN_00548180();
    void  FUN_005481d0(int* pos, int* value);
    void  FUN_00548400();
    void  FUN_00548450(int pos, int value);
    void* FUN_00548690(int* param_2, int* param_3);
    void* FUN_00548740(int* param_2, int* param_3);
    int   FUN_00548860(int param_2, int* param_3);
    void* FUN_00548910(int* param_2, int* param_3);
    int   FUN_00548a30(int param_2, int param_3);
    void  FUN_00548b10(int param_2, int param_3);
};

// 0x00547e90: in match/slices/s00547e90/s00547e90.cpp

// 0x005481d0: in match/slices/s00547e90/s00547e90.cpp

// eastl::vector_set<uint32_t> object (0x18 bytes), as spelled by its caller.
struct U32Set_s0055_ce80 {
    char* mpBegin;       // +0x00
    char* mpEnd;         // +0x04
    char* mpCapacity;    // +0x08
    char  mAllocatorAndCompare[0xc];

    void FreeBuffer();
};

// @ 0x00548400
void U32Set_s0055_ce80::FreeBuffer()
{
    if (mpBegin != 0) {
        unsigned int capacityBytes = static_cast<unsigned int>(static_cast<int>(mpCapacity - mpBegin) >> 2) << 2;
        void* allocation = mpBegin;
        void* begin = allocation;
        (void)capacityBytes;
        operator_delete__(begin);
    }
}

// 0x00548450: in match/slices/s00547e90/s00547e90.cpp

// @ 0x00548b10  
    void operator_delete__(...); // 0x00f47380

namespace __equiv_ann {
}
