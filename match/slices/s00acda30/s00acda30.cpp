// 0x00acda30: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l2812[3];
    int v_l2800;
    int v_l2796;
    int v_l2792[3];
    float v_l2780;
    int v_l2776[5];
    int v_l2756[5];
    int v_l2736[5];
    int v_l2716[5];
    int v_l2696[3];
    int v_l2684;
    int v_l2680[25];
    int v_l2580[645];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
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
    virtual int s7();
};

extern "C" unsigned char g_0145a184[];
extern "C" unsigned char g_015661a8[];
extern "C" unsigned char g_0167a390[];
extern "C" unsigned char g_0167a394[];
extern "C" unsigned char g_0167a398[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { void FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00acb490 { void FUN_00acb490(unsigned int); };
struct C_00acc8c0 { void FUN_00acc8c0(unsigned int, unsigned int, unsigned int); };
struct C_00accd70 { void FUN_00accd70(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_01011cc0 { void FUN_01011cc0(unsigned int); };

// @ 0x00acda30
extern "C" void __cdecl FUN_00acda30(int a4, int a8)
{
    int t1011;
    int t1015;
    int t1021;
    int t1036;
    int t1042;
    int t1071;
    int t1083;
    int t1084;
    int t1085;
    int t1086;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1119;
    int t1120;
    int t1121;
    int t1122;
    int t1132;
    int t1135;
    int t1156;
    int t1157;
    int t1158;
    int t1159;
    int t1168;
    int t1169;
    int t1170;
    int t1171;
    int t1180;
    int t1181;
    int t1182;
    int t1183;
    int t1192;
    int t1193;
    int t1194;
    int t1195;
    int t1205;
    il2c_fr0 fr0;
    ((C_00accd70*)(((int)((int)(a8)))))->FUN_00accd70((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 4)))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 8)))));
    t1011 = (int)((int)0);
    *(int*)((char*)((int)(a8)) + 12) = (int)(t1011);
    (*(int*)&fr0.v_l2812[0]) = (int)(t1011);
    t1015 = (int)((il2c_vc0*)(((int)((int)(a4)))))->s8();
    t1021 = (int)((il2c_vc1*)(((int)(t1015))))->s6();
    FUN_0093a780((unsigned int)(t1021), (unsigned int)(((int)((int)&fr0.v_l2812))), (unsigned int)((int)1), (unsigned int)(t1011));
    (*(int*)&fr0.v_l2812[1]) = (int)(t1011);
    if ((unsigned int)((*(int*)&fr0.v_l2812[0])) > (unsigned int)(t1011)) {
        do {
            (*(float*)&fr0.v_l2792[0]) = *(float*)g_0167a390;
            (*(float*)&fr0.v_l2792[1]) = *(float*)g_0167a394;
            (*(float*)&fr0.v_l2792[2]) = *(float*)g_0167a398;
            fr0.v_l2796 = (int)((int)g_0145a184);
            fr0.v_l2780 = (float)0;
            (*(int*)&fr0.v_l2776[0]) = (int)(t1011);
            (*(int*)&fr0.v_l2776[1]) = (int)(t1011);
            (*(int*)&fr0.v_l2776[2]) = (int)(t1011);
            (*(int*)&fr0.v_l2756[0]) = (int)(t1011);
            (*(int*)&fr0.v_l2756[1]) = (int)(t1011);
            (*(int*)&fr0.v_l2756[2]) = (int)(t1011);
            (*(int*)&fr0.v_l2736[0]) = (int)(t1011);
            (*(int*)&fr0.v_l2736[1]) = (int)(t1011);
            (*(int*)&fr0.v_l2736[2]) = (int)(t1011);
            (*(int*)&fr0.v_l2716[0]) = (int)(t1011);
            (*(int*)&fr0.v_l2716[1]) = (int)(t1011);
            (*(int*)&fr0.v_l2716[2]) = (int)(t1011);
            t1036 = (int)((il2c_vc2*)(((int)((int)(a4)))))->s8();
            t1042 = (int)((il2c_vc3*)(((int)(t1036))))->s6();
            FUN_0093a780((unsigned int)(t1042), (unsigned int)(((int)((int)&fr0.v_l2800))), (unsigned int)((int)1), (unsigned int)(t1011));
            ((il2c_vc4*)(((int)((int)(a4)))))->s7();
            ((C_00692f90*)(((int)((int)&fr0.v_l2580))))->FUN_00692f90((unsigned int)(((int)((int)&fr0.v_l2796))), (unsigned int)((int)g_015661a8), (unsigned int)((int)27790630));
            ((C_00693e10*)(((int)((int)&fr0.v_l2580))))->FUN_00693e10((unsigned int)((int)(a4)));
            ((il2c_vc5*)(((int)((int)(a4)))))->s7();
            t1071 = (int)((int)&fr0.v_l2796);
            fr0.v_l2684 = (int)(((int)(fr0.v_l2800)));
            ((C_00acb490*)(((int)((int)&fr0.v_l2680))))->FUN_00acb490((unsigned int)(t1071));
            *(unsigned char*)&fr0.v_l2812[2] = (unsigned char)((unsigned char)(t1011));
            ((C_00acc8c0*)(((int)((int)(a8)))))->FUN_00acc8c0((unsigned int)(((int)((int)&fr0.v_l2696))), (unsigned int)(((int)((int)&fr0.v_l2684))), (unsigned int)(((int)((*(int*)&fr0.v_l2812[2])))));
            t1083 = (int)((*(int*)&fr0.v_l2680[20]));
            t1084 = (int)((*(int*)&fr0.v_l2680[21]));
            t1085 = (int)(t1083);
            if ((unsigned int)(t1083) < (unsigned int)(t1084)) {
                do {
                    t1086 = (int)(*(int*)((char*)(t1085)));
                    if (t1086 != t1011) {
                        ((il2c_vc6*)(t1086))->s1();
                    }
                    t1085 = (int)(t1085 + (int)4);
                } while ((unsigned int)(t1085) < (unsigned int)(t1084));
            }
            if (t1083 != t1011) {
                if ((int)*(int*)((char*)(t1083) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1083));
                }
            }
            t1095 = (int)((*(int*)&fr0.v_l2680[15]));
            t1096 = (int)((*(int*)&fr0.v_l2680[16]));
            t1097 = (int)(t1095);
            if ((unsigned int)(t1095) < (unsigned int)(t1096)) {
                do {
                    t1098 = (int)(*(int*)((char*)(t1097)));
                    if (t1098 != t1011) {
                        ((il2c_vc7*)(t1098))->s1();
                    }
                    t1097 = (int)(t1097 + (int)4);
                } while ((unsigned int)(t1097) < (unsigned int)(t1096));
            }
            if (t1095 != t1011) {
                if ((int)*(int*)((char*)(t1095) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1095));
                }
            }
            t1107 = (int)((*(int*)&fr0.v_l2680[10]));
            t1108 = (int)((*(int*)&fr0.v_l2680[11]));
            t1109 = (int)(t1107);
            if ((unsigned int)(t1107) < (unsigned int)(t1108)) {
                do {
                    t1110 = (int)(*(int*)((char*)(t1109)));
                    if (t1110 != t1011) {
                        ((il2c_vc8*)(t1110))->s1();
                    }
                    t1109 = (int)(t1109 + (int)4);
                } while ((unsigned int)(t1109) < (unsigned int)(t1108));
            }
            if (t1107 != t1011) {
                if ((int)*(int*)((char*)(t1107) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1107));
                }
            }
            t1119 = (int)((*(int*)&fr0.v_l2680[5]));
            t1120 = (int)((*(int*)&fr0.v_l2680[6]));
            t1121 = (int)(t1119);
            if ((unsigned int)(t1119) < (unsigned int)(t1120)) {
                do {
                    t1122 = (int)(*(int*)((char*)(t1121)));
                    if (t1122 != t1011) {
                        ((il2c_vc9*)(t1122))->s1();
                    }
                    t1121 = (int)(t1121 + (int)4);
                } while ((unsigned int)(t1121) < (unsigned int)(t1120));
            }
            if (t1119 != t1011) {
                if ((int)*(int*)((char*)(t1119) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1119));
                }
            }
            if ((*(unsigned char*)&fr0.v_l2696[2]) == (unsigned char)(t1011)) {
                t1132 = (int)((*(int*)&fr0.v_l2696[0]));
                *(int*)((char*)(t1132) + 8) = (int)(((int)((*(int*)&fr0.v_l2792))));
                *(int*)((char*)(t1132) + 12) = (int)(((int)((*(int*)&fr0.v_l2792[1]))));
                t1135 = (int)((int)&fr0.v_l2776);
                *(int*)((char*)(t1132) + 16) = (int)(((int)((*(int*)&fr0.v_l2792[2]))));
                *(float*)((char*)(t1132) + 20) = (float)(fr0.v_l2780);
                ((C_01011cc0*)(((int)(t1132 + (int)24))))->FUN_01011cc0((unsigned int)(t1135));
                ((C_01011cc0*)(((int)(t1132 + (int)44))))->FUN_01011cc0((unsigned int)(((int)((int)&fr0.v_l2756))));
                ((C_01011cc0*)(((int)(t1132 + (int)64))))->FUN_01011cc0((unsigned int)(((int)((int)&fr0.v_l2736))));
                ((C_01011cc0*)(((int)(t1132 + (int)84))))->FUN_01011cc0((unsigned int)(((int)((int)&fr0.v_l2716))));
            }
            t1156 = (int)((*(int*)&fr0.v_l2716[1]));
            t1157 = (int)((*(int*)&fr0.v_l2716[0]));
            fr0.v_l2796 = (int)((int)g_0145a184);
            t1158 = (int)(t1156);
            if ((unsigned int)(t1157) < (unsigned int)(t1156)) {
                do {
                    t1159 = (int)(*(int*)((char*)(t1157)));
                    if (t1159 != t1011) {
                        ((il2c_vc10*)(t1159))->s1();
                    }
                    t1157 = (int)(t1157 + (int)4);
                } while ((unsigned int)(t1157) < (unsigned int)(t1158));
                t1157 = (int)((*(int*)&fr0.v_l2716[0]));
            }
            if (t1157 != t1011) {
                if ((int)*(int*)((char*)(t1157) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1157));
                }
            }
            t1168 = (int)((*(int*)&fr0.v_l2736[1]));
            t1169 = (int)((*(int*)&fr0.v_l2736[0]));
            t1170 = (int)(t1168);
            if ((unsigned int)(t1169) < (unsigned int)(t1168)) {
                do {
                    t1171 = (int)(*(int*)((char*)(t1169)));
                    if (t1171 != t1011) {
                        ((il2c_vc11*)(t1171))->s1();
                    }
                    t1169 = (int)(t1169 + (int)4);
                } while ((unsigned int)(t1169) < (unsigned int)(t1170));
                t1169 = (int)((*(int*)&fr0.v_l2736[0]));
            }
            if (t1169 != t1011) {
                if ((int)*(int*)((char*)(t1169) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1169));
                }
            }
            t1180 = (int)((*(int*)&fr0.v_l2756[1]));
            t1181 = (int)((*(int*)&fr0.v_l2756[0]));
            t1182 = (int)(t1180);
            if ((unsigned int)(t1181) < (unsigned int)(t1180)) {
                do {
                    t1183 = (int)(*(int*)((char*)(t1181)));
                    if (t1183 != t1011) {
                        ((il2c_vc12*)(t1183))->s1();
                    }
                    t1181 = (int)(t1181 + (int)4);
                } while ((unsigned int)(t1181) < (unsigned int)(t1182));
                t1181 = (int)((*(int*)&fr0.v_l2756[0]));
            }
            if (t1181 != t1011) {
                if ((int)*(int*)((char*)(t1181) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1181));
                }
            }
            t1192 = (int)((*(int*)&fr0.v_l2776[1]));
            t1193 = (int)((*(int*)&fr0.v_l2776[0]));
            t1194 = (int)(t1192);
            if ((unsigned int)(t1193) < (unsigned int)(t1192)) {
                do {
                    t1195 = (int)(*(int*)((char*)(t1193)));
                    if (t1195 != t1011) {
                        ((il2c_vc13*)(t1195))->s1();
                    }
                    t1193 = (int)(t1193 + (int)4);
                } while ((unsigned int)(t1193) < (unsigned int)(t1194));
                t1193 = (int)((*(int*)&fr0.v_l2776[0]));
            }
            if (t1193 != t1011) {
                if ((int)*(int*)((char*)(t1193) - 4) != t1011) {
                    FUN_00f47380((unsigned int)(t1193));
                }
            }
            t1205 = (int)(((int)((*(int*)&fr0.v_l2812[1]))) + (int)1);
            (*(int*)&fr0.v_l2812[1]) = (int)(t1205);
        } while ((unsigned int)(t1205) < (unsigned int)((*(int*)&fr0.v_l2812[0])));
    }
    ((il2c_vc14*)(((int)((int)(a4)))))->s7();
    return;
}
