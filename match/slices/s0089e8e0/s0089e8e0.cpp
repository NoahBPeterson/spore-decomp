// 0x0089e8e0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_0142f670[];
extern "C" unsigned char g_0142f990[];

// @ 0x0089e8e0
extern "C" void __cdecl FUN_0089e8e0(int a4, int a8, int a12)
{
    int t1001;
    unsigned char t1003;
    int t1007;
    int t1049;
    int t1044;
    int t1011;
    int t1014;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1034;
    int t1035;
    int t7;
    int t1036;
    int t8;
    int t1037;
    int t1038;
    int t36;
    int t1040;
    int t1042;
    int t1043;
    int t1045;
    int t10;
    int t1047;
    int t11;
    int t1048;
    int t12;
    int t1050;
    int t13;
    int t1051;
    int t1052;
    int t1053;
    int t1055;
    int t1056;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t17;
    int t1063;
    int t20;
    int t1064;
    int t1065;
    int t1066;
    int t22;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1072;
    int t24;
    int t1073;
    int t25;
    int t1074;
    int t26;
    int t1075;
    int t27;
    int t1076;
    int t1077;
    int t1078;
    int t1080;
    int t1081;
    int t1085;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1001 = (int)((int)(a4));
    t1003 = (unsigned char)((unsigned char)(((int)(t1001))) & (unsigned char)1);
    t1007 = (int)(-(int)((int)(((int)((signed char)(t1003)))) != (int)((int)0)));
    t1049 = (int)((int)0);
    t1044 = (int)((int)0);
    t1011 = (int)(t1007 + (int)2);
    if ((unsigned int)((int)(a12)) > (unsigned int)(t1049)) {
        t1014 = (int)((int)(a8) + (int)8);
        do {
            t1015 = (int)(*(int*)((char*)(t1014)));
            t1017 = (int)(((int)(t1015)) & (int)3968);
            il2c_f1 = 0;
            do {
                if (t1017 == (int)1280) {
                    t1019 = (int)(((int)(t1001)) << (int)12);
                    t1020 = (int)(t1019 ^ t1015);
                    t1021 = (int)(t1020 & (int)61440);
                    t1022 = (int)(t1021 ^ t1015);
                    t1023 = (int)(t1044 + (int)1);
                    *(int*)((char*)(t1014)) = (int)(t1022);
                    if (t1023 != (int)(a12)) {
                        break;
                    }
                    if (t1001 == (int)(a4)) {
                        continue;
                    }
                    t1025 = (int)(((int)(t1001)) % (int)2);
                    t1028 = (int)(t1025 + (int)1);
                    t1029 = (int)(t1028 * (int)128);
                    t1030 = (int)(t1029 ^ t1022);
                    t1031 = (int)(t1030 & (int)3968);
                    t1032 = (int)(t1031 ^ t1022);
                    *(int*)((char*)(t1014)) = (int)(t1032);
                }
                il2c_f1 = 1;
                break;
            } while (0);
            il2c_f2 = 0;
            il2c_f3 = 0;
            if (il2c_f1 == 0) {
                do {
                    if ((unsigned int)(t1023) < (unsigned int)((int)(a12))) {
                        t1085 = (int)(*(int*)((char*)(t1014) + 12));
                        t1087 = (int)(((int)(t1085)) << (int)16);
                        t1088 = (int)(t1087 >> (int)28);
                        if (t1001 != t1088) {
                            t1089 = (int)(t1085 & (int)3968);
                            if (t1089 != (int)1280) {
                                t1090 = (int)(t1088);
                                if ((int)(t1001) > (int)(t1090)) t1090 = (int)(t1001);
                                t1093 = (int)(((int)(t1090)) % (int)2);
                                t1096 = (int)(t1093 + (int)1);
                                t1097 = (int)(t1096 * (int)128);
                                t1098 = (int)(t1090 & (int)15);
                                t1099 = (int)(t1097 & (int)3968);
                                t1100 = (int)(t1098 << (int)12);
                                t1101 = (int)(t1099 | t1100);
                                t1102 = (int)(t1022 & (int)(-65409));
                                t1103 = (int)(t1101 | t1102);
                                *(int*)((char*)(t1014)) = (int)(t1103);
                                t1001 = (int)(t1088);
                                break;
                            }
                        }
                    }
                    if (t1049 == (int)0) {
                        il2c_f2 = 1;
                        break;
                    }
                    t1049 = (int)(t1049 + (int)1);
                    il2c_f3 = 1;
                    break;
                } while (0);
            }
            if (il2c_f3 == 0) {
                if (il2c_f2 == 0) {
                    t1034 = (int)(((int)(*(volatile int*)((char*)(t1014)))) << (int)20);
                    t1035 = (int)(t1034 >> (int)27);
                    t7 = (int)(t1011 * (int)4);
                    t1036 = (int)(t1011 + t7);
                    t8 = (int)(t1036 * (int)2);
                    t1037 = (int)(t1035 + t8);
                    t1038 = (int)(t1037 + t1037);
                    t36 = (int)(*(int*)((char*)(t1038) + t1038 + (int)g_0142f990));
                    t1040 = (int)(t1038 + t1038);
                    t1042 = (int)(((int)(t36)) >> (int)4);
                    t1043 = (int)(t1042 & (int)15);
                    if (t1043 != (int)15) {
                        t1045 = (int)(t1044 - t1049);
                        t10 = (int)(t1045 * (int)2);
                        t1047 = (int)(t1045 + t10);
                        t11 = (int)(t1047 * (int)4);
                        t1048 = (int)((int)(a8) + t11);
                        t12 = (int)(t1049 * (int)2);
                        t1050 = (int)(t1049 + t12);
                        t13 = (int)(t1050 * (int)4);
                        t1051 = (int)(t1048 + t13);
                        if (t1048 != t1051) {
                            t1052 = (int)(t1043 & (int)31);
                            t1053 = (int)(t1052 << (int)7);
                            do {
                                t1055 = (int)(((int)(*(int*)((char*)(t1048) + 8))) & (int)(-3969));
                                t1056 = (int)(t1055 | t1053);
                                *(int*)((char*)(t1048) + 8) = (int)(t1056);
                                t1048 = (int)(t1048 + (int)12);
                            } while (t1048 != t1051);
                        }
                        t1049 = (int)((int)0);
                    }
                    t1058 = (int)(((int)(t36)) & (int)15);
                    if (t1058 != (int)15) {
                        t1059 = (int)(t1058 * (int)128);
                        t1060 = (int)(t1059 ^ (int)*(int*)((char*)(t1014)));
                        t1061 = (int)(t1060 & (int)3968);
                        *(int*)((char*)(t1014)) ^= t1061;
                    }
                    t17 = (int)(t36 & (int)256);
                    if (t17 != (int)0) {
                        t1049 = (int)(t1049 + (int)1);
                    }
                    t1011 = (int)(*(int*)((char*)(t1040) + (int)g_0142f670));
                }
            }
            t1044 = (int)(t1044 + (int)1);
            t1014 = (int)(t1014 + (int)12);
        } while ((unsigned int)(t1044) < (unsigned int)((int)(a12)));
    }
    t1063 = (int)(t1001 & (int)(-2147483647));
    t20 = (int)(t1011 * (int)4);
    t1064 = (int)(t1011 + t20);
    if (t1063 < (int)0) {
        t1065 = (int)(t1063 - (int)1);
        t1066 = (int)(t1065 | (int)(-2));
        t1063 = (int)(t1066 + (int)1);
    }
    t22 = (int)(t1064 * (int)2);
    t1067 = (int)(t1063 + t22);
    t1068 = (int)(*(int*)((char*)((t1067)*4) + (int)g_0142f990 + 4));
    t1069 = (int)(t1068 >> (int)4);
    t1070 = (int)(t1069 & (int)15);
    if (t1070 != (int)15) {
        t1072 = (int)(t1044 - t1049);
        t24 = (int)(t1072 * (int)2);
        t1073 = (int)(t1072 + t24);
        t25 = (int)(t1073 * (int)4);
        t1074 = (int)((int)(a8) + t25);
        t26 = (int)(t1049 * (int)2);
        t1075 = (int)(t1049 + t26);
        t27 = (int)(t1075 * (int)4);
        t1076 = (int)(t1074 + t27);
        if (t1074 != t1076) {
            t1077 = (int)(t1070 & (int)31);
            t1078 = (int)(t1077 << (int)7);
            do {
                t1080 = (int)(((int)(*(int*)((char*)(t1074) + 8))) & (int)(-3969));
                t1081 = (int)(t1080 | t1078);
                *(int*)((char*)(t1074) + 8) = (int)(t1081);
                t1074 = (int)(t1074 + (int)12);
            } while (t1074 != t1076);
        }
    }
    return;
}
