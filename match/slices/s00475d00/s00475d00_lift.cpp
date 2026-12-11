// 0x00475d00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00475d00/s00475d00.cpp.
#pragma optimize("y", off)
struct C_0040f360 { void FUN_0040f360(); };
extern "C" int __cdecl FUN_0047c780(...);
extern "C" void __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_00475d00 { int FUN_00475d00(int a4, int a8); };
int D_00475d00::FUN_00475d00(int a4, int a8)
{
    unsigned char v_l10_r;
    unsigned char v_l9_f;
    int v_l8;
    char dead_1_33;
    char dead_0;
    int dead_2[6];
    int v_l56_b;
    int v_l52;
    int dead_3[2];
    int v_l40;
    v_l40 = (int)(int)*(int*)((char*)(int)this + 4);
    v_l10_r = (unsigned char)0;
    v_l9_f = (unsigned char)0;
    v_l8 = (int)(int)FUN_0047c780((unsigned int)a8, (unsigned int)v_l40, (unsigned int)a4);
    v_l56_b = (int)(int)*(int*)((char*)(int)this + 4);
    v_l52 = v_l8;
    for (; (unsigned int)v_l52 < (unsigned int)v_l56_b; v_l52 = v_l52 + 4) {
        if ((int)*(int*)(char*)v_l52 != 0) {
            ((C_0040f360*)(int)*(int*)(char*)v_l52)->FUN_0040f360();
        }
        il2c_d_FUN_00f47380(v_l52, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 2 << 2));
    return a4;
}
