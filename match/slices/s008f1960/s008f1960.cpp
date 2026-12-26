// 0x008f1960: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct C_008f1700 { void FUN_008f1700(unsigned int); };
struct C_008f18c0 { void FUN_008f18c0(unsigned int); };
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

// @ 0x008f1960
extern "C" void __fastcall FUN_008f1960(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int v_l20[5];
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1057;
    int t21;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int v_l32[3];
    int t1064;
    unsigned char v_l33;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1080;
    int t1081;
    int t1082;
    int t1086;
    int t1087;
    int t1088;
    int t1090;
    int t1091;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 240));
    t1006 = (int)(*(int*)((char*)(t1004) + 236));
    t1007 = (int)(t1005);
    t1008 = (int)(t1007 - t1005);
    memcpy((void*)((unsigned int)(t1006)), (const void*)((unsigned int)(t1005)), (unsigned int)((unsigned int)(t1008)));
    t1012 = (int)(t1005 - t1006);
    t1013 = (int)(t1012 >> (int)2);
    t1014 = (int)(-t1013);
    t1015 = (int)(t1014 + t1014);
    t1016 = (int)(t1015 + t1015);
    *(int*)((char*)(t1004) + 240) += t1016;
    char* op1 = (char*)(t1004) + 24;
    t1017 = (int)(*(int*)(op1));
    t1018 = (int)((int)0);
    if (t1017 != t1018) {
        t1019 = (int)(t1017 + (int)(-4));
    } else {
        t1019 = (int)((int)0);
    }
    t1021 = (int)(t1019);
    for (;;) {
        t1022 = (int)(t1004 + (int)24);
        if (t1022 != t1018) {
            t1023 = (int)(t1022 + (int)(-4));
        } else {
            t1023 = (int)((int)0);
        }
        if (t1021 == t1023) {
            break;
        }
        t1024 = (int)(*(int*)((char*)(t1021) + 16));
        if (t1024 == (int)8) {
            t1025 = (int)(t1021);
            ((C_008f1700*)(t1025))->FUN_008f1700((unsigned int)(t1004));
        } else if (t1024 == (int)9) {
            t1029 = (int)(*(int*)((char*)(t1021) + 24));
            t1030 = (int)(t1021 + (int)24);
            if (t1029 != (int)0) {
                t1031 = (int)(t1029 + (int)(-4));
            } else {
                t1031 = (int)((int)0);
            }
            for (;;) {
                if (t1030 != (int)0) {
                    t1032 = (int)(t1030 + (int)(-4));
                } else {
                    t1032 = (int)((int)0);
                }
                if (t1031 == t1032) {
                    break;
                }
                if ((int)*(int*)((char*)(t1031) + 16) == (int)8) {
                    t1033 = (int)(t1031);
                    ((C_008f1700*)(t1033))->FUN_008f1700((unsigned int)(t1004));
                }
                t1037 = (int)(*(int*)((char*)(t1031) + 4));
                if (t1037 == (int)0) {
                    t1031 = (int)((int)0);
                } else {
                    t1031 = (int)(t1037 + (int)(-4));
                }
            }
            t1018 = (int)((int)0);
        }
        t1038 = (int)(*(int*)((char*)(t1021) + 4));
        if (t1038 != t1018) {
            t1021 = (int)(t1038 + (int)(-4));
        } else {
            t1021 = (int)((int)0);
        }
    }
    *(int*)((char*)(t1004) + 196) = (int)(t1018);
    *(int*)((char*)(t1004) + 204) = (int)(t1018);
    char* op2 = (char*)(t1004) + 200;
    *(int*)(op2) = (int)(t1018);
    t1039 = (int)(*(int*)((char*)(t1004) + 220));
    t1040 = (int)(*(int*)((char*)(t1004) + 216));
    t1041 = (int)((int)0);
    (*(int*)&v_l20[0]) = (int)(t1018);
    (*(int*)&v_l20[1]) = (int)(t1041);
    (*(int*)&v_l20[2]) = (int)(t1018);
    t1042 = (int)(t1040);
    t1043 = (int)(t1039);
    if (t1039 != t1039) {
        do {
            t1044 = (int)(*(int*)((char*)(t1043)));
            *(int*)((char*)(t1042)) = (int)(t1044);
            t1045 = (int)(*(int*)((char*)(t1043) + 4));
            *(int*)((char*)(t1042) + 4) = (int)(t1045);
            t1046 = (int)(*(int*)((char*)(t1043) + 8));
            *(int*)((char*)(t1042) + 8) = (int)(t1046);
            t1047 = (int)(*(int*)((char*)(t1043) + 12));
            *(int*)((char*)(t1042) + 12) = (int)(t1047);
            t1048 = (int)(*(int*)((char*)(t1043) + 16));
            *(int*)((char*)(t1042) + 16) = (int)(t1048);
            t1043 = (int)(t1043 + (int)20);
            t1042 = (int)(t1042 + (int)20);
        } while (t1043 != t1039);
        t1018 = (int)((*(int*)&v_l20[0]));
    }
    t1049 = (int)(t1039 - t1040);
    t1050 = (int)(t1049);
    t1057 = (int)(t1050 / (int)(-20));
    t21 = (int)(t1057 << (int)2);
    t1058 = (int)(t1057 + t21);
    t1059 = (int)(t1058 + t1058);
    t1060 = (int)(t1059 + t1059);
    *(int*)((char*)(t1004) + 220) += t1060;
    char* op3 = (char*)(t1004) + 236;
    t1061 = (int)(*(int*)(op3));
    (*(int*)&v_l32[1]) = (int)(t1061);
    if (t1061 != (int)*(int*)((char*)(t1004) + 240)) {
        do {
            t1057 = (int)(*(int*)((char*)(t1061)));
            t1062 = (int)(*(int*)((char*)(t1057) + 92));
            (*(int*)&v_l32[2]) = (int)(t1062);
            if (t1062 != (int)*(int*)((char*)(t1057) + 96)) {
                do {
                    t1063 = (int)(*(int*)((char*)(t1062)));
                    (*(int*)&v_l32[0]) = (int)(t1063);
                    do {
                        t1064 = (int)((*(int*)&v_l20[0]));
                        v_l33 = (unsigned char)((int)0);
                        if (t1064 != t1041) {
                            do {
                                t1065 = (int)(*(int*)((char*)(t1064)));
                                t1066 = (int)(*(int*)((char*)(t1065) + 204));
                                t1067 = (int)(*(int*)((char*)(t1065) + 196));
                                t1068 = (int)(*(int*)((char*)(t1004) + 204));
                                t1069 = (int)(t1067 + t1066);
                                if (t1068 < t1069) {
                                    t1070 = (int)(*(int*)((char*)(t1063) + 196));
                                    t1063 = (int)((*(int*)&v_l32[0]));
                                    if (((int)(t1070 + t1068)) > t1066) {
                                        *(int*)((char*)(t1004) + 204) = (int)(t1069);
                                        v_l33 = (unsigned char)((int)1);
                                    }
                                }
                                t1064 = (int)(t1064 + (int)4);
                            } while (t1064 != t1041);
                        }
                    } while (v_l33 != (unsigned char)0);
                    t1072 = (int)(*(int*)((char*)(t1004) + 204));
                    *(int*)((char*)(t1063) + 204) = (int)(t1072);
                    t1073 = (int)(*(int*)((char*)(t1004) + 200));
                    *(int*)((char*)(t1063) + 208) = (int)(t1073);
                    t1074 = (int)(*(int*)((char*)(t1063) + 196));
                    *(int*)((char*)(t1004) + 204) += t1074;
                    t1075 = (int)(*(int*)((char*)(t1004) + 204));
                    if ((int)*(int*)((char*)(t1004) + 196) < t1075) {
                        t1076 = (int)(t1004 + (int)216); int& ax1 = t1076;
                        *(int*)((char*)(t1004) + 196) = (int)(t1075);
                        ((C_008f18c0*)(ax1))->FUN_008f18c0((unsigned int)(t1075));
                    }
                    if ((int)*(int*)((char*)(t1063) + 200) > (int)1) {
                        if ((unsigned int)(t1041) < (unsigned int)((*(int*)&v_l20[2]))) {
                            t1080 = (int)(t1041);
                            t1041 = (int)(t1041 + (int)4);
                            (*(int*)&v_l20[1]) = (int)(t1041);
                            if (t1080 != (int)0) {
                                *(int*)((char*)(t1080)) = (int)(t1063);
                            }
                        } else {
                            t1081 = (int)((int)&v_l32);
                            t1082 = (int)((int)&v_l20);
                            ((C_00a80dd0*)(t1082))->FUN_00a80dd0((unsigned int)(t1041), (unsigned int)(t1081));
                            t1041 = (int)((*(int*)&v_l20[1]));
                        }
                    }
                    t1086 = (int)((*(int*)&v_l32[2]));
                    t1061 = (int)((*(int*)&v_l32[1]));
                    t1057 = (int)(*(int*)((char*)(t1061)));
                    t1062 = (int)(t1086 + (int)4);
                    (*(int*)&v_l32[2]) = (int)(t1062);
                } while (t1062 != (int)*(int*)((char*)(t1057) + 96));
                t1018 = (int)((*(int*)&v_l20[0]));
            }
            *(int*)((char*)(t1004) + 200) += (int)1;
            *(int*)((char*)(t1004) + 204) = (int)((int)0);
            t1087 = (int)(t1018);
            if (t1018 != t1041) {
                do {
                    t1057 = (int)(*(int*)((char*)(t1087)));
                    t1088 = (int)(*(int*)((char*)(t1057) + 208));
                    if (((int)(t1088 + (int)*(int*)((char*)(t1057) + 200))) < (int)*(int*)((char*)(t1004) + 200)) {
                        t1057 = (int)(t1087 + (int)4);
                        if ((unsigned int)(t1057) < (unsigned int)(t1041)) {
                            t1090 = (int)(t1041);
                            t1091 = (int)(t1090 - t1057);
                            t1057 = (int)memcpy((void*)((unsigned int)(t1087)), (const void*)((unsigned int)(t1057)), (unsigned int)((unsigned int)(t1091)));
                        }
                        t1061 = (int)((*(int*)&v_l32[1]));
                        t1041 = (int)(t1041 - (int)4);
                    } else {
                        t1087 = (int)(t1087 + (int)4);
                    }
                } while (t1087 != t1041);
                (*(int*)&v_l20[1]) = (int)(t1041);
            }
            t1061 = (int)(t1061 + (int)4);
            (*(int*)&v_l32[1]) = (int)(t1061);
        } while (t1061 != (int)*(int*)((char*)(t1004) + 240));
    }
    if (t1018 != (int)0) {
        if ((int)*(int*)((char*)(t1018) - 4) != (int)0) {
            t1057 = (int)FUN_00f47380((unsigned int)(t1018));
        }
    }
    return;
}
