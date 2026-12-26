// 0x00c01f90: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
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
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual int s26();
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
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual int s27();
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3 {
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
    virtual int s11();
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
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual float s29();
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
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc7 {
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
    virtual int s22(int);
};

struct C_004558a0 { void FUN_004558a0(unsigned int, unsigned int); };
struct C_00af9cf0 { void FUN_00af9cf0(unsigned int, float, unsigned int, float); };
struct C_00afba10 { void FUN_00afba10(); };
struct C_00afbad0 { int FUN_00afbad0(); };
struct C_00afd6d0 { void FUN_00afd6d0(float, float, unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00bcdd00 { void FUN_00bcdd00(unsigned int, unsigned int); };
struct C_00bd9b40 { int FUN_00bd9b40(); };
struct C_00bdc770 { void FUN_00bdc770(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00be0e80(...);
struct C_00be7aa0 { void FUN_00be7aa0(unsigned int, unsigned int); };
struct C_00bec0f0 { int FUN_00bec0f0(unsigned int); };
struct C_00c00f20 { void FUN_00c00f20(unsigned int); };
struct C_00c01060 { void FUN_00c01060(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00c01f90 {
    __forceinline void f(int t1004, int& v_l192, int (&v_l204)[2]) {
        int t1005;
        int t1007;
        int t1009;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        t1005 = (int)(*(int*)((char*)this + 4));
        t1007 = (int)(*(int*)((char*)this));
        (*(int*)&v_l204[1]) = (int)(t1004);
        v_l192 = (int)((int)this);
        t1009 = (int)FUN_00be0e80((unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1007));
        ((C_00bdc770*)((int)this))->FUN_00bdc770((unsigned int)(t1009), (unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        t1017 = (int)(t1005 - t1007);
        t1018 = (int)(t1017 >> (int)5);
        t1019 = (int)(-t1018);
        t1020 = (int)(t1019 * (int)32);
        *(int*)((char*)((int)this) + 4) += t1020;
    }
};
struct il2c_m2_00c01f90 {
    __forceinline void f(int t1224, int (&v_l204)[2]) {
        int t1231;
        t1231 = (int)(*(int*)((char*)this + 4));
        (*(int*)&v_l204[0]) = (int)(t1224);
        if ((unsigned int)(t1231) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            *(int*)((char*)((int)this) + 4) = (int)(((int)(t1231 + (int)4)));
            if (t1231 != (int)0) {
                *(int*)((char*)(t1231)) = (int)(t1224);
            }
        } else {
            ((C_004558a0*)((int)this))->FUN_004558a0((unsigned int)(t1231), (unsigned int)(((int)((int)&v_l204))));
        }
    }
};
struct il2c_m3_00c01f90 {
    __forceinline void f(int t1215, int (&v_l204)[2]) {
        int t1240;
        t1240 = (int)(*(int*)((char*)this + 4));
        (*(int*)&v_l204[0]) = (int)(t1215);
        if ((unsigned int)(t1240) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            *(int*)((char*)((int)this) + 4) = (int)(((int)(t1240 + (int)4)));
            if (t1240 != (int)0) {
                *(int*)((char*)(t1240)) = (int)(t1215);
            }
        } else {
            ((C_004558a0*)((int)this))->FUN_004558a0((unsigned int)(t1240), (unsigned int)(((int)((int)&v_l204))));
        }
    }
};

// @ 0x00c01f90
extern "C" void __fastcall FUN_00c01f90(char* self, int edx_unused)
{
    int v_l176[44];
    int t1004;
    int v_l192;
    int t1023;
    int t1024;
    int t1027;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1047;
    int t1049;
    int t1050;
    int t12;
    int t1051;
    int t1052;
    int t1054;
    int t1059;
    int t1060;
    int t1064;
    int t1072;
    float t25;
    int v_l188;
    int t1090;
    int t1097;
    int t1098;
    int t1101;
    int t1102;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int v_l204[2];
    int t1113;
    int t1122;
    int t1128;
    float t1130;
    int t1134;
    float t1137;
    float t1138;
    float t1139;
    float t1140;
    float t1141;
    float t1142;
    float t44;
    float t50;
    float t1143;
    float t1144;
    float t1148;
    int t1150;
    int t52;
    int t1151;
    int t1152;
    int t1153;
    int t1157;
    int t1158;
    int t1159;
    int t1160;
    float t1161;
    int t1162;
    int t1164;
    int t1165;
    int t1169;
    int t1173;
    int t1174;
    int t1175;
    int t1181;
    int t72;
    int t1188;
    int t73;
    int t74;
    int t1189;
    int t1191;
    int t1194;
    int t76;
    int t1195;
    int t1196;
    int t1203;
    int t83;
    int t1204;
    int t1206;
    int t1211;
    int t1212;
    int t1213;
    int t1214;
    int t1215;
    int t1216;
    int t1217;
    int t1220;
    int t1221;
    float t1222;
    float t1223;
    int t1224;
    float t1225;
    int t1226;
    int t1227;
    int t1229;
    float t93;
    float t94;
    float t95;
    float t101;
    int t1230;
    int t103;
    int t1239;
    int t109;
    int t1247;
    int t1248;
    t1004 = (int)((int)(self));
    ((il2c_m1_00c01f90*)((int)(t1004 + (int)132)))->f(t1004, v_l192, v_l204);
    t1023 = (int)(t1004);
    t1024 = (int)((il2c_vc0*)(t1023))->s26();
    t1027 = (int)(t1024);
    FUN_00b3d350();
    if (((int)(*(int*)((char*)(t1027)))) != (int)*(int*)((char*)(t1027) + 4)) {
        float v_l196;
        float v_l180;
        float v_l184;
        int v_l208;
        t1034 = (int)(t1004);
        t1035 = (int)((il2c_vc1*)(t1034))->s27();
        t1039 = (int)(((int)(*(int*)((char*)(t1027) + 4))) - (int)*(int*)((char*)(t1027)));
        t1040 = (int)((int)0);
        t1041 = (int)(t1039 >> (int)2);
        t1042 = (int)(t1041 + (int)1);
        t1043 = (int)((int)&v_l176);
        v_l208 = (int)(t1035);
        (*(int*)&v_l176[0]) = (int)(t1040);
        (*(int*)&v_l176[1]) = (int)(t1040);
        (*(int*)&v_l176[2]) = (int)(t1040);
        ((C_00c00f20*)(t1043))->FUN_00c00f20((unsigned int)(t1042));
        t1047 = (int)(*(int*)((char*)(t1027)));
        t1049 = (int)((*(int*)&v_l176[1]));
        t1050 = (int)(((int)(*(int*)((char*)(t1027) + 4))) - t1047);
        t12 = (int)(t1050 & (int)(-4));
        if (t12 > (int)0) {
            t1051 = (int)((int)0);
            do {
                do {
                    if (v_l208 != (int)0) {
                        t1052 = (int)(*(int*)((char*)(t1047) + (t1040)*4));
                        t1054 = (int)(*(int*)((char*)(t1047) + (t1040)*4));
                        t1059 = (int)(v_l208);
                        t1060 = (int)((C_00bec0f0*)(t1059))->FUN_00bec0f0((unsigned int)(((il2c_vc2*)(t1054))->s11()));
                        if ((unsigned char)(t1060) == (unsigned char)0) {
                            break;
                        }
                    }
                    if ((unsigned int)(t1049) < (unsigned int)((*(int*)&v_l176[2]))) {
                        t1049 = (int)(t1049 + (int)32);
                        (*(int*)&v_l176[1]) = (int)(t1049);
                    } else {
                        t1064 = (int)((int)&v_l176);
                        ((C_00c01060*)(t1064))->FUN_00c01060((unsigned int)(t1049), (unsigned int)(((int)((int)&v_l176[8]))));
                        t1049 = (int)((*(int*)&v_l176[1]));
                    }
                    t1072 = (int)((il2c_vc3*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1027))))) + (t1040)*4)))))->s11();
                    *(il2c_so3*)((char*)(t1049) + -32) = *(il2c_so3*)((char*)(t1072));
                    t25 = (float)((il2c_vc4*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1027))))) + (t1040)*4)))))->s29();
                    *(float*)((char*)(t1049) - 8) = t25;
                    t1090 = (int)((il2c_vc5*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1027))))) + (t1040)*4)))))->s23((int)(((int)((int)&v_l188))));
                    *(il2c_so3*)((char*)(t1049) + -20) = *(il2c_so3*)((char*)(t1090));
                    *(int*)((char*)(t1049) - 4) = (int)(t1051);
                } while (0);
                t1047 = (int)(*(int*)((char*)(t1027)));
                t1097 = (int)(((int)(*(int*)((char*)(t1027) + 4))) - t1047);
                t1040 = (int)(t1040 + (int)1);
                t1098 = (int)(t1097 >> (int)2);
                t1051 = (int)(t1051 + (int)6);
            } while (t1040 < t1098);
            t1004 = (int)((*(int*)&v_l204[1]));
        }
        t1101 = (int)(t1004);
        t1102 = (int)((il2c_vc6*)(t1101))->s3((int)((int)(-291823054)));
        t1105 = (int)(t1102);
        t1106 = (int)((int)0);
        if (t1105 != t1106) {
            t1107 = (int)(t1105);
            t1108 = (int)((C_00bd9b40*)(t1107))->FUN_00bd9b40();
            if (t1108 != (int)0) {
                t1113 = (int)(t1105);
                ((C_00bcdd00*)((int)((C_00bd9b40*)(t1113))->FUN_00bd9b40()))->FUN_00bcdd00((unsigned int)(((int)((int)&v_l176[5]))), (unsigned int)(((int)((int)&v_l204))));
                if ((unsigned int)(t1049) < (unsigned int)((*(int*)&v_l176[2]))) {
                    t1049 = (int)(t1049 + (int)32);
                } else {
                    t1122 = (int)((int)&v_l176);
                    ((C_00c01060*)(t1122))->FUN_00c01060((unsigned int)(t1049), (unsigned int)(((int)((int)&v_l176[8]))));
                    t1049 = (int)((*(int*)&v_l176[1]));
                }
                *(il2c_so3*)((char*)(t1049) + -32) = *(il2c_so3*)((char*)&v_l176[5]);
                t1128 = (int)((*(int*)&v_l204[1]));
                t1130 = (float)((*(float*)&v_l204));
                *(float*)((char*)(t1049) - 8) = t1130;
                t1134 = (int)((il2c_vc7*)(t1128))->s22((int)(((int)((int)&v_l176[16]))));
                t1137 = (float)((*(float*)&v_l176[5]));
                t1138 = (float)(t1137 - (float)*(float*)((char*)(t1134)));
                t1139 = (float)((*(float*)&v_l176[6]));
                t1140 = (float)(t1139 - (float)*(float*)((char*)(t1134) + 4));
                t1141 = (float)((*(float*)&v_l176[7]));
                t1142 = (float)(t1141 - (float)*(float*)((char*)(t1134) + 8));
                *(float*)&(v_l188) = t1138;
                t44 = (float)((*(float*)&v_l188) * (*(float*)&v_l188));
                v_l184 = t1140;
                v_l180 = t1142;
                t50 = (float)sqrt((double)(t44 + v_l184 * v_l184 + v_l180 * v_l180 + (float)(1.0e-8f)));
                v_l196 = (float)1 / t50;
                t1143 = v_l196;
                t1144 = t1143;
                *(float*)&(v_l188) = (t1144 * t1138);
                *(int*)((char*)(t1049) - 20) = (int)(((int)(v_l188)));
                t1148 = t1142 * t1143;
                v_l184 = (t1140 * t1143);
                v_l180 = t1148;
                t1150 = (int)((*(int*)&v_l180));
                t52 = (int)(t1040 * (int)2);
                t1151 = (int)(t1040 + t52);
                *(int*)((char*)(t1049) - 16) = (int)(((int)((*(int*)&v_l184))));
                t1152 = (int)(t1151 + t1151);
                *(int*)((char*)(t1049) - 12) = (int)(t1150);
                *(int*)((char*)(t1049) - 4) = (int)(t1152);
            }
        }
        t1153 = (int)((int)&v_l176[19]);
        ((C_00afba10*)(t1153))->FUN_00afba10();
        t1157 = (int)((*(int*)&v_l176[0]));
        t1158 = (int)(t1049 - t1157);
        t1159 = (int)(t1158 >> (int)5);
        if (t1159 > t1106) {
            t1160 = (int)(t1157 + (int)12);
            v_l208 = (int)(t1160);
            (*(int*)&v_l204[0]) = (int)(t1159);
            for (;;) {
                t1161 = *(float*)((char*)(t1160) + 12);
                t1162 = (int)(*(int*)((char*)(t1160) + 16));
                t1164 = (int)(t1160 + (int)(-12));
                t1165 = (int)((int)&v_l176[19]);
                ((C_00af9cf0*)(t1165))->FUN_00af9cf0((unsigned int)(t1164), (t1161 + 2.0f), (unsigned int)(t1160), (float)0);
                t1169 = (int)((int)&v_l176[19]);
                ((C_00afd6d0*)(t1169))->FUN_00afd6d0((float)1, (float)1, (unsigned int)((int)6));
                t1173 = (int)((int)0);
                for (;;) {
                    t1174 = (int)(v_l192);
                    t1175 = (int)(*(int*)((char*)(t1174) + 4));
                    if ((unsigned int)(t1175) < (unsigned int)*(int*)((char*)(t1174) + 8)) {
                        *(int*)((char*)(t1174) + 4) = (int)(((int)(t1175 + (int)32)));
                        if (t1175 != t1106) {
                            char* il2c_mp1 = (char*)(t1175) + 12;
                            *(int*)(il2c_mp1) = (int)(t1106);
                            *(int*)(il2c_mp1 + 4) = (int)(t1106);
                            *(int*)(il2c_mp1 + 8) = (int)(t1106);
                        }
                    } else {
                        (*(int*)&v_l176[11]) = (int)(t1106);
                        (*(int*)&v_l176[12]) = (int)(t1106);
                        (*(int*)&v_l176[13]) = (int)(t1106);
                        ((C_00be7aa0*)(t1174))->FUN_00be7aa0((unsigned int)(t1175), (unsigned int)(((int)((int)&v_l176[8]))));
                        t1181 = (int)((*(int*)&v_l176[11]));
                        if (t1181 != t1106) {
                            if ((int)*(int*)((char*)(t1181) - 4) != t1106) {
                                FUN_00f47380((unsigned int)(t1181));
                            }
                        }
                    }
                    t72 = (int)(t1173 * (int)2);
                    t1188 = (int)(t1173 + t72);
                    t73 = (int)(t1188 * (int)8);
                    t74 = (int)(((int)((*(int*)&v_l176[39]))) + t73);
                    t1189 = (int)(t74 + (int)12);
                    t1191 = (int)(((int)(*(int*)((char*)(((int)((*(int*)&v_l204[1])))) + 136))) - (int)32);
                    *(il2c_so3*)((char*)(t1191)) = *(il2c_so3*)((char*)(t1189));
                    t1194 = (int)(t1162);
                    if (t1173 != (int)5) {
                        t76 = (int)(t1173 + t1162);
                        t1194 = (int)(t76 + (int)1);
                    }
                    t1195 = (int)(t1191 + (int)12);
                    t1196 = (int)(*(int*)((char*)(t1195) + 4));
                    *(int*)&v_l196 = (int)(t1194);
                    if ((unsigned int)(t1196) < (unsigned int)*(int*)((char*)(t1195) + 8)) {
                        *(int*)((char*)(t1195) + 4) = (int)(((int)(t1196 + (int)4)));
                        if (t1196 != (int)0) {
                            *(int*)((char*)(t1196)) = (int)(t1194);
                        }
                    } else {
                        ((C_004558a0*)(t1195))->FUN_004558a0((unsigned int)(t1196), (unsigned int)(((int)((int)&v_l196))));
                    }
                    t1203 = (int)(t1162 + (int)5);
                    if (t1173 != (int)0) {
                        t83 = (int)(t1173 + t1162);
                        t1203 = (int)(t83 + (int)(-1));
                    }
                    t1204 = (int)(*(int*)((char*)(t1195) + 4));
                    *(int*)&v_l196 = (int)(t1203);
                    if ((unsigned int)(t1204) < (unsigned int)*(int*)((char*)(t1195) + 8)) {
                        *(int*)((char*)(t1195) + 4) = (int)(((int)(t1204 + (int)4)));
                        if (t1204 != (int)0) {
                            *(int*)((char*)(t1204)) = (int)(t1203);
                        }
                    } else {
                        t1206 = (int)((int)&v_l196);
                        ((C_004558a0*)(t1195))->FUN_004558a0((unsigned int)(t1204), (unsigned int)(t1206));
                    }
                    t1173 = (int)(t1173 + (int)1);
                    if (t1173 >= (int)6) {
                        break;
                    }
                    t1106 = (int)((int)0);
                }
                v_l208 = (int)(v_l208 + (int)32);
                (*(int*)&v_l204[0]) = (int)((*(int*)&v_l204[0]) - (int)1);
                if ((*(int*)&v_l204[0]) == (int)0) {
                    break;
                }
                t1160 = (int)(v_l208);
                t1106 = (int)((int)0);
            }
            t1157 = (int)((*(int*)&v_l176[0]));
        }
        t1211 = (int)(v_l192);
        t1212 = (int)(*(int*)((char*)(t1211) + 4));
        t1213 = (int)(t1211);
        t1214 = (int)(t1212 - (int)*(int*)((char*)(t1213)));
        t1215 = (int)((int)0);
        t1216 = (int)(t1214 >> (int)5);
        t1217 = (int)(t1216 + (int)(-6));
        v_l208 = (int)((int)6);
        if (t1217 > t1215) {
            (*(int*)&v_l204[1]) = (int)(t1215);
            do {
                t1220 = (int)(((int)(*(int*)((char*)(((int)(v_l192)))))) + (*(int*)&v_l204[1]));
                t1221 = (int)(v_l208);
                t1222 = *(float*)((char*)(t1220));
                *(float*)&(v_l188) = t1222;
                t1223 = *(float*)((char*)(t1220) + 4);
                t1224 = (int)(t1221 + t1215);
                v_l184 = t1223;
                t1225 = *(float*)((char*)(t1220) + 8);
                v_l180 = t1225;
                if (t1224 < t1216) {
                    t1226 = (int)(t1224);
                    t1227 = (int)(t1226 * (int)32);
                    do {
                        t1229 = (int)(*(int*)((char*)(((int)(v_l192)))));
                        t93 = (float)((*(float*)&v_l188) - (float)*(float*)((char*)(t1229) + t1227));
                        t94 = (float)(v_l184 - (float)*(float*)((char*)(t1229) + t1227 + 4));
                        t95 = (float)(v_l180 - (float)*(float*)((char*)(t1229) + t1227 + 8));
                        t101 = (float)sqrt((double)(t93 * t93 + (t94 * t94 + t95 * t95)));
                        if (6.0f > t101) {
                            t1230 = (int)((*(int*)&v_l204[1]));
                            t103 = (int)(t1229 + t1230);
                            ((il2c_m2_00c01f90*)((int)(t103 + (int)12)))->f(t1224, v_l204);
                            t1239 = (int)(*(int*)((char*)(((int)(v_l192)))));
                            t109 = (int)(t1227 + t1239);
                            ((il2c_m3_00c01f90*)((int)(t109 + (int)12)))->f(t1215, v_l204);
                        }
                        t1224 = (int)(t1224 + (int)1);
                        t1227 = (int)(t1227 + (int)32);
                    } while (t1224 < t1216);
                    t1157 = (int)((*(int*)&v_l176[0]));
                }
                v_l208 = (int)(v_l208 - (int)1);
                if (v_l208 == (int)0) {
                    v_l208 = (int)((int)6);
                }
                (*(int*)&v_l204[1]) = (int)((*(int*)&v_l204[1]) + (int)32);
                t1215 = (int)(t1215 + (int)1);
                t1247 = (int)(t1216 + (int)(-6));
            } while (t1215 < t1247);
        }
        t1248 = (int)((int)&v_l176[19]);
        ((C_00afbad0*)(t1248))->FUN_00afbad0();
        if (t1157 != (int)0) {
            if ((int)*(int*)((char*)(t1157) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1157));
            }
        }
    }
    return;
}
