// 0x00e46600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e46600/s00e46600.cpp, src/game/SPGonzago/_at_00e40000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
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
    virtual void s11(int, int, int);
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc8 {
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
    virtual int s14();
};

struct C_0041e920 { int FUN_0041e920(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a0ae0(...);
extern "C" void __cdecl FUN_006a12a0(...);
extern "C" int __cdecl FUN_006a1360(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
extern "C" int __cdecl FUN_00b3d410(...);
struct C_00e40010 { int FUN_00e40010(unsigned int, unsigned int); };
struct C_00e40080 { int FUN_00e40080(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e46600(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1005;
    int t1007;
    int t1008;
    int t1014;
    int t1015;
    int t1017;
    int t1020;
    int t1026;
    int t1030;
    int t1033;
    int t1034;
    int t1040;
    int t1043;
    int t1047;
    int t1048;
    int t1052;
    int t1053;
    int t1056;
    int t1057;
    int t1060;
    int t1061;
    unsigned char t1064;
    int t1065;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    unsigned char t1076;
    int t1077;
    int t1080;
    int t1081;
    int t1084;
    int t1085;
    unsigned char t1088;
    int t1089;
    int t1090;
    int t1094;
    int t1095;
    int t1099;
    int t1100;
    int t1104;
    int v_l20[5];
    int t1108;
    int t1109;
    int t1110;
    int t1113;
    int t1114;
    int t1115;
    int t1118;
    int v_l36[4];
    int t1123;
    int t1126;
    int t1131;
    int t1134;
    int t1139;
    int t1142;
    int v_l44;
    int t1143;
    int v_l40;
    int t1144;
    int t1145;
    int t1148;
    int t1151;
    float t1154;
    float t1155;
    int t1156;
    t1000 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1007 = (int)(t1005 + (int)100);
    *(int*)((char*)(t1005) + 104) = (int)(t1000);
    t1008 = (int)(*(int*)((char*)(t1007)));
    if (t1008 != (int)0) {
        *(int*)((char*)(t1007)) = (int)((int)0);
        ((il2c_vc0*)(t1008))->s1();
    }
    t1014 = (int)((int)(a12));
    t1015 = (int)((int)(a16));
    *(int*)((char*)(t1005) + 212) = (int)(t1014);
    *(int*)((char*)(t1005) + 216) = (int)(t1015);
    int* lq1 = (int*)((char*)(t1005) + 28);
    t1017 = (int)(*lq1);
    if ((int)(a4) != t1017) {
        if ((int)(a4) != (int)0) {
            t1020 = (int)((int)(a4));
            ((il2c_vc1*)(t1020))->s0();
        }
        *(int*)((char*)(t1005) + 28) = (int)((int)(a4));
        if (t1017 != (int)0) {
            t1026 = (int)(t1017);
            ((il2c_vc2*)(t1026))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1007)) == (int)0) {
        t1030 = (int)FUN_0067de30();
        t1033 = (int)(*(int*)((char*)(t1007)));
        t1034 = (int)(t1030);
        if (t1033 != (int)0) {
            *(int*)((char*)(t1007)) = (int)((int)0);
            ((il2c_vc3*)(t1033))->s1();
        }
        t1040 = (int)((int)(a8));
        t1043 = (int)(t1034);
        ((il2c_vc4*)(t1043))->s11((int)(t1040), (int)((int)(-505997745)), (int)(t1007));
    }
    t1047 = (int)(*(int*)((char*)(t1007)));
    t1048 = (int)(t1005 + (int)228);
    FUN_006a12a0((unsigned int)(t1047), (unsigned int)((int)152752228), (unsigned int)(t1048));
    t1052 = (int)(*(int*)((char*)(t1007)));
    t1053 = (int)((int)1);
    if (t1052 != (int)0) {
        t1056 = (int)((int)&a8);
        t1057 = (int)((il2c_vc5*)(t1052))->s9((int)((int)(-718002467)), (int)(t1056));
        if ((unsigned char)(t1057) != (unsigned char)0) {
            t1060 = (int)((int)(a8));
            if ((unsigned short)*(unsigned short*)((char*)(t1060) + 18) == (unsigned short)(t1053)) {
                t1061 = (int)((C_0041e920*)(t1060))->FUN_0041e920();
                t1064 = (unsigned char)(*(unsigned char*)((char*)(t1061)));
                *(unsigned char*)((char*)(t1005) + 237) = (unsigned char)(t1064);
            }
        }
    }
    t1065 = (int)(*(int*)((char*)(t1007)));
    if (t1065 != (int)0) {
        t1068 = (int)((int)&a8);
        t1069 = (int)((il2c_vc6*)(t1065))->s9((int)((int)101435194), (int)(t1068));
        if ((unsigned char)(t1069) != (unsigned char)0) {
            t1072 = (int)((int)(a8));
            if ((unsigned short)*(unsigned short*)((char*)(t1072) + 18) == (unsigned short)(t1053)) {
                t1073 = (int)((C_0041e920*)(t1072))->FUN_0041e920();
                t1076 = (unsigned char)(*(unsigned char*)((char*)(t1073)));
                *(unsigned char*)((char*)(t1005) + 236) = (unsigned char)(t1076);
            }
        }
    }
    t1077 = (int)(*(int*)((char*)(t1007)));
    if (t1077 != (int)0) {
        t1080 = (int)((int)&a8);
        t1081 = (int)((il2c_vc7*)(t1077))->s9((int)((int)106851398), (int)(t1080));
        if ((unsigned char)(t1081) != (unsigned char)0) {
            t1084 = (int)((int)(a8));
            if ((unsigned short)*(unsigned short*)((char*)(t1084) + 18) == (unsigned short)(t1053)) {
                t1085 = (int)((C_0041e920*)(t1084))->FUN_0041e920();
                t1088 = (unsigned char)(*(unsigned char*)((char*)(t1085)));
                *(unsigned char*)((char*)(t1005) + 244) = (unsigned char)(t1088);
            }
        }
    }
    t1089 = (int)(*(int*)((char*)(t1007)));
    t1090 = (int)(t1005 + (int)232);
    FUN_006a12a0((unsigned int)(t1089), (unsigned int)((int)(-715917200)), (unsigned int)(t1090));
    t1094 = (int)(*(int*)((char*)(t1007)));
    t1095 = (int)(t1005 + (int)24);
    FUN_006a12a0((unsigned int)(t1094), (unsigned int)((int)887338628), (unsigned int)(t1095));
    t1099 = (int)(*(int*)((char*)(t1007)));
    t1100 = (int)(t1005 + (int)240);
    FUN_006a12a0((unsigned int)(t1099), (unsigned int)((int)(-1985224624)), (unsigned int)(t1100));
    t1104 = (int)((int)&v_l20);
    ((C_006b5060*)(t1104))->FUN_006b5060();
    t1108 = (int)(*(int*)((char*)(t1007)));
    t1109 = (int)((int)&v_l20);
    t1110 = (int)FUN_006a1360((unsigned int)(t1108), (unsigned int)((int)(-714977751)), (unsigned int)(t1109));
    if ((unsigned char)(t1110) != (unsigned char)0 || (t1113 = (int)(*(int*)((char*)(t1007))), t1114 = (int)((int)&v_l20), t1115 = (int)FUN_006a1360((unsigned int)(t1113), (unsigned int)((int)(-714977750)), (unsigned int)(t1114)), (unsigned char)(t1115) != (unsigned char)0)) {
        *(unsigned char*)((char*)(t1005) + 265) = (unsigned char)((unsigned char)(t1053));
    }
    t1118 = (int)((int)&v_l36);
    t1123 = (int)((C_00e40010*)((int)FUN_00b3d410()))->FUN_00e40010((unsigned int)(t1118), (unsigned int)(t1005));
    t1126 = (int)((int)&v_l36);
    *(float*)((char*)(t1005) + 116) = (float)(*(float*)((char*)(t1123)));
    t1131 = (int)((C_00e40010*)((int)FUN_00b3d410()))->FUN_00e40010((unsigned int)(t1126), (unsigned int)(t1005));
    t1134 = (int)((int)&v_l36);
    *(float*)((char*)(t1005) + 112) = (float)(*(float*)((char*)(t1131) + 4));
    t1139 = (int)((C_00e40080*)((int)FUN_00b3d410()))->FUN_00e40080((unsigned int)(t1134), (unsigned int)(t1005));
    *(float*)((char*)(t1005) + 120) = (float)(*(float*)((char*)(t1139)));
    t1142 = (int)((int)&v_l44);
    *(float*)((char*)(t1005) + 124) = (float)(*(float*)((char*)(t1139) + 4));
    *(float*)((char*)(t1005) + 128) = (float)(*(float*)((char*)(t1139) + 8));
    t1143 = (int)((int)&v_l40);
    *(float*)((char*)(t1005) + 132) = (float)(*(float*)((char*)(t1139) + 12));
    t1144 = (int)(*(int*)((char*)(t1007)));
    t1145 = (int)FUN_006a0ae0((unsigned int)(t1144), (unsigned int)((int)106062772), (unsigned int)(t1142), (unsigned int)(t1143));
    if ((unsigned char)(t1145) != (unsigned char)0) {
        t1148 = (int)(*(int*)((char*)(t1005) + 28));
        if (t1148 != (int)0) {
            if (v_l44 == (int)3) {
                t1151 = (int)((il2c_vc8*)(t1148))->s14();
                t1154 = (float)(*(float*)((char*)(t1151) + 12));
                t1155 = (float)(t1154 - (float)*(float*)((char*)(t1151) + 4));
                *(float*)((char*)(t1005) + 112) = (float)(t1155);
            }
        }
    }
    t1156 = (int)((int)&v_l20);
    *(unsigned char*)((char*)(t1005) + 108) = (unsigned char)((unsigned char)(t1053));
    ((C_006b5240*)(t1156))->FUN_006b5240();
    return;
}

