// 0x00722d00: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_0154df28[];
struct C_004b5ad0 { void FUN_004b5ad0(unsigned int, unsigned int); };
struct C_006c3510 { int FUN_006c3510(); };
int __cdecl FUN_0071ddc0(...);
int __cdecl FUN_0071e040(...);
void __cdecl FUN_0071f040(...);
void __cdecl FUN_007201b0(...);
struct C_007217c0 { int FUN_007217c0(unsigned int); };
struct C_007219f0 { void FUN_007219f0(unsigned int, unsigned int); };
struct C_00722b20 { int FUN_00722b20(unsigned int); };
void __cdecl FUN_007366e0(...);
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
int __cdecl FUN_00f473a0(...);
struct G4_00722d00 {
    int v_l80[4];
    __forceinline ~G4_00722d00() {
        if (((int)((*(int*)&v_l80[3]))) != (int)0) {
            ((il2c_vc4*)(((int)((*(int*)&v_l80[3])))))->s1();
        }
    }
};
struct G3_00722d00 {
    int v_l96[4];
    __forceinline G3_00722d00(int t1130, int t1131, int t1132, int t1133, int t1134) {
        (*(int*)&v_l96[0]) = (int)(t1130);
        *(int*)&v_l96[1] = (int)(t1131);
        *(unsigned short*)&v_l96[2] = (unsigned short)((unsigned short)(t1132));
        *(unsigned short*)((char*)&v_l96[2] + 2) = (unsigned short)((unsigned short)(t1133));
        (*(int*)&v_l96[3]) = (int)(t1134);
        if (t1134 != (int)((int)0)) {
            ((il2c_vc3*)(t1134))->s0();
        }
    }
    __forceinline ~G3_00722d00() {
        if (((int)((*(int*)&v_l96[3]))) != (int)0) {
            ((il2c_vc5*)(((int)((*(int*)&v_l96[3])))))->s1();
        }
    }
};
struct G2_00722d00 {
    int v_l80[4];
    __forceinline G2_00722d00(int t1075, int t1082, int& t1087) {
        int t1076;
        int t1083;
        int t1084;
        unsigned short t1085;
        unsigned short t1086;
        t1076 = (int)((C_007217c0*)(t1075))->FUN_007217c0((unsigned int)((int)((int)&v_l80)));
        t1083 = (int)(*(int*)((char*)(t1076)));
        *(int*)((char*)(t1082)) = (int)(t1083);
        t1084 = (int)(*(int*)((char*)(t1076) + 4));
        *(int*)((char*)(t1082) + 4) = (int)(t1084);
        t1085 = (unsigned short)(*(unsigned short*)((char*)(t1076) + 8));
        *(unsigned short*)((char*)(t1082) + 8) = (unsigned short)(t1085);
        t1086 = (unsigned short)(*(unsigned short*)((char*)(t1076) + 10));
        *(unsigned short*)((char*)(t1082) + 10) = (unsigned short)(t1086);
        t1087 = (int)(*(int*)((char*)(t1076) + 12));
    }
    __forceinline ~G2_00722d00() {
        if (((int)((*(int*)&v_l80[3]))) != (int)0) {
            ((il2c_vc2*)(((int)((*(int*)&v_l80[3])))))->s1();
        }
    }
};
struct G1_00722d00 {
    int v_l64[5];
    __forceinline G1_00722d00(int t1025, int t1026) {
        (*(int*)&v_l64[0]) = (int)(t1025);
        (*(int*)&v_l64[2]) = (int)(t1026);
        (*(int*)&v_l64[1]) = (int)(t1026);
    }
    __forceinline ~G1_00722d00() {
        int t1185;
        t1185 = (int)((*(int*)&v_l64[0]));
        if (t1185 != (int)0) {
            if ((int)*(int*)((char*)(t1185) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1185));
            }
        }
    }
};
struct G0_00722d00 {
    int v_l44[8];
    __forceinline G0_00722d00(int t1008, float t1017, float t1018) {
        (*(float*)&v_l44[4]) = (float)(t1017);
        (*(float*)&v_l44[5]) = (float)(t1018);
        (*(int*)&v_l44[2]) = (int)((int)1);
        (*(int*)&v_l44[1]) = (int)((int)g_0154df28);
        (*(int*)&v_l44[3]) = (int)(t1008);
        (*(int*)&v_l44[6]) = (int)(t1008);
    }
    __forceinline ~G0_00722d00() {
        int t1190;
        int t1191;
        int t1196;
        t1190 = (int)((*(int*)&v_l44[2]));
        t1191 = (int)((*(int*)&v_l44[1]));
        ((C_007611f0*)((int)((int)&v_l44)))->FUN_007611f0((unsigned int)(t1191), (unsigned int)(t1190));
        (*(int*)&v_l44[3]) = (int)((int)0);
        if ((unsigned int)((*(int*)&v_l44[2])) > (unsigned int)1) {
            t1196 = (int)((*(int*)&v_l44[1]));
            FUN_00f47380((unsigned int)(t1196));
        }
    }
};

