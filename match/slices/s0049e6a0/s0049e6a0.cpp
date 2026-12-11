// 0x0049e6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorManipulationUtilities.cpp.
#pragma optimize("y", off)
#include <string.h>
struct C_00453540 { int FUN_00453540(); };
struct C_00453eb0 { int FUN_00453eb0(); };
extern "C" float __cdecl FUN_0049dca0(unsigned int, float, unsigned int);
extern "C" int __cdecl FUN_0049dd20(...);
extern "C" void __cdecl FUN_0049de30(unsigned int, float, float, unsigned int, unsigned int);
struct C_004accb0 { int FUN_004accb0(unsigned int); };
struct C_004accf0 { int FUN_004accf0(); };
struct C_004adc40 { int FUN_004adc40(); };
#pragma pack(push, 1)
struct Fr0_0049e6a0 {
    int v_l116;
    int dead0[8];
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int dead1[1];
    int v_l44;
    int v_l40;
    float v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int dead2[2];
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

extern "C" void __cdecl FUN_0049e6a0(int a4, float a8, int a12, int a16)
{
    Fr0_0049e6a0 fb;
    fb.v_l36 = *(float*)((char*)a4 + 472);
    fb.v_l52 = *(int*)((char*)a4 + 40);
    fb.v_l28 = fb.v_l52;
    if (fb.v_l28 != 0) {
        fb.v_l56 = fb.v_l28 + 4;
        fb.v_l116 = *(int*)((char*)fb.v_l56 + 4) + 1;
        *(int*)((char*)fb.v_l56 + 4) = *(int*)((char*)fb.v_l56 + 4) + 1;
    }
    fb.v_l60 = fb.v_l28;
    fb.v_l32 = ((C_004accf0*)fb.v_l60)->FUN_004accf0();
    fb.v_l40 = 0;
    for (; fb.v_l40 < fb.v_l32; fb.v_l40 = fb.v_l40 + 1) {
        fb.v_l64 = fb.v_l28;
        fb.v_l44 = (int)((C_004accb0*)fb.v_l64)->FUN_004accb0((unsigned int)fb.v_l40);
        *(S3*)(fb.v_l44 + 84) = *(S3*)(fb.v_l44 + 72);
        *(S9*)(fb.v_l44 + 132) = *(S9*)(fb.v_l44 + 96);
        *(S9*)(fb.v_l44 + 204) = *(S9*)(fb.v_l44 + 168);
    }
    *(float*)&a8 = (float)FUN_0049dca0((unsigned int)a4, a8, (unsigned int)(int)(unsigned char)a12);
    FUN_0049de30((unsigned int)a4, a8, (float)fb.v_l36, (unsigned int)(a4 + 832), (unsigned int)(int)(unsigned char)a16);
    fb.v_l24 = 0;
    fb.v_l20 = 0;
    fb.v_l16 = 0;
    fb.v_l68 = *(int*)((char*)a4 + 992);
    if (fb.v_l68 != 0) {
        fb.v_l72 = *(int*)((char*)a4 + 40);
        if ((int)(unsigned char)((C_004adc40*)fb.v_l72)->FUN_004adc40() != 0) {
            fb.v_l76 = *(int*)((char*)a4 + 992);
            if ((int)(unsigned char)(int)FUN_0049dd20((unsigned int)fb.v_l76, (unsigned int)(int)&fb.v_l24, (unsigned int)0) != 0) {
                fb.v_l80 = *(int*)((char*)a4 + 992);
                FUN_0049de30((unsigned int)fb.v_l80, a8, (float)fb.v_l36, (unsigned int)(int)&fb.v_l24, (unsigned int)(int)(unsigned char)a16);
            }
        }
    }
    ((C_00453eb0*)(int)&fb.v_l24)->FUN_00453eb0();
    if (fb.v_l28 != 0) {
        ((C_00453540*)(fb.v_l28 + 4))->FUN_00453540();
    }
    return;
}
