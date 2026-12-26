// 0x00645620: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s11(int, int, int);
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
    virtual void s9(int, int);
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
    virtual int s9(int, int);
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
    virtual void s31(int, int);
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc10 {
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
struct il2c_vc11 {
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
struct il2c_vc12 {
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
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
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
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc16 {
    virtual void s0();
};
struct il2c_vc17 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0140041c[];
extern "C" unsigned char g_01400480[];
extern "C" unsigned char g_015fd918[];
struct C_0041e920 { int FUN_0041e920(); };
struct C_006455b0 { void FUN_006455b0(unsigned int); };
struct C_0064e670 { void FUN_0064e670(unsigned int); };
struct C_0064f2d0 { void FUN_0064f2d0(unsigned int); };
struct C_0064f2f0 { void FUN_0064f2f0(unsigned int); };
struct C_006543a0 { void FUN_006543a0(); };
struct C_006628d0 { void FUN_006628d0(); };
struct C_00663860 { void FUN_00663860(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0066a5e0 { int FUN_0066a5e0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0066a800(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a1250(...);
extern "C" void __cdecl FUN_006a12a0(...);
extern "C" void __cdecl FUN_006a1360(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

struct il2c_m1_00645620 {
    __forceinline int f(int a4, int t1005) {
        int t1015;
        int t1018;
        int t1019;
        int t1027;
        int t1008;
        t1008 = (int)(*(int*)((char*)(((int)((int)(a4))))));
        if (t1005 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc0*)(t1005))->s1();
        }
        t1015 = (int)FUN_0067de30();
        t1018 = (int)(*(int*)((char*)((int)this)));
        t1019 = (int)(t1015);
        if (t1018 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc1*)(t1018))->s1();
        }
        t1027 = (int)(t1019);
        ((il2c_vc2*)(t1027))->s11((int)(t1008), (int)((int)(-1703657109)), (int)((int)this));
        return t1008;
    }
};
struct il2c_m2_00645620 {
    __forceinline void f(int t1006) {
        *(int*)((char*)((int)this)) = (int)((int)0);
        FUN_006a12a0((unsigned int)(((int)(*(int*)((char*)(t1006))))), (unsigned int)((int)90520966), (unsigned int)((int)this));
    }
};
struct il2c_m3_00645620 {
    __forceinline void f(int t1006) {
        int t1106;
        t1106 = (int)(*(int*)((char*)(t1006)));
        *(int*)((char*)((int)this)) = (int)((int)0);
        FUN_006a12a0((unsigned int)(t1106), (unsigned int)((int)340603034), (unsigned int)((int)this));
    }
};
struct il2c_m4_00645620 {
    __forceinline void f(int t1006) {
        int t1123;
        t1123 = (int)(*(int*)((char*)(t1006)));
        *(int*)((char*)((int)this)) = (int)((int)0);
        FUN_006a12a0((unsigned int)(t1123), (unsigned int)((int)(-569853352)), (unsigned int)((int)this));
    }
};
struct il2c_m5_00645620 {
    __forceinline int f(int t1006) {
        int t1129;
        int t1130;
        int t1131;
        int t1132;
        t1129 = (int)((int)0);
        t1130 = (int)((int)0);
        *(int*)((char*)((int)this)) = (int)(t1129);
        *(int*)((char*)((int)this) + 4) = (int)(t1130);
        t1131 = (int)(*(int*)((char*)(t1006)));
        t1132 = (int)((int)0);
        *(int*)((char*)((int)this) + 8) = (int)(t1132);
        FUN_006a1250((unsigned int)(t1131), (unsigned int)((int)(-967688126)), (unsigned int)((int)this));
        return t1132;
    }
};
struct il2c_m6_00645620 {
    __forceinline void f(int t1006, int t1132) {
        int t1137;
        *(int*)((char*)((int)this)) = (int)(t1132);
        t1137 = (int)(*(int*)((char*)(t1006)));
        FUN_006a12a0((unsigned int)(t1137), (unsigned int)((int)(-481865447)), (unsigned int)((int)this));
    }
};
struct il2c_m7_00645620 {
    __forceinline int f(int t1006) {
        int t1154;
        int t1155;
        int t1156;
        int t1157;
        t1154 = (int)((int)0);
        *(int*)((char*)((int)this)) = (int)(t1154);
        t1155 = (int)(*(int*)((char*)(t1006)));
        t1156 = (int)((int)0);
        t1157 = (int)((int)0);
        *(int*)((char*)((int)this) + 4) = (int)(t1156);
        *(int*)((char*)((int)this) + 8) = (int)(t1157);
        FUN_006a1250((unsigned int)(t1155), (unsigned int)((int)461457704), (unsigned int)((int)this));
        return t1157;
    }
};
struct il2c_m8_00645620 {
    __forceinline void f(int t1006, int t1157) {
        int t1161;
        t1161 = (int)(*(int*)((char*)(t1006)));
        *(int*)((char*)((int)this)) = (int)(t1157);
        FUN_006a12a0((unsigned int)(t1161), (unsigned int)((int)340603033), (unsigned int)((int)this));
    }
};
struct il2c_m9_00645620 {
    __forceinline void f(int t1006, int t1157) {
        int t1167;
        *(int*)((char*)((int)this)) = (int)(t1157);
        t1167 = (int)(*(int*)((char*)(t1006)));
        FUN_006a12a0((unsigned int)(t1167), (unsigned int)((int)(-1807909168)), (unsigned int)((int)this));
    }
};
struct il2c_m10_00645620 {
    __forceinline void f(int t1004, int t1006) {
        int t1268;
        int t1269;
        unsigned char t1274;
        int t1280;
        int t1281;
        int t1282;
        t1268 = (int)(*(int*)((char*)(t1006)));
        t1269 = (int)(*(int*)((char*)this));
        FUN_006a12a0((unsigned int)(t1268), (unsigned int)((int)91543539), (unsigned int)((int)this));
        t1274 = (unsigned char)((int)(t1269) != (int)(*(int*)((char*)((int)this))));
        *(unsigned char*)((char*)(t1004) + 38) = (unsigned char)(t1274);
        if (t1274 != (unsigned char)0) {
            ((C_006628d0*)(((int)(*(int*)((char*)(t1004) + 192)))))->FUN_006628d0();
            t1280 = (int)(*(unsigned char*)((char*)(t1004) + 41));
            t1281 = (int)(*(int*)((char*)((int)this)));
            t1282 = (int)(*(int*)((char*)(t1004) + 104));
            ((C_00663860*)(((int)(*(int*)((char*)(t1004) + 192)))))->FUN_00663860((unsigned int)(t1282), (unsigned int)(t1281), (unsigned int)(t1280), (unsigned int)(((int)(*(int*)((char*)(t1004) + 108)))));
        }
    }
};

// @ 0x00645620
extern "C" int __fastcall FUN_00645620(char* self, int edx_unused, int a4, int a8)
{
    int t1036;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1031;
    int t10;
    int t1039;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t1055;
    unsigned char t1057;
    int t1058;
    int t1062;
    unsigned char t1066;
    int t1067;
    int t1070;
    int t1073;
    unsigned char t1075;
    int t1077;
    int t1078;
    int t1081;
    int t1084;
    int t1088;
    int t1091;
    int t1095;
    int t1096;
    unsigned char t1099;
    int t1100;
    int t1111;
    int t1114;
    int t1118;
    int t1119;
    unsigned char t1122;
    int t1132;
    int t1141;
    int t1144;
    int t1148;
    int t1149;
    unsigned char t1152;
    int t1157;
    int t1171;
    int t1174;
    int t1178;
    int t1179;
    unsigned char t1182;
    int t1183;
    int t1184;
    int t1188;
    int t1191;
    int t1195;
    int t1196;
    unsigned char t1199;
    int t1200;
    int t1201;
    int t1205;
    int t1206;
    int t1209;
    int t1211;
    int t1215;
    int t1216;
    int t1219;
    int t1222;
    int t1226;
    int t1229;
    int t1230;
    int t1234;
    unsigned char t128;
    unsigned char t1235;
    int t1238;
    int t1242;
    int t1243;
    int t1244;
    int t1245;
    int t1246;
    int t1249;
    unsigned char t1250;
    int t1251;
    int t1260;
    int t1261;
    int t1264;
    int t1287;
    int t1288;
    int t1292;
    int t1294;
    int t1295;
    int t1296;
    int t1297;
    int t1300;
    int t1303;
    unsigned char t1304;
    unsigned char t1305;
    unsigned char t1306;
    int t1307;
    int t1309;
    unsigned char t1310;
    unsigned char t1311;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 404));
    t1006 = (int)(t1004 + (int)404);
    t1008 = ((il2c_m1_00645620*)((int)(t1004 + (int)404)))->f(a4, t1005);
    t1031 = (int)(*(int*)((char*)(t1006)));
    if (t1031 != (int)0) {
        int v_l72;
        int v_l52[5];
        int v_l64[3];
        int v_l32[8];
        int v_l68;
        t10 = (int)(*(int*)((char*)(t1004) + 408));
        char* op1 = (char*)(t1004) + 408;
        *(int*)(op1) = (int)(t1008);
        *(unsigned char*)((char*)(t1004) + 39) = (unsigned char)(((unsigned char)((int)(t1008) != (int)(t10))));
        ((il2c_vc3*)(t1031))->s9((int)((int)(-1807909167)), (int)(((int)((int)&v_l68))));
        t1039 = (int)(*(int*)((char*)(t1006)));
        do {
            if (t1039 != (int)0) {
                t1036 = (int)((il2c_vc4*)(t1039))->s9((int)((int)89983998), (int)(((int)((int)&v_l72))));
                if ((unsigned char)(t1036) != (unsigned char)0) {
                    t1046 = (int)((int)1);
                    t1045 = (int)(v_l72);
                    if ((unsigned short)*(unsigned short*)((char*)(t1045) + 18) != (unsigned short)(t1046)) {
                        break;
                    }
                    t1047 = (int)((C_0041e920*)(t1045))->FUN_0041e920();
                    *(unsigned char*)&(t1036) = (unsigned char)(*(unsigned char*)((char*)(t1047)));
                    *(unsigned char*)((char*)(t1004) + 36) = (unsigned char)((unsigned char)(t1036));
                    break;
                }
            }
            t1046 = (int)((int)1);
        } while (0);
        t1050 = (int)(*(int*)((char*)(t1006)));
        *(unsigned char*)&(v_l72) = (unsigned char)((int)0);
        if (t1050 != (int)0) {
            t1036 = (int)((il2c_vc5*)(t1050))->s9((int)((int)(-1269294043)), (int)(((int)((int)&v_l68))));
            if ((unsigned char)(t1036) != (unsigned char)0) {
                t1050 = (int)(v_l68);
                if ((unsigned short)*(unsigned short*)((char*)(t1050) + 18) == (unsigned short)(t1046)) {
                    t1055 = (int)((C_0041e920*)(t1050))->FUN_0041e920();
                    *(unsigned char*)&(t1036) = (unsigned char)(*(unsigned char*)((char*)(t1055)));
                    *(unsigned char*)&(v_l72) = (unsigned char)((unsigned char)(t1036));
                }
            }
        }
        t1057 = (unsigned char)((unsigned char)(v_l72));
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 566) != t1057) {
            t1058 = (int)(*(int*)((char*)(t1004) + 188));
            if (t1058 != (int)0) {
                ((C_006543a0*)(t1058))->FUN_006543a0();
                t1062 = (int)(v_l72);
                ((C_0064e670*)(((int)(*(int*)((char*)(t1004) + 188)))))->FUN_0064e670((unsigned int)(t1062));
            }
            t1066 = (unsigned char)((unsigned char)(v_l72));
            *(unsigned char*)((char*)(t1004) + 566) = (unsigned char)(t1066);
        }
        t1067 = (int)(*(int*)((char*)(t1006)));
        if (t1067 != (int)0) {
            t1070 = (int)((int)&v_l68);
            if ((unsigned char)((int)((il2c_vc6*)(t1067))->s9((int)((int)89984001), (int)(t1070))) != (unsigned char)0) {
                t1067 = (int)(v_l68);
                if ((unsigned short)*(unsigned short*)((char*)(t1067) + 18) == (unsigned short)(t1046)) {
                    t1073 = (int)((C_0041e920*)(t1067))->FUN_0041e920();
                    t1075 = (unsigned char)(*(unsigned char*)((char*)(t1073)));
                    *(unsigned char*)((char*)(t1004) + 37) = (unsigned char)(t1075);
                }
            }
        }
        *(unsigned char*)&(v_l68) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1004) + 37))));
        t1077 = (int)(*(int*)((char*)(t1004) + 88));
        if (t1077 != (int)0) {
            t1078 = (int)((C_008105b0*)(t1077))->FUN_008105b0((unsigned int)((int)(-14)), (unsigned int)(t1046));
            if (t1078 != (int)0) {
                t1081 = (int)(v_l68);
                t1084 = (int)(t1078);
                ((il2c_vc7*)(t1084))->s31((int)(t1046), (int)(t1081));
            }
        }
        t1088 = (int)(*(int*)((char*)(t1006)));
        if (t1088 != (int)0) {
            t1091 = (int)((int)&v_l68);
            if ((unsigned char)((int)((il2c_vc8*)(t1088))->s9((int)((int)90434562), (int)(t1091))) != (unsigned char)0) {
                t1095 = (int)(v_l68);
                if ((unsigned short)*(unsigned short*)((char*)(t1095) + 18) == (unsigned short)(t1046)) {
                    t1096 = (int)((C_0041e920*)(t1095))->FUN_0041e920();
                    t1100 = (int)((int)(a8));
                    t1099 = (unsigned char)(*(unsigned char*)((char*)(t1096)));
                    *(unsigned char*)((char*)(t1100)) = (unsigned char)(t1099);
                }
            }
        }
        ((il2c_m2_00645620*)((int)(t1004 + (int)448)))->f(t1006);
        ((il2c_m3_00645620*)((int)(t1004 + (int)476)))->f(t1006);
        t1111 = (int)(*(int*)((char*)(t1006)));
        *(unsigned char*)((char*)(t1004) + 492) = (unsigned char)((int)0);
        if (t1111 != (int)0) {
            t1114 = (int)((int)&a8);
            if ((unsigned char)((int)((il2c_vc9*)(t1111))->s9((int)((int)(-1769283915)), (int)(t1114))) != (unsigned char)0) {
                t1118 = (int)((int)(a8));
                if ((unsigned short)*(unsigned short*)((char*)(t1118) + 18) == (unsigned short)(t1046)) {
                    t1119 = (int)((C_0041e920*)(t1118))->FUN_0041e920();
                    t1122 = (unsigned char)(*(unsigned char*)((char*)(t1119)));
                    *(unsigned char*)((char*)(t1004) + 492) = (unsigned char)(t1122);
                }
            }
        }
        ((il2c_m4_00645620*)((int)(t1004 + (int)460)))->f(t1006);
        t1132 = ((il2c_m5_00645620*)((int)(t1004 + (int)464)))->f(t1006);
        ((il2c_m6_00645620*)((int)(t1004 + (int)568)))->f(t1006, t1132);
        t1141 = (int)(*(int*)((char*)(t1006)));
        *(unsigned char*)((char*)(t1004) + 573) = (unsigned char)((int)0);
        if (t1141 != (int)0) {
            t1144 = (int)((int)&a8);
            if ((unsigned char)((int)((il2c_vc10*)(t1141))->s9((int)((int)(-2033713329)), (int)(t1144))) != (unsigned char)0) {
                t1148 = (int)((int)(a8));
                if ((unsigned short)*(unsigned short*)((char*)(t1148) + 18) == (unsigned short)(t1046)) {
                    t1149 = (int)((C_0041e920*)(t1148))->FUN_0041e920();
                    t1152 = (unsigned char)(*(unsigned char*)((char*)(t1149)));
                    *(unsigned char*)((char*)(t1004) + 573) = (unsigned char)(t1152);
                }
            }
        }
        t1157 = ((il2c_m7_00645620*)((int)(t1004 + (int)576)))->f(t1006);
        ((il2c_m8_00645620*)((int)(t1004 + (int)484)))->f(t1006, t1157);
        ((il2c_m9_00645620*)((int)(t1004 + (int)488)))->f(t1006, t1157);
        t1171 = (int)(*(int*)((char*)(t1006)));
        *(unsigned char*)&(a8) = (unsigned char)((int)0);
        if (t1171 != (int)0) {
            t1174 = (int)((int)&v_l68);
            if ((unsigned char)((int)((il2c_vc11*)(t1171))->s9((int)((int)(-1807909166)), (int)(t1174))) != (unsigned char)0) {
                t1178 = (int)(v_l68);
                if ((unsigned short)*(unsigned short*)((char*)(t1178) + 18) == (unsigned short)(t1046)) {
                    t1179 = (int)((C_0041e920*)(t1178))->FUN_0041e920();
                    t1182 = (unsigned char)(*(unsigned char*)((char*)(t1179)));
                    *(unsigned char*)&(a8) = (unsigned char)(t1182);
                }
            }
        }
        t1183 = (int)(*(int*)((char*)(t1004) + 188));
        if (t1183 != (int)0) {
            t1184 = (int)((int)(a8));
            ((C_0064f2d0*)(t1183))->FUN_0064f2d0((unsigned int)(t1184));
        }
        t1188 = (int)(*(int*)((char*)(t1006)));
        *(unsigned char*)&(a8) = (unsigned char)((int)1);
        if (t1188 != (int)0) {
            t1191 = (int)((int)&v_l68);
            if ((unsigned char)((int)((il2c_vc12*)(t1188))->s9((int)((int)92849953), (int)(t1191))) != (unsigned char)0) {
                t1195 = (int)(v_l68);
                if ((unsigned short)*(unsigned short*)((char*)(t1195) + 18) == (unsigned short)(t1046)) {
                    t1196 = (int)((C_0041e920*)(t1195))->FUN_0041e920();
                    t1199 = (unsigned char)(*(unsigned char*)((char*)(t1196)));
                    *(unsigned char*)&(a8) = (unsigned char)(t1199);
                }
            }
        }
        t1200 = (int)(*(int*)((char*)(t1004) + 188));
        if (t1200 != (int)0) {
            t1201 = (int)((int)(a8));
            ((C_0064f2f0*)(t1200))->FUN_0064f2f0((unsigned int)(t1201));
        }
        t1205 = (int)((int)&v_l32);
        t1206 = (int)((C_0066a5e0*)(t1205))->FUN_0066a5e0((unsigned int)(t1046), (unsigned int)((int)0));
        t1209 = (int)(t1004 + (int)496);
        t1211 = (int)(t1206);
        memcpy((void*)(t1209), (const void*)(t1211), (unsigned int)((int)32));
        t1215 = (int)((int)0);
        do {
            t1216 = (int)FUN_0066a800((unsigned int)(t1215));
            t1219 = (int)(t1216);
            if (t1219 == (int)0) {
                *(unsigned char*)((char*)(t1215) + t1004 + 496) = (unsigned char)((int)0);
            } else {
                t1222 = (int)(t1219);
                ((il2c_vc13*)(t1222))->s1();
                t1226 = (int)(*(int*)((char*)(t1006)));
                if (t1226 != (int)0) {
                    t1229 = (int)((int)&a8);
                    t1230 = (int)(*(int*)((char*)((t1215)*4) + (int)g_01400480));
                    if ((unsigned char)((int)((il2c_vc14*)(t1226))->s9((int)(t1230), (int)(t1229))) != (unsigned char)0) {
                        t1234 = (int)((int)(a8));
                        if ((unsigned short)*(unsigned short*)((char*)(t1234) + 18) == (unsigned short)1) {
                            t128 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1234) + 16) & (unsigned char)48);
                            if (t128 != (unsigned char)0) {
                                t1234 = (int)(*(int*)((char*)(t1234)));
                            }
                            t1235 = (unsigned char)(*(unsigned char*)((char*)(t1234)));
                            *(unsigned char*)((char*)(t1215) + t1004 + 496) = (unsigned char)(t1235);
                        }
                    }
                }
                t1238 = (int)(t1219);
                ((il2c_vc15*)(t1238))->s2();
            }
            t1215 = (int)(t1215 + (int)1);
        } while (t1215 < (int)24);
        t1242 = (int)((int)(*(int*)g_0140041c));
        t1243 = (int)((int)0);
        t1244 = (int)((int)&v_l64);
        (*(int*)&v_l64[0]) = (int)(t1243);
        (*(int*)&v_l64[1]) = (int)(t1243);
        (*(int*)&v_l64[2]) = (int)(t1243);
        t1245 = (int)(*(int*)((char*)(t1006)));
        t1246 = (int)FUN_006a1250((unsigned int)(t1245), (unsigned int)(t1242), (unsigned int)(t1244));
        if ((unsigned char)(t1246) != (unsigned char)0) {
            t1249 = (int)((*(int*)&v_l64[0]));
            t1250 = (unsigned char)((int)((*(int*)&v_l64[1])) == (int)((int)401845743));
            *(int*)((char*)(t1004) + 520) = (int)(t1249);
            *(unsigned char*)((char*)(t1004) + 524) = (unsigned char)(t1250);
        }
        t1251 = (int)((int)&v_l52);
        ((C_006b5060*)(t1251))->FUN_006b5060();
        FUN_006a1360((unsigned int)(((int)(*(int*)((char*)(t1006))))), (unsigned int)((int)877578062), (unsigned int)(((int)((int)&v_l52))));
        t1260 = (int)((int)&v_l52);
        t1261 = (int)((C_006b55c0*)(t1260))->FUN_006b55c0();
        t1264 = (int)(t1004);
        ((C_006455b0*)(t1264))->FUN_006455b0((unsigned int)(t1261));
        ((il2c_m10_00645620*)((int)(t1004 + (int)480)))->f(t1004, t1006);
        t1287 = (int)(*(int*)((char*)(t1006)));
        t1288 = (int)(t1004 + (int)412);
        FUN_006a12a0((unsigned int)(t1287), (unsigned int)((int)98275474), (unsigned int)(t1288));
        t1292 = (int)((int)&v_l52);
        ((C_006b5240*)(t1292))->FUN_006b5240();
    }
    t1294 = (int)((int)(a4));
    t1295 = (int)(*(int*)((char*)(t1294) + 4));
    *(int*)((char*)(t1004) + 440) = (int)(t1295);
    t1296 = (int)(*(int*)((char*)(t1294) + 12));
    char* op2 = (char*)(t1004) + 444;
    t1297 = (int)(*(int*)(op2));
    if (t1296 != t1297) {
        if (t1296 != (int)0) {
            t1300 = (int)(t1296);
            ((il2c_vc16*)(t1300))->s0();
        }
        *(int*)((char*)(t1004) + 444) = (int)(t1296);
        if (t1297 != (int)0) {
            t1303 = (int)(t1297);
            ((il2c_vc17*)(t1303))->s1();
        }
    }
    t1304 = (unsigned char)(*(unsigned char*)((char*)(t1294) + 16));
    *(unsigned char*)((char*)(t1004) + 452) = (unsigned char)(t1304);
    t1305 = (unsigned char)(*(unsigned char*)((char*)(t1294) + 17));
    *(unsigned char*)((char*)(t1004) + 453) = (unsigned char)(t1305);
    t1306 = (unsigned char)(*(unsigned char*)((char*)(t1294) + 18));
    *(unsigned char*)((char*)(t1004) + 454) = (unsigned char)(t1306);
    t1307 = (int)((int)(*(int*)g_015fd918));
    if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1307) + 60)))) + 280) != (int)0) {
        *(unsigned char*)((char*)(t1004) + 452) = (unsigned char)((int)0);
    }
    t1309 = (int)(*(int*)((char*)(t1004) + 188));
    t1310 = (unsigned char)(*(unsigned char*)((char*)(t1294) + 20));
    *(unsigned char*)((char*)(t1004) + 455) = (unsigned char)(t1310);
    if (t1309 != (int)0) {
        if (!((unsigned char)*(unsigned char*)((char*)(t1004) + 452) != (unsigned char)0 || (unsigned char)*(unsigned char*)((char*)(t1004) + 453) != (unsigned char)0)) {
            t1311 = (unsigned char)((int)0);
        } else {
            t1311 = (unsigned char)((int)1);
        }
        *(unsigned char*)((char*)(t1309) + 441) = (unsigned char)(t1311);
        t1307 = (int)(*(int*)((char*)(t1004) + 188));
        *(unsigned char*)((char*)(t1307) + 442) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1004) + 454))));
    }
    *(unsigned char*)((char*)(t1004) + 31) = (unsigned char)((int)0);
    *(unsigned char*)((char*)(t1004) + 456) = (unsigned char)((int)0);
    return (int)(t1307);
}
