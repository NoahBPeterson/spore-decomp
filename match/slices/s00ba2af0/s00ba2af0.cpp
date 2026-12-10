// 0x00ba2af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba2590/s00ba2590.cpp, src/game/SPGonzago/SPPlayer.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc6 {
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
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0156c188[];
extern "C" unsigned char g_0156c18c[];
extern "C" unsigned char g_0156c190[];
extern "C" unsigned char g_0156c194[];
extern "C" unsigned char g_0156c198[];
struct C_0041e990 { int FUN_0041e990(); };
struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" int __cdecl FUN_0067de30(...);

extern "C" void __cdecl FUN_00ba2af0(void)
{
    int v_l8;
    int t1002;
    int t1005;
    int t1006;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int v_l4;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1063;
    int t1064;
    int t1067;
    int t1068;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1080;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    v_l8 = (int)((int)0);
    t1002 = (int)FUN_0067de30();
    t1005 = (int)(v_l8);
    t1006 = (int)(t1002);
    if (t1005 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1005);
        v_l8 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1014 = (int)((int)&v_l8);
    t1015 = (int)(t1006);
    t1016 = (int)((il2c_vc1*)(t1015))->s11((int)((int)1224071117), (int)((int)(-1386870772)), (int)(t1014));
    if ((unsigned char)(t1016) != (unsigned char)0) {
        t1019 = (int)(v_l8);
        il2c_f1 = 0;
        do {
            il2c_f2 = 0;
            il2c_f3 = 0;
            if (t1019 != (int)0) {
                t1022 = (int)((int)&v_l4);
                t1023 = (int)((il2c_vc2*)(t1019))->s9((int)((int)(-864509511)), (int)(t1022));
                if ((unsigned char)(t1023) == (unsigned char)0) {
                    il2c_f2 = 1;
                }
                if (il2c_f2 == 0) {
                    t1026 = (int)(v_l4);
                    if ((unsigned short)*(unsigned short*)((char*)(t1026) + 18) != (unsigned short)10) {
                        il2c_f3 = 1;
                    }
                    if (il2c_f3 == 0) {
                        t1027 = (int)((C_0041ea00*)(t1026))->FUN_0041ea00();
                        t1030 = (int)(*(int*)((char*)(t1027)));
                        break;
                    }
                }
            }
            if (il2c_f3 == 0) {
                if (il2c_f2 == 0) {
                    t1030 = (int)((int)(*(int*)g_0156c188));
                    il2c_f1 = 1;
                    break;
                }
            }
            t1030 = (int)((int)(*(int*)g_0156c188));
        } while (0);
        if (il2c_f1 == 0) {
            t1019 = (int)(v_l8);
        }
        t1031 = (int)(t1030 * (int)1000);
        *(int*)g_0156c188 = (int)(t1031);
        if (t1019 == (int)0) {
            return;
        }
        t1034 = (int)((int)&v_l4);
        t1035 = (int)((il2c_vc3*)(t1019))->s9((int)((int)(-1751825211)), (int)(t1034));
        t1038 = (int)((int)9);
        if ((unsigned char)(t1035) != (unsigned char)0) {
            t1039 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1039) + 18) == (unsigned short)(t1038)) {
                t1040 = (int)((C_0041e990*)(t1039))->FUN_0041e990();
                t1043 = (int)(*(int*)((char*)(t1040)));
                *(int*)g_0156c18c = (int)(t1043);
            }
        }
        t1044 = (int)(v_l8);
        if (t1044 == (int)0) {
            return;
        }
        t1047 = (int)((int)&v_l4);
        t1048 = (int)((il2c_vc4*)(t1044))->s9((int)((int)776119442), (int)(t1047));
        if ((unsigned char)(t1048) != (unsigned char)0) {
            t1051 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1051) + 18) == (unsigned short)(t1038)) {
                t1052 = (int)((C_0041e990*)(t1051))->FUN_0041e990();
                t1055 = (int)(*(int*)((char*)(t1052)));
                *(int*)g_0156c190 = (int)(t1055);
            }
        }
        t1056 = (int)(v_l8);
        if (t1056 == (int)0) {
            return;
        }
        t1059 = (int)((int)&v_l4);
        t1060 = (int)((il2c_vc5*)(t1056))->s9((int)((int)(-1609154664)), (int)(t1059));
        if ((unsigned char)(t1060) != (unsigned char)0) {
            t1063 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1063) + 18) == (unsigned short)(t1038)) {
                t1064 = (int)((C_0041e990*)(t1063))->FUN_0041e990();
                t1067 = (int)(*(int*)((char*)(t1064)));
                *(int*)g_0156c194 = (int)(t1067);
            }
        }
        t1068 = (int)(v_l8);
        if (t1068 == (int)0) {
            return;
        }
        t1071 = (int)((int)&v_l4);
        t1072 = (int)((il2c_vc6*)(t1068))->s9((int)((int)(-42793877)), (int)(t1071));
        if ((unsigned char)(t1072) != (unsigned char)0) {
            t1075 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1075) + 18) == (unsigned short)(t1038)) {
                t1076 = (int)((C_0041e990*)(t1075))->FUN_0041e990();
                t1079 = (int)(*(int*)((char*)(t1076)));
                *(int*)g_0156c198 = (int)(t1079);
            }
        }
    }
    t1080 = (int)(v_l8);
    if (t1080 != (int)0) {
        ((il2c_vc7*)(t1080))->s1();
    }
    return;
}
