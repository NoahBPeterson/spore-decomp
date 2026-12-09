// 0x004b3910: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorPaintTheme.cpp, match/slices/s004b33e0/s004b33e0.cpp.

#include <string.h>
struct C_00454420 { int FUN_00454420(unsigned int); };
struct C_004553b0 { void FUN_004553b0(unsigned int, unsigned int); };
struct C_004b33e0 { int FUN_004b33e0(unsigned int, unsigned int, unsigned int); };
struct C_004b3660 { int FUN_004b3660(unsigned int, unsigned int); };
struct C_004b5080 { int FUN_004b5080(unsigned int); };
struct C_00564b50 { int FUN_00564b50(unsigned int, unsigned int); };
struct C_00566c50 { void FUN_00566c50(unsigned int); };
#pragma pack(push, 1)
struct Fr0_004b3910 {
    int dead0[26];
    int v_l132;
    int v_l128;
    int v_l124;
    int v_l120;
    int dead1[5];
    int v_l96;
    int v_l92;
    int dead2[17];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004b3910 {
    int dead0[1];
};
#pragma pack(pop)
struct S7 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; };
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }


struct D_004b3910 { bool FUN_004b3910(int a4, int a8, int a12); };
// @ 0x004b3910
bool D_004b3910::FUN_004b3910(int a4, int a8, int a12)
{
    Fr0_004b3910 fb;
    Fr1_004b3910 fa;
    if (a4 != 0) {
        ((C_00566c50*)(int)&fb.v_l12)->FUN_00566c50((unsigned int)((int)this + 300));
        fb.v_l20 = (int)((C_00564b50*)((int)this + 296))->FUN_00564b50((unsigned int)(int)&fb.v_l16, (unsigned int)(int)&a12);
        if ((int)(unsigned char)il2c_cc_ne((int)(int)*(int*)(char*)fb.v_l20, fb.v_l12) != 0) {
            fb.v_l8 = (int)((C_004b5080*)((int)this + 296))->FUN_004b5080((unsigned int)(int)&a12);
            if (((C_004b33e0*)(int)this)->FUN_004b33e0((unsigned int)a4, (unsigned int)fb.v_l8, (unsigned int)a8) != 0) {
                return (bool)((unsigned char)1);
            }
        }
        if ((int)(unsigned char)((C_004b3660*)(int)this)->FUN_004b3660((unsigned int)a4, (unsigned int)a8) != 0) {
            return (bool)((unsigned char)1);
        }
        fb.v_l124 = (int)this + 12;
        ((C_004553b0*)fb.v_l124)->FUN_004553b0((unsigned int)(int)&fb.v_l96, (unsigned int)(int)&a8);
        if (fb.v_l96 != fb.v_l92) {
            fb.v_l128 = fb.v_l96;
        } else {
            fb.v_l120 = (int)(int)*(int*)((char*)fb.v_l124 + 4);
            fb.v_l128 = fb.v_l120;
        }
        fb.v_l132 = (int)(int)*(int*)((char*)(int)this + 16);
        if (fb.v_l128 != fb.v_l132) {
            *(S7*)a4 = *(S7*)(int)((C_00454420*)((int)this + 12))->FUN_00454420((unsigned int)(int)&a8);
            return (bool)((unsigned char)1);
        }
    }
    return (bool)((unsigned char)0);
}
