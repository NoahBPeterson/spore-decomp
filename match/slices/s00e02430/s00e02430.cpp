// 0x00e02430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e01750/s00e01750.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
extern "C" void __cdecl FUN_00e01cc0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0147f1e4[];
extern "C" unsigned char g_0147f1fc[];
extern "C" unsigned char g_015a486c[];
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_00810000 { int FUN_00810000(); };
struct C_00810090 { void FUN_00810090(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_00835cc0 { int FUN_00835cc0(); };
struct C_00835ed0 { int FUN_00835ed0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
struct C_00e01990 { void FUN_00e01990(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00e02430(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1030;
    int t1034;
    int t1038;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1058;
    int t1062;
    int t1063;
    int t1071;
    int t1074;
    int t1077;
    int t1078;
    int t1081;
    int t1082;
    int t1085;
    int t1091;
    int t1095;
    int t1096;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_0147f1fc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1005 != (int)0) {
        t1008 = (int)(t1005);
        t1009 = (int)((C_00810000*)(t1008))->FUN_00810000();
        t1012 = (int)(t1009);
    } else {
        t1012 = (int)((int)0);
    }
    t1013 = (int)(*(int*)((char*)(t1004) + 16));
    if (t1012 != t1013) {
        if (t1012 != (int)0) {
            t1016 = (int)(t1012);
            ((il2c_vc0*)(t1016))->s1();
        }
        *(int*)((char*)(t1004) + 16) = (int)(t1012);
        if (t1013 != (int)0) {
            t1022 = (int)(t1013);
            ((il2c_vc1*)(t1022))->s2();
        }
    }
    t1026 = (int)(*(int*)((char*)(t1004) + 16));
    ((C_008120d0*)(t1026))->FUN_008120d0((unsigned int)((int)g_015a486c), (unsigned int)((int)1), (unsigned int)((int)1595669520));
    t1030 = (int)(*(int*)((char*)(t1004) + 16));
    ((C_00810090*)(t1030))->FUN_00810090((unsigned int)((int)&FUN_00e01cc0), (unsigned int)(t1004));
    t1034 = (int)(t1004);
    ((C_00e01990*)(t1034))->FUN_00e01990();
    t1038 = (int)FUN_009512c0();
    t1041 = (int)FUN_009512d0((unsigned int)((int)104), (unsigned int)((int)4), (unsigned int)((int)g_0147f1e4), (unsigned int)(t1038));
    if (t1041 != (int)0) {
        t1044 = (int)(t1041);
        t1045 = (int)((C_00835cc0*)(t1044))->FUN_00835cc0();
        t1048 = (int)(t1045);
    } else {
        t1048 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1004) + 60));
    if (t1048 != t1049) {
        if (t1048 != (int)0) {
            t1052 = (int)(t1048);
            ((il2c_vc2*)(t1052))->s0();
        }
        *(int*)((char*)(t1004) + 60) = (int)(t1048);
        if (t1049 != (int)0) {
            t1058 = (int)(t1049);
            ((il2c_vc3*)(t1058))->s1();
        }
    }
    t1062 = (int)(*(int*)((char*)(t1004) + 60));
    t1063 = (int)(t1004 + (int)40);
    ((C_00835ed0*)((int)(t1062)))->FUN_00835ed0((unsigned int)((int)((C_006b55c0*)(t1063))->FUN_006b55c0()), (unsigned int)((int)(-1)), (unsigned int)((int)1));
    t1071 = (int)FUN_009512c0();
    t1074 = (int)FUN_009512d0((unsigned int)((int)104), (unsigned int)((int)4), (unsigned int)((int)g_0147f1e4), (unsigned int)(t1071));
    if (t1074 != (int)0) {
        t1077 = (int)(t1074);
        t1078 = (int)((C_00835cc0*)(t1077))->FUN_00835cc0();
        t1081 = (int)(t1078);
    } else {
        t1081 = (int)((int)0);
    }
    t1082 = (int)(*(int*)((char*)(t1004) + 84));
    if (t1081 != t1082) {
        if (t1081 != (int)0) {
            t1085 = (int)(t1081);
            ((il2c_vc4*)(t1085))->s0();
        }
        *(int*)((char*)(t1004) + 84) = (int)(t1081);
        if (t1082 != (int)0) {
            t1091 = (int)(t1082);
            ((il2c_vc5*)(t1091))->s1();
        }
    }
    t1095 = (int)(*(int*)((char*)(t1004) + 84));
    t1096 = (int)(t1004 + (int)64);
    ((C_00835ed0*)((int)(t1095)))->FUN_00835ed0((unsigned int)((int)((C_006b55c0*)(t1096))->FUN_006b55c0()), (unsigned int)((int)(-1)), (unsigned int)((int)1));
    return;
}

