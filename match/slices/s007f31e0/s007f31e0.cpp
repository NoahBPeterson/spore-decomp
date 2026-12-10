// 0x007f31e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/IMESupport.cpp.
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
    virtual int s18(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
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
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33(int);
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
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33(int);
};

extern "C" unsigned char g_01541f8c[];
extern "C" int __cdecl FUN_00885bd0(...);
struct C_008941d0 { int FUN_008941d0(); };
struct C_00894280 { void FUN_00894280(unsigned int); };
struct C_008945a0 { void FUN_008945a0(unsigned int); };
struct C_00894670 { int FUN_00894670(unsigned int, unsigned int); };
struct C_00894970 { int FUN_00894970(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00957f30(...);

extern "C" void __fastcall FUN_007f31e0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int v_l632[158];
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1032;
    int t1034;
    int t1038;
    int t1040;
    int t1043;
    int t1049;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1061;
    int v_l1264[158];
    float t1066;
    int t1067;
    int t1068;
    int t1072;
    int t1076;
    int t1080;
    int t1084;
    int t1085;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00885bd0((unsigned int)((int)1));
    t1008 = (int)(t1005);
    t1009 = (int)((int)(*(int*)g_01541f8c));
    t1010 = (int)(t1008);
    t1011 = (int)((C_00894670*)(t1010))->FUN_00894670((unsigned int)(t1009), (unsigned int)((int)0));
    t1014 = (int)(t1011);
    if (t1014 == (int)0) {
        t1015 = (int)((int)&v_l632);
        t1016 = (int)((C_008941d0*)(t1015))->FUN_008941d0();
        t1019 = (int)((int)(*(int*)g_01541f8c));
        t1020 = (int)(t1008);
        t1021 = (int)((C_00894970*)(t1020))->FUN_00894970((unsigned int)(t1019), (unsigned int)(t1016));
        t1024 = (int)(t1008);
        *(int*)g_01541f8c = (int)(t1021);
        t1025 = (int)((C_00894670*)(t1024))->FUN_00894670((unsigned int)(t1021), (unsigned int)(t1014));
        t1014 = (int)(t1025);
    }
    t1028 = (int)FUN_00957f30();
    t1032 = (int)(t1028);
    t1034 = (int)((il2c_vc0*)(t1032))->s18((int)((int)0));
    if (!(t1034 == (int)0 || (t1038 = (int)(t1034), t1040 = (int)((il2c_vc1*)(t1038))->s3((int)((int)(-817723759))), t1040 == (int)0)) || (t1043 = (int)(*(int*)((char*)(t1004) + 48)), !(t1043 == (int)0 || (t1040 = (int)((il2c_vc2*)(t1043))->s3((int)((int)(-817723759))), t1040 == (int)0)))) {
        t1049 = (int)(t1040);
        t1051 = (int)((il2c_vc3*)(t1049))->s5();
    } else {
        t1051 = (int)((int)(-562001342));
    }
    t1054 = (int)(t1008);
    t1055 = (int)((C_00894670*)(t1054))->FUN_00894670((unsigned int)(t1051), (unsigned int)((int)0));
    if (t1055 == (int)0) {
        t1058 = (int)(t1008);
        t1055 = (int)((C_00894670*)(t1058))->FUN_00894670((unsigned int)((int)(-562001342)), (unsigned int)(t1055));
    }
    t1061 = (int)((int)&v_l1264);
    ((C_008945a0*)(t1061))->FUN_008945a0((unsigned int)(t1055));
    t1066 = (float)((float)0);
    t1067 = (int)((int)&v_l1264);
    t1068 = (int)(t1014);
    (*(int*)&v_l1264[145]) = (int)((int)0);
    (*(int*)&v_l1264[146]) = (int)((int)1);
    (*(float*)&v_l1264[157]) = (float)(t1066);
    ((C_00894280*)(t1068))->FUN_00894280((unsigned int)(t1067));
    t1072 = (int)(*(int*)((char*)(t1004) + 48));
    if (t1072 != (int)0) {
        t1076 = (int)((int)(*(int*)g_01541f8c));
        ((il2c_vc4*)((t1072 + (int)(4))))->s33((int)(t1076));
    }
    t1080 = (int)(*(int*)((char*)(t1004) + 60));
    if (t1080 != (int)0) {
        t1084 = (int)((int)(*(int*)g_01541f8c));
        t1085 = (int)(t1080 + (int)4);
        ((il2c_vc5*)(t1085))->s33((int)(t1084));
    }
    return;
}

