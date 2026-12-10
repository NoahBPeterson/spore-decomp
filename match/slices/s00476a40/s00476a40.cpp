// 0x00476a40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00475d00/s00475d00.cpp.
#pragma optimize("y", off)
#include <string.h>
struct S16 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; };


struct D_00476a40 { int FUN_00476a40(int a4, int a8); };
int D_00476a40::FUN_00476a40(int a4, int a8)
{
    int v_l8;
    unsigned char v_l9;
    int v_l28_w;
    int v_l24_m;
    int v_l20_j;
    int v_l16;
    unsigned char v_l11_j;
    unsigned char v_l10;
    v_l24_m = (int)(int)*(int*)((char*)(int)this + 4);
    v_l10 = (unsigned char)0;
    v_l9 = (unsigned char)0;
    v_l11_j = (unsigned char)0;
    v_l20_j = a4;
    v_l16 = a8;
    for (; v_l16 != v_l24_m; v_l20_j = v_l20_j + 64, v_l16 = v_l16 + 64) {
        *(S16*)v_l20_j = *(S16*)v_l16;
    }
    v_l8 = v_l20_j;
    v_l28_w = v_l8;
    for (; (unsigned int)v_l28_w < (unsigned int)*(int*)((char*)(int)this + 4); v_l28_w = v_l28_w + 64) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 6 << 6));
    return a4;
}

