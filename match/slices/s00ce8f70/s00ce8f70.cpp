// 0x00ce8f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce8160/s00ce8160.cpp, src/game/SPGonzago/SPCityDisplayStrategy.cpp.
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
    virtual int s19();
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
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
    virtual int s11();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual int s1();
};

struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b6f310 { int FUN_00b6f310(); };
struct C_00b81780 { void FUN_00b81780(unsigned int, unsigned int, float, float); };
struct C_00e0f9c0 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
struct C_00e10580 { int FUN_00e10580(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00ce8f70(int a4, int a8)
{
    int t1001;
    int t1003;
    int t1005;
    float t1010;
    float t1012;
    int t1014;
    int v_l36[9];
    int t1015;
    int t1020;
    int t1021;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1038;
    int t1041;
    int v_l48[3];
    int t1045;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1061;
    int t1065;
    int t1066;
    int t1070;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    t1005 = (int)(t1001);
    ((C_00e0f9c0*)(t1005))->FUN_00e0f9c0((unsigned int)(t1003), (unsigned int)((int)1), (unsigned int)((int)0));
    t1010 = (float)((float)0);
    t1012 = (float)((float)(-1.0f));
    t1014 = (int)(t1003);
    (*(float*)&v_l36[1]) = (float)(t1010);
    (*(float*)&v_l36[2]) = (float)(t1010);
    (*(float*)&v_l36[3]) = (float)(t1012);
    (*(int*)&v_l36[5]) = (int)((int)0);
    (*(float*)&v_l36[6]) = (float)(t1010);
    (*(int*)&v_l36[7]) = (int)((int)0);
    (*(int*)&v_l36[8]) = (int)((int)0);
    (*(int*)&v_l36[4]) = (int)((int)16384);
    (*(int*)&v_l36[0]) = (int)((int)(-8355712));
    t1015 = (int)((il2c_vc0*)(t1014))->s19();
    if (t1015 != (int)(-1)) {
        t1020 = (int)(t1003);
        t1028 = (int)((C_00b25f40*)(((int)FUN_00b3d300())))->FUN_00b25f40((unsigned int)(((il2c_vc1*)(t1020))->s19()));
        if (t1028 != (int)0) {
            t1031 = (int)(t1028 + (int)60);
            t1032 = (int)((C_00b6f310*)(t1031))->FUN_00b6f310();
            (*(int*)&v_l36[0]) = (int)(t1032);
        }
    }
    t1041 = (int)((int)&v_l48);
    ((C_00b81780*)(((int)FUN_00b3d350())))->FUN_00b81780((unsigned int)(t1041), (unsigned int)(((il2c_vc2*)((t1003 + (int)(52))))->s11()), (float)((float)(20.0f)), (float)((float)(20.0f)));
    t1049 = (int)((*(int*)&v_l36[5]));
    t1050 = (int)((*(int*)&v_l48[0]));
    t1051 = (int)((*(int*)&v_l48[1]));
    t1052 = (int)((*(int*)&v_l48[2]));
    *(int*)&v_l36[1] = (int)(t1050);
    *(int*)&v_l36[2] = (int)(t1051);
    *(int*)&v_l36[3] = (int)(t1052);
    if (t1003 != t1049) {
        t1055 = (int)(t1003);
        ((il2c_vc3*)(t1055))->s0();
        (*(int*)&v_l36[5]) = (int)(t1003);
        if (t1049 != (int)0) {
            t1061 = (int)(t1049);
            ((il2c_vc4*)(t1061))->s1();
        }
    }
    t1065 = (int)((int)&v_l36);
    t1066 = (int)(t1001);
    ((C_00e10580*)(t1066))->FUN_00e10580((unsigned int)(t1003), (unsigned int)(t1065), (unsigned int)((int)0), (unsigned int)((int)0));
    t1070 = (int)((*(int*)&v_l36[5]));
    if (t1070 != (int)0) {
        ((il2c_vc5*)(t1070))->s1();
    }
    return;
}

