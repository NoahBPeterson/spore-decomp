// 0x004b3660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004b33e0/s004b33e0.cpp, src/game/SPBake/SPEditorPaintTheme.cpp.
#include <string.h>
struct C_00422c50 { void FUN_00422c50(); };
struct C_00440f60 { void FUN_00440f60(); };
struct C_004b33e0 { int FUN_004b33e0(unsigned int, unsigned int, unsigned int); };
struct C_00564f50 { int FUN_00564f50(); };
struct C_00566c50 { void FUN_00566c50(unsigned int); };
#pragma pack(push, 1)
struct Fr0_004b3660 {
    int dead0[3];
    int v_l80;
    int v_l76;
    int v_l72[7];
    int v_l44;
    int v_l40;
    int v_l36[7];
    int v_l8;
};
struct Fr1_004b3660 {
    int dead0[1];
};
#pragma pack(pop)
struct S7 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; };
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }


struct D_004b3660 { bool FUN_004b3660(int a4, int a8); };
bool D_004b3660::FUN_004b3660(int a4, int a8)
{
    Fr0_004b3660 fb;
    Fr1_004b3660 fa;
    if (a4 != 0) {
        fb.v_l8 = 0;
        ((C_00440f60*)(int)&fb.v_l36)->FUN_00440f60();
        ((C_00566c50*)(int)&fb.v_l40)->FUN_00566c50((unsigned int)(int)*(int*)((char*)(int)this + 304));
        ((C_00566c50*)(int)&fb.v_l44)->FUN_00566c50((unsigned int)((int)this + 300));
        for (; (int)(unsigned char)il2c_cc_ne(fb.v_l40, fb.v_l44) != 0; ((C_00422c50*)(int)&fb.v_l40)->FUN_00422c50()) {
            fb.v_l80 = ((C_00564f50*)(int)&fb.v_l40)->FUN_00564f50() + 4;
            ((C_00440f60*)(int)&fb.v_l72)->FUN_00440f60();
            fb.v_l76 = (int)((C_004b33e0*)(int)this)->FUN_004b33e0((unsigned int)(int)&fb.v_l72, (unsigned int)fb.v_l80, (unsigned int)a8);
            if (fb.v_l76 > fb.v_l8) {
                *(S7*)(int)&fb.v_l36 = *(S7*)(int)&fb.v_l72;
                fb.v_l8 = fb.v_l76;
            }
        }
        if (fb.v_l8 > 0) {
            *(S7*)a4 = *(S7*)(int)&fb.v_l36;
            return (bool)((unsigned char)1);
        }
    }
    return (bool)((unsigned char)0);
}

