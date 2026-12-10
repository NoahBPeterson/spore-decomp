// 0x00f2dde0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l76[5];
    int v_l56[5];
    int v_l36[4];
    int v_l20[5];
};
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
    virtual void s14(int, int);
};

struct C_004e39a0 { void FUN_004e39a0(unsigned int, unsigned int); };
struct C_004e39d0 { void FUN_004e39d0(unsigned int, unsigned int); };
struct C_00558960 { int FUN_00558960(unsigned int, unsigned int, unsigned int); };
struct C_00606880 { void FUN_00606880(unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" void __cdecl FUN_00f27e00(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00f2dde0(void)
{
    int t1001;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1052;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1064;
    int t1065;
    int t1073;
    int t1072;
    int t1075;
    int t1076;
    int t1080;
    int t1087;
    int t1092;
    int t1093;
    int t1094;
    int t1098;
    il2c_fr0 fr0;
    t1001 = (int)((int)0);
    t1002 = (int)((int)&fr0.v_l36);
    (*(int*)&fr0.v_l76[0]) = (int)(t1001);
    (*(int*)&fr0.v_l76[1]) = (int)(t1001);
    (*(int*)&fr0.v_l76[2]) = (int)(t1001);
    t1003 = (int)((C_00558960*)(t1002))->FUN_00558960((unsigned int)((int)48074927), (unsigned int)(t1001), (unsigned int)((int)912954125));
    t1006 = (int)((*(int*)&fr0.v_l76[1]));
    if ((unsigned int)(t1006) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
        t1007 = (int)(t1006);
        t1008 = (int)(t1006 + (int)36);
        (*(int*)&fr0.v_l76[1]) = (int)(t1008);
        if (t1007 != t1001) {
            ((C_00606880*)(t1007))->FUN_00606880((unsigned int)(t1003));
        }
    } else {
        t1012 = (int)((int)&fr0.v_l76);
        ((C_004e39d0*)(t1012))->FUN_004e39d0((unsigned int)(t1006), (unsigned int)(t1003));
    }
    t1016 = (int)((*(int*)&fr0.v_l20[1]));
    t1017 = (int)((*(int*)&fr0.v_l20[0]));
    t1018 = (int)((int)&fr0.v_l20);
    ((C_004e39a0*)(t1018))->FUN_004e39a0((unsigned int)(t1017), (unsigned int)(t1016));
    t1022 = (int)((*(int*)&fr0.v_l20[0]));
    if (t1022 != t1001) {
        if ((int)*(int*)((char*)(t1022) - 4) != t1001) {
            FUN_00f47380((unsigned int)(t1022));
        }
    }
    t1026 = (int)((int)&fr0.v_l36);
    t1027 = (int)((C_00558960*)(t1026))->FUN_00558960((unsigned int)((int)367570888), (unsigned int)(t1001), (unsigned int)((int)1));
    t1030 = (int)((*(int*)&fr0.v_l76[1]));
    if ((unsigned int)(t1030) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
        t1031 = (int)(t1030);
        t1032 = (int)(t1030 + (int)36);
        (*(int*)&fr0.v_l76[1]) = (int)(t1032);
        if (t1031 != t1001) {
            ((C_00606880*)(t1031))->FUN_00606880((unsigned int)(t1027));
        }
    } else {
        t1036 = (int)((int)&fr0.v_l76);
        ((C_004e39d0*)(t1036))->FUN_004e39d0((unsigned int)(t1030), (unsigned int)(t1027));
    }
    t1040 = (int)((*(int*)&fr0.v_l20[1]));
    t1041 = (int)((*(int*)&fr0.v_l20[0]));
    t1042 = (int)((int)&fr0.v_l20);
    ((C_004e39a0*)(t1042))->FUN_004e39a0((unsigned int)(t1041), (unsigned int)(t1040));
    t1046 = (int)((*(int*)&fr0.v_l20[0]));
    if (t1046 != t1001) {
        if ((int)*(int*)((char*)(t1046) - 4) != t1001) {
            FUN_00f47380((unsigned int)(t1046));
        }
    }
    (*(int*)&fr0.v_l56[0]) = (int)(t1001);
    (*(int*)&fr0.v_l56[1]) = (int)(t1001);
    (*(int*)&fr0.v_l56[2]) = (int)(t1001);
    t1052 = (int)FUN_0067cb40();
    t1057 = (int)((int)&fr0.v_l76);
    t1058 = (int)((int)&fr0.v_l56);
    t1059 = (int)(t1052);
    ((il2c_vc0*)(t1059))->s14((int)(t1058), (int)(t1057));
    t1063 = (int)((*(int*)&fr0.v_l56[1]));
    t1064 = (int)((*(int*)&fr0.v_l56[0]));
    t1065 = (int)(t1063 - t1064);
    t1073 = (int)(t1065 / (int)12);
    t1072 = (int)((int)0);
    if (t1073 != (int)0) {
        t1075 = (int)((int)0);
        do {
            t1076 = (int)(t1075 + t1064);
            FUN_00f27e00((unsigned int)(t1076));
            t1080 = (int)((*(int*)&fr0.v_l56[1]));
            t1064 = (int)((*(int*)&fr0.v_l56[0]));
            t1065 = (int)(t1080 - t1064);
            t1087 = (int)(t1065 / (int)12);
            t1072 = (int)(t1072 + (int)1);
            t1075 = (int)(t1075 + (int)12);
        } while ((unsigned int)(t1072) < (unsigned int)(t1087));
    }
    if (t1064 != t1001) {
        if ((int)*(int*)((char*)(t1064) - 4) != t1001) {
            FUN_00f47380((unsigned int)(t1064));
        }
    }
    t1092 = (int)((*(int*)&fr0.v_l76[1]));
    t1093 = (int)((*(int*)&fr0.v_l76[0]));
    t1094 = (int)((int)&fr0.v_l76);
    ((C_004e39a0*)(t1094))->FUN_004e39a0((unsigned int)(t1093), (unsigned int)(t1092));
    t1098 = (int)((*(int*)&fr0.v_l76[0]));
    if (t1098 != t1001) {
        if ((int)*(int*)((char*)(t1098) - 4) != t1001) {
            FUN_00f47380((unsigned int)(t1098));
        }
    }
    return;
}

