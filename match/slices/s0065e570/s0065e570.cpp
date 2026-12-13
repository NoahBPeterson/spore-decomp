// 0x0065e570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0065df30/s0065df30.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00553510 { int FUN_00553510(unsigned int, unsigned int); };
struct C_00553750 { void FUN_00553750(unsigned int, unsigned int, unsigned int); };
struct C_0065cae0 { void FUN_0065cae0(); };
struct C_0065cb90 { void FUN_0065cb90(); };
struct C_0065cc50 { void FUN_0065cc50(); };
struct C_0065ccd0 { int FUN_0065ccd0(unsigned int, unsigned int); };
struct C_0065d260 { void FUN_0065d260(); };
struct C_0065d6a0 { void FUN_0065d6a0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e99140(...);

struct il2c_m1_0065e570 {
    __forceinline void f() {
        if (((int)(*(int*)((char*)this))) != (int)0) {
            ((il2c_vc0*)(((int)(*(int*)((char*)this)))))->s1();
        }
    }
};

extern "C" bool __fastcall FUN_0065e570(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1018;
    int t1021;
    int t1033;
    int t1040;
    int t1042;
    int t1049;
    int t1051;
    int t1055;
    int t1062;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1072;
    int t1073;
    unsigned int t1074;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1083;
    int t1087;
    bool t1092;
    bool t1095;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    t1006 = (int)(t1004);
    t1007 = (int)((C_0065ccd0*)(t1006))->FUN_0065ccd0((unsigned int)(t1005), (unsigned int)(a8));
    t1011 = (int)(((int)(*(int*)((char*)(t1004) + 200))) - (int)*(int*)((char*)(t1004) + 196));
    t1012 = (int)(t1007);
    t1013 = (int)(t1011 >> (int)4);
    if ((unsigned int)(t1012) < (unsigned int)(t1013)) {
        int v_l12[3];
        t1016 = (int)(t1004 + (int)216);
        t1018 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1016) + 4)))) + (((int)(*(int*)((char*)(t1016) + 8))))*4));
        t1021 = (int)((C_00553510*)(t1016))->FUN_00553510((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&a4))));
        if ((int)*(int*)((char*)(t1021)) != t1018) {
            *(unsigned char*)&v_l12[0] = (unsigned char)((int)0);
            ((C_00553750*)(((int)(t1004 + (int)280))))->FUN_00553750((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&a4))), (unsigned int)(((int)((*(int*)&v_l12[0])))));
        }
        t1033 = (int)(t1004 + (int)248);
        ((C_00553510*)(t1033))->FUN_00553510((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&a4))));
        t1040 = (int)((*(int*)&v_l12[0]));
        if (t1040 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1033) + 4)))) + (((int)(*(int*)((char*)(t1033) + 8))))*4)) {
            t1042 = (int)((int)&a4);
            ((C_0065d6a0*)(t1033))->FUN_0065d6a0((unsigned int)(t1042), (unsigned int)(t1040), (unsigned int)(((int)((*(int*)&v_l12[1])))));
        }
        t1049 = (int)(((int)(t1012) * 16) + (int)*(int*)((char*)(t1004) + 196));
        t1051 = (int)(t1049 + (int)16);
        if ((unsigned int)(t1051) < (unsigned int)(((int)(*(int*)((char*)(t1004) + 200))))) {
            FUN_00e99140((unsigned int)(t1051), (unsigned int)(((int)(*(int*)((char*)(t1004) + 200)))), (unsigned int)(t1049));
        }
        *(int*)((char*)(t1004) + 200) += (int)(-16);
        t1055 = (int)(*(volatile int*)((char*)(t1004) + 200));
        ((il2c_m1_0065e570*)((int)(t1055 + (int)12)))->f();
        t1062 = (int)(t1004);
        ((C_0065cae0*)(t1062))->FUN_0065cae0();
        t1067 = (int)(((int)(*(int*)((char*)(t1004) + 200))) - (int)*(int*)((char*)(t1004) + 196));
        t1068 = (int)(*(int*)((char*)(t1004) + 180));
        t1069 = (int)(t1068 - (int)*(int*)((char*)(t1004) + 176));
        t1070 = (int)(t1067 >> (int)4);
        t1072 = (int)(t1069 >> (int)2);
        t1073 = (int)(t1070);
        t1074 = (unsigned int)((unsigned int)(t1073) / (unsigned int)(t1072));
        t1076 = (int)((int)(t1074));
        t1077 = (int)(t1076 * t1072);
        *(int*)((char*)(t1004) + 168) = (int)((int)(t1074));
        if (t1077 != t1070) {
            t1078 = (int)((int)(t1074) + (int)1);
            *(int*)((char*)(t1004) + 168) = (int)(t1078);
        }
        t1079 = (int)(t1004);
        ((C_0065cc50*)(t1079))->FUN_0065cc50();
        t1083 = (int)(t1004);
        ((C_0065d260*)(t1083))->FUN_0065d260();
        t1087 = (int)(t1004);
        ((C_0065cb90*)(t1087))->FUN_0065cb90();
        t1092 = true;
        return (bool)(t1092);
    }
    t1095 = false;
    return (bool)(t1095);
}
