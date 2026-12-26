// 0x00d5d5b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    float v_l856;
    int v_l852;
    int v_l848;
    float v_l844;
    char pad0[4];
    int v_l836;
    int v_l832[206];
    int v_l8;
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};

extern "C" unsigned char g_01601760[];
struct C_00473810 { void FUN_00473810(unsigned int); };
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00afa030 { void FUN_00afa030(unsigned int); };
struct C_00afa0a0 { void FUN_00afa0a0(); };
extern "C" int __cdecl FUN_00b41ea0(...);
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00d59f00 { void FUN_00d59f00(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d917f0(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00d5d5b0
extern "C" void __fastcall FUN_00d5d5b0(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1017;
    int t1021;
    int t1022;
    int t1027;
    int t1033;
    float t1039;
    int t1040;
    int t1041;
    float t1042;
    float t1043;
    int t1050;
    float t1053;
    int t1054;
    int t1056;
    int t1059;
    int t1067;
    int t1069;
    int t1074;
    int t1075;
    int t1078;
    int t1085;
    int t1086;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1097;
    int t1104;
    int t1107;
    int t1114;
    int t1115;
    int t1126;
    int t1129;
    il2c_fr0 fr0;
    __declspec(align(8)) int il2c_al = 0;
    t1005 = (int)((int)(self));
    t1009 = (int)(((int)(*(int*)((char*)(t1005) + 2664))) - (int)*(int*)((char*)(t1005) + 2660));
    fr0.v_l836 = (int)(((int)(((int)(((int)(*(int*)((char*)(t1005) + 96))) - (int)*(int*)((char*)(t1005) + 92))) / (int)24)));
    t1017 = (int)((int)&fr0.v_l832[6]);
    t1021 = (int)(t1009 >> (int)2);
    (*(int*)&fr0.v_l832[4]) = (int)(t1017);
    (*(int*)&fr0.v_l832[1]) = (int)(((int)(t1017)));
    t1022 = (int)((char*)&fr0.v_l832 + 824);
    fr0.v_l852 = (int)(t1021);
    (*(int*)&fr0.v_l832[0]) = (int)(((int)(t1017)));
    (*(int*)&fr0.v_l832[2]) = (int)(t1022);
    ((C_00473810*)(((int)(t1005 + (int)2924))))->FUN_00473810((unsigned int)(t1021));
    t1027 = (int)((int)0);
    if (t1021 > (int)0) {
        do {
            t1033 = (int)((il2c_vc0*)((((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 2660)))) + (t1027)*4))) + (int)(192))))->s11();
            t1039 = (float)(*(float*)((char*)(t1033) + 4) - (float)*(float*)((char*)(t1005) + 36));
            t1040 = (int)((*(int*)&fr0.v_l832[1]));
            t1041 = (int)((*(int*)&fr0.v_l832[0]));
            t1042 = (float)(*(float*)((char*)(t1033) + 8) - (float)*(float*)((char*)(t1005) + 40));
            t1043 = (float)(*(float*)((char*)(t1033)) - (float)*(float*)((char*)(t1005) + 32));
            t1050 = (int)(((int)(((int)(t1040)) - t1041)) >> (int)3);
            t1053 = t1042 * t1042 + t1039 * t1039 + t1043 * t1043;
            fr0.v_l856 = t1053;
            t1054 = (int)(t1041);
            if (t1050 > (int)0) {
                do {
                    t1056 = (int)(((int)(t1050)) >> (int)1);
                    if ((int)*(int*)((char*)(t1054) + (t1056)*8) < t1027) {
                        t1054 = (int)(((int)(t1054 + ((int)(t1056 << (int)3)))) + (int)8);
                        t1050 = (int)(t1050 + ((int)(((int)((int)(-1))) - t1056)));
                    } else {
                        t1050 = (int)(t1056);
                    }
                } while (t1050 > (int)0);
                t1041 = (int)((*(int*)&fr0.v_l832[0]));
                t1021 = (int)(fr0.v_l852);
            }
            t1059 = (int)(t1054);
            if (t1054 == t1040 || t1027 < (int)*(int*)((char*)(t1054))) {
                fr0.v_l848 = (int)(t1027);
                fr0.v_l844 = (float)0;
                if (t1054 != t1040 && t1027 < (int)*(int*)((char*)(t1054))) {
                    t1059 = (int)FUN_00b41ea0((unsigned int)(t1041), (unsigned int)(t1054), (unsigned int)(((int)((int)&fr0.v_l848))), (unsigned int)(((int)(fr0.v_l8))));
                    t1053 = (float)(fr0.v_l856);
                } else {
                    t1067 = (int)(((int)(((int)(t1040)) - t1054)) >> (int)3);
                    if (t1067 > (int)0) {
                        do {
                            t1069 = (int)(((int)(t1067)) >> (int)1);
                            if ((int)*(int*)((char*)(t1054) + (t1069)*8) < t1027) {
                                t1054 = (int)(((int)(t1054 + ((int)(t1069 << (int)3)))) + (int)8);
                                t1067 = (int)(t1067 + ((int)(((int)((int)(-1))) - t1069)));
                            } else {
                                t1067 = (int)(t1069);
                            }
                        } while (t1067 > (int)0);
                    }
                    t1059 = (int)(t1054);
                }
                if (t1059 == t1040 || t1027 < (int)*(int*)((char*)(t1059))) {
                    t1074 = (int)(((int)(((int)(t1059)) - (*(int*)&fr0.v_l832[0]))) >> (int)3);
                    if (t1059 == t1040 && t1040 != (*(int*)&fr0.v_l832[2])) {
                        t1075 = (int)(t1040);
                        (*(int*)&fr0.v_l832[1]) = (int)(((int)(t1040 + (int)8)));
                        if (t1075 != (int)0) {
                            t1078 = (int)((*(int*)&fr0.v_l844));
                            *(int*)((char*)(t1075)) = (int)(((int)(fr0.v_l848)));
                            *(int*)((char*)(t1075) + 4) = (int)(t1078);
                        }
                    } else {
                        ((C_00d59f00*)(((int)((int)&fr0.v_l832))))->FUN_00d59f00((unsigned int)(t1059), (unsigned int)(((int)((int)&fr0.v_l848))));
                        t1053 = (float)(fr0.v_l856);
                    }
                    t1059 = (int)(((int)((*(int*)&fr0.v_l832[0]))) + ((int)(t1074 * (int)8)));
                }
                t1021 = (int)(fr0.v_l852);
            }
            t1027 = (int)(t1027 + (int)1);
            *(float*)((char*)(t1059) + 4) = t1053;
        } while (t1027 < t1021);
    }
    t1085 = (int)(*(int*)((char*)(t1005) + 96));
    t1086 = (int)(*(int*)((char*)(t1005) + 92));
    if (t1086 != t1085) {
        do {
            ((C_00afa0a0*)(((int)(t1086))))->FUN_00afa0a0();
            t1086 = (int)(t1086 + (int)24);
        } while (t1086 != t1085);
    }
    t1091 = (int)((*(int*)&fr0.v_l832[1]));
    t1092 = (int)((*(int*)&fr0.v_l832[0]));
    t1093 = (int)((int)0);
    fr0.v_l852 = (int)(t1091);
    *(int*)&(fr0.v_l856) = (int)(t1093);
    if (t1092 != t1091) {
        do {
            t1094 = (int)(*(int*)((char*)(t1092)));
            t1097 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 2660)))) + (t1094)*4));
            if (((int)((*(int*)&fr0.v_l856))) < fr0.v_l836) {
                ((C_00afa030*)(((int)(((int)(*(int*)((char*)(t1005) + 92))) + t1093))))->FUN_00afa030((unsigned int)(t1097));
                t1104 = (int)(((int)(((int)(*(int*)((char*)(t1005) + 92))) + t1093)) + (int)12);
                t1107 = (int)(((int)(*(int*)((char*)(t1005) + 2924))) + ((int)(((int)(t1094 + ((int)(t1094 << (int)1)))) << (int)2)));
                *(int*)((char*)(t1107)) = (int)(((int)(*(int*)((char*)(t1104)))));
                *(int*)((char*)(t1107) + 4) = (int)(((int)(*(int*)((char*)(t1104) + 4))));
                *(int*)((char*)(t1107) + 8) = (int)(((int)(*(int*)((char*)(t1104) + 8))));
            } else {
                t1114 = (int)(((int)(*(int*)((char*)(t1005) + 2924))) + ((int)(((int)(t1094 + ((int)(t1094 << (int)1)))) << (int)2)));
                t1115 = (int)FUN_00d917f0((unsigned int)(((int)((int)&fr0.v_l848))), (unsigned int)(t1097));
                *(int*)((char*)(t1114)) = (int)(((int)(*(int*)((char*)(t1115)))));
                *(int*)((char*)(t1114) + 4) = (int)(((int)(*(int*)((char*)(t1115) + 4))));
                *(int*)((char*)(t1114) + 8) = (int)(((int)(*(int*)((char*)(t1115) + 8))));
            }
            *(int*)&(fr0.v_l856) = (int)((*(int*)&fr0.v_l856) + (int)1);
            t1092 = (int)(t1092 + (int)8);
            t1093 = (int)(t1093 + (int)24);
        } while (t1092 != fr0.v_l852);
    }
    ((C_00bc3130*)(((int)(t1005 + (int)392))))->FUN_00bc3130();
    t1126 = (int)((C_00a68fb0*)(((int)((int)g_01601760))))->FUN_00a68fb0((unsigned int)((int)3));
    *(int*)((char*)(t1005) + 424) = (int)(t1126);
    t1129 = (int)((*(int*)&fr0.v_l832[0]));
    if (t1129 != (int)0) {
        if (t1129 != (*(int*)&fr0.v_l832[4])) {
            FUN_00f47380((unsigned int)(t1129));
        }
    }
    return;
}
