// 0x004772a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00476dd0/s00476dd0.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};

struct C_00424f70 { void FUN_00424f70(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_004772a0 { int FUN_004772a0(int a4, int a8); };
int D_004772a0::FUN_004772a0(int a4, int a8)
{
    unsigned char v_l11_a;
    unsigned char v_l10_r;
    unsigned char v_l9_f;
    int v_l8;
    int dead_1_33[3];
    char dead_0;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l36_i = (int)(int)*(int*)((char*)(int)this + 4);
    v_l10_r = (unsigned char)0;
    v_l9_f = (unsigned char)0;
    v_l11_a = (unsigned char)0;
    v_l32 = a4;
    v_l28 = a8;
    for (; v_l28 != v_l36_i; v_l32 = v_l32 + 16, v_l28 = v_l28 + 16) {
        ((C_00424f70*)v_l32)->FUN_00424f70((unsigned int)v_l28);
    }
    v_l8 = v_l32;
    v_l48_y = (int)(int)*(int*)((char*)(int)this + 4);
    v_l44_e = v_l8;
    for (; (unsigned int)v_l44_e < (unsigned int)v_l48_y; v_l44_e = v_l44_e + 16) {
        v_l40 = v_l44_e + 12;
        if ((int)*(int*)(char*)v_l40 != 0) {
            ((il2c_vc0*)(int)*(int*)(char*)v_l40)->s1();
        }
        il2c_d_FUN_00f47380(v_l44_e, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 4 << 4));
    return a4;
}

