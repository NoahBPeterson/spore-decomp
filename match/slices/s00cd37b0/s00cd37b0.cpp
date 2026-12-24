// 0x00cd37b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd3480/s00cd3480.cpp, src/game/SPGonzago/SPTribeMissionManager.cpp.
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
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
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
    virtual void s10(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct il2c_vc8 {
    virtual void s0();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_00961d60 { void FUN_00961d60(unsigned int, unsigned int); };
struct C_00b6f940 { void FUN_00b6f940(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00cd37b0(int a4, int a8)
{
    int v_l36[9];
    int t1003;
    int t1010;
    int t1011;
    int t1015;
    int t1021;
    int t1032;
    int t1038;
    int t1051;
    int t1070;
    int t1084;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1111;
    t1003 = (int)((int)(a8));
    ((C_00961d60*)(((int)(t1003))))->FUN_00961d60((unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1003) + 8)))));
    t1010 = (int)((int)(a4));
    *(int*)((char*)(t1003) + 12) = (int)((int)0);
    (*(int*)&v_l36[0]) = (int)((int)0);
    t1015 = (int)((il2c_vc0*)(((int)(t1010))))->s8();
    t1021 = (int)((il2c_vc1*)(((int)(t1015))))->s6();
    FUN_0093a780((unsigned int)(t1021), (unsigned int)(((int)((int)&v_l36))), (unsigned int)((int)1), (unsigned int)((int)0));
    (*(int*)&v_l36[1]) = (int)((int)0);
    if ((unsigned int)((*(int*)&v_l36[0])) > (unsigned int)((int)0)) {
        t1011 = (int)((int)0);
        for (;;) {
            int x4;
            il2c_vc2* rq1 = (il2c_vc2*)(t1010);
            *(int*)&(x4) = (int)(t1011);
            t1032 = (int)rq1->s8();
            t1038 = (int)((il2c_vc3*)(((int)(t1032))))->s6();
            FUN_0093a780((unsigned int)(t1038), (unsigned int)(((int)((int)&v_l36[2]))), (unsigned int)((int)1), (unsigned int)(t1011));
            ((il2c_vc4*)(((int)(t1010))))->s7();
            t1051 = (int)((int)(x4));
            if (t1051 != t1011) {
                il2c_vc5* rq2 = (il2c_vc5*)(t1051);
                *(int*)&(x4) = (int)(t1011);
                rq2->s1();
            }
            ((il2c_vc6*)(((int)(t1010))))->s10((int)((int)875970840), (int)(((int)((int)&x4))), (int)(t1011));
            ((il2c_vc7*)(((int)(t1010))))->s7();
            t1070 = (int)((int)(x4));
            (*(int*)&v_l36[4]) = (int)(((int)((*(int*)&v_l36[2]))));
            (*(int*)&v_l36[5]) = (int)(t1070);
            if (t1070 != t1011) {
                ((il2c_vc8*)(t1070))->s0();
            }
            *(unsigned char*)&v_l36[3] = (unsigned char)((int)0);
            ((C_00b6f940*)(((int)(t1003))))->FUN_00b6f940((unsigned int)(((int)((int)&v_l36[6]))), (unsigned int)(((int)((int)&v_l36[4]))), (unsigned int)(((int)((*(int*)&v_l36[3])))));
            t1084 = (int)((*(int*)&v_l36[5]));
            if (t1084 != t1011) {
                ((il2c_vc9*)(t1084))->s1();
            }
            do {
                if ((*(unsigned char*)&v_l36[8]) == (unsigned char)0) {
                    t1090 = *(volatile int*)&v_l36[6];
                    t1091 = (int)((int)(x4));
                    t1092 = (int)(*(int*)((char*)(t1090) + 4));
                    t1093 = (int)(t1091);
                    if (t1091 == t1092) {
                        break;
                    }
                    if (t1091 != (int)0) {
                        ((il2c_vc10*)(t1091))->s0();
                    }
                    *(int*)((char*)(t1090) + 4) = (int)(t1093);
                    if (t1092 != (int)0) {
                        ((il2c_vc11*)(((int)(t1092))))->s1();
                    }
                }
                t1091 = (int)((int)(x4));
            } while (0);
            t1011 = (int)((int)0);
            if (t1091 != t1011) {
                ((il2c_vc12*)(t1091))->s1();
            }
            t1111 = (int)(((int)((*(int*)&v_l36[1]))) + (int)1);
            (*(int*)&v_l36[1]) = (int)(t1111);
            if ((unsigned int)(t1111) >= (unsigned int)((*(int*)&v_l36[0]))) {
                break;
            }
            t1003 = (int)((int)(a8));
        }
    }
    ((il2c_vc13*)(((int)(t1010))))->s7();
    return;
}
