// 0x0099ac80: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
#pragma intrinsic(wcscmp)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_gm3 { int m(); };
typedef int (il2c_gm3::*il2c_gp3)();
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};

extern "C" unsigned char g_013ec468[];
extern "C" unsigned char g_013f36bc[];
extern "C" unsigned char g_013fda1c[];
extern "C" unsigned char g_0141a1b4[];
extern "C" int __cdecl FUN_008de0c0(...);
struct C_00900660 { int FUN_00900660(); };
struct C_00900680 { int FUN_00900680(); };
struct C_00900690 { int FUN_00900690(); };
struct C_00900720 { int FUN_00900720(unsigned int); };
struct C_009007b0 { void FUN_009007b0(); };
struct C_009008f0 { int FUN_009008f0(); };
extern "C" int __cdecl FUN_0099a380(...);
static __declspec(noinline) bool FUN_0099a3f0(int t1002, int self)
{
    bool t1003;
    bool t1004;
    bool t1005;
    bool t1006;
    bool t1007;
    bool t1009;
    bool t1010;
    switch ((unsigned int)((int)(self))) {
      case 3:
      case 7:
        if (t1002 != (int)3 && t1002 != (int)7) {
            t1007 = false;
            return (bool)(t1007);
        }
        t1003 = true;
        return (bool)(t1003);
      case 4:
      case 8:
        if (t1002 == (int)4) {
            t1003 = true;
            return (bool)(t1003);
        }
        if (t1002 != (int)8) {
            t1007 = false;
            return (bool)(t1007);
        }
        t1004 = true;
        return (bool)(t1004);
      case 5:
      case 9:
        if (t1002 == (int)5) {
            t1003 = true;
            return (bool)(t1003);
        }
        if (t1002 != (int)9) {
            t1007 = false;
            return (bool)(t1007);
        }
        t1005 = true;
        return (bool)(t1005);
      case 1021:
      case 1022:
      case 1023:
        if (t1002 == (int)19) {
            t1006 = true;
            return (bool)(t1006);
        }
        t1007 = false;
        return (bool)(t1007);
    }
    t1009 = ((int)((int)(self)) == (int)(t1002));
    t1010 = t1009;
    return t1010;
}
struct C_0099a470 { void FUN_0099a470(unsigned int); };
struct C_0099aa20 { int FUN_0099aa20(unsigned int, unsigned int, unsigned int); };
struct C_00fcc210 { int FUN_00fcc210(); };
struct C_0113ae10 { int FUN_0113ae10(); };

