// 0x00aeba50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aeb3e0/s00aeb3e0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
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
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_00ae9700 { void FUN_00ae9700(unsigned int); };
struct C_00aea510 { void FUN_00aea510(unsigned int); };
struct C_00aeae10 { void FUN_00aeae10(unsigned int, unsigned int); };
struct C_00aeae90 { void FUN_00aeae90(unsigned int, unsigned int); };

struct il2c_m1_00aeba50 {
    __forceinline void f() {
        int t1053;
        t1053 = (int)(*(int*)((char*)this));
        if (t1053 != (int)0) {
            ((il2c_vc3*)(t1053))->s1();
        }
    }
};

extern "C" void __cdecl FUN_00aeba50(int a4, int a8)
{
    int x8;
    int t1002;
    int t1006;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    int t1028;
    int t1032;
    int t1033;
    int t1037;
    int t1042;
    int t1049;
    int t1061;
    t1002 = (int)((int)(a8));
    t1006 = (int)(t1002);
    ((C_00aeae10*)(t1006))->FUN_00aeae10((unsigned int)(((int)(*(int*)((char*)(t1002))))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))));
    t1013 = (int)((int)(a4));
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1013);
    *(int*)&(x8) = (int)((int)0);
    t1014 = (int)rq1->s8();
    t1018 = (int)(t1014);
    t1020 = (int)((il2c_vc1*)(t1018))->s6();
    FUN_0093a780((unsigned int)(t1020), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1028 = (int)(t1002);
    ((C_00aea510*)(t1028))->FUN_00aea510((unsigned int)(((int)((int)(x8)))));
    t1032 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1032)) {
        do {
            int v_l12[3];
            t1033 = (int)((int)&v_l12);
            (*(int*)&v_l12[2]) = (int)((int)0);
            ((C_00ae9700*)(t1033))->FUN_00ae9700((unsigned int)((int)(a4)));
            t1037 = (int)(*(int*)((char*)(t1002) + 4));
            do {
                if ((unsigned int)(t1037) < (unsigned int)*(int*)((char*)(t1002) + 8)) {
                    *(int*)((char*)(t1002) + 4) = (int)(((int)(t1037 + (int)12)));
                    if (t1037 != (int)0) {
                        *(int*)((char*)(t1037)) = (int)(((int)((*(int*)&v_l12[0]))));
                        *(int*)((char*)(t1037) + 4) = (int)(((int)((*(int*)&v_l12[1]))));
                        *(int*)((char*)(t1037) + 8) = (int)(((int)((*(int*)&v_l12[2]))));
                        t1042 = (int)((*(int*)&v_l12[2]));
                        if (t1042 == (int)0) {
                            break;
                        }
                        ((il2c_vc2*)(t1042))->s0();
                    }
                } else {
                    t1049 = (int)(t1002);
                    ((C_00aeae90*)(t1049))->FUN_00aeae90((unsigned int)(t1037), (unsigned int)(((int)((int)&v_l12))));
                }
                ((il2c_m1_00aeba50*)((int)((int)&v_l12 + (int)8)))->f();
            } while (0);
            t1032 = (int)(t1032 + (int)1);
        } while ((unsigned int)(t1032) < (unsigned int)((int)(x8)));
    }
    t1061 = (int)((int)(a4));
    ((il2c_vc4*)(t1061))->s7();
    return;
}
