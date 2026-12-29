// 0x00d5ef80: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_so3 { int m0; int m1; int m2; };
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
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual int s23(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01601760[];
extern "C" int __cdecl FUN_00449c20(...);
struct C_009360d0 { float FUN_009360d0(); };
struct C_00afa070 { void FUN_00afa070(unsigned int); };
struct C_00afb020 { void FUN_00afb020(unsigned int); };
struct C_00aff070 { int FUN_00aff070(); };
extern "C" int __cdecl FUN_00b3d4d0(...);
extern "C" int __cdecl FUN_00b3d4e0(...);
extern "C" int __cdecl FUN_00b7e560(...);
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00bc3190 { __int64 FUN_00bc3190(); };
struct C_00bc3db0 { int FUN_00bc3db0(unsigned int); };
struct C_00bc3df0 { int FUN_00bc3df0(unsigned int); };
struct C_00bc4d60 { void FUN_00bc4d60(); };
struct C_00bc5040 { void FUN_00bc5040(unsigned int); };
struct C_00bc65f0 { int FUN_00bc65f0(unsigned int, unsigned int, unsigned int); };
struct C_00bd7df0 { int FUN_00bd7df0(); };
struct C_00bd8120 { int FUN_00bd8120(); };
struct C_00d57f80 { void FUN_00d57f80(unsigned int); };
struct C_00d58080 { void FUN_00d58080(); };
struct C_00d5b6c0 { int FUN_00d5b6c0(); };
struct C_00d5e560 { void FUN_00d5e560(unsigned int, unsigned int); };
struct C_00d5ed70 { void FUN_00d5ed70(); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_01011cc0 { void FUN_01011cc0(unsigned int); };

struct il2c_m1_00d5ef80 {
    __forceinline void f() {
        int t1257;
        t1257 = (int)(*(int*)((char*)this));
        if (t1257 != (int)0) {
            if ((int)*(int*)((char*)(t1257) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1257));
            }
        }
    }
};

// @ 0x00d5ef80
extern "C" void __fastcall FUN_00d5ef80(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1011;
    unsigned char t1013;
    int t1014;
    unsigned char v_l86;
    unsigned char v_l88;
    int t1018;
    unsigned char t10;
    __int64 t12;
    int t1021;
    __int64 t13;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    double t14;
    int t1027;
    int t1028;
    int t1030;
    int t1039;
    int t1040;
    int t1043;
    int t1050;
    int t1051;
    float t23;
    unsigned char t1055;
    int t1060;
    int t1061;
    int t1064;
    int t1066;
    int t1070;
    int t1074;
    int t1075;
    int t1078;
    int t1084;
    int t1088;
    int t1091;
    float t1092;
    float t1093;
    float t1094;
    float t1095;
    float t1096;
    float t1097;
    float t1098;
    float t1100;
    float t1103;
    float t1105;
    float t1109;
    float t1110;
    int t1114;
    int t1124;
    float t1127;
    float t1128;
    float t1129;
    float t1130;
    float t1131;
    float t1132;
    int t1135;
    int t1142;
    int t1145;
    int t1146;
    int t1149;
    int t1150;
    int t1155;
    int t1160;
    int t1168;
    int t1169;
    int v_l80;
    int t1170;
    int t1171;
    int t1172;
    int t1176;
    int t1185;
    int t1193;
    unsigned char t1205;
    int t1206;
    unsigned char t1207;
    int t1210;
    int t1212;
    int t1220;
    int t1221;
    int t1222;
    int t1224;
    int t1228;
    int t1237;
    int t1239;
    int t1243;
    int t1248;
    int t1249;
    int t1250;
    int t1251;
    int t1262;
    int t1263;
    int t1267;
    int t1274;
    int il2c_f1;
    int il2c_f2;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 2984));
    if (t1003 != (int)*(int*)((char*)(t1002) + 2988)) {
        float v_l76;
        int v_l72[2];
        unsigned char v_l85;
        unsigned char v_l87;
        unsigned char v_l89;
        int v_l84;
        t1004 = (int)FUN_00b3d4e0();
        v_l84 = (int)(t1004);
        t1007 = (int)FUN_00b3d4d0();
        if ((int)*(int*)((char*)(t1007) + 44) == (int)1 || (v_l89 = (unsigned char)((int)0), (int)*(int*)((char*)(t1007) + 44) == (int)2)) {
            v_l89 = (unsigned char)((int)1);
        }
        t1011 = (int)(*(int*)((char*)(t1002) + 2800));
        t1013 = (unsigned char)(*(unsigned char*)((char*)(t1011) + 672));
        v_l87 = (unsigned char)(t1013);
        t1014 = (int)((C_00bd7df0*)(t1011))->FUN_00bd7df0();
        il2c_f2 = 0;
        do {
            if ((unsigned char)(t1014) != (unsigned char)0) {
                if ((unsigned char)*(unsigned char*)((char*)(t1002) + 2624) == (unsigned char)0) {
                    if (t1013 == (unsigned char)0) {
                        if (v_l89 == t1013) {
                            v_l86 = (unsigned char)((int)1);
                            break;
                        }
                    }
                }
            }
            v_l86 = (unsigned char)((int)0);
            v_l88 = (unsigned char)((int)0);
            if (t1013 == (unsigned char)0) {
                il2c_f2 = 1;
                break;
            }
        } while (0);
        if (il2c_f2 == 0) {
            v_l88 = (unsigned char)((int)1);
        }
        t1018 = (int)(t1002 + (int)3136);
        t10 = (unsigned char)((int)(*(int*)((char*)(t1002) + 2636)) != (int)((int)(-1)));
        v_l85 = (unsigned char)(t10);
        t12 = (__int64)((C_00bc3190*)(t1018))->FUN_00bc3190();
        t1021 = (int)(t12);
        t13 = (__int64)((unsigned __int64)t12 >> (int)32);
        t1023 = (int)(t13);
        t1024 = (int)(*(int*)((char*)(t1002) + 3004));
        (*(int*)&v_l72[0]) = (int)(t1021);
        t1025 = (int)(t1023);
        t1026 = (int)(t1023 & (int)2147483647);
        (*(int*)&v_l72[1]) = (int)(t1026);
        t14 = (double)((*(__int64*)&v_l72));
        t1027 = (int)(t1025 & (int)(-2147483648));
        (*(int*)&v_l72[1]) = (int)(t1027);
        (*(int*)&v_l72[0]) = (int)((int)0);
        t1028 = (int)(t1002 + (int)3004);
        v_l76 = (float)((float)((t14 + (double)((-((*(__int64*)&v_l72)))))) * 0.00025f);
        il2c_f1 = 0;
        do {
            if (t1024 != (int)*(int*)((char*)(t1028) + 4)) {
                t1030 = (int)(((int)(*(volatile int*)((char*)(t1028) + 4))) - (int)*(int*)((char*)(t1028)));
                t1039 = (int)(t1030 / (int)28);
                t1040 = (int)((C_00bd8120*)(((int)(*(int*)((char*)(t1002) + 2800)))))->FUN_00bd8120();
                t1043 = (int)(t1040);
                t1050 = (int)(t1043 / (int)20);
                if (t1039 >= t1050 || (t1051 = (int)((int)g_01601760), t23 = (float)((C_009360d0*)(t1051))->FUN_009360d0(), !(v_l76 > t23))) {
                    break;
                }
            }
            if (v_l89 == (unsigned char)0) {
                t1055 = (unsigned char)((int)1);
                il2c_f1 = 1;
                break;
            }
        } while (0);
        if (il2c_f1 == 0) {
            t1055 = (unsigned char)((int)0);
        }
        if (v_l88 != (unsigned char)0 || !(v_l85 == (unsigned char)0 && t1055 == (unsigned char)0)) {
            ((C_00bc3130*)(t1018))->FUN_00bc3130();
            do {
                if (v_l85 == (unsigned char)0) {
                    int v_l60[3];
                    int v_l12[3];
                    int v_l48[3];
                    int v_l24[3];
                    int v_l64;
                    if ((int)*(int*)((char*)(t1002) + 3132) <= (int)(-1) && v_l88 == (unsigned char)0) {
                        t1060 = (int)(t1002 + (int)3028);
                        t1061 = (int)((C_00aff070*)(t1060))->FUN_00aff070();
                        t1064 = (int)(t1061);
                    } else {
                        t1064 = (int)(*(int*)((char*)(t1002) + 3108));
                        if ((unsigned char)*(unsigned char*)((char*)(t1064)) != (unsigned char)0) {
                            t1066 = (int)(v_l84);
                            ((C_00bc5040*)(t1066))->FUN_00bc5040((unsigned int)(((int)(*(int*)((char*)(t1064) + 8)))));
                        }
                        if (v_l87 != (unsigned char)0) {
                            t1070 = (int)(v_l84);
                            ((C_00bc4d60*)(t1070))->FUN_00bc4d60();
                        }
                    }
                    t1074 = (int)(t1002);
                    t1075 = (int)((C_00d5b6c0*)(t1074))->FUN_00d5b6c0();
                    t1078 = (int)(t1075);
                    if (t1064 == (int)0) {
                        continue;
                    }
                    if (t1078 == (int)(-1)) {
                        break;
                    }
                    (*(int*)&v_l72[0]) = (int)(((int)(*(int*)((char*)(t1064) + 12))));
                    (*(int*)&v_l72[1]) = (int)(((int)(*(int*)((char*)(t1064) + 16))));
                    v_l64 = (int)(((int)(*(int*)((char*)(t1064) + 20))));
                    if (v_l87 == (unsigned char)0 && v_l86 == (unsigned char)0) {
                        int v_l36[3];
                        t1084 = (int)FUN_00449c20((unsigned int)(((int)((int)&v_l36))), (unsigned int)(((int)((int)&v_l72))));
                        *(int*)&v_l76 = (int)(t1084);
                        t1088 = (int)FUN_00b7e560((unsigned int)(((int)((int)&v_l24))));
                        t1091 = (int)((*(int*)&v_l76));
                        t1092 = *(float*)((char*)(t1088) + 4);
                        t1093 = *(float*)((char*)(t1088));
                        t1094 = *(float*)((char*)(t1091));
                        t1095 = *(float*)((char*)(t1091) + 4);
                        t1096 = *(float*)((char*)(t1088) + 8);
                        t1097 = *(float*)((char*)(t1091) + 8);
                        t1098 = t1094;
                        t1100 = t1092;
                        t1103 = t1096;
                        t1105 = ((t1098 * t1093) + (t1100 * t1095)) + (t1103 * t1097);
                        t1109 = t1095 * t1105;
                        t1110 = t1097 * t1105;
                        *(float*)&v_l48[0] = (t1093 - (t1094 * t1105));
                        (*(float*)&v_l48[1]) = (t1092 - t1109);
                        (*(float*)&v_l48[2]) = (t1096 - t1110);
                        t1114 = (int)FUN_00449c20((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l48))));
                        *(il2c_so3*)((char*)&v_l60) = *(il2c_so3*)((char*)(t1114));
                    } else {
                        t1124 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1002) + 2800)))))->s23((int)(((int)((int)&v_l12))));
                        t1127 = *(float*)((char*)(t1124));
                        t1128 = *(float*)((char*)(t1124) + 4);
                        t1129 = *(float*)((char*)(t1124) + 8);
                        t1130 = (float)(t1127 - (*(float*)&v_l72));
                        t1131 = (float)(t1128 - (*(float*)&v_l72[1]));
                        t1132 = (float)(t1129 - (*(float*)&v_l64));
                        *(float*)&v_l48[0] = t1130;
                        (*(float*)&v_l48[1]) = t1131;
                        (*(float*)&v_l48[2]) = t1132;
                        t1135 = (int)FUN_00449c20((unsigned int)(((int)((int)&v_l24))), (unsigned int)(((int)((int)&v_l48))));
                        *(il2c_so3*)((char*)&v_l60) = *(il2c_so3*)((char*)(t1135));
                    }
                    t1142 = (int)(((int)(t1078) * 1972) + (int)*(int*)((char*)(t1002) + 2984));
                    t1145 = (int)(v_l84);
                    t1146 = (int)((C_00bc65f0*)(t1145))->FUN_00bc65f0((unsigned int)(t1142), (unsigned int)(((int)((int)&v_l72))), (unsigned int)(((int)((int)&v_l60))));
                    t1149 = (int)(t1146);
                    t1150 = (int)(t1064);
                    ((C_00afa070*)(t1150))->FUN_00afa070((unsigned int)(t1149));
                } else {
                    t1155 = (int)(t1002);
                    *(int*)&v_l76 = (int)(((int)(*(int*)((char*)(t1002) + 2636))));
                    *(int*)((char*)(t1002) + 2636) = (int)((int)(-1));
                    ((C_00d58080*)(t1155))->FUN_00d58080();
                    t1160 = (int)(((int)(*(int*)((char*)(t1028) + 4))) - (int)*(int*)((char*)(t1028)));
                    t1168 = (int)(t1160 / (int)28);
                    t1169 = (int)((int)0);
                    if (t1168 > (int)0) {
                        v_l80 = (int)(t1169);
                        do {
                            t1170 = (int)(*(int*)((char*)(t1028)));
                            t1171 = (int)(t1170 + v_l80);
                            t1172 = (int)(t1002);
                            ((C_00d57f80*)(t1172))->FUN_00d57f80((unsigned int)(t1171));
                            if ((unsigned char)*(unsigned char*)((char*)(t1171) + 5) != (unsigned char)0) {
                                *(unsigned char*)((char*)(t1002) + 2624) = (unsigned char)((int)0);
                            }
                            t1176 = (int)(*(int*)((char*)(t1171)));
                            ((C_00bc5040*)((int)FUN_00b3d4e0()))->FUN_00bc5040((unsigned int)(t1176));
                            v_l80 = (int)(v_l80 + (int)28);
                            t1169 = (int)(t1169 + (int)1);
                        } while (t1169 < ((int)(((int)(((int)(*(int*)((char*)(t1028) + 4))) - (int)*(int*)((char*)(t1028)))) / (int)28)));
                    }
                    ((C_00d5e560*)(t1028))->FUN_00d5e560((unsigned int)(((int)(*(int*)((char*)(t1028))))), (unsigned int)(((int)(*(int*)((char*)(t1028) + 4)))));
                    t1149 = (int)((*(int*)&v_l76));
                }
                ((C_00d5ed70*)(t1028))->FUN_00d5ed70();
                t1205 = (unsigned char)(v_l87);
                *(int*)((char*)(((int)(*(int*)((char*)(t1002) + 3008)))) - 28) = (int)(t1149);
                t1206 = (int)(*(int*)((char*)(t1002) + 3008));
                t1207 = (unsigned char)(v_l86);
                *(unsigned char*)((char*)(t1206) - 24) = (unsigned char)(t1205);
                *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1002) + 3008)))) - 23) = (unsigned char)(t1207);
                *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1002) + 3008)))) - 22) = (unsigned char)((int)0);
                if (t1207 != (unsigned char)0) {
                    *(unsigned char*)((char*)(t1002) + 2624) = (unsigned char)((int)1);
                }
            } while (0);
        }
        t1210 = (int)((int)0);
        *(int*)((char*)(t1002) + 3024) = (int)(t1210);
        *(unsigned char*)((char*)(t1002) + 2640) = (unsigned char)((int)0);
        t1212 = (int)(((int)(*(int*)((char*)(t1028) + 4))) - (int)*(int*)((char*)(t1028)));
        t1003 = (int)(t1212 / (int)28);
        *(int*)&v_l76 = (int)(t1210);
        if (t1003 > (int)0) {
            v_l80 = (int)(t1210);
            do {
                t1220 = (int)(*(int*)((char*)(t1028)));
                t1221 = (int)(t1220 + v_l80);
                t1222 = (int)(v_l84);
                t1224 = (int)(t1222);
                if ((unsigned char)((int)((C_00bc3df0*)(t1224))->FUN_00bc3df0((unsigned int)(((int)(*(int*)((char*)(t1221))))))) != (unsigned char)0) {
                    t1228 = (int)(t1002);
                    ((C_00d57f80*)(t1228))->FUN_00d57f80((unsigned int)(t1221));
                    ((C_00afb020*)(((int)(t1002 + (int)3028))))->FUN_00afb020((unsigned int)(((int)(*(int*)((char*)(t1221))))));
                    t1237 = (int)(*(int*)((char*)(t1002) + 3008));
                    t1239 = (int)(t1237 - (int)28);
                    *(int*)((char*)(t1221)) = (int)(((int)(*(int*)((char*)(t1237) - 28))));
                    *(unsigned char*)((char*)(t1221) + 4) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)(t1239) + 4)))));
                    *(unsigned char*)((char*)(t1221) + 5) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1239) + 5))));
                    t1243 = (int)(t1239 + (int)8);
                    *(unsigned char*)((char*)(t1221) + 6) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)(t1239) + 6)))));
                    ((C_01011cc0*)(((int)(t1221 + (int)8))))->FUN_01011cc0((unsigned int)(t1243));
                    *(int*)((char*)(t1028) + 4) += (int)(-28);
                    t1248 = (int)(*(volatile int*)((char*)(t1028) + 4));
                    t1249 = (int)(*(int*)((char*)(t1248) + 12));
                    t1250 = (int)(*(int*)((char*)(t1248) + 8));
                    (*(int*)&v_l72[0]) = (int)(t1249);
                    if ((unsigned int)(t1250) < (unsigned int)(t1249)) {
                        do {
                            t1251 = (int)(*(int*)((char*)(t1250)));
                            if (t1251 != (int)0) {
                                ((il2c_vc1*)(t1251))->s1();
                                t1249 = (int)((*(int*)&v_l72[0]));
                            }
                            t1250 = (int)(t1250 + (int)4);
                        } while ((unsigned int)(t1250) < (unsigned int)(t1249));
                    }
                    ((il2c_m1_00d5ef80*)((int)(t1248 + (int)8)))->f();
                } else {
                    t1262 = (int)(t1222);
                    t1263 = (int)((C_00bc3db0*)(t1262))->FUN_00bc3db0((unsigned int)(((int)(*(int*)((char*)(t1221))))));
                    *(int*)((char*)(t1002) + 3024) += t1263;
                    if ((unsigned char)*(unsigned char*)((char*)(t1221) + 6) != (unsigned char)0) {
                        *(unsigned char*)((char*)(t1002) + 2640) = (unsigned char)((int)1);
                    }
                    *(int*)&v_l76 = (int)((*(int*)&v_l76) + (int)1);
                    v_l80 = (int)(v_l80 + (int)28);
                }
            } while ((*(int*)&v_l76) < ((int)(((int)(((int)(*(int*)((char*)(t1028) + 4))) - (int)*(int*)((char*)(t1028)))) / (int)28)));
        }
    }
    return;
}
