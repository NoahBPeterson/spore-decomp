// 0x00958150: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    float v_l168;
    float v_l164;
    float v_l160;
    float v_l156;
    float v_l152;
    float v_l148;
    int v_l144[3];
    int v_l132[3];
    int v_l120[3];
    int v_l108[3];
    int v_l96[3];
    int v_l84[3];
    int v_l72[3];
    int v_l60[3];
    int v_l48[3];
    int v_l36[3];
    int v_l24[3];
    int v_l12[3];
};
struct C_0095eeb0 { void FUN_0095eeb0(unsigned int, unsigned int); };
struct C_0095f1c0 { void FUN_0095f1c0(unsigned int, unsigned int); };

// @ 0x00958150
extern "C" int __stdcall FUN_00958150(int a4, int a8)
{
    float t1000;
    int t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1006;
    int t1007;
    float t1008;
    int t2;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    int t1016;
    int t1017;
    int t1018;
    float t1023;
    float t1024;
    int t1025;
    int t1026;
    float t1027;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    int t1037;
    int t1038;
    float t1043;
    int t1044;
    float t1045;
    int t1046;
    float t1047;
    float t1052;
    int t1053;
    int t1054;
    float t1055;
    float t1061;
    float t1062;
    int t1063;
    int t1064;
    float t1069;
    float t1070;
    int t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    int t1076;
    float t1077;
    float t1078;
    int t1079;
    float t1080;
    float t1081;
    int t1082;
    float t1083;
    float t1084;
    unsigned char t45;
    int t1086;
    float t1087;
    int il2c_f1;
    il2c_fr0 fr0;
    t1000 = -10000.0f;
    t1001 = (int)((int)(a8));
    t1002 = t1000;
    t1003 = t1000;
    t1004 = 10000.0f;
    t1006 = t1004;
    fr0.v_l168 = t1002;
    fr0.v_l164 = t1003;
    fr0.v_l160 = t1004;
    fr0.v_l156 = t1006;
    t1007 = (int)(t1001);
    if (t1001 != (int)0) {
        t1008 = (float)0;
        do {
            t2 = (int)((int)*(int*)((char*)(t1007) + 44) & (int)1024);
            if (t2 != (int)0) {
                t1010 = *(float*)((char*)(t1007) + 144);
                t1011 = (float)(t1010 - (float)*(float*)((char*)(t1007) + 136));
                t1012 = *(float*)((char*)(t1007) + 148);
                t1013 = (float)(t1012 - (float)*(float*)((char*)(t1007) + 140));
                fr0.v_l148 = t1011;
                fr0.v_l152 = t1013;
                if (!(t1011 == t1008) && !(t1013 == t1008)) {
                    t1016 = (int)(t1007 + (int)332);
                    if ((int)*(int*)((char*)(t1007) + 396) <= (int)1) {
                        t1017 = (int)((int)&fr0.v_l48);
                        t1018 = (int)((int)&fr0.v_l24);
                        *(float*)&fr0.v_l48[0] = t1008;
                        (*(float*)&fr0.v_l48[1]) = t1008;
                        (*(float*)&fr0.v_l48[2]) = t1008;
                        ((C_0095eeb0*)(((int)(t1016))))->FUN_0095eeb0((unsigned int)(t1018), (unsigned int)(t1017));
                        t1023 = (float)(fr0.v_l148);
                        (*(float*)&fr0.v_l96[0]) = t1023;
                        t1024 = (float)(fr0.v_l152);
                        t1025 = (int)((int)&fr0.v_l96);
                        t1026 = (int)((int)&fr0.v_l12);
                        (*(float*)&fr0.v_l96[1]) = t1024;
                        t1027 = (float)0;
                        (*(float*)&fr0.v_l96[2]) = t1027;
                        ((C_0095eeb0*)(((int)(t1016))))->FUN_0095eeb0((unsigned int)(t1026), (unsigned int)(t1025));
                        t1033 = (float)((*(float*)&fr0.v_l24));
                        t1034 = (float)((*(float*)&fr0.v_l24[1]));
                        t1035 = (float)((*(float*)&fr0.v_l12));
                        t1036 = (float)((*(float*)&fr0.v_l12[1]));
                        t1003 = (float)(fr0.v_l164);
                        t1008 = (float)0;
                        t1006 = (float)(fr0.v_l156);
                    } else {
                        t1037 = (int)((int)&fr0.v_l72);
                        t1038 = (int)((int)&fr0.v_l144);
                        *(float*)&fr0.v_l72[0] = t1008;
                        (*(float*)&fr0.v_l72[1]) = t1008;
                        (*(float*)&fr0.v_l72[2]) = t1008;
                        ((C_0095f1c0*)(((int)(t1016))))->FUN_0095f1c0((unsigned int)(t1038), (unsigned int)(t1037));
                        t1043 = (float)(fr0.v_l148);
                        t1044 = (int)((int)&fr0.v_l60);
                        *(float*)&fr0.v_l60[0] = t1043;
                        t1045 = (float)(fr0.v_l152);
                        t1046 = (int)((int)&fr0.v_l132);
                        (*(float*)&fr0.v_l60[1]) = t1045;
                        t1047 = (float)0;
                        (*(float*)&fr0.v_l60[2]) = t1047;
                        ((C_0095f1c0*)(((int)(t1016))))->FUN_0095f1c0((unsigned int)(t1046), (unsigned int)(t1044));
                        t1052 = (float)(fr0.v_l148);
                        t1053 = (int)((int)&fr0.v_l36);
                        t1054 = (int)((int)&fr0.v_l120);
                        *(float*)&fr0.v_l36[0] = t1052;
                        t1055 = (float)0;
                        (*(float*)&fr0.v_l36[1]) = t1055;
                        (*(float*)&fr0.v_l36[2]) = t1055;
                        ((C_0095f1c0*)(((int)(t1016))))->FUN_0095f1c0((unsigned int)(t1054), (unsigned int)(t1053));
                        t1061 = (float)0;
                        t1062 = (float)(fr0.v_l152);
                        t1063 = (int)((int)&fr0.v_l84);
                        t1064 = (int)((int)&fr0.v_l108);
                        *(float*)&fr0.v_l84[0] = t1061;
                        (*(float*)&fr0.v_l84[1]) = t1062;
                        (*(float*)&fr0.v_l84[2]) = t1061;
                        ((C_0095f1c0*)(((int)(t1016))))->FUN_0095f1c0((unsigned int)(t1064), (unsigned int)(t1063));
                        t1069 = (float)((*(float*)&fr0.v_l120));
                        t1070 = (float)((*(float*)&fr0.v_l108));
                        t1071 = (int)((int)&fr0.v_l108);
                        if (!(t1069 > t1070)) {
                            t1071 = (int)((int)&fr0.v_l120);
                        }
                        t1072 = (float)((*(float*)&fr0.v_l132));
                        if (!(t1072 > (float)*(float*)((char*)(t1071)))) {
                            t1071 = (int)((int)&fr0.v_l132);
                        }
                        t1073 = (float)((*(float*)&fr0.v_l144));
                        if (!(t1073 > (float)*(float*)((char*)(t1071)))) {
                            t1071 = (int)((int)&fr0.v_l144);
                        }
                        t1074 = (float)((*(float*)&fr0.v_l120[1]));
                        t1075 = (float)((*(float*)&fr0.v_l108[1]));
                        t1033 = *(float*)((char*)(t1071));
                        t1076 = (int)((int)&fr0.v_l108[1]);
                        if (!(t1074 > t1075)) {
                            t1076 = (int)((int)&fr0.v_l120[1]);
                        }
                        t1077 = (float)((*(float*)&fr0.v_l132[1]));
                        if (!(t1077 > (float)*(float*)((char*)(t1076)))) {
                            t1076 = (int)((int)&fr0.v_l132[1]);
                        }
                        t1078 = (float)((*(float*)&fr0.v_l144[1]));
                        if (!(t1078 > (float)*(float*)((char*)(t1076)))) {
                            t1076 = (int)((int)&fr0.v_l144[1]);
                        }
                        t1034 = *(float*)((char*)(t1076));
                        t1079 = (int)((int)&fr0.v_l108);
                        if (!(t1070 > t1069)) {
                            t1079 = (int)((int)&fr0.v_l120);
                        }
                        t1080 = *(float*)((char*)(t1079));
                        if (!(t1080 > (*(float*)&fr0.v_l132))) {
                            t1079 = (int)((int)&fr0.v_l132);
                        }
                        t1081 = *(float*)((char*)(t1079));
                        if (!(t1081 > (*(float*)&fr0.v_l144))) {
                            t1079 = (int)((int)&fr0.v_l144);
                        }
                        t1035 = *(float*)((char*)(t1079));
                        t1082 = (int)((int)&fr0.v_l108[1]);
                        if (!(t1075 > t1074)) {
                            t1082 = (int)((int)&fr0.v_l120[1]);
                        }
                        t1083 = *(float*)((char*)(t1082));
                        if (!(t1083 > t1077)) {
                            t1082 = (int)((int)&fr0.v_l132[1]);
                        }
                        t1084 = *(float*)((char*)(t1082));
                        if (!(t1084 > t1078)) {
                            t1082 = (int)((int)&fr0.v_l144[1]);
                        }
                        t1036 = *(float*)((char*)(t1082));
                        t1003 = (float)(fr0.v_l164);
                        t1008 = (float)0;
                        t1006 = (float)(fr0.v_l156);
                    }
                } else {
                    t1033 = t1008;
                    t1034 = t1008;
                    t1035 = t1008;
                    t1036 = t1008;
                }
                do {
                    il2c_f1 = 0;
                    if (!(t1033 >= fr0.v_l160)) {
                        t1002 = (float)(fr0.v_l168);
                        if (!(t1002 >= t1035)) {
                            if (!(t1034 >= t1006)) {
                                if (!(t1003 >= t1036)) {
                                    if (!(t1002 > t1033)) {
                                        t1002 = t1033;
                                        fr0.v_l168 = t1002;
                                    }
                                    if (!(t1003 > t1034)) {
                                        t1003 = t1034;
                                        fr0.v_l164 = t1003;
                                    }
                                    if (!(t1035 > fr0.v_l160)) {
                                        fr0.v_l160 = t1035;
                                    }
                                    if (t1036 > t1006) {
                                        break;
                                    }
                                    t1006 = t1036;
                                    il2c_f1 = 1;
                                }
                            }
                        }
                    }
                    if (il2c_f1 == 0) {
                        t1003 = t1008;
                        t1002 = t1008;
                        t1006 = t1008;
                        fr0.v_l164 = t1003;
                        fr0.v_l160 = t1008;
                        fr0.v_l168 = t1002;
                    }
                    fr0.v_l156 = t1006;
                } while (0);
            }
            t45 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1007) + 48) & (unsigned char)2);
        } while (t45 != (unsigned char)0 && (t1007 = (int)(*(int*)((char*)(t1007) + 56)), t1007 != (int)0));
    }
    t1086 = (int)((int)(a4));
    t1087 = (float)(fr0.v_l160);
    *(float*)((char*)(t1086)) = t1002;
    *(float*)((char*)(t1086) + 4) = t1003;
    *(float*)((char*)(t1086) + 8) = t1087;
    *(float*)((char*)(t1086) + 12) = t1006;
    return (int)(t1086);
}
