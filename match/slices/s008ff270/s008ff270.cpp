// 0x008ff270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008fe610/s008fe610.cpp, src/game/UTFSpore_Win32/ResourceProvider.cpp.
struct il2c_fr0 {
    int v_l28[2];
    int v_l20[2];
    int v_l12[3];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual int s8(int);
};

struct C_008fedb0 { void FUN_008fedb0(unsigned int, unsigned int, unsigned int); };
struct C_008fefb0 { void FUN_008fefb0(unsigned int); };

extern "C" void __fastcall FUN_008ff270(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1035;
    il2c_fr0 fr0;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    (*(int*)&fr0.v_l28[1]) = (int)(t1004);
    if (t1002 != (int)0) {
        t1010 = (int)((il2c_vc0*)(((int)(t1002))))->s6();
        t1013 = (int)(t1010);
        t1014 = (int)((int)0);
        if ((unsigned int)(t1013) > (unsigned int)0) {
            t1015 = (int)(t1004 + (int)612);
            do {
                if ((unsigned char)(a8) != (unsigned char)0) {
                    t1019 = (int)((il2c_vc1*)(((int)(t1002))))->s7((int)(t1014));
                    (*(int*)&fr0.v_l20[0]) = (int)(t1019);
                    (*(int*)&fr0.v_l20[1]) = (int)(t1002);
                    ((il2c_vc2*)(((int)(t1002))))->s1();
                    int h1_4;
                    *(unsigned char*)&(h1_4) = (unsigned char)((int)0);
                    ((C_008fedb0*)(((int)(t1015))))->FUN_008fedb0((unsigned int)(((int)((int)&fr0.v_l12))), (unsigned int)(((int)((int)&fr0.v_l20))), (unsigned int)(((int)((int)(h1_4)))));
                    t1035 = (int)((*(int*)&fr0.v_l20[1]));
                    if (t1035 != (int)0) {
                        ((il2c_vc3*)(t1035))->s2();
                    }
                } else {
                    t1019 = (int)((il2c_vc1*)(((int)(t1002))))->s7((int)(t1014));
                    (*(int*)&fr0.v_l28[0]) = (int)(t1019);
                    ((C_008fefb0*)(((int)(t1015))))->FUN_008fefb0((unsigned int)(((int)((int)&fr0.v_l28))));
                }
                t1014 = (int)(t1014 + (int)1);
            } while ((unsigned int)(t1014) < (unsigned int)(t1013));
            t1004 = (int)((*(int*)&fr0.v_l28[1]));
        }
        ((il2c_vc4*)(((int)(t1002))))->s8((int)(t1004));
    }
    return;
}
