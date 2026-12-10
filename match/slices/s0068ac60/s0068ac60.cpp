// 0x0068ac60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00689ee0/s00689ee0.cpp, src/game/SPEngine/SPGameCommand.cpp.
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
    virtual int s20(int, int);
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
void __cdecl FUN_0041e050(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_0068ac60 {
    int v_l28[4];
    __forceinline G0_0068ac60() {
        (*(int*)&v_l28[0]) = (int)((int)g_01667bac);
        (*(int*)&v_l28[1]) = (int)((int)g_01667bac);
        (*(int*)&v_l28[2]) = (int)((int)g_01667bae);
    }
    __forceinline ~G0_0068ac60() {
        int t1030;
        int t1031;
        int t1032;
        t1030 = (int)((*(int*)&v_l28[2]));
        t1031 = (int)(t1030 - ((int)((*(int*)&v_l28[0]))));
        t1032 = (int)(t1031 & (int)(-2));
        if (t1032 > (int)2) {
            if (((int)((*(int*)&v_l28[0]))) != (int)0) {
                FUN_00f47380((unsigned int)(((int)((*(int*)&v_l28[0])))));
            }
        }
    }
};

int __cdecl FUN_0068ac60(int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1009;
    int t1010;
    int t1016;
    G0_0068ac60 o0;
    t1003 = (int)(*(int*)((char*)((int)(a8))));
    t1004 = (int)((int)&a12);
    FUN_0041e050((unsigned int)((int)((int)&o0.v_l28)), (unsigned int)(t1003), (unsigned int)(t1004));
    t1009 = (int)((*(int*)&o0.v_l28[0]));
    if (t1009 != (*(int*)&o0.v_l28[1])) {
        t1010 = (int)((int)(a12));
        t1016 = (int)((il2c_vc0*)((int)(a4)))->s20((int)((int)((int)&o0.v_l28)), (int)(t1010));
        return (int)(t1016);
    }
    return (int)((int)(2));
}