// @ 0x00722d00
void __cdecl FUN_00722d00(int a4)
{
    int t1008;
    int t1009;
    int v_l100;
    int t1015;
    int v_l104;
    int t1016;
    int t1019;
    int t10;
    int t1021;
    int t1025;
    int t1026;
    int t1031;
    int t1035;
    int t1038;
    int t1039;
    int t1042;
    int v_l96[4];
    int v_l112;
    int t1055;
    int t1061;
    int t1064;
    int t1065;
    int v_l80[4];
    int t1075;
    int t1082;
    int t1087;
    int t1088;
    int t1116;
    int t1117;
    int t1119;
    int t1125;
    int t1129;
    unsigned short t1148;
    int t1149;
    int t1156;
    int t1157;
    int t1159;
    int t1166;
    unsigned short t1167;
    FUN_007366e0((unsigned int)((int)(a4)));
    t1008 = (int)((int)0);
    t1009 = (int)FUN_0071ddc0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(t1008), (unsigned int)((int)3), (unsigned int)((int)14));
    v_l100 = (int)(t1009);
    if (t1009 >= t1008) {
        t1015 = (int)(t1009 * (int)32);
        v_l104 = (int)(t1015);
        t1016 = (int)(t1015 + ((int)(*(int*)((char*)((int)(a4)) + 8))));
        if ((int)*(int*)((char*)(t1016) + 12) == t1008) {
            G0_00722d00 o0(t1008, 1.0f, 2.0f);
            t1019 = (int)(*(int*)((char*)(t1016) + 16));
            if (t1019 != t1008) {
                t10 = (int)(t1019 * (int)4);
                t1021 = (int)FUN_00f473a0((unsigned int)(t10), (unsigned int)((int)g_013eb8a4), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            } else {
                t1021 = (int)((int)0);
            }
            t1025 = (int)(t1021);
            t1026 = (int)(t1025 + ((int)(t1019 << (int)2)));
            if ((unsigned int)(t1019) > (unsigned int)(t1008)) {
                memset((void*)(t1025), (int)((int)0), (unsigned int)(((int)(t1019 << (int)2))));
            }
            {
                G1_00722d00 o1(t1025, t1026);
                t1031 = (int)FUN_00f473a0((unsigned int)((int)36), (unsigned int)((int)g_013eb8a4), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008));
                if (t1031 != t1008) {
                    t1035 = (int)((C_006c3510*)(t1031))->FUN_006c3510();
                    t1008 = (int)(t1035);
                }
                t1038 = (int)((int)0);
                t1039 = (int)((int)0);
                if ((int)*(int*)((char*)(t1016) + 16) > t1038) {
                    do {
                        t1042 = (int)(((int)(((int)(*(unsigned short*)((char*)(t1016) + 26))) * t1038)) + (int)*(int*)((char*)(t1016) + 20));
                        *(float*)&v_l96[0] = *(float*)((char*)(t1042));
                        (*(float*)&v_l96[1]) = *(float*)((char*)(t1042) + 4);
                        *(float*)&v_l96[2] = *(float*)((char*)(t1042) + 8);
                        ((C_007219f0*)((int)((int)&o0.v_l44)))->FUN_007219f0((unsigned int)((int)((int)&v_l112)), (unsigned int)((int)((int)&v_l96)));
                        t1055 = (int)(v_l112);
                        if (t1055 != ((int)(*(int*)((char*)(((int)((*(int*)&o0.v_l44[1])))) + (((int)((*(int*)&o0.v_l44[2]))))*4)))) {
                            *(int*)((char*)(((int)((*(int*)&o1.v_l64[0])))) + (t1038)*4) = (int)(((int)(*(int*)((char*)(t1055) + 12))));
                        } else {
                            *(int*)((char*)(((int)((*(int*)&o1.v_l64[0])))) + (t1038)*4) = (int)(t1039);
                            t1061 = (int)((C_00722b20*)((int)((int)&o0.v_l44)))->FUN_00722b20((unsigned int)((int)((int)&v_l96)));
                            *(int*)((char*)(t1061)) = (int)(t1039);
                            t1064 = (int)(*(int*)((char*)(t1008) + 16));
                            t1065 = (int)(t1008 + (int)12);
                            t1039 = (int)(t1039 + (int)1);
                            if ((unsigned int)(t1064) < (unsigned int)*(int*)((char*)(t1065) + 8)) {
                                *(int*)((char*)(t1065) + 4) = (int)(((int)(t1064 + (int)12)));
                                if (t1064 != (int)0) {
                                    *(float*)((char*)(t1064)) = (float)((*(float*)&v_l96));
                                    *(float*)((char*)(t1064) + 4) = (float)((*(float*)&v_l96[1]));
                                    *(float*)((char*)(t1064) + 8) = (float)((*(float*)&v_l96[2]));
                                }
                            } else {
                                ((C_004b5ad0*)(t1065))->FUN_004b5ad0((unsigned int)(t1064), (unsigned int)((int)((int)&v_l96)));
                            }
                        }
                        t1038 = (int)(t1038 + (int)1);
                    } while (t1038 < (int)*(int*)((char*)(t1016) + 16));
                }
                t1075 = (int)(t1008);
                t1082 = (int)(((int)(((int)(v_l104)) + ((int)(*(int*)((char*)((int)(a4)) + 8))))) + (int)16);
                {
                    G2_00722d00 o2(t1075, t1082, t1087);
                    char* op1 = (char*)(t1082) + 12;
                    t1088 = (int)(*(int*)(op1));
                    if (t1087 != t1088) {
                        if (t1087 != (int)0) {
                            ((il2c_vc0*)(t1087))->s0();
                        }
                        *(int*)((char*)(t1082) + 12) = (int)(t1087);
                        if (t1088 != (int)0) {
                            ((il2c_vc1*)(t1088))->s1();
                        }
                    }
                }
                t1116 = (int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 32))) - (int)*(int*)((char*)((int)(a4)) + 28))) / (int)140);
                t1117 = (int)((int)0);
                v_l104 = (int)(t1116);
                if (t1116 > (int)0) {
                    v_l112 = (int)(t1117);
                    do {
                        t1119 = (int)FUN_0071e040((unsigned int)((int)(a4)), (unsigned int)(t1117), (unsigned int)(((int)(v_l100))));
                        if (t1119 >= (int)((int)0)) {
                            t1125 = (int)(((int)(*(int*)((char*)((int)(a4)) + 28))) + v_l112);
                            t1129 = (int)(((int)(((int)(*(short*)((char*)(((int)(*(int*)((char*)(t1125) + 20)))) + (t1119)*4 + 2))) << (int)4)) + (int)*(int*)((char*)(t1125) + 68));
                            G3_00722d00 o3(((int)(*(int*)((char*)(t1129)))), ((int)(*(int*)((char*)(t1129) + 4))), ((int)(*(unsigned short*)((char*)(t1129) + 8))), ((int)(*(unsigned short*)((char*)(t1129) + 10))), ((int)(*(int*)((char*)(t1129) + 12))));
                            (*(int*)&v_l80[0]) = (int)((int)((int)0));
                            (*(int*)&v_l80[1]) = (int)((int)((int)0));
                            (*(unsigned short*)&v_l80[2]) = (unsigned short)((unsigned short)((int)(0)));
                            (*(unsigned short*)((char*)&v_l80[0] + 10)) = (unsigned short)((unsigned short)((int)(0)));
                            (*(int*)&v_l80[3]) = (int)((int)((int)0));
                            {
                                G4_00722d00 o4;
                                FUN_007201b0((unsigned int)((int)((int)&o3.v_l96)), (unsigned int)((int)((int)&o4.v_l80)));
                                t1148 = (unsigned short)((unsigned short)((*(int*)&o3.v_l96[2])));
                                do {
                                    if (t1148 == (unsigned short)4) {
                                        t1149 = (int)((int)0);
                                        if ((*(int*)&o3.v_l96[0]) <= t1149) {
                                            break;
                                        }
                                        do {
                                            t1156 = (int)(((int)((*(unsigned short*)((char*)&o4.v_l80[0] + 10)))) * t1149);
                                            t1157 = (int)(*(int*)((char*)(((int)((*(int*)&o1.v_l64[0])))) + (((int)(*(int*)((char*)(((int)(((int)((*(unsigned short*)((char*)&o3.v_l96[2] + 2)))) * t1149))) + ((int)((*(int*)&o3.v_l96[1])))))))*4));
                                            t1149 = (int)(t1149 + (int)1);
                                            *(int*)((char*)(t1156) + ((int)((*(int*)&o4.v_l80[1])))) = (int)(t1157);
                                        } while (t1149 < (*(int*)&o3.v_l96[0]));
                                    } else {
                                        if (t1148 != (unsigned short)2 || (t1159 = (int)((int)0), (*(int*)&o3.v_l96[0]) <= t1159)) {
                                            break;
                                        }
                                        do {
                                            t1166 = (int)(((int)((*(unsigned short*)((char*)&o4.v_l80[0] + 10)))) * t1159);
                                            t1167 = (unsigned short)(*(unsigned short*)((char*)(((int)((*(int*)&o1.v_l64[0])))) + (((int)(*(unsigned short*)((char*)(((int)(((int)((*(unsigned short*)((char*)&o3.v_l96[2] + 2)))) * t1159))) + ((int)((*(int*)&o3.v_l96[1])))))))*4));
                                            t1159 = (int)(t1159 + (int)1);
                                            *(unsigned short*)((char*)(t1166) + ((int)((*(int*)&o4.v_l80[1])))) = (unsigned short)(t1167);
                                        } while (t1159 < (*(int*)&o3.v_l96[0]));
                                    }
                                    t1116 = (int)(v_l104);
                                } while (0);
                                FUN_0071f040((unsigned int)((int)(a4)), (unsigned int)(t1117), (unsigned int)(t1119), (unsigned int)((int)((int)&o4.v_l80)));
                            }
                        }
                        v_l112 = (int)(v_l112 + (int)140);
                        t1117 = (int)(t1117 + (int)1);
                    } while (t1117 < t1116);
                }
            }
        }
    }
    return;
}
