// 0x00890830: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int, int, int);
};

extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
extern "C" unsigned char g_016519d0[];
extern "C" unsigned char g_016529d0[];
extern "C" unsigned char g_016539d0[];
extern "C" unsigned char g_016679d0[];
extern "C" unsigned char g_01667a04[];
extern "C" unsigned char g_01667a08[];
extern "C" void __cdecl FUN_00705250(...);
extern "C" int __cdecl FUN_00885a60(...);
extern "C" void __cdecl FUN_0088f4e0(...);
struct C_0088f6a0 { int FUN_0088f6a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, unsigned int); };
struct C_0088f9b0 { int FUN_0088f9b0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0088fbc0 { void FUN_0088fbc0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int); };
struct C_0088fda0 { void FUN_0088fda0(unsigned int); };
struct C_00890010 { int FUN_00890010(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int); };
struct C_00890500 { void FUN_00890500(unsigned int, unsigned int, unsigned int, unsigned int); };

static __forceinline int il2c_w8_0088f6a0(int s, unsigned int b0, unsigned int b1, unsigned int b2, unsigned int b3, unsigned int b4, float b5, float b6, unsigned int b7) { return (int)((C_0088f6a0*)s)->FUN_0088f6a0(b0, b1, b2, b3, b4, b5, b6, b7); }
struct il2c_m1_00890830 {
    __forceinline void f() {
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)this + 4) = (int)((int)this);
    }
};

