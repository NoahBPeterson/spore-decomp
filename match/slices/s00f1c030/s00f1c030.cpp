// 0x00f1c030: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1bcf0/s00f1bcf0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_015ad944[];
extern "C" unsigned char g_016c7aa4[];
struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00ae6970 { void FUN_00ae6970(); };
struct C_00f25670 { int FUN_00f25670(); };
struct C_00f3c870 { int FUN_00f3c870(unsigned int, unsigned int, float, unsigned int); };
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };
struct C_00f40d00 { void FUN_00f40d00(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_00f1c030(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1093;
    int t1007;
    int t1008;
    int t1010;
    int v_l20[5];
    int t1011;
    int v_l40[5];
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t77;
    int t74;
    unsigned char t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    unsigned char t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t76;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1062;
    int t1063;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1082;
    int t1083;
    int t1088;
    int t1089;
    int t1092;
    int t1094;
    int t1097;
    int t1098;
    int t1099;
    int t1105;
    int t1109;
    int t1110;
    int t1111;
    int t1117;
    bool t1124;
    int t1128;
    int t1132;
    bool t1139;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1093 = (int)(*(int*)((char*)(t1000) + 116));
    t1007 = (int)((int)(self));
    t1008 = (int)((int)0);
    t1010 = (int)((int)&v_l20);
    t1011 = (int)(t1093);
    (*(int*)&v_l20[0]) = (int)(t1008);
    (*(int*)&v_l20[1]) = (int)(t1008);
    (*(int*)&v_l20[2]) = (int)(t1008);
    (*(int*)&v_l40[0]) = (int)(t1008);
    (*(int*)&v_l40[1]) = (int)(t1008);
    (*(int*)&v_l40[2]) = (int)(t1008);
    ((C_00f40d00*)(t1011))->FUN_00f40d00((unsigned int)(a4), (unsigned int)(t1010));
    t1016 = (int)((int)&v_l40);
    t1017 = (int)(t1093);
    ((C_00f40d00*)(t1017))->FUN_00f40d00((unsigned int)((int)(a8)), (unsigned int)(t1016));
    t1021 = (int)((*(int*)&v_l20[1]));
    t1022 = (int)(t1021 - (*(int*)&v_l20[0]));
    t1023 = (int)((*(int*)&v_l40[1]));
    t1024 = (int)(t1023 - (*(int*)&v_l40[0]));
    t77 = (int)(t1022 >> (int)2);
    t74 = (int)(t1024 >> (int)2);
    if (t77 > (int)0) {
        if (t74 > (int)0) {
            t1028 = (unsigned char)((int)0);
            t1029 = (int)((C_00f3e8a0*)(t1093))->FUN_00f3e8a0((unsigned int)(a4));
            t1032 = (int)(t1029);
            if (t1032 != (int)0) {
                t1033 = (int)(t1032);
                t1034 = (int)((C_00f25670*)(t1033))->FUN_00f25670();
                do {
                    if ((unsigned char)(t1034) != (unsigned char)0) {
                        t1037 = (int)(*(int*)((char*)(t1007) + 184));
                        t1038 = (int)(*(int*)((char*)(t1032) + 112));
                        t1039 = (int)(t1037 * (int)1248);
                        if ((unsigned char)*(unsigned char*)((char*)(t1039) + t1038 + 2) != t1028) {
                            t1028 = (unsigned char)((int)1);
                            break;
                        }
                    }
                    t1028 = (unsigned char)((int)0);
                } while (0);
            }
            if ((unsigned char)(a12) == (unsigned char)0 || (*(unsigned char*)&(a4) = (unsigned char)((int)1), t1028 == (unsigned char)0)) {
                *(unsigned char*)&(a4) = (unsigned char)((int)0);
            }
            t1041 = (unsigned char)((int)0);
            t1042 = (int)((C_00f3e8a0*)(t1093))->FUN_00f3e8a0((unsigned int)((int)(a8)));
            t1045 = (int)(t1042);
            if (t1045 != (int)0) {
                t1046 = (int)(t1045);
                t1047 = (int)((C_00f25670*)(t1046))->FUN_00f25670();
                do {
                    if ((unsigned char)(t1047) != (unsigned char)0) {
                        t1050 = (int)(*(int*)((char*)(t1007) + 184));
                        t1051 = (int)(*(int*)((char*)(t1045) + 112));
                        t1052 = (int)(t1050 * (int)1248);
                        if ((unsigned char)*(unsigned char*)((char*)(t1052) + t1051 + 2) != t1041) {
                            t1041 = (unsigned char)((int)1);
                            break;
                        }
                    }
                    t1041 = (unsigned char)((int)0);
                } while (0);
            }
            if ((unsigned char)(a12) == (unsigned char)0 || (*(unsigned char*)&(a12) = (unsigned char)((int)1), t1041 == (unsigned char)0)) {
                *(unsigned char*)&(a12) = (unsigned char)((int)0);
            }
            t76 = (int)((int)0);
            while (t76 < t77) {
                t1054 = (int)((*(int*)&v_l20[0]));
                t1055 = (int)(*(int*)((char*)(t1054) + (t76)*4));
                if (t1055 != (int)0) {
                    t1058 = (int)(t1055);
                    t1059 = (int)((il2c_vc0*)(t1058))->s3((int)((int)g_013f94d4));
                    if (t1059 == (int)0 || (t1062 = (int)(t1059), t1063 = (int)((C_008e7f80*)(t1062))->FUN_008e7f80(), !(t1063 == (int)2 && (unsigned char)(a4) == (unsigned char)0))) {
                        t1068 = (int)(t1055);
                        t1069 = (int)((il2c_vc1*)(t1068))->s3((int)((int)&FUN_01186577));
                        t1072 = (int)(t1069);
                        if (t1072 != (int)0) {
                            t1073 = (int)((int)0);
                            while (t1073 < t74) {
                                t1074 = (int)((*(int*)&v_l40[0]));
                                t1075 = (int)(*(int*)((char*)(t1074) + (t1073)*4));
                                if (t1055 != t1075 && (t1075 != (int)0 && (t1078 = (int)(t1075), t1079 = (int)((il2c_vc2*)(t1078))->s3((int)((int)g_013f94d4)), ((t1079 == (int)0 || (t1082 = (int)(t1079), t1083 = (int)((C_008e7f80*)(t1082))->FUN_008e7f80(), !(t1083 == (int)2 && (unsigned char)(a12) == (unsigned char)0))) && (t1088 = (int)(t1075), t1089 = (int)((il2c_vc3*)(t1088))->s3((int)((int)&FUN_01186577)), t1092 = (int)(t1089), (t1092 != (int)0 && (t1094 = (int)((C_00f3c870*)(t1093))->FUN_00f3c870((unsigned int)(t1072), (unsigned int)(t1092), (float)((float)(*(float*)g_015ad944)), (unsigned int)((int)0)), (unsigned char)(t1094) != (unsigned char)0))))))) {
                                    if ((int)(a16) != (int)0) {
                                        *(int*)((char*)((int)(a16))) = (int)(t1072);
                                    }
                                    if ((int)(a20) != (int)0) {
                                        *(int*)((char*)((int)(a20))) = (int)(t1092);
                                    }
                                    t1128 = (int)((int)&v_l40);
                                    ((C_00ae6970*)(t1128))->FUN_00ae6970();
                                    t1132 = (int)((int)&v_l20);
                                    ((C_00ae6970*)(t1132))->FUN_00ae6970();
                                    t1139 = true;
                                    return (bool)(t1139);
                                }
                                t1073 = (int)(t1073 + (int)1);
                            }
                        }
                    }
                }
                t76 = (int)(t76 + (int)1);
            }
        }
    }
    t1097 = (int)((*(int*)&v_l40[1]));
    t1098 = (int)((*(int*)&v_l40[0]));
    while ((unsigned int)(t1098) < (unsigned int)(t1097)) {
        t1099 = (int)(*(int*)((char*)(t1098)));
        if (t1099 != (int)0) {
            ((il2c_vc4*)(t1099))->s1();
        }
        t1098 = (int)(t1098 + (int)4);
    }
    t1105 = (int)((*(int*)&v_l40[0]));
    if (t1105 != (int)0) {
        if ((int)*(int*)((char*)(t1105) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1105));
        }
    }
    t1109 = (int)((*(int*)&v_l20[1]));
    t1110 = (int)((*(int*)&v_l20[0]));
    while ((unsigned int)(t1110) < (unsigned int)(t1109)) {
        t1111 = (int)(*(int*)((char*)(t1110)));
        if (t1111 != (int)0) {
            ((il2c_vc5*)(t1111))->s1();
        }
        t1110 = (int)(t1110 + (int)4);
    }
    t1117 = (int)((*(int*)&v_l20[0]));
    if (t1117 != (int)0) {
        if ((int)*(int*)((char*)(t1117) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1117));
        }
    }
    t1124 = false;
    return (bool)(t1124);
}
