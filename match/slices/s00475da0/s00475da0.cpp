// 0x00475da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00472b80/s00472b80.cpp, match/slices/s00475d00/s00475d00.cpp.
#pragma optimize("y", off)
struct C_0040f360 { void FUN_0040f360(); };
struct C_0047cf00 { void FUN_0047cf00(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_00475da0 { int FUN_00475da0(int a4, int a8); };
int D_00475da0::FUN_00475da0(int a4, int a8)
{
    unsigned char v_l11_a;
    unsigned char v_l10_r;
    unsigned char v_l9_f;
    int v_l8;
    int v_l32_k;
    int dead_1_33[4];
    char dead_0;
    int v_l40_w;
    int v_l36;
    int v_l56_s;
    int v_l52_l;
    int dead_2[2];
    int v_l60;
    v_l40_w = (int)(int)*(int*)((char*)(int)this + 4);
    v_l10_r = (unsigned char)0;
    v_l9_f = (unsigned char)0;
    v_l11_a = (unsigned char)0;
    v_l36 = a4;
    v_l32_k = a8;
    for (; v_l32_k != v_l40_w; v_l36 = v_l36 + 668, v_l32_k = v_l32_k + 668) {
        ((C_0047cf00*)v_l36)->FUN_0047cf00((unsigned int)v_l32_k);
    }
    v_l8 = v_l36;
    v_l60 = (int)(int)*(int*)((char*)(int)this + 4);
    v_l56_s = v_l8;
    for (; (unsigned int)v_l56_s < (unsigned int)v_l60; v_l56_s = v_l56_s + 668) {
        v_l52_l = v_l56_s + 664;
        if ((int)*(int*)(char*)v_l52_l != 0) {
            ((C_0040f360*)(int)*(int*)(char*)v_l52_l)->FUN_0040f360();
        }
        il2c_d_FUN_00f47380(v_l56_s, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4) / 668 * 668);
    return a4;
}
