// 0x00ffb030: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPSimulatorPlanet.cpp.
extern "C" void __cdecl FUN_00ae7060(...);
extern "C" void __cdecl FUN_00ae7080(...);
extern "C" void __cdecl FUN_00b1e520(...);
extern "C" void __cdecl FUN_00cd7d10(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1(int);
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
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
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
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};

extern "C" unsigned char g_0142db2a[];
extern "C" unsigned char g_016db5c4[];
extern "C" unsigned char g_016db5c8[];
extern "C" unsigned char g_016db5cc[];
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b25fe0 { void FUN_00b25fe0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b87bb0 { void FUN_00b87bb0(); };
extern "C" int __cdecl FUN_00f48aa0(...);
struct C_00ffaa90 { void FUN_00ffaa90(unsigned int); };
extern "C" int __cdecl FUN_01021090(...);

extern "C" void __fastcall FUN_00ffb030(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1011;
    int t1012;
    int t1018;
    int t1026;
    int t1029;
    int t1030;
    int t1035;
    int t1033;
    int t1034;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1045;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1056;
    int t1060;
    int t1063;
    int t1067;
    int t1071;
    int t1076;
    int t1079;
    int t1081;
    int t1090;
    int t1091;
    int t1094;
    t1003 = (int)((int)(self));
    *(unsigned char*)((char*)(t1003) + 480) = (unsigned char)((int)1);
    t1004 = (int)FUN_01021090();
    t1007 = (int)(t1003);
    ((C_00ffaa90*)(t1007))->FUN_00ffaa90((unsigned int)(t1004));
    t1011 = (int)(*(int*)((char*)(t1003) + 476));
    t1012 = (int)(t1003 + (int)476);
    if (t1011 != (int)0) {
        ((il2c_vc0*)(t1011))->s3((int)((int)0));
        t1018 = (int)(*(int*)((char*)(t1012)));
        if (t1018 != (int)0) {
            *(int*)((char*)(t1012)) = (int)((int)0);
            ((il2c_vc1*)(t1018))->s1();
        }
    }
    t1026 = (int)FUN_00b3d300();
    t1029 = (int)(t1026);
    t1030 = (int)((C_00b21340*)(t1029))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00ae7060), (unsigned int)((int)&FUN_00ae7080), (unsigned int)((int)&FUN_00b1e520), (unsigned int)((int)g_0142db2a));
    t1035 = (int)(t1030 + (int)4);
    t1033 = (int)(*(int*)((char*)(t1035)));
    t1034 = (int)(*(int*)((char*)(t1035) + 4));
    if (t1033 != t1034) {
        do {
            t1036 = (int)(*(int*)((char*)(t1033)));
            if (t1036 != (int)0) {
                t1039 = (int)(t1036);
                t1040 = (int)((il2c_vc2*)(t1039))->s1((int)((int)37908676));
                if (t1040 != (int)0) {
                    t1043 = (int)(*(int*)((char*)(t1040) + 1304));
                    if (t1043 != (int)0) {
                        t1045 = (int)(t1043);
                        t1047 = (int)((il2c_vc3*)(t1045))->s6();
                        t1050 = (int)(*(int*)((char*)(t1047)));
                        if (t1050 == (int)(*(int*)g_016db5c4)) {
                            t1051 = (int)(*(int*)((char*)(t1047) + 4));
                            if (t1051 == (int)(*(int*)g_016db5c8)) {
                                t1052 = (int)(*(int*)((char*)(t1047) + 8));
                                if (t1052 == (int)(*(int*)g_016db5cc)) {
                                    *(unsigned char*)((char*)(t1036) + 16) = (unsigned char)((int)1);
                                }
                            }
                        }
                    }
                }
            }
            t1033 = (int)(t1033 + (int)4);
        } while (t1033 != t1034);
    }
    t1053 = (int)FUN_00b3d300();
    t1056 = (int)(t1053);
    ((C_00b25fe0*)(t1056))->FUN_00b25fe0();
    t1060 = (int)FUN_00b3d350();
    t1063 = (int)(t1060);
    ((C_00b87bb0*)(t1063))->FUN_00b87bb0();
    t1067 = (int)FUN_00f48aa0();
    t1071 = (int)(t1067);
    ((il2c_vc4*)(t1071))->s43();
    t1076 = (int)FUN_0067ddd0();
    t1079 = (int)(*(int*)((char*)(t1012)));
    t1081 = (int)(t1076);
    if (t1079 != (int)0) {
        *(int*)((char*)(t1012)) = (int)((int)0);
        ((il2c_vc5*)(t1079))->s1();
    }
    t1090 = (int)(t1081);
    t1091 = (int)((il2c_vc6*)(t1090))->s11((int)((int)1433328060), (int)((int)0), (int)(t1012));
    if ((unsigned char)(t1091) != (unsigned char)0) {
        t1094 = (int)(*(int*)((char*)(t1012)));
        t1091 = (int)((il2c_vc7*)(t1094))->s2((int)((int)0));
    }
    return;
}
