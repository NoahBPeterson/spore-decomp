// 0x00bf8ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf8710/s00bf8710.cpp.
struct il2c_fr0 {
    int v_l128[5];
    int v_l108[4];
    int v_l92[5];
    int v_l72[9];
    int v_l36[9];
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
    virtual void s9(int, int, int);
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
    virtual void s9(int, int, int);
};

struct C_004e39a0 { void FUN_004e39a0(unsigned int, unsigned int); };
struct C_004e39d0 { void FUN_004e39d0(unsigned int, unsigned int); };
struct C_00558960 { int FUN_00558960(unsigned int, unsigned int, unsigned int); };
struct C_006066f0 { void FUN_006066f0(); };
struct C_00606880 { void FUN_00606880(unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __stdcall FUN_00bf8ff0(int a4, int a8, int a12)
{
    int t1003;
    int t1007;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1060;
    int t1064;
    int t1065;
    int t1066;
    int t1070;
    int t1076;
    int t1077;
    int t1081;
    int t1082;
    int t1083;
    int t1085;
    int t1086;
    int t1087;
    int t1091;
    int t1095;
    int t1096;
    int t1099;
    int t1101;
    int t1105;
    int t1109;
    int t1110;
    int t1111;
    int t1115;
    int t1121;
    int t1122;
    int t1126;
    int t1128;
    int t1129;
    il2c_fr0 fr0;
    (*(int*)&fr0.v_l128[0]) = (int)((int)0);
    (*(int*)&fr0.v_l128[1]) = (int)((int)0);
    (*(int*)&fr0.v_l128[2]) = (int)((int)0);
    t1003 = (int)FUN_0067cb40();
    t1007 = (int)(t1003);
    if ((int)(a8) != (int)546349339) {
        if ((int)(a8) != (int)(-1139785242)) {
            if ((int)(a8) == (int)(-1051290150)) {
                t1009 = (int)((int)&fr0.v_l72);
                t1010 = (int)((C_00558960*)(t1009))->FUN_00558960((unsigned int)((int)97087472), (unsigned int)((int)0), (unsigned int)((int)97088238));
                t1013 = (int)(*(int*)((char*)((int)(a4)) + 4));
                do {
                    if ((unsigned int)(t1013) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                        t1014 = (int)(t1013 + (int)36);
                        *(int*)((char*)((int)(a4)) + 4) = (int)(t1014);
                        if (t1013 != (int)0) {
                            ((C_00606880*)(t1013))->FUN_00606880((unsigned int)(t1010));
                            t1018 = (int)((int)&fr0.v_l72);
                            ((C_006066f0*)(t1018))->FUN_006066f0();
                            break;
                        }
                    } else {
                        t1022 = (int)((int)(a4));
                        ((C_004e39d0*)(t1022))->FUN_004e39d0((unsigned int)(t1013), (unsigned int)(t1010));
                    }
                    t1026 = (int)((int)&fr0.v_l72);
                    ((C_006066f0*)(t1026))->FUN_006066f0();
                } while (0);
            }
        } else {
            t1030 = (int)((int)&fr0.v_l36);
            t1031 = (int)((C_00558960*)(t1030))->FUN_00558960((unsigned int)((int)97087472), (unsigned int)((int)0), (unsigned int)((int)97088234));
            t1034 = (int)(*(int*)((char*)((int)(a4)) + 4));
            do {
                if ((unsigned int)(t1034) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                    t1035 = (int)(t1034 + (int)36);
                    *(int*)((char*)((int)(a4)) + 4) = (int)(t1035);
                    if (t1034 != (int)0) {
                        ((C_00606880*)(t1034))->FUN_00606880((unsigned int)(t1031));
                        t1039 = (int)((int)&fr0.v_l36);
                        ((C_006066f0*)(t1039))->FUN_006066f0();
                        break;
                    }
                } else {
                    t1043 = (int)((int)(a4));
                    ((C_004e39d0*)(t1043))->FUN_004e39d0((unsigned int)(t1034), (unsigned int)(t1031));
                }
                t1047 = (int)((int)&fr0.v_l36);
                ((C_006066f0*)(t1047))->FUN_006066f0();
            } while (0);
        }
    } else {
        t1051 = (int)((int)&fr0.v_l108);
        t1052 = (int)((C_00558960*)(t1051))->FUN_00558960((unsigned int)((int)97087472), (unsigned int)((int)0), (unsigned int)((int)97088241));
        t1055 = (int)(*(int*)((char*)((int)(a4)) + 4));
        if ((unsigned int)(t1055) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
            t1056 = (int)(t1055 + (int)36);
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1056);
            if (t1055 != (int)0) {
                ((C_00606880*)(t1055))->FUN_00606880((unsigned int)(t1052));
            }
        } else {
            t1060 = (int)((int)(a4));
            ((C_004e39d0*)(t1060))->FUN_004e39d0((unsigned int)(t1055), (unsigned int)(t1052));
        }
        t1064 = (int)((*(int*)&fr0.v_l92[1]));
        t1065 = (int)((*(int*)&fr0.v_l92[0]));
        t1066 = (int)((int)&fr0.v_l92);
        ((C_004e39a0*)(t1066))->FUN_004e39a0((unsigned int)(t1065), (unsigned int)(t1064));
        t1070 = (int)((*(int*)&fr0.v_l92[0]));
        if (t1070 != (int)0) {
            if ((int)*(int*)((char*)(t1070) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1070));
            }
        }
    }
    t1076 = (int)((int)&fr0.v_l128);
    t1077 = (int)(t1007);
    ((il2c_vc0*)(t1077))->s9((int)(t1076), (int)((int)1), (int)((int)(a4)));
    t1081 = (int)((*(int*)&fr0.v_l128[0]));
    do {
        if (t1081 == (*(int*)&fr0.v_l128[1])) {
            *(int*)((char*)((int)(a4)) + 4) += (int)(-36);
            t1082 = (int)(*(volatile int*)((char*)((int)(a4)) + 4));
            t1083 = (int)(*(int*)((char*)(t1082) + 16));
            t1085 = (int)(t1082 + (int)16);
            t1086 = (int)(*(int*)((char*)(t1085) + 4));
            t1087 = (int)(t1085);
            ((C_004e39a0*)(t1087))->FUN_004e39a0((unsigned int)(t1083), (unsigned int)(t1086));
            t1091 = (int)(*(int*)((char*)(t1085)));
            if (t1091 != (int)0) {
                if ((int)*(int*)((char*)(t1091) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1091));
                }
            }
            t1095 = (int)((int)&fr0.v_l108);
            t1096 = (int)((C_00558960*)(t1095))->FUN_00558960((unsigned int)((int)48012574), (unsigned int)((int)0), (unsigned int)((int)(-1885979189)));
            t1099 = (int)(*(int*)((char*)((int)(a4)) + 4));
            if ((unsigned int)(t1099) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                t1101 = (int)(t1099 + (int)36);
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1101);
                if (t1099 != (int)0) {
                    ((C_00606880*)(t1099))->FUN_00606880((unsigned int)(t1096));
                }
            } else {
                t1105 = (int)((int)(a4));
                ((C_004e39d0*)(t1105))->FUN_004e39d0((unsigned int)(t1099), (unsigned int)(t1096));
            }
            t1109 = (int)((*(int*)&fr0.v_l92[1]));
            t1110 = (int)((*(int*)&fr0.v_l92[0]));
            t1111 = (int)((int)&fr0.v_l92);
            ((C_004e39a0*)(t1111))->FUN_004e39a0((unsigned int)(t1110), (unsigned int)(t1109));
            t1115 = (int)((*(int*)&fr0.v_l92[0]));
            if (t1115 != (int)0) {
                if ((int)*(int*)((char*)(t1115) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1115));
                }
            }
            t1121 = (int)((int)&fr0.v_l128);
            t1122 = (int)(t1007);
            ((il2c_vc1*)(t1122))->s9((int)(t1121), (int)((int)1), (int)((int)(a4)));
            t1081 = (int)((*(int*)&fr0.v_l128[0]));
            if (t1081 == (*(int*)&fr0.v_l128[1])) {
                break;
            }
        }
        t1126 = (int)(*(int*)((char*)(t1081)));
        *(int*)((char*)((int)(a12))) = (int)(t1126);
        t1128 = (int)(*(int*)((char*)(t1081) + 4));
        *(int*)((char*)((int)(a12)) + 4) = (int)(t1128);
        t1129 = (int)(*(int*)((char*)(t1081) + 8));
        *(int*)((char*)((int)(a12)) + 8) = (int)(t1129);
    } while (0);
    if (t1081 != (int)0) {
        if ((int)*(int*)((char*)(t1081) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1081));
        }
    }
    return;
}

