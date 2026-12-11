// 0x01058c90: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
#include <math.h>
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0(int);
};

extern "C" unsigned char g_016dc798[];
extern "C" unsigned char g_016e1bd4[];
extern "C" unsigned char g_018c43e8[];
struct C_005c65e0 { int FUN_005c65e0(); };
struct C_00885c90 { int FUN_00885c90(); };
extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00a17a70 { void FUN_00a17a70(unsigned int, unsigned int, unsigned int); };
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00bd81f0 { int FUN_00bd81f0(); };
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c70b50 { int FUN_00c70b50(); };
struct C_00c8b5c0 { void FUN_00c8b5c0(unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00dd8640 { void FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e39ab0(...);
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
struct C_00fe5430 { void FUN_00fe5430(unsigned int, unsigned int); };
struct C_00ff3bb0 { int FUN_00ff3bb0(unsigned int); };
struct C_00ff9100 { int FUN_00ff9100(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_010050d0 { void FUN_010050d0(unsigned int); };
struct C_01005180 { void FUN_01005180(unsigned int); };
struct C_01014a80 { void FUN_01014a80(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_01021230(...);
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);
extern "C" int __cdecl FUN_01021300(...);
extern "C" void __cdecl FUN_01041d50(...);
extern "C" int __cdecl FUN_010666a0(...);
struct C_01067e60 { int FUN_01067e60(); };

// @ 0x01058c90
extern "C" int __cdecl FUN_01058c90(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int v_l116;
    int t1012;
    int t1015;
    int t1016;
    int t1020;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1043;
    int t1048;
    int t1051;
    int t1052;
    int t1057;
    int t1059;
    int t1084;
    int t1085;
    int t1101;
    int t1104;
    int t1105;
    int t1114;
    int t1115;
    int t1118;
    int t1119;
    int t1120;
    int t1131;
    int t1134;
    int t1138;
    int t1141;
    int t1142;
    int t1148;
    int t1151;
    int t1152;
    int t1156;
    int t1157;
    int t1158;
    int t1161;
    int t1164;
    int t1167;
    int t1168;
    int t1171;
    float t1172;
    int t1173;
    float t1174;
    int t1175;
    int t1176;
    int t1177;
    int t1180;
    int t1182;
    int t1181;
    int t1183;
    int t1184;
    int t1185;
    int t1190;
    int t1191;
    int t1195;
    int t1196;
    int t1199;
    int t1200;
    int t1201;
    float t70;
    int t1204;
    float t71;
    float t72;
    double t78;
    float t1205;
    int t1209;
    int t1213;
    int t1215;
    int t1221;
    int t1222;
    int t1224;
    int t1228;
    t1003 = (int)FUN_01002bd0();
    t1006 = (int)(t1003);
    t1007 = (int)((int)0);
    v_l116 = (int)(t1006);
    if (t1006 != t1007) {
        int v_l76[3];
        int v_l84;
        int v_l112;
        FUN_01021240();
        t1012 = (int)FUN_01021230();
        t1015 = (int)(t1012);
        if (t1015 != t1007) {
            t1016 = (int)FUN_01021300();
            t1020 = (int)(t1015);
            ((C_00c8b5c0*)(t1020))->FUN_00c8b5c0((unsigned int)(((int)(*(int*)((char*)(t1016) + 132)))));
        }
        t1025 = (int)FUN_01021260();
        t1028 = (int)(t1025);
        if (t1028 != t1007) {
            t1030 = (int)(t1028 + (int)212);
            t1029 = (int)(*(int*)((char*)(t1030)));
            t1031 = (int)(t1029 + (int)72);
            t1032 = (int)FUN_01021090();
            t1036 = (int)(t1030);
            (((il2c_gm0*)(t1036))->*(*(il2c_gp0*)&(*(int*)((char*)(t1031)))))((unsigned int)(t1032));
            t1006 = (int)(v_l116);
        }
        t1043 = (int)(t1006);
        t1048 = (int)((C_00ff9100*)((int)((C_00b1fdb0*)(t1043))->FUN_00b1fdb0()))->FUN_00ff9100((unsigned int)(((int)((int)(a4) + (int)4))), (unsigned int)(((int)((int)(a4) + (int)32))));
        t1051 = (int)(t1048);
        v_l112 = (int)((int)12);
        t1052 = (int)FUN_01021300();
        t1057 = (int)(t1052 + (int)12);
        t1059 = (int)((C_00e5c780*)(((int)(t1057 + (int)8))))->FUN_00e5c780((unsigned int)(((int)((int)&v_l84))), (unsigned int)(((int)((int)&v_l112))));
        ((il2c_vc1*)((t1051 + (int)(52))))->s0((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1059))))) + 20)))));
        ((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)(-174925826)), (unsigned int)((int)320511828), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)((int)1), (unsigned int)(t1007));
        ((C_01005180*)((int)FUN_01002bd0()))->FUN_01005180((unsigned int)((int)3));
        t1084 = (int)(t1028);
        t1085 = (int)((C_00c70b50*)(t1084))->FUN_00c70b50();
        if ((unsigned char)(t1085) == (unsigned char)0) {
            int v_l40[3];
            int v_l52[3];
            int v_l64[3];
            ((C_00fe5430*)((int)((C_00bfc5f0*)((int)FUN_01002bd0()))->FUN_00bfc5f0()))->FUN_00fe5430((unsigned int)(t1007), (unsigned int)((int)1));
            (*(int*)&v_l76[0]) = (int)(t1007);
            (*(int*)&v_l76[1]) = (int)(t1007);
            (*(int*)&v_l76[2]) = (int)(t1007);
            (*(int*)&v_l64[0]) = (int)(t1007);
            (*(int*)&v_l64[1]) = (int)(t1007);
            (*(int*)&v_l64[2]) = (int)(t1007);
            (*(int*)&v_l52[0]) = (int)(t1007);
            (*(int*)&v_l52[1]) = (int)(t1007);
            (*(int*)&v_l52[2]) = (int)(t1007);
            (*(int*)&v_l40[0]) = (int)(t1007);
            (*(int*)&v_l40[1]) = (int)(t1007);
            (*(int*)&v_l40[2]) = (int)(t1007);
            t1101 = (int)FUN_010212a0((unsigned int)(t1007), (unsigned int)(((int)((int)&v_l64))), (unsigned int)(((int)((int)&v_l76))));
            t1104 = (int)(t1101);
            t1105 = (int)((C_00ce6950*)(t1104))->FUN_00ce6950();
            FUN_00e39ab0((unsigned int)((int)(-2122051913)), (unsigned int)(t1007), (unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l52))), (unsigned int)(t1105));
        }
        *(int*)((char*)(t1051) + 744) = (int)(((int)(*(int*)((char*)((int)(a4)) + 56))));
        t1114 = (int)(t1051);
        t1115 = (int)((C_00bd81f0*)(t1114))->FUN_00bd81f0();
        if (t1115 != (int)0) {
            t1118 = (int)(*(int*)((char*)((int)(a4)) + 56));
            t1119 = (int)(t1051);
            t1120 = (int)((C_00bd81f0*)(t1119))->FUN_00bd81f0();
            *(int*)((char*)(t1120) + 188) = (int)(t1118);
            *(int*)((char*)(t1120) + 192) = (int)(t1007);
        }
        t1131 = (int)((C_00ff3bb0*)((int)((C_00a1ad60*)((int)FUN_01002bd0()))->FUN_00a1ad60()))->FUN_00ff3bb0((unsigned int)((int)g_016e1bd4));
        if ((unsigned char)(t1131) != (unsigned char)0) {
            t1134 = (int)(v_l116);
            ((C_010050d0*)(t1134))->FUN_010050d0((unsigned int)((int)1));
        }
        t1138 = (int)FUN_010666a0();
        t1141 = (int)(t1138);
        t1142 = (int)((C_01067e60*)(t1141))->FUN_01067e60();
        FUN_01041d50((unsigned int)(t1051), (unsigned int)(t1142));
        t1148 = (int)FUN_00b3d300();
        t1151 = (int)(t1148);
        t1152 = (int)((C_00b21340*)(t1151))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
        t1003 = (int)(t1152 + (int)4);
        t1156 = (int)(((int)(*(int*)((char*)(t1003) + 4))) - (int)*(int*)((char*)(t1003)));
        t1157 = (int)(t1156 & (int)(-4));
        if (t1157 == (int)4) {
            int v_l28;
            float v_l96;
            int v_l24[6];
            float v_l100;
            int v_l104;
            int v_l108;
            t1158 = (int)FUN_01021240();
            v_l108 = (int)(t1158);
            t1161 = (int)FUN_01021090();
            v_l112 = (int)(t1161);
            t1164 = (int)FUN_00b3d2a0();
            t1167 = (int)(t1164);
            t1168 = (int)((C_00885c90*)(t1167))->FUN_00885c90();
            t1171 = (int)((int)(*(int*)g_016dc798));
            t1172 = (float)(*(float*)((char*)(t1171) + 336));
            v_l104 = (int)(t1168);
            t1173 = (int)((int)0);
            v_l100 = (float)(t1172);
            t1174 = (float)(*(float*)((char*)(t1171) + 372));
            (*(int*)&v_l24[0]) = (int)(t1173);
            (*(int*)&v_l24[1]) = (int)(t1173);
            (*(int*)&v_l24[2]) = (int)(t1173);
            (*(int*)&v_l24[3]) = (int)(t1173);
            t1175 = (int)((int)&v_l24);
            t1176 = (int)(t1175);
            v_l84 = (int)(t1171);
            v_l96 = (float)(t1174);
            (*(int*)&v_l24[0]) = (int)(t1175);
            (*(int*)&v_l24[1]) = (int)(t1176);
            (*(int*)&v_l24[2]) = (int)(t1007);
            *(unsigned char*)&v_l24[3] = (unsigned char)((int)0);
            (*(int*)&v_l24[4]) = (int)(t1007);
            t1177 = (int)FUN_01002bd0();
            t1180 = (int)(*(int*)((char*)(t1177) + 48));
            t1182 = (int)(t1180 + (int)104);
            t1181 = (int)(*(int*)((char*)(t1182)));
            if (t1181 != (int)*(int*)((char*)(t1182) + 4)) {
                do {
                    t1183 = (int)(*(int*)((char*)(t1181)));
                    t1184 = (int)(t1183);
                    t1185 = (int)((C_00b1fdb0*)(t1184))->FUN_00b1fdb0();
                    v_l116 = (int)(t1185);
                    if (t1185 != v_l112) {
                        int v_l80;
                        t1190 = (int)((int)&v_l28);
                        t1191 = (int)((C_00e5c780*)(t1190))->FUN_00e5c780((unsigned int)(((int)((int)&v_l80))), (unsigned int)(((int)((int)&v_l116))));
                        if ((int)*(int*)((char*)(t1191)) == ((int)((int)&v_l24))) {
                            float v_l92;
                            t1195 = (int)(v_l108);
                            t1196 = (int)((C_005c65e0*)(t1195))->FUN_005c65e0();
                            t1199 = (int)(t1183);
                            t1200 = (int)(t1196);
                            t1201 = (int)((C_005c65e0*)(t1199))->FUN_005c65e0();
                            t70 = (float)((float)*(float*)((char*)(t1201)) - (float)*(float*)((char*)(t1200)));
                            t1204 = (int)(v_l104);
                            t71 = (float)((float)*(float*)((char*)(t1201) + 4) - (float)*(float*)((char*)(t1200) + 4));
                            t72 = (float)((float)*(float*)((char*)(t1201) + 8) - (float)*(float*)((char*)(t1200) + 8));
                            t78 = (double)sqrt((double)(((t70 * t70) + ((t71 * t71) + (t72 * t72)))));
                            v_l92 = (float)(t78);
                            if (v_l116 == t1204) {
                                t1205 = (float)(v_l100);
                            } else {
                                t1205 = (float)(v_l96);
                            }
                            if (t1205 >= v_l92) {
                                int v_l88;
                                *(unsigned char*)&(v_l88) = (unsigned char)((int)0);
                                t1209 = (int)((int)&v_l28);
                                ((C_00a17a70*)(t1209))->FUN_00a17a70((unsigned int)(((int)((int)&v_l76))), (unsigned int)(((int)((int)&v_l116))), (unsigned int)(((int)(v_l88))));
                            }
                        }
                    }
                    t1181 = (int)(t1181 + (int)4);
                } while (t1181 != (int)*(int*)((char*)(t1182) + 4));
                t1171 = (int)(v_l84);
            }
            t1213 = (int)((*(int*)&v_l24[1]));
            t1003 = (int)((int)&v_l24);
            if (t1213 != t1003) {
                do {
                    t1215 = (int)(t1171);
                    ((C_01014a80*)(t1215))->FUN_01014a80((unsigned int)(((int)(*(int*)((char*)(t1213) + 16)))), (unsigned int)((int)6));
                    t1003 = (int)FUN_00921580((unsigned int)(t1213));
                    t1213 = (int)(t1003);
                    t1221 = (int)((int)&v_l24);
                } while (t1213 != t1221);
            }
            t1222 = (int)((*(int*)&v_l24[2]));
            if (t1222 != (int)0) {
                do {
                    t1224 = (int)((int)&v_l28);
                    ((C_009a9600*)(t1224))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1222))))));
                    t1228 = (int)(*(int*)((char*)(t1222) + 4));
                    t1003 = (int)FUN_00f47380((unsigned int)(t1222));
                    t1222 = (int)(t1228);
                } while (t1228 != (int)0);
            }
        }
    }
    return (int)(t1003);
}
