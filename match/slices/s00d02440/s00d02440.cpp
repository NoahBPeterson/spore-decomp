// 0x00d02440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d01f50/s00d01f50.cpp, src/game/SPGonzago/SPRelationshipSimulator.cpp.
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
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00ba8420 { void FUN_00ba8420(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00d02440(int a4, int a8)
{
    int t1006;
    int t1007;
    int t1012;
    int t1016;
    int v_l40;
    int t1017;
    int t1021;
    int t1023;
    int t1026;
    int t1032;
    int t1033;
    int t1037;
    int t1039;
    int t1042;
    int v_l28[2];
    int t1048;
    int t1054;
    int t1055;
    int t1059;
    int t1061;
    int t1064;
    int v_l36[2];
    int t1070;
    int t1074;
    float t1075;
    int t1076;
    int v_l20[2];
    int t1077;
    int t1078;
    int v_l12[2];
    int t1079;
    int t1083;
    float t1084;
    int t1085;
    int t1089;
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 12));
    t1007 = (int)((int)(a8));
    ((C_009a9600*)(t1007))->FUN_009a9600((unsigned int)(t1006));
    t1012 = (int)((int)0);
    *(int*)((char*)(((int)((int)(a8) + (int)4)))) = (int)(((int)((int)(a8) + (int)4)));
    *(int*)((char*)((int)(a8)) + 8) = (int)(((int)((int)(a8) + (int)4)));
    *(int*)((char*)((int)(a8)) + 12) = (int)(t1012);
    *(unsigned char*)((char*)((int)(a8)) + 16) = (unsigned char)((unsigned char)(t1012));
    *(int*)((char*)((int)(a8)) + 20) = (int)(t1012);
    t1016 = (int)((int)(a4));
    v_l40 = (int)(t1012);
    t1017 = (int)((il2c_vc0*)(t1016))->s8();
    t1021 = (int)(t1017);
    t1023 = (int)((il2c_vc1*)(t1021))->s6();
    t1026 = (int)((int)&v_l40);
    FUN_0093a780((unsigned int)(t1023), (unsigned int)(t1026), (unsigned int)((int)1), (unsigned int)(t1012));
    (*(int*)&v_l36[1]) = (int)(t1012);
    if ((unsigned int)(v_l40) > (unsigned int)(t1012)) {
        do {
            t1032 = (int)((int)(a4));
            t1033 = (int)((il2c_vc2*)(t1032))->s8();
            t1037 = (int)(t1033);
            t1039 = (int)((il2c_vc3*)(t1037))->s6();
            t1042 = (int)((int)&v_l28);
            FUN_0093a780((unsigned int)(t1039), (unsigned int)(t1042), (unsigned int)((int)1), (unsigned int)(t1012));
            t1048 = (int)((int)(a4));
            ((il2c_vc4*)(t1048))->s7();
            t1054 = (int)((int)(a4));
            t1055 = (int)((il2c_vc5*)(t1054))->s8();
            t1059 = (int)(t1055);
            t1061 = (int)((il2c_vc6*)(t1059))->s6();
            t1064 = (int)((int)&v_l36);
            FUN_0093a780((unsigned int)(t1061), (unsigned int)(t1064), (unsigned int)((int)1), (unsigned int)(t1012));
            t1070 = (int)((int)(a4));
            ((il2c_vc7*)(t1070))->s7();
            t1074 = (int)((*(int*)&v_l28[0]));
            t1075 = (float)((*(float*)&v_l36));
            *(unsigned char*)&v_l28[1] = (unsigned char)((unsigned char)(t1012));
            t1076 = (int)((*(int*)&v_l28[1]));
            (*(int*)&v_l20[0]) = (int)(t1074);
            t1077 = (int)((int)&v_l20);
            t1078 = (int)((int)&v_l12);
            t1079 = (int)((int)(a8));
            (*(float*)&v_l20[1]) = (float)(t1075);
            ((C_00ba8420*)(t1079))->FUN_00ba8420((unsigned int)(t1078), (unsigned int)(t1077), (unsigned int)(t1076));
            if ((*(unsigned char*)&v_l12[1]) == (unsigned char)(t1012)) {
                t1083 = (int)((*(int*)&v_l12[0]));
                t1084 = (float)((*(float*)&v_l36));
                *(float*)((char*)(t1083) + 20) = (float)(t1084);
            }
            t1085 = (int)((*(int*)&v_l36[1]));
            (*(int*)&v_l36[1]) = (int)(((int)(t1085 + (int)1)));
        } while ((unsigned int)(((int)(t1085 + (int)1))) < (unsigned int)(v_l40));
    }
    t1089 = (int)((int)(a4));
    ((il2c_vc8*)(t1089))->s7();
    return;
}
