// 0x00dcedb0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
#include <string.h>
extern "C" void __cdecl FUN_00ae72d0(...);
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
    virtual int s8();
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
    virtual void s20();
    virtual int s21(float);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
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
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int);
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
    virtual void s16(int, int);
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
    virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc9 {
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
};

extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_018c6de8[];
struct C_00a206f0 { int FUN_00a206f0(); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
struct C_00b25fb0 { int FUN_00b25fb0(); };
struct C_00b316c0 { __int64 FUN_00b316c0(); };
struct C_00b3d300 { int FUN_00b3d300(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" void __cdecl FUN_00bc8ff0(float, double, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
struct C_00bc9980 { int FUN_00bc9980(float); };
struct C_00c9e700 { void FUN_00c9e700(); };
struct C_00c9f2d0 { void FUN_00c9f2d0(unsigned int); };
struct C_00c9f5c0 { void FUN_00c9f5c0(); };
struct C_00ca31f0 { void FUN_00ca31f0(); };
struct C_00ca96b0 { void FUN_00ca96b0(); };
struct C_00cac710 { void FUN_00cac710(); };
extern "C" void __cdecl FUN_00dc6a20(...);
struct C_00dceca0 { void FUN_00dceca0(); };

// @ 0x00dcedb0
extern "C" int __fastcall FUN_00dcedb0(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_e0;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t5;
    int t6;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1041;
    int t1034;
    int t1035;
    int v_l24[2];
    int t1036;
    int t1037;
    int t1038;
    double t15;
    int t1039;
    int t1040;
    int t1042;
    float t17;
    int v_l32;
    float v_l28;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1051;
    int t1055;
    int t1059;
    int t1066;
    int t1069;
    int t1070;
    int t1071;
    int t1074;
    int t1077;
    __int64 t32;
    int t1078;
    __int64 t33;
    int t1080;
    int t1081;
    int v_l16[2];
    int t1082;
    int t1083;
    int t1084;
    double t34;
    int t1085;
    int t1086;
    int t1087;
    int v_l8[2];
    int t1088;
    int t1089;
    int t1093;
    int t1097;
    int t1101;
    int t1102;
    int t1106;
    int t1107;
    int t86;
    int t1109;
    int t1110;
    int t51;
    int t1111;
    int t1112;
    int t1115;
    int t1118;
    int t1119;
    int t1123;
    int t1127;
    int t1128;
    int t1129;
    int t1130;
    int t1131;
    int t1134;
    int t1140;
    int t1144;
    int t1145;
    int t1151;
    int t1152;
    int t1153;
    int t1154;
    int t1197;
    int t1155;
    int t1156;
    int t1160;
    int t1162;
    int t1165;
    int t1166;
    int t1168;
    int t1169;
    int t1172;
    int t1175;
    int t1181;
    int t1187;
    int t1193;
    int t1199;
    int t1200;
    int t1202;
    int t1205;
    int t1206;
    int t1207;
    int t1208;
    int t1209;
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 84));
    t1008 = (int)(*(int*)((char*)(t1006) + 80));
    do {
        if ((unsigned int)((int)(a8)) >= (unsigned int)(t1007)) {
            if ((unsigned int)((int)(a8)) > (unsigned int)(t1007) || (unsigned int)((int)(a4)) > (unsigned int)(t1008)) {
                t1009 = (int)(t1006);
                ((C_00dceca0*)(t1009))->FUN_00dceca0();
                *(int*)((char*)(t1006) + 80) = (int)((int)1000);
                *(int*)((char*)(t1006) + 84) = (int)((int)0);
                break;
            }
        }
        t1013 = (int)(t1008 - (int)(a4));
        t5 = (unsigned char)((unsigned int)(t1008) < (unsigned int)((int)(a4)));
        t6 = (int)(t1007 - (int)(a8));
        t1014 = (int)(t6 - t5);
        *(int*)((char*)(t1006) + 80) = (int)(t1013);
        *(int*)((char*)(t1006) + 84) = (int)(t1014);
    } while (0);
    t1015 = (int)FUN_00b5b800();
    if (t1015 == (int)g_01654c04) {
        t1018 = (int)FUN_00b3d300();
        t1021 = (int)(t1018);
        t1022 = (int)((C_00b25fb0*)(t1021))->FUN_00b25fb0();
        *(unsigned char*)((char*)(t1022) + 1072) = (unsigned char)((int)0);
    }
    t1025 = (int)FUN_00b3d300();
    t1028 = (int)(t1025);
    t1029 = (int)((C_00b21340*)(t1028))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ae72d0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6de8));
    t1032 = (int)(t1029);
    t1041 = (int)(t1032 + (int)4);
    t1034 = (int)(*(int*)((char*)(t1041) + 4));
    t1035 = (int)(t1034 - (int)*(int*)((char*)(t1041)));
    (*(int*)&v_l24[0]) = (int)((int)(a4));
    t1036 = (int)((int)(a8));
    t1037 = (int)((int)(a8));
    t1038 = (int)(t1036 & (int)2147483647);
    (*(int*)&v_l24[1]) = (int)(t1038);
    t15 = (double)((*(__int64*)&v_l24));
    t1039 = (int)((int)0);
    t1040 = (int)(t1037 & (int)(-2147483648));
    (*(int*)&v_l24[1]) = (int)(t1040);
    (*(int*)&v_l24[0]) = (int)(t1039);
    t1042 = (int)(t1035 >> (int)2);
    t17 = (float)(-((*(__int64*)&v_l24)));
    v_l32 = (int)(t1039);
    v_l28 = (float)(((t15 + (double)(t17)) * (double)((float)(0.001f))));
    if (t1042 > t1039) {
        do {
            t1043 = (int)(*(int*)((char*)(t1041)));
            t1044 = (int)(v_l32);
            t1045 = (int)(*(int*)((char*)(t1043) + (t1044)*4));
            t1046 = (int)(t1045);
            ((C_00cac710*)(t1046))->FUN_00cac710();
            t1051 = (int)(t1045);
            ((C_00c9f2d0*)(t1051))->FUN_00c9f2d0((unsigned int)((int)(a4)));
            t1055 = (int)(t1045);
            ((C_00ca96b0*)(t1055))->FUN_00ca96b0();
            t1059 = (int)(t1045);
            ((C_00c9e700*)(t1059))->FUN_00c9e700();
            t1066 = (int)((il2c_vc0*)((t1045 + (int)(1488))))->s8();
            if (t1066 == (int)0) {
                t1069 = (int)(*(int*)((char*)(t1045) + 2800));
                if ((int)*(int*)((char*)(t1069)) != (int)0) {
                    t1070 = (int)(t1069 + (int)8);
                    t1071 = (int)((C_00bc9980*)(t1070))->FUN_00bc9980((float)(v_l28));
                    (*(int*)&v_l24[0]) = (int)(t1071);
                    t1074 = (int)FUN_00b3d380();
                    t1077 = (int)(t1074);
                    t32 = (__int64)((C_00b316c0*)(t1077))->FUN_00b316c0();
                    t1078 = (int)(t32);
                    t33 = (__int64)(t32 >> (int)32);
                    t1080 = (int)(t33);
                    t1081 = (int)((*(int*)&v_l24[0]));
                    (*(int*)&v_l16[0]) = (int)(t1078);
                    t1082 = (int)(t1080);
                    t1083 = (int)(t1080 & (int)2147483647);
                    t1084 = (int)(t1082 & (int)(-2147483648));
                    (*(int*)&v_l16[1]) = (int)(t1083);
                    t34 = (double)((*(__int64*)&v_l16));
                    (*(int*)&v_l8[1]) = (int)(t1084);
                    t1085 = (int)(*(int*)((char*)(t1045) + 2800));
                    t1086 = (int)(*(int*)((char*)(t1085) + 1532));
                    t1087 = (int)(*(int*)((char*)(t1085) + 1512));
                    (*(int*)&v_l8[0]) = (int)((int)0);
                    t1088 = (int)(t1085 + (int)464);
                    t1089 = (int)(*(int*)((char*)(t1085)));
                    FUN_00bc8ff0((float)(v_l28), (double)(((t34 + (double)((-((*(__int64*)&v_l8))))) * (double)((float)(0.001f)))), (unsigned int)(t1089), (unsigned int)(t1045), (unsigned int)(t1088), (unsigned int)(t1087), (unsigned int)(t1086), (unsigned int)(t1081));
                }
            }
            t1093 = (int)(t1045);
            ((C_00c9f5c0*)(t1093))->FUN_00c9f5c0();
            t1097 = (int)(t1045);
            ((C_00ca31f0*)(t1097))->FUN_00ca31f0();
            t1101 = (int)(v_l32);
            t1102 = (int)(t1101 + (int)1);
            v_l32 = (int)(t1102);
        } while (t1102 < t1042);
    }
    FUN_00dc6a20();
    t1106 = (int)(*(int*)((char*)(t1006) + 20));
    t1107 = (int)(t1106 - (int)*(int*)((char*)(t1006) + 16));
    t86 = (int)((int)0);
    t1109 = (int)(t1107 >> (int)2);
    v_l32 = (int)(t1109);
    if (t1109 > (int)0) {
        do {
            t1110 = (int)(*(int*)((char*)(t1006) + 16));
            t51 = (int)(t86 * (int)4);
            t1111 = (int)(t51);
            t1112 = (int)(*(int*)((char*)(t1111) + t1110));
            t1115 = (int)((il2c_vc1*)(t1112))->s21((float)(v_l28));
            if ((unsigned char)(t1115) == (unsigned char)0) {
                t1118 = (int)(*(int*)((char*)(t1006) + 16));
                t1119 = (int)(*(int*)((char*)(t1111) + t1118));
                ((C_00b225d0*)(((int)((C_00b3d300*)(t1118))->FUN_00b3d300())))->FUN_00b225d0((unsigned int)(t1119));
                t1127 = (int)(*(int*)((char*)(t1006) + 16));
                t1128 = (int)(*(int*)((char*)(t1006) + 20));
                t1130 = (int)(t1127 + t1111);
                t1129 = (int)(*(int*)((char*)(t1130)));
                t1131 = (int)(*(int*)((char*)(t1128) - 4));
                if (t1131 != t1129) {
                    if (t1131 != (int)0) {
                        t1134 = (int)(t1131);
                        ((il2c_vc2*)(t1134))->s0();
                    }
                    *(int*)((char*)(t1130)) = (int)(t1131);
                    if (t1129 != (int)0) {
                        t1140 = (int)(t1129);
                        ((il2c_vc3*)(t1140))->s1();
                    }
                }
                *(int*)((char*)(t1006) + 20) += (int)(-4);
                t1144 = (int)(*(volatile int*)((char*)(t1006) + 20));
                t1145 = (int)(*(int*)((char*)(t1144)));
                if (t1145 != (int)0) {
                    ((il2c_vc4*)(t1145))->s1();
                }
                t1151 = (int)((int)1);
                t86 = (int)(t86 - t1151);
                v_l32 = (int)(v_l32 - t1151);
                t1109 = (int)(v_l32);
            }
            t86 = (int)(t86 + (int)1);
        } while (t86 < t1109);
    }
    t1152 = (int)(*(int*)((char*)(t1006) + 36));
    if (t1152 != (int)*(int*)((char*)(t1006) + 40)) {
        t1153 = (int)(*(volatile int*)((char*)(t1006) + 40));
        t1154 = (int)(t1153 - (int)*(volatile int*)((char*)(t1006) + 36));
        t1197 = (int)((int)0);
        t1155 = (int)(t1154 >> (int)2);
        (*(int*)&v_l24[0]) = (int)(t1155);
        if (t1155 > (int)0) {
            do {
                t1156 = (int)FUN_00a206f0();
                if (t1156 != (int)0) {
                    t1160 = (int)(t1156);
                    t1162 = (int)((il2c_vc5*)(t1160))->s8();
                    t1165 = (int)(t1162);
                } else {
                    t1165 = (int)((int)0);
                }
                t1166 = (int)(*(int*)((char*)(t1006) + 36));
                t1168 = (int)(*(int*)((char*)(t1166) + (t1197)*4));
                t1169 = (int)((C_00a206f0*)(t1166))->FUN_00a206f0();
                t1172 = (int)(t1169);
                if (t1172 != (int)0) {
                    t1175 = (int)(t1172);
                    ((il2c_vc6*)(t1175))->s14((int)((int)55006053));
                    t1181 = (int)(t1172);
                    ((il2c_vc7*)(t1181))->s16((int)((int)55006081), (int)(t1168));
                    t1187 = (int)(t1172);
                    ((il2c_vc8*)(t1187))->s16((int)((int)55006085), (int)(t1165));
                    t1193 = (int)(t1172);
                    ((il2c_vc9*)(t1193))->s22();
                }
                t1197 = (int)(t1197 + (int)1);
            } while (t1197 < (*(int*)&v_l24[0]));
        }
        il2c_e0 = (char*)(t1006) + 36;
        t1199 = (int)(*(int*)(il2c_e0 + 4));
        t1200 = (int)(*(int*)il2c_e0);
        t1202 = (int)(*(int*)((char*)(t1006) + 40) - t1199);
        t1152 = (int)memcpy((void*)((unsigned int)(t1200)), (const void*)((unsigned int)(t1199)), (unsigned int)((unsigned int)(t1202)));
        t1205 = (int)(t1199 - t1200);
        t1206 = (int)(t1205 >> (int)2);
        t1207 = (int)(-t1206);
        t1208 = (int)(t1207 + t1207);
        t1209 = (int)(t1208 + t1208);
        *(int*)((char*)(t1006) + 40) += t1209;
    }
    return (int)(t1152);
}
