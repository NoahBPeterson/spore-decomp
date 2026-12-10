// 0x0049d550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
#include <string.h>
struct FUN_0041cb40 { int d[9]; FUN_0041cb40(const FUN_0041cb40&); };
struct il2c_bw_0041cb40 { FUN_0041cb40 b; __forceinline il2c_bw_0041cb40(const il2c_bw_0041cb40& o) : b(o.b) {} };

extern "C" int __cdecl FUN_0041de20(...);
extern "C" int __cdecl FUN_0041ded0(...);
struct C_0043ffa0 { void FUN_0043ffa0(il2c_bw_0041cb40); };
struct C_00449420 { int FUN_00449420(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_004a8e10(...);
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

extern "C" void __cdecl FUN_0049d550(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44, int a48, int a52, int a56, int a60, int a64, int a68, int a72, int a76, int a80, int a84)
{
    int v_l112_16[9];
    int v_l76_q[9];
    int v_l40_h[9];
    int v_l184_11[9];
    int v_l148[9];
    int v_l268_10;
    int v_l264;
    int dead_0_12;
    int v_l256_71[9];
    int v_l220[9];
    int dead_1[10];
    v_l264 = (int)(int)FUN_0041de20((unsigned int)(int)&v_l184_11, (unsigned int)(a4 + 168), (unsigned int)(int)FUN_0041ded0((unsigned int)(int)&v_l148, (unsigned int)(int)&a28));
    *(S9*)(int)&v_l76_q = *(S9*)v_l264;
    *(S9*)(int)&v_l76_q = *(S9*)(int)(int)FUN_004a8e10((unsigned int)(int)&v_l220, (unsigned int)(int)&v_l76_q, (unsigned int)0);
    v_l268_10 = (int)(int)FUN_0041de20((unsigned int)(int)&v_l256_71, (unsigned int)(int)&v_l76_q, (unsigned int)(int)&a84);
    *(S9*)(int)&v_l40_h = *(S9*)v_l268_10;
    FUN_004a8e10((unsigned int)(int)&v_l112_16, (unsigned int)(a4 + 240), (unsigned int)0);
    ((C_0043ffa0*)(a4))->FUN_0043ffa0(*(il2c_bw_0041cb40*)((int)&v_l112_16));
    ((C_00449420*)a4)->FUN_00449420((unsigned int)(int)&v_l40_h, (unsigned int)1);
    return;
}
