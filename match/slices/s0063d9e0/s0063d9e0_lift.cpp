// 0x0063d9e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPSubModeMovie.cpp.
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
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_013f5b98[];
extern "C" unsigned char g_013ff3d0[];
extern "C" unsigned char g_013ff3d8[];
extern "C" unsigned char g_013ff3dc[];
extern "C" unsigned char g_01524444[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_0041e050(...);
extern "C" void __cdecl FUN_00472fe0(...);
struct C_0063c750 { void FUN_0063c750(); };
extern "C" void __stdcall FUN_0063d050(unsigned int);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006b1f90(...);
extern "C" int __cdecl FUN_0093c5a0(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0063d9e0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1051;
    int t1055;
    int t1056;
    int t1060;
    int t1061;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1073;
    int t1077;
    int t1078;
    int t1083;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1094;
    int t1095;
    int t1096;
    il2c_fr0 fr0;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)&fr0.v_l140);
    t1007 = (int)((int)0);
    t1008 = (int)((int)g_01667bac);
    t1009 = (int)((int)g_01667bad);
    *(unsigned char*)((char*)(t1005) + 8995) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1005) + 8996) = (unsigned char)((unsigned char)(t1007));
    *(unsigned char*)((char*)(t1005) + 8994) = (unsigned char)((unsigned char)(t1007));
    (*(int*)&fr0.v_l140[0]) = (int)(t1008);
    (*(int*)&fr0.v_l140[1]) = (int)(t1008);
    (*(int*)&fr0.v_l140[2]) = (int)(t1009);
    FUN_0063d050((unsigned int)(t1006));
    t1013 = (int)(t1005 + (int)56);
    t1014 = (int)((int)&fr0.v_l16);
    (*(int*)&fr0.v_l172[0]) = (int)(t1007);
    (*(int*)&fr0.v_l172[1]) = (int)(t1007);
    (*(int*)&fr0.v_l172[2]) = (int)(t1007);
    (*(int*)&fr0.v_l156[0]) = (int)(t1008);
    (*(int*)&fr0.v_l156[1]) = (int)(t1008);
    (*(int*)&fr0.v_l156[2]) = (int)((int)g_01667bae);
    (*(int*)&fr0.v_l172[3]) = (int)(t1013);
    t1015 = (int)FUN_0093c5a0((unsigned int)(t1014), (unsigned int)(t1013), (unsigned int)((int)(-1)));
    t1018 = (int)(*(int*)((char*)(t1015)));
    t1019 = (int)((int)&fr0.v_l156);
    FUN_0041e050((unsigned int)(t1019), (unsigned int)((int)g_013ff3dc), (unsigned int)(t1018));
    t1023 = (int)((*(int*)&fr0.v_l16[2]));
    t1024 = (int)((*(int*)&fr0.v_l16[0]));
    t1025 = (int)(t1023 - t1024);
    t1026 = (int)(t1025 & (int)(-2));
    if (t1026 > (int)2) {
        if (t1024 != t1007) {
            FUN_00f47380((unsigned int)(t1024));
        }
    }
    t1030 = (int)FUN_006b1f90((unsigned int)((int)&FUN_011ac197));
    t1035 = (int)((int)&fr0.v_l172);
    t1036 = (int)((*(int*)&fr0.v_l156[0]));
    t1037 = (int)(t1030);
    ((il2c_vc0*)(t1037))->s26((int)(t1036), (int)(t1035));
    t1041 = (int)(*(int*)((char*)(t1005) + 8956));
    t1042 = (int)((int)&fr0.v_l124);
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
    FUN_00472fe0((unsigned int)(t1042), (unsigned int)((int)g_013f5b98), (unsigned int)(t1041));
    t1046 = (int)((int)&fr0.v_l108);
    FUN_00472fe0((unsigned int)(t1046), (unsigned int)((int)g_013f5b98), (unsigned int)((int)g_013ff3d8));
    t1050 = (int)(*(int*)((char*)(t1005) + 8940));
    t1051 = (int)((int)&fr0.v_l92);
    FUN_00472fe0((unsigned int)(t1051), (unsigned int)((int)g_013f5b98), (unsigned int)(t1050));
    t1055 = (int)((int)(*(int*)g_01524444));
    t1056 = (int)((int)&fr0.v_l76);
    FUN_00472fe0((unsigned int)(t1056), (unsigned int)((int)g_013f5b98), (unsigned int)(t1055));
    t1060 = (int)((*(int*)&fr0.v_l172[3]));
    t1061 = (int)((int)&fr0.v_l60);
    FUN_00472fe0((unsigned int)(t1061), (unsigned int)((int)g_013ff3d0), (unsigned int)(t1060));
    t1065 = (int)((*(int*)&fr0.v_l172[0]));
    t1066 = (int)((*(int*)&fr0.v_l172[1]));
    t1067 = (int)((*(int*)&fr0.v_l172[2]));
    (*(int*)&fr0.v_l60[4]) = (int)(t1065);
    t1068 = (int)((*(int*)&fr0.v_l140[0]));
    (*(int*)&fr0.v_l60[5]) = (int)(t1066);
    t1069 = (int)((int)&fr0.v_l32);
    (*(int*)&fr0.v_l60[6]) = (int)(t1067);
    FUN_00472fe0((unsigned int)(t1069), (unsigned int)((int)g_013f5b98), (unsigned int)(t1068));
    t1073 = (int)FUN_0067dcc0();
    t1077 = (int)((int)&fr0.v_l124);
    t1078 = (int)(t1073);
    ((il2c_vc1*)(t1078))->s5((int)((int)90082248), (int)(t1077), (int)(t1007));
    t1083 = (int)((int)&fr0.v_l124);
    ((C_0063c750*)(t1083))->FUN_0063c750();
    t1087 = (int)((*(int*)&fr0.v_l156[2]));
    t1088 = (int)((*(int*)&fr0.v_l156[0]));
    t1089 = (int)(t1087 - t1088);
    t1090 = (int)(t1089 & (int)(-2));
    if (t1090 > (int)2) {
        if (t1088 != t1007) {
            FUN_00f47380((unsigned int)(t1088));
        }
    }
    t1094 = (int)((*(int*)&fr0.v_l140[2]));
    t1095 = (int)((*(int*)&fr0.v_l140[0]));
    t1096 = (int)(t1094 - t1095);
    if (t1096 > (int)1) {
        if (t1095 != t1007) {
            FUN_00f47380((unsigned int)(t1095));
        }
    }
    return;
}
