// 0x00503a50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00502ee0/s00502ee0.cpp, src/game/UTFSpore_Win32/_at_00500000.cpp.
#pragma optimize("y", off)
#include <string.h>
struct C_0042c750 { void FUN_0042c750(unsigned int, unsigned int, unsigned int); };
struct C_004769b0 { void FUN_004769b0(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00503a50 {
    int v_l40;
    int v_l36;
    char dead0;
    unsigned char v_l31;
    char dead1;
    char dead2;
    int v_l28;
    int v_l24;
    int dead3[4];
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
struct S4 { int m0; int m1; int m2; int m3; };
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };


struct D_00503a50 { int FUN_00503a50(int a4); };
int D_00503a50::FUN_00503a50(int a4)
{
    Fr0_00503a50 fb;
    *(int*)((char*)(int)this + 0) = *(int*)((char*)a4 + 0);
    *(int*)((char*)(int)this + 4) = *(int*)((char*)a4 + 4);
    *(int*)((char*)(int)this + 8) = *(int*)((char*)a4 + 8);
    *(int*)((char*)(int)this + 12) = *(int*)((char*)a4 + 12);
    fb.v_l40 = a4 + 16;
    fb.v_l36 = (int)this + 16;
    if (fb.v_l36 != fb.v_l40) {
        ((C_004769b0*)fb.v_l36)->FUN_004769b0((unsigned int)(int)*(int*)(char*)fb.v_l36, (unsigned int)(int)*(int*)((char*)fb.v_l36 + 4));
        fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l40 + 4);
        fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l40;
        ((C_0042c750*)fb.v_l36)->FUN_0042c750((unsigned int)fb.v_l28, (unsigned int)fb.v_l24, (unsigned int)(int)fb.v_l31);
    }
    *(S3*)((int)this + 72) = *(S3*)(a4 + 72);
    *(S9*)((int)this + 84) = *(S9*)(a4 + 84);
    *(S3*)((int)this + 120) = *(S3*)(a4 + 120);
    *(S9*)((int)this + 132) = *(S9*)(a4 + 132);
    *(S3*)((int)this + 168) = *(S3*)(a4 + 168);
    *(S9*)((int)this + 180) = *(S9*)(a4 + 180);
    return (int)this;
}
