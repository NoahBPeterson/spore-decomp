// 0x00fe4fa0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual void s18(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s11(int, int, int);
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_0145d904[];
extern "C" unsigned char g_01494278[];
extern "C" unsigned char g_0149429c[];
extern "C" unsigned char g_014942d4[];
extern "C" unsigned char g_0154df28[];
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a12a0(...);
struct C_006b5770 { void FUN_006b5770(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00932e80(...);
struct C_00b5b6c0 { void FUN_00b5b6c0(); };
struct C_00badea0 { int FUN_00badea0(unsigned int); };
struct C_00dd85c0 { int FUN_00dd85c0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00fe4300 { void FUN_00fe4300(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_00fe4fa0 {
    __forceinline int f(int t1006, int t1010, float t1011, int (&v_l112)[5]) {
        int t1013;
        int t1014;
        int t1015;
        int t1016;
        float t1017;
        int t1019;
        int t1026;
        int t1032;
        int t1018;
        *(volatile int*)((char*)((int)this) + 8) = (int)(t1010);
        *(volatile int*)((char*)((int)this) + 12) = (int)(t1010);
        *(int*)((char*)((int)this) + 16) = (int)(t1010);
        *(int*)((char*)((int)this) + 12) = (int)(t1010);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1010));
        *(int*)((char*)((int)this) + 20) = (int)(t1010);
        t1013 = (int)((int)this + (int)4);
        *(int*)((char*)(t1013)) = (int)(t1013);
        *(int*)((char*)((int)this) + 8) = (int)(t1013);
        *(volatile int*)((char*)(t1006) + 52) = (int)(t1010);
        char* op1 = (char*)(t1006) + 56;
        *(volatile int*)(op1) = (int)(t1010);
        *(int*)((char*)(t1006) + 60) = (int)(t1010);
        *(int*)((char*)(t1006) + 56) = (int)(t1010);
        *(unsigned char*)((char*)(t1006) + 60) = (unsigned char)((unsigned char)(t1010));
        *(int*)((char*)(t1006) + 64) = (int)(t1010);
        t1014 = (int)(t1006 + (int)48);
        *(int*)((char*)(t1014)) = (int)(t1014);
        *(int*)((char*)(t1006) + 52) = (int)(t1014);
        *(volatile int*)((char*)(t1006) + 80) = (int)(t1010);
        char* op2 = (char*)(t1006) + 84;
        *(volatile int*)(op2) = (int)(t1010);
        *(int*)((char*)(t1006) + 88) = (int)(t1010);
        *(int*)((char*)(t1006) + 84) = (int)(t1010);
        *(unsigned char*)((char*)(t1006) + 88) = (unsigned char)((unsigned char)(t1010));
        *(int*)((char*)(t1006) + 92) = (int)(t1010);
        t1015 = (int)(t1006 + (int)76);
        *(int*)((char*)(t1015)) = (int)(t1015);
        *(int*)((char*)(t1006) + 80) = (int)(t1015);
        *(volatile int*)((char*)(t1006) + 108) = (int)(t1010);
        *(volatile int*)((char*)(t1006) + 112) = (int)(t1010);
        *(int*)((char*)(t1006) + 116) = (int)(t1010);
        t1016 = (int)(t1006 + (int)104);
        *(int*)((char*)(t1016)) = (int)(t1016);
        *(int*)((char*)(t1006) + 108) = (int)(t1016);
        *(int*)((char*)(t1006) + 112) = (int)(t1010);
        *(unsigned char*)((char*)(t1006) + 116) = (unsigned char)((unsigned char)(t1010));
        *(int*)((char*)(t1006) + 120) = (int)(t1010);
        *(float*)((char*)(t1006) + 144) = t1011;
        t1017 = 2.0f;
        t1018 = (int)(t1006 + (int)128);
        *(float*)((char*)(t1018) + 20) = t1017;
        *(int*)((char*)(t1018) + 8) = (int)((int)1);
        *(int*)((char*)(t1018) + 4) = (int)((int)g_0154df28);
        *(int*)((char*)(t1018) + 12) = (int)(t1010);
        *(int*)((char*)(t1018) + 24) = (int)(t1010);
        *(unsigned char*)((char*)(t1006) + 160) = (unsigned char)((unsigned char)(t1010));
        *(int*)((char*)(t1006) + 164) = (int)(t1010);
        *(int*)((char*)(t1006) + 168) = (int)(t1010);
        t1019 = (int)FUN_00932e80((unsigned int)((int)g_0145d904), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
        ((C_006b5770*)(((int)(t1006 + (int)172))))->FUN_006b5770((unsigned int)(t1019), (unsigned int)((int)106417185), (unsigned int)((int)g_014942d4));
        (*(int*)&v_l112[0]) = (int)(t1010);
        (*(int*)&v_l112[1]) = (int)(t1010);
        (*(int*)&v_l112[2]) = (int)(t1010);
        t1026 = (int)FUN_0067de30();
        t1032 = (int)(t1026);
        ((il2c_vc0*)(t1032))->s18((int)((int)46860445), (int)(((int)((int)&v_l112))));
        return t1018;
    }
};
struct il2c_m2_00fe4fa0 {
    __forceinline void f(int t1010, unsigned char& v_l161, int& v_l168) {
        int t1089;
        int t1093;
        if (v_l161 != (unsigned char)(t1010)) {
            t1089 = (int)((C_00badea0*)((int)this))->FUN_00badea0((unsigned int)(((int)((int)&v_l168))));
            *(int*)((char*)(t1089)) = (int)((int)3);
        } else {
            t1093 = (int)((C_00badea0*)((int)this))->FUN_00badea0((unsigned int)(((int)((int)&v_l168))));
            *(int*)((char*)(t1093)) = (int)((int)2);
        }
    }
};
struct il2c_m3_00fe4fa0 {
    __forceinline void f(int& v_l168) {
        int t1148;
        t1148 = (int)(v_l168);
        *(unsigned char*)((char*)((int)this) + 12) = (unsigned char)((int)1);
        *(int*)((char*)(t1148) + 8) = (int)((int)this);
    }
};

// @ 0x00fe4fa0
extern "C" int __fastcall FUN_00fe4fa0(char* self, int edx_unused)
{
    int v_l148[22];
    int t1006;
    int t1010;
    float t1011;
    int t1012;
    int t1018;
    int t1037;
    int v_l168;
    int t1039;
    int v_l160[2];
    int t1042;
    int t1047;
    int t1050;
    int v_l152;
    int t1063;
    int t1065;
    int t1066;
    int t1067;
    int t1069;
    unsigned char v_l161;
    int t1075;
    int t1076;
    int t1080;
    unsigned char t32;
    int t1083;
    int t1084;
    int t1096;
    int t1097;
    int t1099;
    unsigned int t1101;
    int t1102;
    int t1103;
    int t42;
    int t1105;
    int t1106;
    int t46;
    int t1108;
    int t1109;
    int t1110;
    int t1112;
    int t1113;
    int t1114;
    int t1115;
    int t1122;
    int t1124;
    int t1125;
    int t1127;
    unsigned int t1129;
    int t1130;
    int t1131;
    int t53;
    int t1133;
    int t57;
    int t1136;
    int t1137;
    int t1138;
    int t1139;
    int t1140;
    int t1141;
    int t1151;
    int t1154;
    int t1155;
    int t1156;
    int t1157;
    int t1160;
    int t1161;
    int t1162;
    int t1163;
    int t1164;
    int t1165;
    int t1170;
    int il2c_f1;
    int il2c_f2;
    __declspec(align(8)) int il2c_al = 0;
    t1006 = (int)((int)(self));
    ((C_00b5b6c0*)((int)(self)))->FUN_00b5b6c0();
    *(int*)((char*)(t1006)) = (int)((int)g_0149429c);
    *(int*)((char*)(t1006) + 8) = (int)((int)g_01494278);
    t1010 = (int)((int)0);
    t1011 = 1.0f;
    t1012 = (int)(t1006 + (int)16);
    t1018 = ((il2c_m1_00fe4fa0*)((int)(t1006 + (int)16)))->f(t1006, t1010, t1011, (*(int(*)[5])&v_l148[9]));
    t1037 = (int)(((int)((*(int*)&v_l148[10]))) - (*(int*)&v_l148[9]));
    (*(int*)&v_l148[0]) = (int)(((int)(t1037 >> (int)2)));
    v_l168 = (int)(t1010);
    if (((int)(t1037 >> (int)2)) > t1010) {
        do {
            t1039 = (int)((*(int*)&v_l148[9]));
            (*(int*)&v_l160[0]) = (int)(((int)(*(int*)((char*)(t1039) + (((int)(v_l168)))*4))));
            t1042 = (int)FUN_0067de30();
            (*(int*)&v_l160[1]) = (int)(t1042);
            t1047 = (int)((C_00dd85c0*)(t1012))->FUN_00dd85c0((unsigned int)(((int)((int)&v_l160))));
            t1050 = (int)(*(int*)((char*)(t1047)));
            v_l152 = (int)(t1047);
            if (t1050 != t1010) {
                *(int*)((char*)(t1047)) = (int)(t1010);
                ((il2c_vc1*)(t1050))->s1();
                t1047 = (int)(v_l152);
            }
            ((il2c_vc2*)(((int)((*(int*)&v_l160[1])))))->s11((int)(((int)((*(int*)&v_l160[0])))), (int)((int)46860445), (int)(t1047));
            t1063 = (int)(v_l168);
            v_l168 = (int)(((int)(t1063 + (int)1)));
        } while (((int)(t1063 + (int)1)) < (*(int*)&v_l148[0]));
    }
    t1065 = (int)(*(int*)((char*)(t1006) + 24));
    t1066 = (int)(t1006 + (int)20);
    (*(int*)&v_l160[0]) = (int)(t1065);
    if (t1065 != t1066) {
        do {
            t1065 = (int)((*(int*)&v_l160[0]));
            t1067 = (int)(*(int*)((char*)(t1065) + 20));
            t1069 = (int)((int)&v_l152);
            v_l168 = (int)(((int)(*(int*)((char*)(t1065) + 16))));
            v_l152 = (int)(t1010);
            FUN_006a12a0((unsigned int)(t1067), (unsigned int)((int)57426248), (unsigned int)(t1069));
            v_l161 = (unsigned char)((unsigned char)(t1010));
            if (t1067 != t1010) {
                t1075 = (int)((int)&v_l148);
                t1076 = (int)(t1067);
                if ((unsigned char)((int)((il2c_vc3*)(t1076))->s9((int)((int)77795537), (int)(t1075))) != (unsigned char)0) {
                    t1080 = (int)((*(int*)&v_l148[0]));
                    if ((unsigned short)*(unsigned short*)((char*)(t1080) + 18) == (unsigned short)1) {
                        t32 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1080) + 16) & (unsigned char)48);
                        if (t32 != (unsigned char)0) {
                            t1080 = (int)(*(int*)((char*)(t1080)));
                        }
                        v_l161 = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1080)))));
                    }
                }
            }
            if (v_l152 != t1010) {
                t1083 = (int)(t1006 + (int)44);
                t1084 = (int)((C_00badea0*)(t1083))->FUN_00badea0((unsigned int)(((int)((int)&v_l168))));
                *(int*)((char*)(t1084)) = (int)((int)4);
            } else {
                il2c_m2_00fe4fa0* mp1 = (il2c_m2_00fe4fa0*)(t1006 + (int)44);
                mp1->f(t1010, v_l161, v_l168);
            }
            t1096 = (int)(v_l168);
            t1099 = (int)(t1096);
            t1097 = (int)(*(int*)((char*)(t1018) + 8));
            t1101 = (unsigned int)((unsigned int)(t1099) % (unsigned int)(t1097));
            t1102 = (int)((int)(t1101));
            t1103 = (int)(*(int*)((char*)(t1018) + 4));
            t42 = (int)(t1102 * (int)4);
            (*(int*)&v_l160[1]) = (int)(((int)(t1103 + t42)));
            t1105 = (int)(*(int*)((char*)(((int)(t1103 + t42)))));
            il2c_f1 = 0;
            if (t1105 != t1010) {
                do {
                    if (t1096 != (int)*(int*)((char*)(t1105))) {
                        t1105 = (int)(*(int*)((char*)(t1105) + 20));
                    } else {
                        (*(int*)&v_l148[14]) = (int)(t1105);
                        (*(int*)&v_l148[15]) = (int)(((int)((*(int*)&v_l160[1]))));
                        t1108 = (int)((int)&v_l148[14]);
                        il2c_f1 = 1;
                        break;
                    }
                } while (t1105 != t1010);
            }
            if (il2c_f1 == 0) {
                t1106 = (int)(*(int*)((char*)(t1103) + (t1097)*4));
                t46 = (int)(t1097 * (int)4);
                (*(int*)&v_l148[18]) = (int)(t1106);
                t1096 = (int)(v_l168);
                (*(int*)&v_l148[19]) = (int)(((int)(t1103 + t46)));
                t1108 = (int)((int)&v_l148[18]);
            }
            t1109 = (int)(*(int*)((char*)(t1108)));
            if (t1109 != (int)*(int*)((char*)(t1103) + (t1097)*4)) {
                t1110 = (int)(t1109 + (int)4);
                v_l168 = (int)(t1110);
            } else {
                int v_l48;
                int v_l24;
                t1112 = (int)((int)0);
                t1113 = (int)((int)0);
                (*(int*)&v_l148[5]) = (int)(t1112);
                *(unsigned char*)&v_l148[8] = (unsigned char)((unsigned char)(t1010));
                t1114 = (int)((*(int*)&v_l148[8]));
                *(unsigned char*)&(v_l24) = (unsigned char)((unsigned char)(t1010));
                t1115 = (int)(v_l24);
                (*(int*)&v_l148[4]) = (int)(t1113);
                (*(int*)&v_l148[7]) = (int)(t1115);
                (*(int*)&v_l148[3]) = (int)(t1096);
                (*(int*)&v_l148[6]) = (int)(t1010);
                ((C_00fe4300*)(t1018))->FUN_00fe4300((unsigned int)(((int)((int)&v_l48))), (unsigned int)(((int)((int)&v_l148[3]))), (unsigned int)(t1114));
                t1122 = (int)(v_l48);
                v_l168 = (int)(((int)(t1122 + (int)4)));
                t1110 = (int)(((int)(t1122 + (int)4)));
            }
            *(int*)((char*)(t1110)) = (int)((int)1);
            *(int*)((char*)(t1110) + 4) = (int)((int)1);
            t1124 = (int)(v_l152);
            if (t1124 != t1010) {
                t1127 = (int)(t1124);
                t1125 = (int)(*(int*)((char*)(t1018) + 8));
                t1129 = (unsigned int)((unsigned int)(t1127) % (unsigned int)(t1125));
                t1130 = (int)((int)(t1129));
                t1131 = (int)(*(int*)((char*)(t1018) + 4));
                t53 = (int)(t1130 * (int)4);
                (*(int*)&v_l160[1]) = (int)(((int)(t1131 + t53)));
                t1133 = (int)(*(int*)((char*)(((int)(t1131 + t53)))));
                il2c_f2 = 0;
                if (t1133 != t1010) {
                    do {
                        if (t1124 != (int)*(int*)((char*)(t1133))) {
                            t1133 = (int)(*(int*)((char*)(t1133) + 20));
                        } else {
                            (*(int*)&v_l148[16]) = (int)(t1133);
                            (*(int*)&v_l148[17]) = (int)(((int)((*(int*)&v_l160[1]))));
                            t1136 = (int)((int)&v_l148[16]);
                            il2c_f2 = 1;
                            break;
                        }
                    } while (t1133 != t1010);
                }
                if (il2c_f2 == 0) {
                    (*(int*)&v_l148[20]) = (int)(((int)(*(int*)((char*)(t1131) + (t1125)*4))));
                    t57 = (int)(t1125 * (int)4);
                    (*(int*)&v_l148[21]) = (int)(((int)(t1131 + t57)));
                    t1136 = (int)((int)&v_l148[20]);
                }
                t1137 = (int)(*(int*)((char*)(t1136)));
                if (t1137 == (int)*(int*)((char*)(t1131) + (t1125)*4)) {
                    int v_l60;
                    int v_l8;
                    t1138 = (int)((int)0);
                    t1139 = (int)((int)0);
                    (*(int*)&v_l148[5]) = (int)(t1138);
                    *(unsigned char*)&v_l148[1] = (unsigned char)((unsigned char)(t1010));
                    t1140 = (int)((*(int*)&v_l148[1]));
                    *(unsigned char*)&(v_l8) = (unsigned char)((unsigned char)(t1010));
                    t1141 = (int)(v_l8);
                    (*(int*)&v_l148[4]) = (int)(t1139);
                    (*(int*)&v_l148[7]) = (int)(t1141);
                    (*(int*)&v_l148[3]) = (int)(t1124);
                    (*(int*)&v_l148[6]) = (int)(t1010);
                    ((C_00fe4300*)(t1018))->FUN_00fe4300((unsigned int)(((int)((int)&v_l60))), (unsigned int)(((int)((int)&v_l148[3]))), (unsigned int)(t1140));
                    t1137 = (int)(v_l60);
                }
                ((il2c_m3_00fe4fa0*)((int)(t1137 + (int)4)))->f(v_l168);
            }
            t1151 = (int)FUN_00921580((unsigned int)(((int)((*(int*)&v_l160[0])))));
            t1154 = (int)(t1006 + (int)20);
            (*(int*)&v_l160[0]) = (int)(t1151);
        } while (t1151 != t1154);
    }
    t1155 = (int)(*(int*)((char*)(t1006) + 132));
    t1156 = (int)(*(int*)((char*)(t1155)));
    (*(int*)&v_l148[2]) = (int)(t1155);
    if (t1156 == t1010) {
        t1157 = (int)(t1155 + (int)4);
        (*(int*)&v_l148[2]) = (int)(t1157);
        if ((int)*(int*)((char*)(t1157)) == t1010) {
            do {
                t1157 = (int)(t1157 + (int)4);
            } while ((int)*(int*)((char*)(t1157)) == t1010);
            (*(int*)&v_l148[2]) = (int)(t1157);
        }
        t1156 = (int)(*(volatile int*)((char*)(t1157)));
        t1155 = (int)((*(int*)&v_l148[2]));
    }
    t1160 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1018) + 4)))) + (((int)(*(int*)((char*)(t1018) + 8))))*4));
    if (t1156 != t1160) {
        do {
            t1161 = (int)(t1156 + (int)4);
            if ((unsigned char)*(unsigned char*)((char*)(t1161) + 12) == (unsigned char)(t1010)) {
                t1162 = (int)((int)0);
                t1163 = (int)(t1161);
                do {
                    t1163 = (int)(*(int*)((char*)(t1163) + 8));
                    t1162 = (int)(t1162 + (int)1);
                } while (t1163 != t1010);
                t1164 = (int)(t1162);
                do {
                    *(int*)((char*)(t1161)) = (int)(t1164);
                    *(int*)((char*)(t1161) + 4) = (int)(t1162);
                    t1161 = (int)(*(int*)((char*)(t1161) + 8));
                    t1164 = (int)(t1164 - (int)1);
                } while (t1161 != t1010);
                t1155 = (int)((*(int*)&v_l148[2]));
            }
            t1156 = (int)(*(int*)((char*)(t1156) + 20));
            if (t1156 == t1010) {
                do {
                    t1156 = (int)(*(int*)((char*)(t1155) + 4));
                    t1155 = (int)(t1155 + (int)4);
                } while (t1156 == t1010);
                (*(int*)&v_l148[2]) = (int)(t1155);
            }
        } while (t1156 != t1160);
    }
    t1165 = (int)((*(int*)&v_l148[9]));
    if (t1165 != t1010) {
        if ((int)*(int*)((char*)(t1165) - 4) != t1010) {
            FUN_00f47380((unsigned int)(t1165));
        }
    }
    t1170 = (int)(t1006);
    return (int)(t1170);
}