// @ 0x0099ac80
extern "C" bool __fastcall FUN_0099ac80(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1055;
    int t1008;
    int t1109;
    int t1010;
    int t1191;
    int v_l24[3];
    int t82;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1032;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t83;
    int t1050;
    int t1051;
    int t1052;
    int t1056;
    int t1057;
    int t1058;
    int v_l12[3];
    int t1061;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int t1072;
    int t1075;
    int t1079;
    int t1081;
    int t1082;
    int t1083;
    int t1086;
    int t1087;
    int t1091;
    bool t1098;
    int t1100;
    int t1101;
    int t1104;
    int t1105;
    int t1106;
    int t1110;
    int t1113;
    int t1114;
    int t1117;
    int t1120;
    int t1123;
    int t1124;
    int t1127;
    int t1128;
    int t1129;
    int t1130;
    int t1132;
    int t1137;
    int t1138;
    bool t1153;
    int t1155;
    bool t1162;
    int t1164;
    int t1168;
    bool t1175;
    int t1177;
    int t1178;
    int t1182;
    bool t1189;
    int t1193;
    bool t1200;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    t1055 = (int)(*(unsigned short*)((char*)(t1006)));
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1109 = (int)(*(int*)((char*)(t1006) + 8));
    (*(int*)&v_l24[1]) = (int)(t1008);
    t1010 = (int)(*(int*)((char*)(t1004) + 148));
    t1191 = (int)((int)0);
    (*(int*)&v_l24[0]) = (int)(t1006);
    (*(int*)&v_l24[2]) = (int)((int)1);
    t82 = (int)((C_00900680*)(t1010))->FUN_00900680();
    t1015 = (int)(*(int*)((char*)(t1004) + 148));
    t1018 = (int)((il2c_vc0*)(t1015))->s3();
    il2c_f1 = 0;
    il2c_f2 = 0;
    if ((unsigned char)(t1018) != (unsigned char)0) {
        do {
            t1021 = (int)(*(int*)((char*)(t1004) + 148));
            t1022 = (int)((C_00900660*)(t1021))->FUN_00900660();
            t1025 = (int)(*(int*)((char*)(t1004) + 148));
            if (t1022 == (int)1) {
                t1026 = (int)((int)g_013fda1c);
                t1027 = (int)((C_00900690*)(t1025))->FUN_00900690();
                t1032 = (int)wcscmp((const wchar_t*)(t1027), (const wchar_t*)(t1026));
                if (t1032 != (int)0) {
                    *(int*)((char*)(t1004) + 88) = (int)((int)801439745);
                    il2c_f1 = 1;
                    break;
                }
                t1034 = (int)(*(int*)((char*)(t1004) + 148));
                t1035 = (int)((C_00900720*)(t1034))->FUN_00900720((unsigned int)((int)g_013fda1c));
                t1038 = (int)(*(int*)((char*)(t1004) + 148));
                t1039 = (int)(t1035);
                t1040 = (int)((C_00900720*)(t1038))->FUN_00900720((unsigned int)((int)g_013f36bc));
                t1043 = (int)(*(int*)((char*)(t1004) + 148));
                t1044 = (int)(t1040);
                t83 = (int)((C_00900720*)(t1043))->FUN_00900720((unsigned int)((int)g_0141a1b4));
                t1050 = (int)((int)0);
                if ((unsigned int)(t1191) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                    t1051 = (int)((int)0);
                    if (t1044 != t1051) {
                        t1052 = (int)FUN_0099a380((unsigned int)(t1044));
                        t1050 = (int)(t1052);
                        if (t1050 == (int)0) {
                            t1155 = (int)(t1004);
                            ((C_0099a470*)(t1155))->FUN_0099a470((unsigned int)((int)801439748));
                            t1162 = false;
                            return (bool)(t1162);
                        }
                        t1056 = (int)(t1055);
                        t1057 = (int)(t1050);
                        t1058 = (int)FUN_0099a3f0((unsigned int)(t1056), (unsigned int)(t1057));
                        if ((unsigned char)(t1058) == (unsigned char)0) {
                            t1164 = (int)(t1004);
                            ((C_0099a470*)(t1164))->FUN_0099a470((unsigned int)((int)801439749));
                            t1168 = (int)(*(int*)((char*)(t1004) + 148));
                            ((C_009007b0*)(t1168))->FUN_009007b0();
                            t1175 = true;
                            return (bool)(t1175);
                        }
                        t1051 = (int)((int)0);
                    }
                    do {
                        if (t83 != t1051) {
                            (*(int*)&v_l12[0]) = (int)(t1051);
                            (*(int*)&v_l12[1]) = (int)(t1051);
                            (*(int*)&v_l12[2]) = (int)(t1051);
                            t1061 = (int)((int)&v_l12);
                            t1062 = (int)FUN_008de0c0((unsigned int)(t83), (unsigned int)(t1061));
                            il2c_f3 = 0;
                            if ((unsigned char)(t1062) != (unsigned char)0) {
                                t1065 = (int)(*(int*)((char*)(t1004) + 136));
                                t1066 = (int)(*(int*)((char*)(t1065)));
                                if (t1066 != (int)*(int*)((char*)(t1065) + 4)) {
                                    do {
                                        t1067 = (int)(*(int*)((char*)(t1066)));
                                        t1070 = (int)((int)&v_l12);
                                        t1071 = (int)((int)&v_l24);
                                        t1072 = (int)((il2c_vc1*)(t1067))->s4((int)(t1071), (int)(t1050), (int)(t1070));
                                        if ((unsigned char)(t1072) != (unsigned char)0) {
                                            il2c_f3 = 1;
                                            break;
                                        }
                                        t1075 = (int)(t1004);
                                        ((C_0099a470*)(t1075))->FUN_0099a470((unsigned int)((int)801439753));
                                        t1079 = (int)(*(int*)((char*)(t1004) + 136));
                                        t1066 = (int)(t1066 + (int)4);
                                    } while (t1066 != (int)*(int*)((char*)(t1079) + 4));
                                    if (il2c_f3 == 0) {
                                        (*(int*)&v_l24[1]) = (int)((*(int*)&v_l24[1]) + t1109);
                                        t1191 = (int)(t1191 + (int)1);
                                        break;
                                    }
                                }
                            }
                        } else if (t1039 != t1051) {
                            t1081 = (int)((*(int*)&v_l24[1]));
                            t1082 = (int)(t1004);
                            t1083 = (int)((C_0099aa20*)(t1082))->FUN_0099aa20((unsigned int)(t1081), (unsigned int)(t1055), (unsigned int)(t1039));
                            if ((unsigned char)(t1083) == (unsigned char)0) {
                                t1086 = (int)(*(int*)((char*)(t1004) + 88));
                                t1087 = (int)(t1004);
                                ((C_0099a470*)(t1087))->FUN_0099a470((unsigned int)(t1086));
                                t1091 = (int)(*(int*)((char*)(t1004) + 148));
                                ((C_009007b0*)(t1091))->FUN_009007b0();
                                t1098 = true;
                                return (bool)(t1098);
                            }
                        } else {
                            t1100 = (int)(*(int*)((char*)(t1004) + 148));
                            t1101 = (int)((C_009008f0*)(t1100))->FUN_009008f0();
                            if (t1101 == (int)0) {
                                t1101 = (int)((int)g_013ec468);
                            }
                            t1104 = (int)((*(int*)&v_l24[1]));
                            t1105 = (int)(t1004);
                            t1106 = (int)((C_0099aa20*)(t1105))->FUN_0099aa20((unsigned int)(t1104), (unsigned int)(t1055), (unsigned int)(t1101));
                            if ((unsigned char)(t1106) == (unsigned char)0) {
                                t1177 = (int)(*(int*)((char*)(t1004) + 88));
                                t1178 = (int)(t1004);
                                ((C_0099a470*)(t1178))->FUN_0099a470((unsigned int)(t1177));
                                t1182 = (int)(*(int*)((char*)(t1004) + 148));
                                ((C_009007b0*)(t1182))->FUN_009007b0();
                                t1189 = true;
                                return (bool)(t1189);
                            }
                        }
                        (*(int*)&v_l24[1]) = (int)((*(int*)&v_l24[1]) + t1109);
                        t1191 = (int)(t1191 + (int)1);
                    } while (0);
                } else {
                    *(int*)((char*)(t1004) + 88) = (int)((int)801439751);
                    il2c_f2 = 1;
                    break;
                }
            } else {
                t1110 = (int)((C_00900660*)(t1025))->FUN_00900660();
                if (t1110 == (int)2 && (t1113 = (int)(*(int*)((char*)(t1004) + 148)), t1114 = (int)((C_00900680*)(t1113))->FUN_00900680(), t1114 == t82)) {
                    if (t1191 == (int)*(int*)((char*)((int)(a4)) + 8)) {
                        t1175 = true;
                        return (bool)(t1175);
                    }
                    t1193 = (int)(t1004);
                    ((C_0099a470*)(t1193))->FUN_0099a470((unsigned int)((int)801439751));
                    t1200 = false;
                    return (bool)(t1200);
                }
            }
            t1117 = (int)(*(int*)((char*)(t1004) + 148));
            t1120 = (int)((il2c_vc2*)(t1117))->s3();
        } while ((unsigned char)(t1120) != (unsigned char)0);
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            t1123 = (int)(*(int*)((char*)(t1004) + 148));
            t1124 = (int)((C_00fcc210*)(t1123))->FUN_00fcc210();
            *(int*)((char*)(t1004) + 88) = (int)(t1124);
            do {
                break;
                *(int*)((char*)(t1004) + 88) = (int)((int)801439745);
            } while (0);
        }
    }
    if ((int)*(int*)((char*)(t1004) + 76) != (int)0) {
        t1127 = (int)(*(int*)((char*)(t1004) + 148));
        t1128 = (int)(*(int*)((char*)(t1004) + 80));
        t1129 = (int)(t1127);
        t1130 = (int)(*(int*)((char*)(t1129)));
        t1132 = (int)(((il2c_gm3*)(t1127))->*(*(il2c_gp3*)&(*(int*)((char*)(t1130) + 20))))();
        t1137 = (int)(t1129);
        t1138 = (int)((il2c_vc4*)(t1137))->s4();
        ((void (__cdecl*)(int, int, int, int, int))((int)(*(int*)((char*)(t1004) + 76))))((int)((int)(*(int*)((char*)(t1004) + 88))), (int)((int)((C_0113ae10*)((int)(*(int*)((char*)(t1004) + 148))))->FUN_0113ae10()), (int)(t1138), (int)(t1132), (int)(t1128));
    }
    t1153 = false;
    return (bool)(t1153);
    t1155 = (int)(t1004);
    ((C_0099a470*)(t1155))->FUN_0099a470((unsigned int)((int)801439748));
    t1162 = false;
    return (bool)(t1162);
    t1164 = (int)(t1004);
    ((C_0099a470*)(t1164))->FUN_0099a470((unsigned int)((int)801439749));
    t1168 = (int)(*(int*)((char*)(t1004) + 148));
    ((C_009007b0*)(t1168))->FUN_009007b0();
    t1175 = true;
    return (bool)(t1175);
    t1175 = true;
    return (bool)(t1175);
    t1177 = (int)(*(int*)((char*)(t1004) + 88));
    t1178 = (int)(t1004);
    ((C_0099a470*)(t1178))->FUN_0099a470((unsigned int)(t1177));
    t1182 = (int)(*(int*)((char*)(t1004) + 148));
    ((C_009007b0*)(t1182))->FUN_009007b0();
    t1189 = true;
    return (bool)(t1189);
}
