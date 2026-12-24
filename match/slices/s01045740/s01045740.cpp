// 0x01045740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01045200/s01045200.cpp, src/game/SPGonzago/SPStarmap.cpp.
struct il2c_fr0 {
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    unsigned char v_l28;
    char pad0[3];
    int v_l24[6];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_01044bf0 { int FUN_01044bf0(unsigned int); };
struct C_01045200 { void FUN_01045200(unsigned int, unsigned int); };
struct C_01045490 { void FUN_01045490(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_01045740(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t1006;
    int t1008;
    int t1012;
    int t1015;
    int t1018;
    int t1021;
    int t1032;
    int t1035;
    int t1036;
    int t1047;
    int t1050;
    int t1061;
    int t1068;
    int t1069;
    unsigned char t1070;
    int t1078;
    int t1084;
    int t1085;
    int t1104;
    il2c_fr0 fr0;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 116));
    t1008 = (int)((int)0);
    fr0.v_l40 = (int)(t1006);
    fr0.v_l44 = (int)(t1008);
    *(int*)((char*)(t1005) + 116) = (int)(((int)(t1006 + (int)1)));
    fr0.v_l36 = (int)((int)(a12));
    fr0.v_l28 = (unsigned char)((unsigned char)(t1008));
    if ((int)(a8) != t1008) {
        fr0.v_l32 = (int)(t1008);
        t1012 = (int)((C_00ce6950*)((int)(a8)))->FUN_00ce6950();
        t1015 = (int)(t1012);
    } else {
        t1015 = (int)(*(int*)((char*)((int)(a4)) + 112));
        fr0.v_l32 = (int)((int)1);
    }
    if ((int)(a4) != (int)0) {
        if ((int)(a12) != (int)375726501) {
            if ((int)(a12) != (int)1888685156) {
                if ((int)(a12) != (int)(-1007236568)) {
                    if ((int)(a16) != (int)2083067879) {
                        if ((int)(a16) != (int)1102855108) {
                            t1018 = (int)((C_01044bf0*)(((int)(t1005))))->FUN_01044bf0((unsigned int)((int)(a4)));
                            if ((unsigned char)(t1018) == (unsigned char)0) {
                                t1021 = (int)(fr0.v_l44);
                                if (t1021 == (int)0) {
                                    t1104 = (int)((int)0);
                                    return (int)(t1104);
                                }
                                ((il2c_vc0*)(t1021))->s1();
                                return (int)(((int)((int)0)));
                            }
                        }
                    }
                }
            }
        }
    }
    if ((unsigned char)(a20) != (unsigned char)0) {
        fr0.v_l28 = (unsigned char)(fr0.v_l28 | (unsigned char)1);
    }
    if ((unsigned char)(a24) != (unsigned char)0) {
        fr0.v_l28 = (unsigned char)(fr0.v_l28 | (unsigned char)2);
        t1032 = (int)FUN_0067ddd0();
    } else {
        t1032 = (int)FUN_0067ddd0();
    }
    t1035 = (int)(fr0.v_l44);
    t1036 = (int)(t1032);
    if (t1035 != (int)0) {
        fr0.v_l44 = (int)((int)0);
        ((il2c_vc1*)(t1035))->s1();
    }
    t1047 = (int)((il2c_vc2*)(((int)(t1036))))->s11((int)((int)(a16)), (int)((int)0), (int)(((int)((int)&fr0.v_l44))));
    t1050 = (int)(fr0.v_l44);
    if ((unsigned char)(t1047) != (unsigned char)0) {
        ((il2c_vc3*)(t1050))->s2((int)((int)0));
        ((C_01045200*)(((int)(t1005))))->FUN_01045200((unsigned int)(((int)((int)&fr0.v_l44))), (unsigned int)(t1015));
        t1061 = (int)(fr0.v_l44);
        (*(int*)&fr0.v_l24[0]) = (int)(t1015);
        (*(int*)&fr0.v_l24[1]) = (int)(t1061);
        if (t1061 != (int)0) {
            ((il2c_vc4*)(t1061))->s0();
        }
        t1068 = (int)(fr0.v_l36);
        t1069 = (int)(fr0.v_l32);
        (*(int*)&fr0.v_l24[2]) = (int)(((int)(fr0.v_l40)));
        t1070 = (unsigned char)(fr0.v_l28);
        (*(int*)&fr0.v_l24[3]) = (int)(t1068);
        *(unsigned char*)&(a20) = (unsigned char)((int)0);
        (*(int*)&fr0.v_l24[4]) = (int)(t1069);
        (*(unsigned char*)&fr0.v_l24[5]) = (unsigned char)(t1070);
        ((C_01045490*)(((int)(t1005 + (int)88))))->FUN_01045490((unsigned int)(((int)((int)&a20))), (unsigned int)(((int)((int)&fr0.v_l24))), (unsigned int)(((int)((int)(a20)))));
        t1078 = (int)((*(int*)&fr0.v_l24[1]));
        if (t1078 != (int)0) {
            ((il2c_vc5*)(t1078))->s1();
        }
        t1084 = (int)(fr0.v_l44);
        t1085 = (int)(fr0.v_l40);
        if (t1084 != (int)0) {
            ((il2c_vc6*)(t1084))->s1();
        }
        return (int)(((int)(t1085)));
    }
    if (t1050 != (int)0) {
        ((il2c_vc7*)(t1050))->s1();
    }
    t1104 = (int)((int)0);
    return (int)(t1104);
}
