// 0x00f05ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f05ee0/s00f05ee0.cpp, src/game/SPEditors/SPSubModeMovie.cpp.
struct il2c_fr0 {
    int v_l172[4];
    int v_l156[4];
    int v_l140[4];
    int v_l124[4];
    int v_l108[4];
    int v_l92[4];
    int v_l76[4];
    int v_l60[7];
    int v_l32[4];
    int v_l16[4];
};
extern "C" void __cdecl FUN_011ac197(...);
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
    virtual void s26(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_013f5b98[];
extern "C" unsigned char g_013fede8[];
extern "C" unsigned char g_013ff3d0[];
extern "C" unsigned char g_013ff3d8[];
extern "C" unsigned char g_013ff3dc[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_0041e050(...);
extern "C" void __cdecl FUN_00472fe0(...);
struct C_0063c750 { void FUN_0063c750(); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006b1f90(...);
extern "C" int __cdecl FUN_0093c570(...);
extern "C" void __stdcall FUN_00f05dc0(unsigned int);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00f05ee0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1022;
    int t1025;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1041;
    int t1045;
    int t1046;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1064;
    int t1065;
    int t1066;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1078;
    int t1083;
    int t1084;
    int t1088;
    int t1092;
    int t1093;
    int t1094;
    int t1095;
    int t1099;
    int t1100;
    int t1101;
    il2c_fr0 fr0;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)&fr0.v_l140);
    t1007 = (int)((int)0);
    t1008 = (int)((int)g_01667bac);
    t1009 = (int)((int)g_01667bad);
    *(unsigned char*)((char*)(t1005) + 195) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1005) + 196) = (unsigned char)((unsigned char)(t1007));
    *(unsigned char*)((char*)(t1005) + 194) = (unsigned char)((unsigned char)(t1007));
    (*(int*)&fr0.v_l140[0]) = (int)(t1008);
    (*(int*)&fr0.v_l140[1]) = (int)(t1008);
    (*(int*)&fr0.v_l140[2]) = (int)(t1009);
    FUN_00f05dc0((unsigned int)(t1006));
    t1013 = (int)(*(int*)((char*)(t1005) + 84));
    t1014 = (int)(t1005 + (int)84);
    t1015 = (int)((int)&fr0.v_l156);
    (*(int*)&fr0.v_l172[0]) = (int)(t1007);
    (*(int*)&fr0.v_l172[1]) = (int)(t1007);
    (*(int*)&fr0.v_l172[2]) = (int)(t1007);
    (*(int*)&fr0.v_l156[0]) = (int)(t1008);
    (*(int*)&fr0.v_l156[1]) = (int)(t1008);
    (*(int*)&fr0.v_l156[2]) = (int)((int)g_01667bae);
    (*(int*)&fr0.v_l172[3]) = (int)(t1014);
    FUN_0041e050((unsigned int)(t1015), (unsigned int)((int)g_013ff3dc), (unsigned int)(t1013));
    t1019 = (int)FUN_006b1f90((unsigned int)((int)&FUN_011ac197));
    if (t1019 != t1007) {
        t1022 = (int)(t1019 + (int)4);
        t1025 = (int)((il2c_vc0*)(t1022))->s3((int)((int)36086238));
    } else {
        t1025 = (int)((int)0);
    }
    t1030 = (int)((int)&fr0.v_l172);
    t1031 = (int)((*(int*)&fr0.v_l156[0]));
    t1032 = (int)(t1025);
    ((il2c_vc1*)(t1032))->s26((int)(t1031), (int)(t1030));
    t1036 = (int)(*(int*)((char*)(t1005) + 140));
    t1037 = (int)((int)&fr0.v_l124);
    (*(int*)&fr0.v_l124[0]) = (int)(t1008);
    (*(int*)&fr0.v_l124[1]) = (int)(t1008);
    (*(int*)&fr0.v_l124[2]) = (int)(t1009);
    (*(int*)&fr0.v_l108[0]) = (int)(t1008);
    (*(int*)&fr0.v_l108[1]) = (int)(t1008);
    (*(int*)&fr0.v_l108[2]) = (int)(t1009);
    (*(int*)&fr0.v_l92[0]) = (int)(t1008);
    (*(int*)&fr0.v_l92[1]) = (int)(t1008);
    (*(int*)&fr0.v_l92[2]) = (int)(t1009);
    (*(int*)&fr0.v_l76[0]) = (int)(t1008);
    (*(int*)&fr0.v_l76[1]) = (int)(t1008);
    (*(int*)&fr0.v_l76[2]) = (int)(t1009);
    (*(int*)&fr0.v_l60[0]) = (int)(t1008);
    (*(int*)&fr0.v_l60[1]) = (int)(t1008);
    (*(int*)&fr0.v_l60[2]) = (int)(t1009);
    (*(int*)&fr0.v_l60[4]) = (int)(t1007);
    (*(int*)&fr0.v_l60[5]) = (int)(t1007);
    (*(int*)&fr0.v_l60[6]) = (int)(t1007);
    (*(int*)&fr0.v_l32[0]) = (int)(t1008);
    (*(int*)&fr0.v_l32[1]) = (int)(t1008);
    (*(int*)&fr0.v_l32[2]) = (int)(t1009);
    FUN_00472fe0((unsigned int)(t1037), (unsigned int)((int)g_013f5b98), (unsigned int)(t1036));
    t1041 = (int)((int)&fr0.v_l108);
    FUN_00472fe0((unsigned int)(t1041), (unsigned int)((int)g_013f5b98), (unsigned int)((int)g_013ff3d8));
    t1045 = (int)(*(int*)((char*)(t1005) + 124));
    t1046 = (int)((int)&fr0.v_l92);
    FUN_00472fe0((unsigned int)(t1046), (unsigned int)((int)g_013f5b98), (unsigned int)(t1045));
    t1050 = (int)((int)&fr0.v_l76);
    FUN_00472fe0((unsigned int)(t1050), (unsigned int)((int)g_013f5b98), (unsigned int)((int)g_013fede8));
    t1054 = (int)((*(int*)&fr0.v_l172[3]));
    t1055 = (int)((int)&fr0.v_l16);
    t1056 = (int)FUN_0093c570((unsigned int)(t1055), (unsigned int)(t1054));
    t1059 = (int)(*(int*)((char*)(t1056)));
    t1060 = (int)((int)&fr0.v_l60);
    FUN_00472fe0((unsigned int)(t1060), (unsigned int)((int)g_013ff3d0), (unsigned int)(t1059));
    t1064 = (int)((*(int*)&fr0.v_l16[2]));
    t1065 = (int)((*(int*)&fr0.v_l16[0]));
    t1066 = (int)(t1064 - t1065);
    if (t1066 > (int)1) {
        if (t1065 != t1007) {
            FUN_00f47380((unsigned int)(t1065));
        }
    }
    t1070 = (int)((*(int*)&fr0.v_l172[0]));
    t1071 = (int)((*(int*)&fr0.v_l172[1]));
    t1072 = (int)((*(int*)&fr0.v_l172[2]));
    (*(int*)&fr0.v_l60[4]) = (int)(t1070);
    t1073 = (int)((*(int*)&fr0.v_l140[0]));
    (*(int*)&fr0.v_l60[5]) = (int)(t1071);
    t1074 = (int)((int)&fr0.v_l32);
    (*(int*)&fr0.v_l60[6]) = (int)(t1072);
    FUN_00472fe0((unsigned int)(t1074), (unsigned int)((int)g_013f5b98), (unsigned int)(t1073));
    t1078 = (int)FUN_0067dcc0();
    t1083 = (int)((int)&fr0.v_l124);
    t1084 = (int)(t1078);
    ((il2c_vc2*)(t1084))->s5((int)((int)90082248), (int)(t1083), (int)(t1007));
    t1088 = (int)((int)&fr0.v_l124);
    ((C_0063c750*)(t1088))->FUN_0063c750();
    t1092 = (int)((*(int*)&fr0.v_l156[2]));
    t1093 = (int)((*(int*)&fr0.v_l156[0]));
    t1094 = (int)(t1092 - t1093);
    t1095 = (int)(t1094 & (int)(-2));
    if (t1095 > (int)2) {
        if (t1093 != t1007) {
            FUN_00f47380((unsigned int)(t1093));
        }
    }
    t1099 = (int)((*(int*)&fr0.v_l140[2]));
    t1100 = (int)((*(int*)&fr0.v_l140[0]));
    t1101 = (int)(t1099 - t1100);
    if (t1101 > (int)1) {
        if (t1100 != t1007) {
            FUN_00f47380((unsigned int)(t1100));
        }
    }
    return;
}
