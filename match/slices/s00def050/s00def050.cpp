// 0x00def050: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_fr0 {
    int v_l72;
    int v_l68;
    int v_l64[4];
    int v_l48;
    int v_l44;
    int v_l40;
    char pad0[8];
    int v_l28;
    int v_l24;
    char pad1[4];
    int v_l16[2];
    int v_l8;
};
extern "C" unsigned char g_013cc52c[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0147e690[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00429580 { void FUN_00429580(unsigned int, unsigned int); };
struct C_00579a90 { void FUN_00579a90(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00def050
extern "C" bool __stdcall FUN_00def050(int a4)
{
    int t1005;
    unsigned char v_l73;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1040;
    int t1053;
    int t1054;
    int t1058;
    int t1059;
    int t1060;
    int t1064;
    int t1068;
    int t1069;
    int t1070;
    int t1072;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1082;
    int t1086;
    int t1087;
    int t1088;
    int t1089;
    int t1092;
    int t1094;
    int t1100;
    int t1101;
    int t1105;
    int t1106;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1116;
    int t1118;
    int t1123;
    int t1130;
    int t1131;
    int t1132;
    int t1133;
    int t1138;
    int t1148;
    int il2c_f1;
    il2c_fr0 fr0;
    t1005 = (int)(*(int*)((char*)((int)(a4))));
    v_l73 = (unsigned char)((int)0);
    if (((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - t1005)) >> (int)1)) != (int)0) {
        for (;;) {
            t1010 = (int)((int (__cdecl*)(...))(*(int*)g_013cc52c))(((int)(*(unsigned short*)((char*)(t1005)))), (int)263);
            if (t1010 == (int)0) {
                t1013 = (int)(*(int*)((char*)((int)(a4))));
                t1016 = (int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - t1013)) >> (int)1);
                t1017 = (int)(t1016 + (int)(-1));
                t1018 = (int)(t1016 - (int)1);
                fr0.v_l72 = (int)(t1018);
                v_l73 = (unsigned char)((int)1);
                fr0.v_l68 = (int)(t1017);
                t1019 = (int)((int)&fr0.v_l72);
                if ((unsigned int)(t1018) >= (unsigned int)(t1017)) {
                    t1019 = (int)((int)&fr0.v_l68);
                }
                t1022 = (int)(t1013 + (int)2);
                t1025 = (int)(((int)(((int)(((int)(((int)(t1013 + ((int)(((int)(*(int*)((char*)(t1019)))) << (int)1)))) + (int)2)) - t1022)))) >> (int)1);
                t1026 = (int)(t1025 + (int)1);
                if ((unsigned int)(t1026) > (unsigned int)1) {
                    t1027 = (int)(t1026 + t1026);
                    t1028 = (int)FUN_00f473a0((unsigned int)(t1027), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                    t1031 = (int)(t1028);
                    t1032 = (int)(t1027 + t1031);
                } else {
                    t1031 = (int)((int)g_01667bac);
                    t1032 = (int)((int)g_01667bae);
                }
                t1033 = (int)(t1025 + t1025);
                memcpy((void*)((unsigned int)(t1031)), (const void*)((unsigned int)(t1022)), (unsigned int)((unsigned int)(t1033)));
                t1037 = (int)(t1033 + t1031);
                t1040 = (int)((int)&fr0.v_l16);
                *(unsigned short*)((char*)(t1037)) = (unsigned short)((unsigned short)(((int)((int)0))));
                if (t1040 != (int)(a4)) {
                    ((C_00423650*)(((int)((int)(a4)))))->FUN_00423650((unsigned int)(t1031), (unsigned int)(t1037));
                }
                if (((int)(((int)(t1032 - t1031)) & (int)(-2))) > (int)2) {
                    if (t1031 != (int)0) {
                        FUN_00f47380((unsigned int)(t1031));
                    }
                }
                t1005 = (int)(*(int*)((char*)((int)(a4))));
                if (((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - t1005)) >> (int)1)) != (int)0) {
                    continue;
                }
            }
            break;
        }
    }
    t1053 = (int)((int)0);
    t1054 = (int)((int)&fr0.v_l48);
    fr0.v_l48 = (int)(t1053);
    fr0.v_l44 = (int)(t1053);
    fr0.v_l40 = (int)(t1053);
    ((C_00579a90*)(t1054))->FUN_00579a90((unsigned int)((int)g_0147e690));
    for (;;) {
        t1058 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1059 = (int)(*(int*)((char*)((int)(a4))));
        t1060 = (int)(fr0.v_l48);
        if (((int)(((int)(((int)(t1058)) - t1059)) >> (int)1)) != (int)0) {
            t1064 = (int)(t1059);
            il2c_f1 = 0;
            if (t1059 != t1058) {
                t1068 = (int)(t1060 + ((int)(((int)(((int)(((int)(fr0.v_l44)) - t1060)) >> (int)1)) * (int)2)));
                do {
                    t1069 = (int)(t1060);
                    if (t1060 != t1068) {
                        t1070 = (int)(*(unsigned short*)((char*)(t1064)));
                        do {
                            if ((unsigned short)(t1070) == (unsigned short)*(unsigned short*)((char*)(t1069))) {
                                il2c_f1 = 1;
                                break;
                            }
                            t1069 = (int)(t1069 + (int)2);
                        } while (t1069 != t1068);
                        if (il2c_f1 != 0) {
                            break;
                        }
                    }
                    t1058 = (int)(*(int*)((char*)((int)(a4)) + 4));
                    t1064 = (int)(t1064 + (int)2);
                } while (t1064 != t1058);
            }
            if (il2c_f1 == 0) {
                t1064 = (int)(t1058);
            }
            if (t1064 != (int)*(int*)((char*)((int)(a4)) + 4)) {
                t1072 = (int)(((int)(t1064 - t1059)) >> (int)1);
                if (t1072 != (int)(-1)) {
                    t1075 = (int)(((int)(((int)(*(volatile int*)((char*)((int)(a4)) + 4))) - t1059)) >> (int)1);
                    t1076 = (int)(t1075);
                    t1077 = (int)(t1072 + (int)1);
                    t1078 = (int)(t1075 - t1077);
                    fr0.v_l68 = (int)(t1078);
                    v_l73 = (unsigned char)((int)1);
                    fr0.v_l72 = (int)(t1076);
                    t1079 = (int)((int)&fr0.v_l68);
                    if ((unsigned int)(t1078) >= (unsigned int)(t1076)) {
                        t1079 = (int)((int)&fr0.v_l72);
                    }
                    t1082 = (int)(t1059 + ((int)(t1077 << (int)1)));
                    t1086 = (int)(((int)(((int)(((int)(t1059 + ((int)(((int)(((int)(*(int*)((char*)(t1079)))) + t1077)) << (int)1)))) - t1082)))) >> (int)1);
                    t1087 = (int)(t1086 + (int)1);
                    fr0.v_l68 = (int)(t1082);
                    if ((unsigned int)(t1087) > (unsigned int)1) {
                        t1088 = (int)(t1087 + t1087);
                        t1089 = (int)FUN_00f473a0((unsigned int)(t1088), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                        t1082 = (int)(fr0.v_l68);
                        t1092 = (int)(t1089);
                        fr0.v_l24 = (int)(((int)(t1088 + t1092)));
                    } else {
                        t1092 = (int)((int)g_01667bac);
                        fr0.v_l24 = (int)((int)g_01667bae);
                    }
                    t1094 = (int)(t1086 + t1086);
                    memcpy((void*)((unsigned int)(t1092)), (const void*)((unsigned int)(t1082)), (unsigned int)((unsigned int)(t1094)));
                    t1100 = (int)(t1094 + t1092);
                    *(unsigned short*)((char*)(t1100)) = (unsigned short)((unsigned short)(((int)((int)0))));
                    t1101 = (int)(*(int*)((char*)((int)(a4))));
                    t1105 = (int)(((int)(((int)(*(int*)((char*)(((int)((int)(a4)))) + 4))) - t1101)) >> (int)1);
                    fr0.v_l68 = (int)(t1105);
                    fr0.v_l28 = (int)(t1100);
                    fr0.v_l72 = (int)(t1072);
                    t1106 = (int)((int)&fr0.v_l68);
                    if ((unsigned int)(t1105) >= (unsigned int)(t1072)) {
                        t1106 = (int)((int)&fr0.v_l72);
                    }
                    t1110 = (int)(((int)(((int)(t1101 + ((int)(((int)(*(int*)((char*)(t1106)))) << (int)1)))) - t1101)) >> (int)1);
                    t1111 = (int)(t1110 + (int)1);
                    fr0.v_l68 = (int)(t1110);
                    if ((unsigned int)(t1111) > (unsigned int)1) {
                        t1112 = (int)(t1111 + t1111);
                        t1113 = (int)FUN_00f473a0((unsigned int)(t1112), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                        t1116 = (int)(t1113);
                        t1110 = (int)(fr0.v_l68);
                        fr0.v_l8 = (int)(((int)(t1112 + t1116)));
                    } else {
                        t1116 = (int)((int)g_01667bac);
                        fr0.v_l8 = (int)((int)g_01667bae);
                    }
                    t1118 = (int)(t1110 + t1110);
                    memcpy((void*)((unsigned int)(t1116)), (const void*)((unsigned int)(t1101)), (unsigned int)((unsigned int)(t1118)));
                    t1123 = (int)(t1118 + t1116);
                    t1130 = (int)((int)0);
                    t1131 = (int)(((int)(((int)(((int)(((int)(t1123)) - t1116)) >> (int)1)) + ((int)(((int)(((int)(fr0.v_l28)) - t1092)) >> (int)1)))) + (int)1);
                    *(unsigned short*)((char*)(t1123)) = (unsigned short)((unsigned short)(t1130));
                    if ((unsigned int)(t1131) > (unsigned int)1) {
                        t1132 = (int)(t1131 + t1131);
                        t1133 = (int)FUN_00f473a0((unsigned int)(t1132), (unsigned int)((int)g_013f09b4), (unsigned int)(t1130), (unsigned int)(t1130), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                        (*(int*)&fr0.v_l64[2]) = (int)(((int)(t1132 + t1133)));
                    } else {
                        t1133 = (int)((int)g_01667bac);
                        (*(int*)&fr0.v_l64[2]) = (int)((int)g_01667bae);
                    }
                    *(unsigned short*)((char*)(t1133)) = (unsigned short)((unsigned short)(((int)((int)0))));
                    t1138 = (int)((int)&fr0.v_l64);
                    (*(int*)&fr0.v_l64[1]) = (int)(t1133);
                    (*(int*)&fr0.v_l64[0]) = (int)(t1133);
                    ((C_00429580*)(t1138))->FUN_00429580((unsigned int)(t1116), (unsigned int)(t1123));
                    ((C_00429580*)(((int)((int)&fr0.v_l64))))->FUN_00429580((unsigned int)(t1092), (unsigned int)(((int)(fr0.v_l28))));
                    t1148 = (int)((*(int*)&fr0.v_l64[0]));
                    if (((int)((int)&fr0.v_l64)) != (int)(a4)) {
                        ((C_00423650*)((int)(a4)))->FUN_00423650((unsigned int)(t1148), (unsigned int)(((int)((*(int*)&fr0.v_l64[1])))));
                    }
                    if (((int)(((int)(((int)((*(int*)&fr0.v_l64[2]))) - t1148)) & (int)(-2))) > (int)2) {
                        if (t1148 != (int)0) {
                            FUN_00f47380((unsigned int)(t1148));
                        }
                    }
                    if (((int)(((int)(((int)(fr0.v_l8)) - t1116)) & (int)(-2))) > (int)2) {
                        if (t1116 != (int)0) {
                            FUN_00f47380((unsigned int)(t1116));
                        }
                    }
                    if (((int)(((int)(((int)(fr0.v_l24)) - t1092)) & (int)(-2))) <= (int)2 || t1092 == (int)0) {
                        continue;
                    }
                    FUN_00f47380((unsigned int)(t1092));
                    continue;
                }
            }
        }
        break;
    }
    if (((int)(((int)(((int)(fr0.v_l40)) - t1060)) & (int)(-2))) > (int)2) {
        if (t1060 != (int)0) {
            FUN_00f47380((unsigned int)(t1060));
        }
    }
    return (bool)(((unsigned char)(v_l73)));
}
