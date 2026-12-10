// 0x0077f380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0077f020/s0077f020.cpp, src/game/SPEngine/SPGraphicsShadowWorld.cpp.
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
    virtual int s10(int);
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
    virtual int s10(int);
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
    virtual int s10(int);
};

extern "C" unsigned char g_01633e34[];
struct C_0067dd70 { int FUN_0067dd70(); };
extern "C" int __cdecl FUN_0067dd70(...);
extern "C" void __cdecl FUN_006de020(...);
extern "C" void __cdecl FUN_00777ae0(...);
struct C_007c3c10 { void FUN_007c3c10(); };
struct C_007c3c50 { void FUN_007c3c50(unsigned int); };
struct C_007c4be0 { void FUN_007c4be0(unsigned int, unsigned int); };
struct C_007c4fd0 { int FUN_007c4fd0(); };

extern "C" void __fastcall FUN_0077f380(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1006;
    int t1;
    int t1007;
    int t1008;
    int t1010;
    int t1014;
    int t1016;
    int t1020;
    int t6;
    int t1021;
    int t1022;
    int t7;
    int t8;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1054;
    int t1056;
    int t1059;
    int t26;
    int t27;
    int t1060;
    int t1061;
    int t1062;
    int t1066;
    int t1067;
    int t1071;
    int t1072;
    int t1076;
    int t1080;
    int t1084;
    int t1086;
    int t1089;
    int t39;
    int t40;
    int t1090;
    int t1091;
    int t1092;
    int t1096;
    int t1097;
    int t1101;
    int t1102;
    int t1106;
    t1006 = (int)((int)(self));
    t1 = (int)((int)(a4) * (int)2);
    t1007 = (int)((int)(a8) + t1);
    t1008 = (int)(*(int*)((char*)((t1007)*4) + (int)g_01633e34));
    if (t1008 != (int)(-1)) {
        t1010 = (int)((C_0067dd70*)(t1007))->FUN_0067dd70();
        t1014 = (int)(t1010);
        t1016 = (int)((il2c_vc0*)(t1014))->s10((int)(t1008));
        t1020 = (int)(*(int*)((char*)(t1006) + 756));
        t6 = (int)((int)(a4) * (int)4);
        t1021 = (int)((int)(a8) + t6);
        t1022 = (int)(t1016);
        t7 = (int)(t1021 * (int)8);
        t8 = (int)(t1020 + t7);
        t1023 = (int)(t8 + (int)300);
        t1024 = (int)(t1006 + (int)760);
        t1025 = (int)(t1024);
        ((C_007c4be0*)(t1025))->FUN_007c4be0((unsigned int)(t1023), (unsigned int)((int)1));
        t1029 = (int)(t1024);
        ((C_007c3c50*)(t1029))->FUN_007c3c50((unsigned int)((int)7));
        t1033 = (int)(t1024);
        t1034 = (int)((C_007c4fd0*)(t1033))->FUN_007c4fd0();
        if ((unsigned char)(t1034) != (unsigned char)0) {
            FUN_00777ae0((unsigned int)((int)513), (unsigned int)((int)0), (unsigned int)((int)0));
            t1041 = (int)(*(int*)((char*)(t1006) + 756));
            t1042 = (int)(*(int*)((char*)(t1041) + 244));
            FUN_006de020((unsigned int)(t1022), (unsigned int)(t1042), (unsigned int)((int)(a12)));
            t1046 = (int)(t1024);
            ((C_007c3c10*)(t1046))->FUN_007c3c10();
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1006) + 1132) != (unsigned char)0) {
            t1050 = (int)FUN_0067dd70();
            t1054 = (int)(t1050);
            t1056 = (int)((il2c_vc1*)(t1054))->s10((int)((int)1389847889));
            t1059 = (int)(*(int*)((char*)(t1006) + 756));
            t26 = (int)(t1021 * (int)8);
            t27 = (int)(t1059 + t26);
            t1060 = (int)(t27 + (int)316);
            t1061 = (int)(t1024);
            t1062 = (int)(t1056);
            ((C_007c4be0*)(t1061))->FUN_007c4be0((unsigned int)(t1060), (unsigned int)((int)1));
            t1066 = (int)(t1024);
            t1067 = (int)((C_007c4fd0*)(t1066))->FUN_007c4fd0();
            if ((unsigned char)(t1067) != (unsigned char)0) {
                t1071 = (int)(*(int*)((char*)(t1006) + 756));
                t1072 = (int)(*(int*)((char*)(t1071) + (t1021)*4 + 268));
                FUN_006de020((unsigned int)(t1062), (unsigned int)(t1072), (unsigned int)((int)(a12)));
                t1076 = (int)(t1024);
                ((C_007c3c10*)(t1076))->FUN_007c3c10();
            }
            t1080 = (int)FUN_0067dd70();
            t1084 = (int)(t1080);
            t1086 = (int)((il2c_vc2*)(t1084))->s10((int)((int)896158868));
            t1089 = (int)(*(int*)((char*)(t1006) + 756));
            t39 = (int)(t1021 * (int)8);
            t40 = (int)(t1089 + t39);
            t1090 = (int)(t40 + (int)300);
            t1091 = (int)(t1024);
            t1092 = (int)(t1086);
            ((C_007c4be0*)(t1091))->FUN_007c4be0((unsigned int)(t1090), (unsigned int)((int)1));
            t1096 = (int)(t1024);
            t1097 = (int)((C_007c4fd0*)(t1096))->FUN_007c4fd0();
            if ((unsigned char)(t1097) != (unsigned char)0) {
                t1101 = (int)(*(int*)((char*)(t1006) + 756));
                t1102 = (int)(*(int*)((char*)(t1101) + (t1021)*4 + 276));
                FUN_006de020((unsigned int)(t1092), (unsigned int)(t1102), (unsigned int)((int)(a12)));
                t1106 = (int)(t1024);
                ((C_007c3c10*)(t1106))->FUN_007c3c10();
            }
        }
    }
    return;
}

