// 0x00489530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorManipulationUtilities.cpp.
#pragma optimize("y", off)
struct C_00435c80 { int FUN_00435c80(); };
struct C_00489530 { void FUN_00489530(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_004a8f40(...);
#pragma pack(push, 1)
struct Fr0_00489530 {
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int dead0[2];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l5;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
__forceinline bool il2c_cc_e(int a, int b) { return a == b; }
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }


struct D_00489530 { void FUN_00489530(int a4, int a8); };
void D_00489530::FUN_00489530(int a4, int a8)
{
    Fr0_00489530 fb;
    fb.v_l5 = (unsigned char)0;
    if (a8 != 0) {
        fb.v_l32 = *(int*)((char*)a8 + 4);
        fb.v_l36 = *(int*)(char*)a8;
        fb.v_l40 = fb.v_l36;
        while (fb.v_l40 != fb.v_l32 && *(int*)(char*)fb.v_l40 != a4) {
            fb.v_l40 = fb.v_l40 + 4;
        }
        fb.v_l44 = *(int*)((char*)a8 + 4);
        fb.v_l5 = (unsigned char)(unsigned char)il2c_cc_ne(fb.v_l40, fb.v_l44);
    } else {
        fb.v_l5 = (unsigned char)(unsigned char)il2c_cc_e(a4, *(int*)((char*)(int)this + 24));
    }
    if ((int)fb.v_l5 == 0) {
        if ((int)(unsigned char)(int)((C_00435c80*)*(int*)(char*)a4)->FUN_00435c80() == 0) {
            FUN_004a8f40((unsigned int)(int)&fb.v_l20, (unsigned int)(a4 + 28));
            *(S3*)(a4 + 28) = *(S3*)&fb.v_l20;
        }
    }
    fb.v_l28 = 0;
    fb.v_l48 = a4 + 8;
    fb.v_l24 = *(int*)((char*)fb.v_l48 + 4) - *(int*)(char*)fb.v_l48 >> 2;
    for (; fb.v_l28 < fb.v_l24; fb.v_l28 = fb.v_l28 + 1) {
        ((C_00489530*)(int)this)->FUN_00489530((unsigned int)*(int*)((char*)*(int*)((char*)a4 + 8) + fb.v_l28 * 4), (unsigned int)a8);
    }
    return;
}
