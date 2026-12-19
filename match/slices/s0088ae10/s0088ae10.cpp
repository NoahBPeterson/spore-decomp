// Slice s0088ae10: constructor taking an owner object (a manager is created when the argument is
// null), setting two float fields from globals and initialising a small table and a critter section.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
//
// Field offsets below are the retail ones as seen by this function; only the assignments that matter
// for codegen are kept.
#include "types.h"
#include <intrin.h>

extern float g_f_01485720;      // 0x01485720
extern float g_f_01470f1c;      // 0x01470f1c
extern void* vtbl_01427eb0[];   // 0x01427eb0
extern void* vtbl_0154df28[];   // 0x0154df28

void* FUN_008859d0();           // 0x008859d0: creates the manager

// DLL import used for the critter section; `call dword ptr [0x13cc2d0]` has no `add esp`.
typedef void (__stdcall* CsFn)(void*);
extern CsFn g_InitSection_013cc2d0;   // 0x013cc2d0, ret 4

struct S88AE10 {
    void* vt0;                  // +0x000
    void* m04;                  // +0x004
    void* m08;                  // +0x008
    void* m0C;                  // +0x00c
    void* m10;                  // +0x010
    int   m14;                  // +0x014
    int   m18;                  // +0x018
    float m1C;                  // +0x01c
    float m20;                  // +0x020
    int   m24;                  // +0x024
    void* m28;                  // +0x028
    int   m2C;                  // +0x02c
    void* m30;                  // +0x030
    void* m34;                  // +0x034
    void* m38;                  // +0x038
    void* m3C;                  // +0x03c
    void* m40;                  // +0x040
    void* m44;                  // +0x044
    void* m48;                  // +0x048
    char  pad_4C[0x50 - 0x4C];
    int   m50;                  // +0x050
    int   m54;                  // +0x054
    int   m58;                  // +0x058
    int   m5C;                  // +0x05c
    int   m60;                  // +0x060
    int   m64;                  // +0x064
    int   m68;                  // +0x068
    int   m6C;                  // +0x06c
    int   m70;                  // +0x070
    int   m74;                  // +0x074
    int   m78;                  // +0x078
    int   m7C;                  // +0x07c
    char  pad_80[0x160 - 0x80];
    uint8_t m160;               // +0x160
    uint8_t m161;               // +0x161
    uint8_t m162;               // +0x162
    char  pad_163[0x168 - 0x163];
    char  cs168[0x20];          // +0x168 critical section
    int   m188;                 // +0x188

    S88AE10* ctor(void* owner);
};

// @ 0x0088ae10
S88AE10* S88AE10::ctor(void* owner)
{
    *(void**)this = vtbl_01427eb0;                  // [0x00]
    if (owner == 0)
        owner = FUN_008859d0();
    const float m1CValue = g_f_01485720;
    m08 = owner;
    m1C = m1CValue;
    m20 = g_f_01470f1c;
    m28 = owner;
    m2C = 0;
    m14 = 1;
    m10 = vtbl_0154df28;
    m18 = 0;
    m24 = 0;
    char* e = (char*)this + 0x48;
    m40 = e;
    m34 = e;
    m30 = e;
    m38 = e + 8;
    m50 = 2;
    m54 = 0x200;
    m58 = 3;
    m5C = 0;
    m160 = 0;
    m161 = 0;
    m162 = 0;
    g_InitSection_013cc2d0(cs168);
    _InterlockedExchange((long*)&m188, 0);
    m68 = 0xc;
    m6C = 0xc;
    m70 = 0x10;
    m74 = 0x10;
    m78 = 0x14;
    m7C = 0x14;
    m60 = 4;
    m64 = 8;
    m5C = 8;
    return this;
}