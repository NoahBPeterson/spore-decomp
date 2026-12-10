// 0x00d078d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d07770/s00d07770.cpp, src/game/SPGonzago/_at_00d00000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s13();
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25(float, float);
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23(int);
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
    virtual void s22();
    virtual void s23(int);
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
    virtual void s22();
    virtual void s23(int);
};

extern "C" unsigned char g_013eb430[];
extern "C" int __cdecl FUN_00458a40(...);
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b6f0c0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00d078d0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1027;
    int v_l12[3];
    int t1028;
    int t1033;
    int t1037;
    int t1038;
    int t1041;
    int t1044;
    int t1045;
    float t1048;
    float t1050;
    float t1051;
    int t1053;
    int t1057;
    int t1060;
    int t1063;
    int t1064;
    int t1065;
    int t1069;
    int t1074;
    int t1075;
    int t1079;
    int t1084;
    int t1085;
    int t1089;
    bool t1095;
    bool t1098;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1004 != (int)0) {
        t1007 = (int)(t1004);
        t1008 = (int)((C_00810000*)(t1007))->FUN_00810000();
        t1011 = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    t1013 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1011 != t1013) {
        if (t1011 != (int)0) {
            t1016 = (int)(t1011);
            ((il2c_vc0*)(t1016))->s1();
        }
        *(int*)((char*)(t1003) + 4) = (int)(t1011);
        if (t1013 != (int)0) {
            t1022 = (int)(t1013);
            ((il2c_vc1*)(t1022))->s2();
        }
    }
    t1026 = (int)(*(int*)((char*)(t1003) + 4));
    t1027 = (int)((int)&v_l12);
    (*(int*)&v_l12[2]) = (int)((int)1078345984);
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[0]) = (int)((int)600623277);
    t1028 = (int)((C_008120d0*)(t1026))->FUN_008120d0((unsigned int)(t1027), (unsigned int)((int)1), (unsigned int)((int)95787258));
    if ((unsigned char)(t1028) != (unsigned char)0) {
        t1033 = (int)(*(int*)((char*)(t1003) + 4));
        ((C_008121b0*)(t1033))->FUN_008121b0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)((int)95787258));
        t1037 = (int)(*(int*)((char*)(t1003) + 4));
        t1038 = (int)((C_008105b0*)(t1037))->FUN_008105b0((unsigned int)((int)87308752), (unsigned int)((int)1));
        t1041 = (int)(t1038);
        if (t1041 != (int)0) {
            t1044 = (int)(t1041);
            t1045 = (int)((il2c_vc2*)(t1044))->s13();
            t1048 = (float)(*(float*)((char*)(t1045) + 8));
            t1050 = (float)(t1048 - (float)*(float*)((char*)(t1045)));
            t1051 = (float)(-t1050);
            t1053 = (int)(t1041);
            ((il2c_vc3*)(t1053))->s25((float)(t1051), (float)((float)0));
        }
        t1057 = (int)FUN_00b6f0c0((unsigned int)((int)87932145));
        t1060 = (int)FUN_00458a40((unsigned int)(t1057));
        t1063 = (int)(*(int*)((char*)(t1003) + 4));
        t1064 = (int)(t1060);
        t1065 = (int)((C_008105b0*)(t1063))->FUN_008105b0((unsigned int)((int)103248096), (unsigned int)((int)1));
        if (t1065 != (int)0) {
            t1069 = (int)(t1065);
            ((il2c_vc4*)(t1069))->s23((int)(t1064));
        }
        t1074 = (int)(*(int*)((char*)(t1003) + 4));
        t1075 = (int)((C_008105b0*)(t1074))->FUN_008105b0((unsigned int)((int)103248097), (unsigned int)((int)1));
        if (t1075 != (int)0) {
            t1079 = (int)(t1075);
            ((il2c_vc5*)(t1079))->s23((int)(t1064));
        }
        t1084 = (int)(*(int*)((char*)(t1003) + 4));
        t1085 = (int)((C_008105b0*)(t1084))->FUN_008105b0((unsigned int)((int)103248098), (unsigned int)((int)1));
        if (t1085 != (int)0) {
            t1089 = (int)(t1085);
            ((il2c_vc6*)(t1089))->s23((int)(t1064));
        }
        t1095 = true;
        return (bool)(t1095);
    }
    t1098 = false;
    return (bool)(t1098);
}

