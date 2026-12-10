// 0x00c9da20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c9d230/s00c9d230.cpp, src/game/SPGonzago/SPTribeTool.cpp.
extern "C" void __cdecl FUN_0116d858(...);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int);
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
    virtual int s8();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_0157c5d0[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590 { int FUN_00b18590(unsigned int); };
struct C_00bfc4a0 { int FUN_00bfc4a0(unsigned int); };
struct C_00c88a90 { int FUN_00c88a90(unsigned int); };

extern "C" bool __fastcall FUN_00c9da20(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int v_l2584;
    int t1015;
    int t1018;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    unsigned char t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1050;
    int t1052;
    int t1055;
    int t1061;
    int t1062;
    int t1065;
    int t1067;
    int t1069;
    int t1072;
    int t1078;
    int t1079;
    int t1082;
    int t1084;
    int t1086;
    int t1089;
    int t1093;
    int v_l2580[645];
    int t1097;
    int t1098;
    bool t1103;
    bool t1107;
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
    v_l2584 = (int)((int)&FUN_0116d858);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(t1007);
    t1023 = (int)((C_00b18590*)(t1022))->FUN_00b18590((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1023) != (unsigned char)0) {
            t1026 = (int)(t1007 + (int)52);
            t1027 = (int)((C_00c88a90*)(t1026))->FUN_00c88a90((unsigned int)((int)(a4)));
            if ((unsigned char)(t1027) != (unsigned char)0) {
                t1030 = (int)(t1007 + (int)288);
                t1031 = (int)((C_00bfc4a0*)(t1030))->FUN_00bfc4a0((unsigned int)((int)(a4)));
                if ((unsigned char)(t1031) != (unsigned char)0) {
                    t1034 = (int)(*(int*)((char*)(t1007) + 504));
                    t1037 = (int)((int)(a4));
                    t1038 = (int)((il2c_vc2*)(t1037))->s11((int)(t1034));
                    if ((unsigned char)(t1038) != (unsigned char)0) {
                        t1041 = (unsigned char)((int)1);
                        break;
                    }
                }
            }
        }
        t1041 = (unsigned char)((int)0);
    } while (0);
    t1044 = (int)((int)(a4));
    t1045 = (int)((il2c_vc3*)(t1044))->s8();
    t1048 = (int)(*(int*)((char*)(t1007) + 204));
    il2c_vc4* __restrict rq2 = (il2c_vc4*)(t1045);
    v_l2584 = (int)(t1048);
    t1050 = (int)(t1045);
    t1052 = (int)rq2->s6();
    t1055 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1052), (unsigned int)(t1055), (unsigned int)((int)1), (unsigned int)((int)0));
    t1061 = (int)((int)(a4));
    t1062 = (int)((il2c_vc5*)(t1061))->s8();
    t1065 = (int)(*(int*)((char*)(t1007) + 196));
    il2c_vc6* __restrict rq3 = (il2c_vc6*)(t1062);
    v_l2584 = (int)(t1065);
    t1067 = (int)(t1062);
    t1069 = (int)rq3->s6();
    t1072 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1069), (unsigned int)(t1072), (unsigned int)((int)1), (unsigned int)((int)0));
    t1078 = (int)((int)(a4));
    t1079 = (int)((il2c_vc7*)(t1078))->s8();
    t1082 = (int)(*(int*)((char*)(t1007) + 200));
    il2c_vc8* __restrict rq4 = (il2c_vc8*)(t1079);
    v_l2584 = (int)(t1082);
    t1084 = (int)(t1079);
    t1086 = (int)rq4->s6();
    t1089 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1086), (unsigned int)(t1089), (unsigned int)((int)1), (unsigned int)((int)0));
    t1093 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1093))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_0157c5d0), (unsigned int)((int)27790630));
    if (t1041 != (unsigned char)0) {
        t1097 = (int)((int)&v_l2580);
        t1098 = (int)((C_00692900*)(t1097))->FUN_00692900((unsigned int)((int)(a4)));
        if ((unsigned char)(t1098) != (unsigned char)0) {
            t1103 = true;
            return (bool)(t1103);
        }
    }
    t1107 = false;
    return (bool)(t1107);
}

