// 0x00cdbb10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cdbb10/s00cdbb10.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
extern "C" void __cdecl FUN_00accbb0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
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
    virtual void s19();
    virtual void s20(int);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20(int);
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
};
struct il2c_gm4 { void m(unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int);
struct il2c_vc5 {
    virtual void s0();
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
    virtual void s21(int);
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
    virtual int s37();
};
struct il2c_gm8 { void m(unsigned int); };
typedef void (il2c_gm8::*il2c_gp8)(unsigned int);
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_0167a690[];
extern "C" unsigned char g_0169b054[];
extern "C" unsigned char g_018c6d19[];
struct C_00ae6a70 { int FUN_00ae6a70(); };
struct C_00ae7350 { void FUN_00ae7350(); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b30d70(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d330(...);
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00cc5a70 { int FUN_00cc5a70(); };
extern "C" int __cdecl FUN_00d51660(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00cdbb10(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1022;
    int t1023;
    int t1026;
    int t1031;
    int t1035;
    int t1036;
    int t1039;
    int t1042;
    int t1046;
    int t1047;
    int t1050;
    int t1055;
    int t1059;
    int t1063;
    int t1068;
    int t1069;
    int t1070;
    int t1074;
    int t1078;
    int t1081;
    int t1082;
    int t1085;
    int t1089;
    int t1093;
    int t1096;
    int t1097;
    int t1102;
    int t1100;
    int t1101;
    int t1103;
    int t1106;
    int t1110;
    int t1114;
    int t1115;
    int t1117;
    int t1118;
    int t1119;
    int t1123;
    int t1131;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00b3d330();
    t1008 = (int)(t1005);
    t1009 = (int)((int)(*(int*)g_0169b054));
    if (t1009 == (int)0) {
        t1010 = (int)FUN_00f473a0((unsigned int)((int)256), (unsigned int)((int)g_0145f924), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009));
        if (t1010 != (int)0) {
            t1013 = (int)(t1010);
            t1009 = (int)((C_00cc5a70*)(t1013))->FUN_00cc5a70();
        } else {
            t1009 = (int)((int)0);
        }
        *(int*)g_0169b054 = (int)(t1009);
    }
    t1017 = (int)(t1009);
    ((il2c_vc0*)(t1017))->s7();
    t1022 = (int)((int)(*(int*)g_0169b054));
    if (t1022 == (int)0) {
        t1023 = (int)FUN_00f473a0((unsigned int)((int)256), (unsigned int)((int)g_0145f924), (unsigned int)(t1022), (unsigned int)(t1022), (unsigned int)(t1022), (unsigned int)(t1022));
        if (t1023 != (int)0) {
            t1026 = (int)(t1023);
            t1022 = (int)((C_00cc5a70*)(t1026))->FUN_00cc5a70();
        } else {
            t1022 = (int)((int)0);
        }
        *(int*)g_0169b054 = (int)(t1022);
    }
    t1031 = (int)(t1008);
    ((il2c_vc1*)(t1031))->s20((int)(t1022));
    t1035 = (int)((int)(*(int*)g_0167a690));
    if (t1035 == (int)0) {
        t1036 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_0145f924), (unsigned int)(t1035), (unsigned int)(t1035), (unsigned int)(t1035), (unsigned int)(t1035));
        if (t1036 != (int)0) {
            t1039 = (int)(t1036);
            t1035 = (int)((C_00ae6a70*)(t1039))->FUN_00ae6a70();
        } else {
            t1035 = (int)((int)0);
        }
        *(int*)g_0167a690 = (int)(t1035);
    }
    t1042 = (int)(t1035);
    ((C_00ae7350*)(t1042))->FUN_00ae7350();
    t1046 = (int)((int)(*(int*)g_0167a690));
    if (t1046 == (int)0) {
        t1047 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_0145f924), (unsigned int)(t1046), (unsigned int)(t1046), (unsigned int)(t1046), (unsigned int)(t1046));
        if (t1047 != (int)0) {
            t1050 = (int)(t1047);
            t1046 = (int)((C_00ae6a70*)(t1050))->FUN_00ae6a70();
        } else {
            t1046 = (int)((int)0);
        }
        *(int*)g_0167a690 = (int)(t1046);
    }
    t1055 = (int)(t1008);
    ((il2c_vc2*)(t1055))->s20((int)(t1046));
    t1059 = (int)FUN_00d51660();
    t1063 = (int)(t1059);
    ((il2c_vc3*)(t1063))->s7();
    t1068 = (int)(*(int*)((char*)(t1008)));
    t1069 = (int)(t1068 + (int)80);
    t1070 = (int)FUN_00d51660();
    t1074 = (int)(t1008);
    (((il2c_gm4*)(t1074))->*(*(il2c_gp4*)&(*(int*)((char*)(t1069)))))((unsigned int)(t1070));
    t1078 = (int)FUN_00b3d300();
    t1081 = (int)(t1078);
    t1082 = (int)((C_00bfc5f0*)(t1081))->FUN_00bfc5f0();
    t1085 = (int)(t1082);
    if (t1085 != (int)0) {
        t1089 = (int)(t1085);
        ((il2c_vc5*)(t1089))->s0();
        t1093 = (int)FUN_00b3d300();
        t1096 = (int)(t1093);
        t1097 = (int)((C_00b21340*)(t1096))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6d19));
        t1102 = (int)(t1097 + (int)4);
        t1100 = (int)(*(int*)((char*)(t1102) + 4));
        t1101 = (int)(*(int*)((char*)(t1102)));
        if (t1101 != t1100) {
            do {
                t1103 = (int)(*(int*)((char*)(t1101)));
                if (t1103 != t1085) {
                    t1106 = (int)(t1004);
                    ((il2c_vc6*)(t1106))->s21((int)(t1103));
                }
                t1101 = (int)(t1101 + (int)4);
            } while (t1101 != t1100);
        }
        t1110 = (int)FUN_00b30d70();
        t1114 = (int)(t1110);
        t1115 = (int)(*(int*)((char*)(t1114)));
        t1117 = (int)(t1085);
        t1118 = (int)(t1115 + (int)88);
        t1119 = (int)((il2c_vc7*)(t1117))->s37();
        t1123 = (int)(t1114);
        (((il2c_gm8*)(t1123))->*(*(il2c_gp8*)&(*(int*)((char*)(t1118)))))((unsigned int)(t1119));
        t1131 = (int)(t1085);
        ((il2c_vc9*)(t1131))->s1();
        return;
    }
    return;
}

