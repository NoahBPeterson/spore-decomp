// 0x0055de60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0055dce0/s0055dce0.cpp.
#pragma optimize("y", off)
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int s15(int);
};
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_w4 { il2c_vc4* p; __forceinline int c() { return p->s2(); } };

extern "C" int __cdecl FUN_006b1f90(...);
extern "C" int __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_0055de60(int a4)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l32;
    int v_l68_m;
    int v_l64_o;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    unsigned char v_l33;
    v_l8 = (int)((int)FUN_006b1f90((unsigned int)((int)&FUN_011ac19c)));
    v_l24 = 120054759;
    v_l20_q = 120054759;
    v_l16_i = ((int)&FUN_011ac19c);
    v_l12_40 = 0;
    if (v_l12_40 != 0) {
        v_l48_y = v_l12_40;
        v_l12_40 = 0;
        ((il2c_vc0*)v_l48_y)->s2();
    }
    if ((int)(unsigned char)((il2c_vc1*)v_l8)->s13((int)&v_l24, (int)&v_l12_40, 2, 2, 1, 0) != 0) {
        v_l68_m = v_l12_40;
        v_l28 = ((il2c_vc2*)v_l68_m)->s6();
        v_l52 = 0;
        if ((int)(unsigned char)(int)FUN_0093aa70((unsigned int)v_l28, (unsigned int)(int)&v_l52, (unsigned int)1, (unsigned int)0) != 0) {
            v_l32 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 2);
            v_l56_b = v_l32;
            if ((int)(unsigned char)(int)FUN_0093aa70((unsigned int)v_l28, (unsigned int)(int)&v_l56_b, (unsigned int)1, (unsigned int)0) != 0) {
                v_l33 = (unsigned char)1;
                v_l40 = (int)(int)*(int*)(char*)a4;
                v_l44_e = (int)(int)*(int*)((char*)a4 + 4);
                for (; (int)v_l33 != 0 && v_l40 != v_l44_e; v_l40 = v_l40 + 4) {
                    v_l60_k = (int)(int)*(int*)(char*)v_l40;
                    v_l33 = (unsigned char)(unsigned char)(int)FUN_0093aa70((unsigned int)v_l28, (unsigned int)(int)&v_l60_k, (unsigned int)1, (unsigned int)0);
                }
            }
        }
        v_l64_o = 4;
        FUN_0093aa70((unsigned int)v_l28, (unsigned int)(int)&v_l64_o, (unsigned int)1, (unsigned int)0);
        ((il2c_vc3*)v_l8)->s15(v_l12_40);
    }
    if (v_l12_40 != 0) {
        ((il2c_w4*)&v_l12_40)->c();
    }
    return;
}
