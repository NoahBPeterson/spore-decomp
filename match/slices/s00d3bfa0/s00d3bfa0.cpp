// 0x00d3bfa0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
extern "C" unsigned char g_01583298[];
extern "C" unsigned char g_0158329c[];
extern "C" unsigned char g_01601760[];
struct C_00594e20 { void FUN_00594e20(unsigned int, unsigned int, unsigned int); };
struct C_00594ee0 { void FUN_00594ee0(unsigned int, unsigned int); };
struct C_00595870 { void FUN_00595870(unsigned int, unsigned int); };
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
extern "C" void __cdecl FUN_00d3b520(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00d3bfa0
extern "C" __int64 __stdcall FUN_00d3bfa0(int a4, int a8, int a12, int a16)
{
    int v_l188[26];
    int v_l220[6];
    int v_l224;
    int t1051;
    int t80;
    int t86;
    int t1138;
    int v_l196;
    int t1021;
    int t1022;
    int t1023;
    int v_l228;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1032;
    int t1034;
    int t1048;
    int t83;
    int t1082;
    int t84;
    int t1055;
    unsigned int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1065;
    int t1066;
    int t1068;
    int v_l80;
    int t1075;
    int t1076;
    int t1077;
    int t1079;
    int t1081;
    int t1088;
    int t1093;
    int t1099;
    int v_l68[17];
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1109;
    int t1112;
    int t1115;
    int t1116;
    int t1117;
    int t1118;
    __int64 t1;
    int t1126;
    unsigned __int64 t70;
    int il2c_f1;
    int il2c_f2;
    __declspec(align(8)) int il2c_al = 0;
    t1051 = (int)((int)(-1));
    t80 = (int)(((int)(((int)((int)(*(int*)g_0158329c))) - (int)(*(int*)g_01583298))) >> (int)3);
    t86 = (int)((int)(-1));
    t1138 = (int)((int)0);
    if ((unsigned int)(t80) > (unsigned int)0) {
        do {
            ((C_00594ee0*)(((int)((int)(a4)))))->FUN_00594ee0((unsigned int)(((int)((int)&v_l196))), (unsigned int)(((int)(((int)((int)(*(int*)g_01583298))) + ((int)(t1138 << (int)3))))));
            t1021 = (int)(v_l196);
            if (t1021 != (int)*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + (((int)(*(int*)((char*)((int)(a4)) + 8))))*4)) {
                t1022 = (int)(*(int*)((char*)(t1021)));
                t1023 = (int)((int)&v_l188[10]);
                t1021 = (int)(t1021 + (int)4);
                (*(int*)&v_l188[8]) = (int)(t1023);
                v_l228 = (int)(t1022);
                t1026 = (int)(t1023);
                t1027 = (int)((char*)&v_l188[4] + 88);
                (*(int*)&v_l188[5]) = (int)(t1026);
                (*(int*)&v_l188[4]) = (int)(((int)(t1023)));
                (*(int*)&v_l188[6]) = (int)(t1027);
                t1028 = (int)(*(int*)((char*)(t1021) + 4));
                t1029 = (int)(*(int*)((char*)(t1028)));
                t1030 = (int)(t1028);
                if (t1029 == (int)0) {
                    t1030 = (int)(t1028 + (int)4);
                    if ((int)*(int*)((char*)(t1028) + 4) == t1029) {
                        do {
                            t1030 = (int)(t1030 + (int)4);
                        } while ((int)*(int*)((char*)(t1030)) == (int)0);
                    }
                    t1029 = (int)(*(int*)((char*)(t1030)));
                }
                if (t1029 != (int)*(int*)((char*)(t1028) + (((int)(*(int*)((char*)(t1021) + 8))))*4)) {
                    do {
                        t1032 = (int)(*(int*)((char*)(t1029)));
                        (*(int*)&v_l220[0]) = (int)(t1032);
                        (*(int*)&v_l220[1]) = (int)((int)0);
                        if ((unsigned int)(t1026) < (unsigned int)((*(int*)&v_l188[6]))) {
                            t1034 = (int)(t1026);
                            t1026 = (int)(t1026 + (int)8);
                            (*(int*)&v_l188[5]) = (int)(t1026);
                            if (t1034 != (int)0) {
                                *(int*)((char*)(t1034)) = (int)(t1032);
                                *(int*)((char*)(t1034) + 4) = (int)((int)0);
                            }
                        } else {
                            ((C_00595870*)(((int)((int)&v_l188[4]))))->FUN_00595870((unsigned int)(t1026), (unsigned int)(((int)((int)&v_l220))));
                        }
                        t1026 = (int)((*(int*)&v_l188[5]));
                        t1029 = (int)(*(int*)((char*)(t1029) + 16));
                        while (t1029 == (int)0) {
                            t1029 = (int)(*(int*)((char*)(t1030) + 4));
                            t1030 = (int)(t1030 + (int)4);
                        }
                    } while (t1029 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1021) + 4)))) + (((int)(*(int*)((char*)(t1021) + 8))))*4));
                }
                FUN_00d3b520((unsigned int)(((int)((*(int*)&v_l188[4])))), (unsigned int)(t1026), (unsigned int)((int)g_01601760));
                t1048 = (int)((*(int*)&v_l188[4]));
                t83 = (int)(((int)(((int)((*(int*)&v_l188[5]))) - t1048)) >> (int)3);
                t1082 = (int)((int)0);
                if (t83 > (int)0) {
                    for (;;) {
                        if (((int)(t1051 & t86)) == (int)(-1)) {
                            t84 = (int)(*(int*)((char*)(t1048) + (t1082)*8));
                            t1055 = (int)(*(int*)((char*)(t1021) + 8));
                            t1059 = (unsigned int)((unsigned int)(((int)(t84))) % (unsigned int)(t1055));
                            t1060 = (int)(*(int*)((char*)(t1021) + 4));
                            t1061 = (int)(*(int*)((char*)(t1060) + ((int)(t1059))*4));
                            t1062 = (int)(t1060 + ((int)((int)(t1059) << (int)2)));
                            il2c_f2 = 0;
                            while (t1061 != (int)0) {
                                if (t84 != (int)*(int*)((char*)(t1061))) {
                                    t1061 = (int)(*(int*)((char*)(t1061) + 16));
                                } else {
                                    (*(int*)&v_l220[2]) = (int)(t1061);
                                    (*(int*)&v_l220[3]) = (int)(t1062);
                                    t1065 = (int)((int)&v_l220[2]);
                                    il2c_f2 = 1;
                                    break;
                                }
                            }
                            if (il2c_f2 == 0) {
                                (*(int*)&v_l220[5]) = (int)(((int)(t1060 + ((int)(t1055 << (int)2)))));
                                (*(int*)&v_l220[4]) = (int)(((int)(*(int*)((char*)(t1060) + (t1055)*4))));
                                t1065 = (int)((int)&v_l220[4]);
                            }
                            t1066 = (int)(*(int*)((char*)(t1065)));
                            if (t1066 == (int)*(int*)((char*)(t1060) + (t1055)*4)) {
                                (*(int*)&v_l188[2]) = (int)((int)0);
                                (*(int*)&v_l188[3]) = (int)((int)0);
                                *(unsigned char*)&(v_l224) = (unsigned char)((unsigned char)((int)0));
                                t1068 = (int)(v_l224);
                                (*(int*)&v_l188[0]) = (int)(t84);
                                ((C_00594e20*)(((int)(t1021))))->FUN_00594e20((unsigned int)(((int)((int)&v_l80))), (unsigned int)(((int)((int)&v_l188))), (unsigned int)(t1068));
                                t1066 = (int)(v_l80);
                            }
                            t1066 = (int)(t1066 + (int)8);
                            t1075 = (int)(*(unsigned short*)((char*)(t1066) + 6));
                            t1076 = (int)(*(unsigned short*)((char*)(t1066) + 2));
                            t1077 = (int)(*(unsigned short*)((char*)(t1066) + 4));
                            if ((int)(a16) != (int)(-1)) {
                                t1079 = (int)(*(unsigned short*)((char*)(t1066)));
                            } else {
                                t1079 = (int)((int)65535);
                            }
                            if (t1079 != (int)0) {
                                if ((unsigned char)(a8) != (unsigned char)0) {
                                    t1079 = (int)(t1079 & t1075);
                                }
                            }
                            il2c_f1 = 0;
                            if (t1079 != (int)0) {
                                do {
                                    if ((int)(a12) == (int)2) {
                                        t1077 = (int)(t1077 | t1076);
                                    } else if ((int)(a12) == (int)1) {
                                        t1081 = (int)(t1079 & t1076);
                                        break;
                                    }
                                    t1081 = (int)(t1079 & t1077);
                                } while (0);
                                if (t1081 != (int)0) {
                                    il2c_f1 = 1;
                                }
                            }
                            if (il2c_f1 == 0) {
                                t1082 = (int)(t1082 + (int)1);
                                t1048 = (int)((*(int*)&v_l188[4]));
                                if (t1082 < t83) {
                                    continue;
                                }
                                break;
                            }
                            t1088 = (int)(((int)(t1081)) - ((int)(((int)((unsigned int)(((int)(t1081))) >> (int)1)) & (int)1431655765)));
                            t1093 = (int)(((int)(((int)((unsigned int)(((int)(t1088))) >> (int)2)) & (int)858993459)) + ((int)(t1088 & (int)858993459)));
                            t1099 = (int)((unsigned int)(((int)(((int)(((int)(((int)((unsigned int)(((int)(t1093))) >> (int)4)) + t1093)) & (int)252645135)) * (int)16843009))) >> (int)24);
                            if (t1099 > (int)1) {
                                (*(int*)&v_l68[0]) = (int)((int)0);
                                memset((void*)((unsigned int)(((int)((int)&v_l68[1])))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)60)));
                                t1104 = (int)((int)0);
                                if (t1099 > (int)0) {
                                    do {
                                        t1105 = (int)(t1081);
                                        if (t1081 != (int)0) {
                                            t1106 = (int)((unsigned short)(t1081));
                                            t1107 = (int)((int)1);
                                            if (t1106 == (int)0) {
                                                t1107 = (int)(t1106 + (int)17);
                                                t1105 = (int)((unsigned int)(t1105) >> (int)16);
                                            }
                                            if ((unsigned char)(t1105) == (unsigned char)0) {
                                                t1107 = (int)(t1107 + (int)8);
                                                t1105 = (int)((unsigned int)(t1105) >> (int)8);
                                            }
                                            if (((unsigned char)((unsigned char)(t1105) & (unsigned char)15)) == (unsigned char)0) {
                                                t1107 = (int)(t1107 + (int)4);
                                                t1105 = (int)((unsigned int)(t1105) >> (int)4);
                                            }
                                            if (((unsigned char)((unsigned char)(t1105) & (unsigned char)3)) == (unsigned char)0) {
                                                t1107 = (int)(t1107 + (int)2);
                                                t1105 = (int)((unsigned int)(t1105) >> (int)2);
                                            }
                                            t1109 = (int)(t1107 - ((int)(t1105 & (int)1)));
                                        } else {
                                            t1109 = (int)((int)32);
                                        }
                                        *(int*)((char*)(((int)((int)&v_l68))) + (t1104)*4) = (int)(t1109);
                                        t1104 = (int)(t1104 + (int)1);
                                        t1081 = (int)(t1081 & ((int)(t1081 + (int)(-1))));
                                    } while (t1104 < t1099);
                                }
                                t1112 = (int)((C_00a68fb0*)(((int)((int)g_01601760))))->FUN_00a68fb0((unsigned int)(t1099));
                                t1115 = (int)(*(int*)((char*)(((int)((int)&v_l68))) + (t1112)*4));
                            } else {
                                t1116 = (int)((unsigned short)(t1081));
                                t1117 = (int)(t1081);
                                t1118 = (int)((int)1);
                                if (t1116 == (int)0) {
                                    t1118 = (int)(t1116 + (int)17);
                                    t1117 = (int)(((int)((unsigned int)(t1081) >> (int)16)));
                                }
                                if ((unsigned char)(t1117) == (unsigned char)0) {
                                    t1118 = (int)(t1118 + (int)8);
                                    t1117 = (int)((unsigned int)(t1117) >> (int)8);
                                }
                                if (((unsigned char)((unsigned char)(t1117) & (unsigned char)15)) == (unsigned char)0) {
                                    t1118 = (int)(t1118 + (int)4);
                                    t1117 = (int)((unsigned int)(t1117) >> (int)4);
                                }
                                if (((unsigned char)((unsigned char)(t1117) & (unsigned char)3)) == (unsigned char)0) {
                                    t1118 = (int)(t1118 + (int)2);
                                    t1117 = (int)((unsigned int)(t1117) >> (int)2);
                                }
                                t1115 = (int)(((int)(t1118 - ((int)(t1117 & (int)1)))));
                            }
                            t1 = (__int64)((__int64)((unsigned int)(((int)(v_l228)))) << (__int64)16);
                            t1126 = (int)(((int)(t1)) | t84);
                            t70 = (unsigned __int64)(((unsigned __int64)(((unsigned __int64)((unsigned int)(((int)(((int)((int)0)) | ((int)(((__int64)(t1 >> (int)32))))))))) << (int)32)) | ((unsigned __int64)((unsigned int)(t1126))));
                            t70 = (unsigned __int64)(t70 << ((int)((int)16 & (int)31)));
                            t70 = (unsigned __int64)(t70 >> (int)32);
                            t1051 = (int)(((int)(((int)(t1126 << (int)16)))) | t1115);
                            t1048 = (int)((*(int*)&v_l188[4]));
                            t86 = (int)(((int)(t70)) | ((int)((int)0)));
                        }
                        break;
                    }
                }
                if (t1048 != (int)0) {
                    if (t1048 != (*(int*)&v_l188[8])) {
                        FUN_00f47380((unsigned int)(t1048));
                    }
                }
            }
            t1138 = (int)(t1138 + (int)1);
        } while ((unsigned int)(t1138) < (unsigned int)(t80));
    }
    return (__int64)(((__int64)(((__int64)(((__int64)((unsigned int)(t86))) << (int)32)) | ((__int64)((unsigned int)(t1051))))));
}
