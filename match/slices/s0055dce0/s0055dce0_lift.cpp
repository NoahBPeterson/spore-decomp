// 0x0055dce0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0055dce0/s0055dce0.cpp.
#pragma optimize("y", off)
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0 {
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4 {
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
struct il2c_vc5 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_w5 { il2c_vc5* p; __forceinline int c() { return p->s2(); } };

struct C_004769b0 { void FUN_004769b0(unsigned int, unsigned int); };
struct C_00554020 { void FUN_00554020(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0093a780(...);

extern "C" void __cdecl FUN_0055dce0(int a4)
{
    int v_l44_f;
    unsigned char v_l37_x;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l56_a[2];
    int v_l48;
    int dead_0[4];
    int v_l116_32;
    int dead_1_d[9];
    int v_l76;
    int v_l120;
    ((C_004769b0*)a4)->FUN_004769b0((unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
    v_l20_q = 120054759;
    v_l16_i = 120054759;
    v_l12_40 = ((int)&FUN_011ac19c);
    v_l116_32 = (int)FUN_0067dcd0();
    v_l8 = ((il2c_vc0*)v_l116_32)->s22((int)&v_l20_q);
    if (v_l8 != 0) {
        v_l24 = 0;
        if (v_l24 != 0) {
            v_l76 = v_l24;
            v_l24 = 0;
            ((il2c_vc1*)v_l76)->s2();
        }
        if ((int)(unsigned char)((il2c_vc2*)v_l8)->s13((int)&v_l20_q, (int)&v_l24, 1, 3, 1, 0) != 0) {
            v_l120 = v_l24;
            v_l32_p = ((il2c_vc3*)v_l120)->s6();
            if ((int)(unsigned char)(int)FUN_0093a780((unsigned int)v_l32_p, (unsigned int)(int)&v_l28_g, (unsigned int)1, (unsigned int)0) != 0) {
                if (v_l28_g == 0) {
                    if ((int)(unsigned char)(int)FUN_0093a780((unsigned int)v_l32_p, (unsigned int)(int)&v_l36_c, (unsigned int)1, (unsigned int)0) != 0) {
                        v_l37_x = (unsigned char)1;
                        v_l44_f = 0;
                        for (; (int)v_l37_x != 0 && (unsigned int)v_l44_f < (unsigned int)v_l36_c; v_l44_f = v_l44_f + 1) {
                            v_l37_x = (unsigned char)(unsigned char)(int)FUN_0093a780((unsigned int)v_l32_p, (unsigned int)(int)&v_l48, (unsigned int)1, (unsigned int)0);
                            if ((int)v_l37_x != 0) {
                                ((C_00554020*)a4)->FUN_00554020((unsigned int)(int)&v_l56_a, (unsigned int)(int)&v_l48);
                            }
                        }
                    }
                }
            }
            ((il2c_vc4*)v_l8)->s15(v_l24);
        }
        if (v_l24 != 0) {
            ((il2c_w5*)&v_l24)->c();
        }
    }
    return;
}