// @ 0x00890830
extern "C" int __fastcall FUN_00890830(char* self, int edx_unused, int a4, int a8, float a12, float a16, float a20, float a24, int a28, int a32, int a36, int a40)
{
    int t1003;
    int t1008;
    int v_l2104;
    float t1009;
    float v_l2060;
    float t1011;
    int v_l2100;
    float v_l2056;
    int t1014;
    int t1018;
    int t1020;
    int t1024;
    int t1026;
    int t1029;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1043;
    int t1045;
    int t1050;
    int t1052;
    int t1053;
    int t1055;
    int t1056;
    float t1063;
    float t1064;
    int t1069;
    int t1070;
    int t1074;
    float t1077;
    int t1078;
    int v_l2108;
    float t1079;
    float t1080;
    float t1082;
    int t1088;
    float t1089;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1095;
    float t1096;
    float t1097;
    float t1098;
    int t60;
    int t1099;
    int t1100;
    int t1102;
    int t1104;
    int t1106;
    int t1107;
    float v_l2096;
    float t1110;
    int t65;
    float t1111;
    float t1112;
    int t66;
    int t1115;
    int t1117;
    int t1118;
    int t1120;
    float t1122;
    int t68;
    int t1125;
    int t1126;
    int t1128;
    int t1133;
    int t1135;
    int t1136;
    int t1140;
    int t1141;
    int t1142;
    int t1143;
    float t1149;
    int t1150;
    float t1151;
    float t1152;
    float t1154;
    float t1155;
    int t1159;
    t1003 = (int)((int)(self));
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)((int)g_016679d0));
    t1008 = (int)((int)0);
    v_l2104 = (int)(t1008);
    if (a28 == t1008) {
        a28 = (int)(t1003 + (int)248);
    }
    t1009 = 1.0f;
    v_l2060 = t1009;
    t1011 = (float)0;
    v_l2100 = (int)(t1008);
    v_l2056 = t1011;
    if ((int)(a8) != t1008) {
        int v_l2088[2];
        int v_l2112;
        if ((int)*(int*)((char*)(t1003) + 40) == t1008) {
            v_l2112 = (int)(a28);
            if (a28 == t1008) {
                t1008 = (int)(t1003 + (int)248);
                v_l2112 = (int)(t1008);
            }
            t1014 = (int)FUN_00885a60((unsigned int)((int)1));
            t1018 = (int)(t1003 + (int)20);
            t1020 = (int)(t1014);
            ((C_0088fda0*)(t1018))->FUN_0088fda0((unsigned int)(((int)(*(int*)((char*)(t1003) + 32)))));
            t1024 = (int)(v_l2112);
            il2c_m1_00890830* mp1 = (il2c_m1_00890830*)(t1018 + (int)4);
            mp1->f();
            t1026 = (int)((int)0);
            *(int*)((char*)(t1018) + 12) = (int)(t1026);
            *(unsigned char*)((char*)(t1018) + 16) = (unsigned char)((unsigned char)(t1026));
            *(int*)((char*)(t1018) + 20) = (int)(t1026);
            t1029 = (int)(t1020);
            ((il2c_vc0*)(t1029))->s6((int)(t1024), (int)(t1018), (int)((int)30), (int)((int)1), (int)((int)(-1)), (int)((int)1));
        }
        t1034 = (int)((int)(*(int*)g_01667a08));
        (*(int*)&v_l2088[0]) = (int)((int)(a4));
        t1035 = (int)((int)(*(int*)g_01667a04));
        (*(int*)&v_l2088[1]) = (int)((int)(a8));
        t1036 = (int)(t1035);
        FUN_00705250((unsigned int)(t1034), (unsigned int)(t1034), (unsigned int)(t1035));
        t1040 = (int)(t1034 - t1036);
        t1041 = (int)(t1040 >> (int)4);
        t1043 = (int)(-t1041);
        *(int*)g_01667a08 = (int)((int)(*(int*)g_01667a08) + ((int)(t1043) * 16));
        t1045 = (int)(t1003);
        ((C_00890500*)(t1045))->FUN_00890500((unsigned int)(((int)((int)&v_l2088))), (unsigned int)((int)1), (unsigned int)((int)g_01667a04), (unsigned int)((int)0));
        if ((unsigned int)(a36) > (unsigned int)1024) {
            a36 = (int)((int)1024);
        }
        t1050 = (int)((int)(*(int*)g_01667a04));
        t1052 = (int)(((int)((int)(*(int*)g_01667a08))) - t1050);
        t1053 = (int)(t1052 >> (int)4);
        t1055 = (int)(t1003);
        t1056 = (int)((C_0088f9b0*)(t1055))->FUN_0088f9b0((unsigned int)(((int)((int)&v_l2088))), (unsigned int)((int)1), (unsigned int)((int)g_016519d0), (unsigned int)(t1050), (unsigned int)(t1053), (unsigned int)((int)g_016539d0), (unsigned int)(a36), (unsigned int)((int)g_016529d0));
        if ((unsigned int)(t1056) <= (unsigned int)(a36)) {
            float v_l2080;
            int v_l1024[256];
            float v_l2092;
            int v_l2048[256];
            int v_l2076[4];
            FUN_0088f4e0((unsigned int)((int)g_016539d0), (unsigned int)(t1056), (unsigned int)(((int)((int)&v_l2076))));
            t1063 = v_l2060;
            t1064 = t1063 - v_l2056;
            v_l2092 = a20 - a12;
            *(float*)&(v_l2112) = t1064;
            t1069 = (int)(t1003);
            v_l2080 = ((float)(t1064 * (float)*(float*)((char*)(t1003) + 884)));
            t1070 = (int)((C_00890010*)(t1069))->FUN_00890010((unsigned int)(((int)((int)&v_l2088))), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)(a8)), (unsigned int)((int)g_016519d0), (unsigned int)((int)g_01667a04), (unsigned int)((int)g_016539d0), (unsigned int)((int)g_016529d0), a20 - a12, (unsigned int)(((int)((int)&v_l1024))), (unsigned int)((int)256), (unsigned int)(((int)((int)&v_l2048))));
            t1074 = (int)(*(int*)((char*)(a28) + 584));
            v_l2100 = (int)(t1070);
            switch ((unsigned int)(t1074)) {
              default:
                t1077 = a16;
                do {
                    break;
                  case 2:
                    t1078 = (int)(t1070);
                    v_l2108 = (int)(t1078);
                    *(float*)&(v_l2108) = (float)((a24 - ((((unsigned int)(v_l2108)) * (*(float*)&v_l2112)) * (float)*(float*)((char*)(t1003) + 884))));
                    t1077 = (float)((*(float*)&v_l2108));
                    break;
                  case 1:
                    t1079 = a16;
                    t1080 = a24;
                    t1082 = (float)(t1070);
                    t1077 = ((float)((((t1080 - t1079) - ((float)(t1082 * (*(float*)&v_l2112)))) * 0.5f) * (float)*(float*)((char*)(t1003) + 884))) + t1079;
                } while (0);
                t1088 = (int)((int)(*(int*)g_01667a04));
                t1089 = v_l2060;
                t1091 = (int)(((int)((int)(*(int*)g_01667a08))) - t1088);
                t1092 = (int)(t1091 >> (int)4);
                t1093 = (int)((int)0);
                t1094 = (int)((int)0);
                t1095 = (int)((int)0);
                t1096 = ((float)(t1089 * (float)*(float*)((char*)(t1003) + 884))) + t1077;
                v_l2108 = (int)(t1092);
                *(float*)&(v_l2112) = t1096;
                if ((unsigned int)(t1070) > (unsigned int)0) {
                    t1097 = a12;
                    t1098 = v_l2092;
                    do {
                        break;
                        t1088 = (int)((int)(*(int*)g_01667a04));
                        t1092 = (int)(v_l2108);
                    } while (0);
                    for (;;) {
                        if ((unsigned int)(t1094) < (unsigned int)(t1092)) {
                            t60 = (int)((int)&v_l1024);
                            t1099 = (int)(*(int*)((char*)(t60) + (t1095)*4));
                            t1100 = (int)(t1094);
                            t1102 = (int)(((int)(t1100) * 16) + t1088);
                            do {
                                t1104 = (int)(((int)(*(int*)((char*)(t1102) + 4))) + (int)*(int*)((char*)(t1102)));
                            } while ((unsigned int)(t1104) <= (unsigned int)(t1099) && (t1094 = (int)(t1094 + (int)1), t1102 = (int)(t1102 + (int)16), (unsigned int)(t1094) < (unsigned int)(v_l2108)));
                            t1088 = (int)((int)(*(int*)g_01667a04));
                        }
                        t1106 = (int)(*(int*)((char*)(a28) + 580));
                        t1107 = (int)(*(int*)((char*)(a28) + 580));
                        switch ((unsigned int)(t1107)) {
                          default:
                            v_l2096 = t1097;
                            do {
                                break;
                              case 2:
                                t1110 = a20;
                                t65 = (int)((int)&v_l2048);
                                t1111 = (float)(t1110 - (float)*(float*)((char*)(t65) + (t1095)*4));
                                do {
                                    break;
                                  case 1:
                                    t1112 = t1098;
                                    t66 = (int)((int)&v_l2048);
                                    t1111 = (((float)(t1112 - (float)*(float*)((char*)(t66) + (t1095)*4))) * 0.5f) + t1097;
                                } while (0);
                                v_l2096 = t1111;
                            } while (0);
                            if (t1106 == (int)3) {
                                t1115 = (int)(t1093);
                                t1117 = (int)(*(int*)((char*)((int)(t1115) * 16) + t1088));
                                t1118 = (int)(t1094);
                                t1120 = (int)(t1088 + ((int)(t1118) * 16));
                                t1122 = t1098;
                                t68 = (int)((int)&v_l2048);
                                t1125 = (int)(((int)(*(int*)((char*)(t1120) - 16))) + (int)*(int*)((char*)(t1120) - 12));
                                t1128 = (int)(t1003);
                                t1126 = (int)(t1125 - t1117);
                                ((C_0088fbc0*)(t1128))->FUN_0088fbc0((unsigned int)(((int)((int)&v_l2088))), (unsigned int)((int)1), (unsigned int)(t1117), (unsigned int)(t1126), (unsigned int)((int)g_016519d0), (unsigned int)((int)g_016539d0), (unsigned int)(a36), (unsigned int)((int)g_016529d0), ((float)(t1122 - (float)*(float*)((char*)(t68) + (t1095)*4))), (unsigned int)((int)0));
                                t1088 = (int)((int)(*(int*)g_01667a04));
                                t1096 = (float)((*(float*)&v_l2112));
                                t1097 = a12;
                                t1098 = v_l2092;
                            }
                            t1133 = (int)(t1093);
                            t1135 = (int)(((int)(t1133) * 16) + t1088);
                            t1136 = (int)(v_l2104);
                            t1140 = (int)(t1094);
                            t1141 = (int)(t1140 - t1093);
                            t1142 = (int)(t1003);
                            t1143 = (int)il2c_w8_0088f6a0((int)(t1142), (unsigned int)(t1135), (unsigned int)(t1141), (unsigned int)((int)g_016519d0), (unsigned int)((int)g_016539d0), (unsigned int)(a36), v_l2096, (float)((*(float*)&v_l2112)), (unsigned int)(((int)((int)(a32) + ((int)(t1136) * 40)))));
                            v_l2104 = (int)(v_l2104 + t1143);
                            t1096 = t1096 + v_l2080;
                            t1095 = (int)(t1095 + (int)1);
                            t1093 = (int)(t1094);
                            *(float*)&(v_l2112) = t1096;
                            if ((unsigned int)(t1095) < (unsigned int)(v_l2100)) {
                                t1088 = (int)((int)(*(int*)g_01667a04));
                                t1092 = (int)(v_l2108);
                                continue;
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
    if ((int)(a40) != (int)0) {
        t1149 = v_l2060;
        t1150 = (int)(v_l2100);
        t1151 = v_l2056;
        t1152 = t1149;
        t1154 = (float)(t1150);
        t1155 = (t1152 - t1151) * t1154;
        *(int*)((char*)((int)(a40))) = (int)((int)(a8));
        *(float*)((char*)((int)(a40)) + 4) = t1155;
        *(int*)((char*)((int)(a40)) + 8) = (int)((int)(a8));
        *(float*)((char*)((int)(a40)) + 12) = t1155;
        *(float*)((char*)((int)(a40)) + 16) = t1149;
        *(float*)((char*)((int)(a40)) + 20) = t1151;
        *(int*)((char*)((int)(a40)) + 24) = (int)(t1150);
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)((int)g_016679d0));
    t1159 = (int)(v_l2104);
    return (int)(t1159);
}
