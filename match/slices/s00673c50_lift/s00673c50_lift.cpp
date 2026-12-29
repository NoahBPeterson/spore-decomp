// 0x00673c50: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_00672b50(...);
extern "C" void __cdecl FUN_00672f70(...);
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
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
    virtual void s17(int);
};

extern "C" unsigned char g_01400f80[];
extern "C" unsigned char g_01400f88[];
extern "C" unsigned char g_01400f90[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_0042f360 { void FUN_0042f360(unsigned int); };
struct C_00672750 { void FUN_00672750(unsigned int, unsigned int); };
struct C_006732e0 { int FUN_006732e0(); };
struct C_00673360 { void FUN_00673360(); };
struct C_00673410 { void FUN_00673410(unsigned int, unsigned int); };
struct C_00673870 { void FUN_00673870(unsigned int); };
struct C_00673b00 { void FUN_00673b00(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_006a1400(...);
struct C_006b6490 { void FUN_006b6490(); };
struct C_00837fa0 { void FUN_00837fa0(); };
struct C_00838130 { int FUN_00838130(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00838350 { void FUN_00838350(unsigned int); };
struct C_008386d0 { void FUN_008386d0(unsigned int); };
extern "C" void __cdecl FUN_0093c570(...);
extern "C" int __cdecl FUN_0093c5a0(...);
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00673c50 {
    __forceinline int f(int t1004, int& v_l1832, int& v_l1836) {
        int t1017;
        int t1019;
        int t1020;
        int t1021;
        int t1022;
        int t1023;
        int t1025;
        int t1026;
        int t1028;
        int t1031;
        int t1032;
        int t1033;
        int t1034;
        int t1038;
        int t1040;
        int t1041;
        int t1042;
        int t1045;
        int t1046;
        int t1047;
        int t1027;
        t1017 = (int)(t1004 + (int)116);
        t1019 = (int)(t1004 + (int)184);
        *(int*)((char*)(t1004) + 176) = (int)(t1019);
        *(int*)((char*)(t1004) + 164) = (int)(t1019);
        *(int*)((char*)this + 28) = (int)(t1019);
        t1020 = (int)(t1019 + (int)25536);
        *(int*)((char*)(t1004) + 168) = (int)(t1020);
        t1021 = (int)(t1004 + (int)25744);
        *(int*)((char*)(t1004) + 25736) = (int)(t1021);
        *(int*)((char*)(t1004) + 25724) = (int)(t1021);
        *(int*)((char*)(t1004) + 25720) = (int)(t1021);
        t1022 = (int)(t1021 + (int)25536);
        *(int*)((char*)(t1004) + 25728) = (int)(t1022);
        t1023 = (int)(*(int*)((char*)(t1017)));
        t1025 = (int)(((int)(*(int*)((char*)(t1017) + 4))) - t1023);
        t1026 = (int)(t1025 >> (int)1);
        t1027 = (int)((int)1000);
        v_l1836 = (int)(t1026);
        v_l1832 = (int)(t1027);
        t1028 = (int)((int)&v_l1836);
        if ((unsigned int)(t1026) <= (unsigned int)(t1027)) {
            t1028 = (int)((int)&v_l1832);
        }
        t1031 = (int)(*(int*)((char*)(t1017) + 8));
        t1032 = (int)(t1031 - t1023);
        t1033 = (int)(((int)(*(int*)((char*)(t1028)))) + (int)1);
        t1034 = (int)(t1032 >> (int)1);
        if ((unsigned int)(t1033) > (unsigned int)(t1034)) {
            ((C_0042f360*)(t1017))->FUN_0042f360((unsigned int)(t1033));
        }
        t1038 = (int)(*(int*)((char*)((int)this)));
        t1040 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - t1038);
        t1041 = (int)(t1040 >> (int)1);
        v_l1832 = (int)(t1041);
        v_l1836 = (int)(t1027);
        t1042 = (int)((int)&v_l1832);
        if ((unsigned int)(t1041) <= (unsigned int)(t1027)) {
            t1042 = (int)((int)&v_l1836);
        }
        t1046 = (int)(((int)(*(int*)((char*)(t1042)))) + (int)1);
        t1045 = (int)(((int)(*(int*)((char*)((int)this) + 8))) - t1038);
        t1047 = (int)(t1045 >> (int)1);
        if ((unsigned int)(t1046) > (unsigned int)(t1047)) {
            ((C_0042f360*)((int)this))->FUN_0042f360((unsigned int)(t1046));
        }
        return t1027;
    }
};
struct il2c_m2_00673c50 {
    __forceinline void f(int t1027, int& v_l1832, int& v_l1836) {
        int t1052;
        int t1055;
        int t1056;
        int t1057;
        int t1058;
        int t1060;
        int t1061;
        int t1062;
        t1052 = (int)(*(int*)((char*)this));
        t1055 = (int)(((int)(*(int*)((char*)this + 4))) - t1052);
        t1056 = (int)(t1055 >> (int)1);
        v_l1832 = (int)(t1056);
        v_l1836 = (int)(t1027);
        t1057 = (int)((int)&v_l1832);
        if ((unsigned int)(t1056) <= (unsigned int)(t1027)) {
            t1057 = (int)((int)&v_l1836);
        }
        t1058 = (int)(*(int*)((char*)((int)this) + 8));
        t1060 = (int)(t1058 - t1052);
        t1061 = (int)(((int)(*(int*)((char*)(t1057)))) + (int)1);
        t1062 = (int)(t1060 >> (int)1);
        if ((unsigned int)(t1061) > (unsigned int)(t1062)) {
            ((C_0042f360*)((int)this))->FUN_0042f360((unsigned int)(t1061));
        }
    }
};
struct il2c_m3_00673c50 {
    __forceinline int f(int t1077, int t1078, int t1079, int (&v_l1804)[5]) {
        int t1084;
        (*(int*)&v_l1804[1]) = (int)(t1078);
        FUN_006a1400((unsigned int)(t1079), (unsigned int)(t1077), (unsigned int)((int)this));
        t1084 = (int)(*(int*)((char*)((int)this)));
        return t1084;
    }
};
struct il2c_m4_00673c50 {
    __forceinline void f(int t1087) {
        int t1090;
        int t1092;
        t1090 = (int)(*(int*)((char*)this + 4));
        if ((unsigned int)(t1090) < (unsigned int)*(int*)((char*)this + 8)) {
            t1092 = (int)(t1090 + (int)1596);
            *(int*)((char*)((int)this) + 4) = (int)(t1092);
            if (t1090 != (int)0) {
                ((C_00673870*)(t1090))->FUN_00673870((unsigned int)(t1087));
            }
        } else {
            ((C_00673b00*)((int)this))->FUN_00673b00((unsigned int)(t1090), (unsigned int)(t1087));
        }
    }
};
struct il2c_m5_00673c50 {
    __forceinline void f(int t1126) {
        int t1135;
        char* op2 = (char*)(t1126) + 16;
        *(int*)(op2) = (int)((int)this);
        *(int*)((char*)(t1126) + 8) = (int)(((int)((int)this + (int)64)));
        *(int*)((char*)(t1126) + 4) = (int)((int)this);
        *(int*)((char*)(t1126)) = (int)((int)this);
        t1135 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1135));
    }
};

// @ 0x00673c50
extern "C" int __fastcall FUN_00673c50(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1009;
    int t1015;
    int t1016;
    int t1027;
    int v_l1836;
    int v_l1832;
    int t1068;
    int v_l1804[5];
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1084;
    int t1085;
    int t1086;
    int t1087;
    int t1100;
    int t1104;
    int t1106;
    int t1111;
    int t1115;
    int t1117;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    int t1126;
    int t1127;
    int t1128;
    int t1129;
    int t1130;
    int t1131;
    int t1138;
    int t1148;
    int t1149;
    int t1155;
    int t1156;
    int t1157;
    int t1158;
    int t1159;
    int t1162;
    int t1164;
    int t1165;
    int t1168;
    int t1172;
    int t1173;
    int t1174;
    int t1175;
    int t1178;
    int t1179;
    int t1182;
    int t1184;
    int t1187;
    int t1188;
    int t1189;
    int t1191;
    int t1192;
    int t1193;
    int t74;
    int t1195;
    int t1200;
    int t1201;
    int t1202;
    int t80;
    int t1203;
    int t1204;
    int t1206;
    int t1207;
    int t1212;
    int t1213;
    int t1214;
    int t1215;
    int t1219;
    int t1224;
    int t1225;
    int t1235;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1004 = (int)((int)(self));
    ((C_006b6490*)((int)(self)))->FUN_006b6490();
    t1009 = (int)((int)0);
    *(int*)((char*)(t1004)) = (int)((int)g_01400f90);
    *(int*)((char*)(t1004) + 92) = (int)((int)(a4));
    if ((int)(a4) != t1009) {
        ((il2c_vc0*)((int)(a4)))->s0();
    }
    *(int*)((char*)(t1004) + 96) = (int)(t1009);
    t1015 = (int)((int)g_01667bac);
    *(int*)((char*)(t1004) + 100) = (int)(t1015);
    *(int*)((char*)(t1004) + 104) = (int)(t1015);
    t1016 = (int)((int)g_01667bae);
    *(int*)((char*)(t1004) + 108) = (int)(t1016);
    *(int*)((char*)(t1004) + 124) = (int)(t1016);
    char* op1 = (char*)(t1004) + 116;
    *(int*)(op1) = (int)(t1015);
    *(int*)(op1 + 4) = (int)(t1015);
    char* il2c_mp1 = (char*)(t1004) + 132;
    *(int*)(il2c_mp1 + 8) = (int)(t1016);
    *(int*)(il2c_mp1) = (int)(t1015);
    *(int*)(il2c_mp1 + 4) = (int)(t1015);
    char* il2c_mp2 = (char*)(t1004) + 148;
    *(int*)(il2c_mp2) = (int)(t1009);
    *(int*)(il2c_mp2 + 4) = (int)(t1009);
    *(int*)(il2c_mp2 + 8) = (int)(t1009);
    t1027 = ((il2c_m1_00673c50*)((int)(t1004 + (int)132)))->f(t1004, v_l1832, v_l1836);
    il2c_m2_00673c50* mp1 = (il2c_m2_00673c50*)(t1004 + (int)100);
    mp1->f(t1027, v_l1832, v_l1836);
    t1068 = (int)((int)0);
    (*(int*)&v_l1804[0]) = (int)(t1068);
    (*(int*)&v_l1804[1]) = (int)(t1068);
    (*(int*)&v_l1804[2]) = (int)(t1068);
    ((il2c_vc1*)(((int)(*(int*)((char*)(t1004) + 92)))))->s17((int)(((int)((int)&v_l1804))));
    t1075 = (int)((*(int*)&v_l1804[0]));
    t1076 = (int)((*(int*)&v_l1804[1]));
    if (t1075 != t1076) {
        do {
            t1077 = (int)(*(int*)((char*)(t1076) - 4));
            t1078 = (int)(t1076 + (int)(-4));
            t1079 = (int)(*(int*)((char*)(t1004) + 92));
            t1080 = (int)(t1004 + (int)100);
            t1084 = ((il2c_m3_00673c50*)((int)(t1004 + (int)100)))->f(t1077, t1078, t1079, v_l1804);
            if (t1084 != (int)*(int*)((char*)(t1080) + 4)) {
                t1085 = (int)(t1084);
                if ((unsigned short)*(unsigned short*)((char*)(t1085)) == (unsigned short)45) {
                    int v_l1680[4];
                    int v_l1824[5];
                    int v_l1664[17];
                    int v_l1784[4];
                    int v_l1596[399];
                    t1086 = (int)((int)&v_l1596);
                    t1087 = (int)((C_006732e0*)(t1086))->FUN_006732e0();
                    ((il2c_m4_00673c50*)((int)(t1004 + (int)25720)))->f(t1087);
                    t1100 = (int)((int)&v_l1596);
                    ((C_00673360*)(t1100))->FUN_00673360();
                    t1104 = (int)(*(int*)((char*)(t1004) + 25724));
                    t1106 = (int)(t1104 - (int)1596);
                    v_l1832 = (int)(t1106);
                    *(int*)((char*)(t1106)) = (int)(t1077);
                    FUN_0093c570((unsigned int)(((int)((int)&v_l1784))), (unsigned int)(t1080));
                    t1111 = (int)((int)&v_l1664);
                    ((C_008386d0*)(t1111))->FUN_008386d0((unsigned int)(((int)((*(int*)&v_l1784[0])))));
                    t1115 = (int)((int)0);
                    t1117 = (int)((int)&v_l1664);
                    (*(int*)&v_l1824[0]) = (int)(t1115);
                    (*(int*)&v_l1824[1]) = (int)(t1115);
                    (*(int*)&v_l1824[2]) = (int)(t1115);
                    ((C_00838350*)(t1117))->FUN_00838350((unsigned int)(((int)((int)&v_l1824))));
                    t1122 = (int)((*(int*)&v_l1824[0]));
                    t1123 = (int)(((int)((*(int*)&v_l1824[1]))) - t1122);
                    t1124 = (int)(t1123 >> (int)2);
                    v_l1836 = (int)(t1115);
                    if ((unsigned int)(t1124) > (unsigned int)0) {
                        int v_l1768[21];
                        t1125 = (int)(t1106 + (int)172);
                        for (;;) {
                            int v_l1684;
                            t1126 = (int)(*(int*)((char*)(t1125) + 4));
                            t1127 = (int)((int)&v_l1768[5]);
                            t1128 = (int)(t1127);
                            t1129 = (int)(t1127);
                            (*(int*)&v_l1768[4]) = (int)(t1127);
                            (*(int*)&v_l1768[1]) = (int)(t1128);
                            t1130 = (int)((int)0);
                            t1131 = (int)((int)&v_l1684);
                            (*(int*)&v_l1768[0]) = (int)(t1129);
                            (*(int*)&v_l1768[2]) = (int)(t1131);
                            *(unsigned short*)&v_l1768[5] = (unsigned short)((unsigned short)(t1130));
                            do {
                                if ((unsigned int)(t1126) < (unsigned int)*(int*)((char*)(t1125) + 8)) {
                                    *(int*)((char*)(t1125) + 4) = (int)(((int)(t1126 + (int)88)));
                                    if (t1126 == (int)0) {
                                        break;
                                    }
                                    ((il2c_m5_00673c50*)((int)(t1126 + (int)20)))->f(t1126);
                                    t1138 = (int)(t1126);
                                    ((C_00672750*)(t1138))->FUN_00672750((unsigned int)(((int)((*(int*)&v_l1768[0])))), (unsigned int)(((int)((*(int*)&v_l1768[1])))));
                                    *(int*)((char*)(t1126) + 84) = (int)(((int)(v_l1684)));
                                } else {
                                    ((C_00673410*)(t1125))->FUN_00673410((unsigned int)(t1126), (unsigned int)(((int)((int)&v_l1768))));
                                }
                                t1129 = (int)((*(int*)&v_l1768[0]));
                                t1131 = (int)((*(int*)&v_l1768[2]));
                            } while (0);
                            t1148 = (int)(t1131 - t1129);
                            t1149 = (int)(t1148 & (int)(-2));
                            if (t1149 > (int)2) {
                                if (t1129 != (int)0) {
                                    if (t1129 != (*(int*)&v_l1768[4])) {
                                        FUN_00f47380((unsigned int)(t1129));
                                    }
                                }
                            }
                            t1156 = (int)(*(int*)((char*)(t1106) + 176));
                            t1155 = (int)(*(int*)((char*)(((int)((*(int*)&v_l1824[0])))) + (((int)(v_l1836)))*4));
                            t1157 = (int)(t1156 - (int)88);
                            t1159 = (int)(t1155);
                            t1158 = (int)((int)g_01400f88);
                            t1162 = (int)strcmp((const char*)(t1159), (const char*)(t1158));
                            il2c_f1 = 0;
                            il2c_f2 = 0;
                            il2c_f3 = 0;
                            do {
                                int v_l1828;
                                if (t1162 == (int)0) {
                                    *(int*)((char*)(t1157) + 84) = (int)((int)&FUN_00672b50);
                                } else {
                                    t1165 = (int)(t1155);
                                    t1164 = (int)((int)g_01400f80);
                                    t1168 = (int)strcmp((const char*)(t1165), (const char*)(t1164));
                                    if (t1168 != (int)0) {
                                        break;
                                    }
                                    *(int*)((char*)(t1157) + 84) = (int)((int)&FUN_00672f70);
                                }
                                t1172 = (int)((int)&v_l1828);
                                t1173 = (int)(*(int*)((char*)(((int)((*(int*)&v_l1824[0])))) + (((int)(v_l1836)))*4));
                                t1174 = (int)((int)&v_l1664);
                                t1175 = (int)((C_00838130*)(t1174))->FUN_00838130((unsigned int)(t1173), (unsigned int)(t1172), (unsigned int)((int)0), (unsigned int)((int)2147483647));
                                if (v_l1828 <= (int)0) {
                                    il2c_f1 = 1;
                                    break;
                                }
                                t1179 = (int)(*(int*)((char*)(t1175)));
                                t1178 = (int)(*(int*)((char*)(t1175)));
                                t1182 = (int)strlen((const char*)(t1179));
                                t1184 = (int)FUN_0093c5a0((unsigned int)(((int)((int)&v_l1680))), (unsigned int)(t1178), (unsigned int)(t1182));
                                t1187 = (int)(*(int*)((char*)(t1184)));
                                t1188 = (int)(*(int*)((char*)(t1157)));
                                if (t1188 != t1187) {
                                    if (t1188 != (int)*(int*)((char*)(t1157) + 4)) {
                                        t1189 = (int)((int)0);
                                        *(unsigned short*)((char*)(t1188)) = (unsigned short)((unsigned short)(t1189));
                                        *(int*)((char*)(t1157) + 4) = (int)(((int)(*(int*)((char*)(t1157)))));
                                    }
                                    t1191 = (int)(t1187);
                                    if ((unsigned short)*(unsigned short*)((char*)(t1187)) != (unsigned short)0) {
                                        do {
                                            t1191 = (int)(t1191 + (int)2);
                                        } while ((unsigned short)*(unsigned short*)((char*)(t1191)) != (unsigned short)0);
                                    }
                                    t1192 = (int)(t1191 - t1187);
                                    t1193 = (int)(t1192 >> (int)1);
                                    t74 = (int)(t1193 * (int)2);
                                    t1195 = (int)(t1157);
                                    ((C_00672750*)(t1195))->FUN_00672750((unsigned int)(t1187), (unsigned int)(((int)(t1187 + t74))));
                                }
                                t1200 = (int)((*(int*)&v_l1680[0]));
                                t1201 = (int)(((int)((*(int*)&v_l1680[2]))) - t1200);
                                t1202 = (int)(t1201 & (int)(-2));
                                if (t1202 <= (int)2 || t1200 == (int)0) {
                                    il2c_f2 = 1;
                                    break;
                                }
                                t80 = (int)(t1200);
                                FUN_00f47380((unsigned int)(t80));
                                il2c_f3 = 1;
                                break;
                            } while (0);
                            if (il2c_f3 == 0) {
                                if (il2c_f2 == 0) {
                                    if (il2c_f1 == 0) {
                                        *(int*)((char*)(t1125) + 4) += (int)(-88);
                                        t1203 = (int)(*(volatile int*)((char*)(t1125) + 4));
                                        t1204 = (int)(*(int*)((char*)(t1203)));
                                        t1206 = (int)(((int)(*(int*)((char*)(t1203) + 8))) - t1204);
                                        t1207 = (int)(t1206 & (int)(-2));
                                        if (t1207 > (int)2) {
                                            if (t1204 != (int)0) {
                                                if (t1204 != (int)*(int*)((char*)(t1203) + 16)) {
                                                    t80 = (int)(t1204);
                                                    FUN_00f47380((unsigned int)(t80));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            t1122 = (int)((*(int*)&v_l1824[0]));
                            t1212 = (int)(v_l1836);
                            t1213 = (int)(((int)((*(int*)&v_l1824[1]))) - t1122);
                            t1214 = (int)(t1212 + (int)1);
                            t1215 = (int)(t1213 >> (int)2);
                            v_l1836 = (int)(t1214);
                            if ((unsigned int)(t1214) >= (unsigned int)(t1215)) {
                                break;
                            }
                            t1106 = (int)(v_l1832);
                        }
                        t1115 = (int)((int)0);
                    }
                    if (t1122 != t1115) {
                        if ((int)*(int*)((char*)(t1122) - 4) != t1115) {
                            FUN_00f47380((unsigned int)(t1122));
                        }
                    }
                    t1219 = (int)((int)&v_l1664);
                    ((C_00837fa0*)(t1219))->FUN_00837fa0();
                    t1224 = (int)((*(int*)&v_l1784[0]));
                    t1225 = (int)(((int)((*(int*)&v_l1784[2]))) - t1224);
                    if (t1225 > (int)1) {
                        if (t1224 != (int)0) {
                            FUN_00f47380((unsigned int)(t1224));
                        }
                    }
                }
            }
            t1075 = (int)((*(int*)&v_l1804[0]));
            t1076 = (int)((*(int*)&v_l1804[1]));
        } while (t1075 != t1076);
        t1068 = (int)((int)0);
    }
    if (t1075 != t1068) {
        if ((int)*(int*)((char*)(t1075) - 4) != t1068) {
            FUN_00f47380((unsigned int)(t1075));
        }
    }
    t1235 = (int)(t1004);
    return (int)(t1235);
}
