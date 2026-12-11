// 0x00b27360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b26fb0/s00b26fb0.cpp.
extern "C" void __cdecl FUN_013c2230(...);
extern "C" void __cdecl FUN_013c2240(...);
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_0145f8e0[];
extern "C" unsigned char g_0145f948[];
extern "C" unsigned char g_0145f958[];
extern "C" unsigned char g_0145faf0[];
extern "C" unsigned char g_0167df70[];
extern "C" unsigned char g_0167df88[];
extern "C" unsigned char g_0167e06c[];
extern "C" unsigned char g_0167e080[];
extern "C" unsigned char g_0167e094[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0057cba0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00688cb0(...);
struct C_00692850 { void FUN_00692850(); };
struct C_00692f60 { void FUN_00692f60(unsigned int); };
struct C_0093a1a0 { void FUN_0093a1a0(unsigned int); };
struct C_00ab30c0 { int FUN_00ab30c0(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" void __cdecl FUN_011e07ef(...);

extern "C" void __fastcall FUN_00b27360(char* self, int edx_unused)
{
    char* il2c_r0;
    int t1002;
    int t1005;
    unsigned char t1;
    int t1006;
    int t1013;
    int t1014;
    int t1017;
    int t1021;
    unsigned char t9;
    int t1022;
    int t1029;
    int t1030;
    int t1033;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t19;
    int t1043;
    int t1044;
    int t1045;
    int t1049;
    int v_l16[4];
    int t1050;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1066;
    int t1070;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1083;
    t1002 = (int)((int)1);
    t1005 = (int)((int)(self));
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_0167e094) & (unsigned char)(t1002));
    if (t1 == (unsigned char)0) {
        *(int*)g_0167e094 = (int)((int)(*(int*)g_0167e094) | t1002);
        t1006 = (int)((int)g_0167e080);
        ((C_00692f60*)(t1006))->FUN_00692f60((unsigned int)((int)0));
        *(int*)g_0167e080 = (int)((int)g_0145f948);
        FUN_011e07ef((unsigned int)((int)&FUN_013c2240));
    }
    t1013 = (int)((int)g_0167e080);
    t1014 = (int)((C_00ab30c0*)(t1013))->FUN_00ab30c0();
    if ((unsigned char)(t1014) == (unsigned char)0) {
        t1017 = (int)((int)g_0167e080);
        ((C_00692850*)(t1017))->FUN_00692850();
    }
    t1021 = (int)((int)2);
    t9 = (unsigned char)((unsigned char)(*(unsigned char*)g_0167e094) & (unsigned char)(t1021));
    if (t9 == (unsigned char)0) {
        *(int*)g_0167e094 = (int)((int)(*(int*)g_0167e094) | t1021);
        t1022 = (int)((int)g_0167e06c);
        ((C_00692f60*)(t1022))->FUN_00692f60((unsigned int)((int)0));
        *(int*)g_0167e06c = (int)((int)g_0145f958);
        FUN_011e07ef((unsigned int)((int)&FUN_013c2230));
    }
    t1029 = (int)((int)g_0167e06c);
    t1030 = (int)((C_00ab30c0*)(t1029))->FUN_00ab30c0();
    if ((unsigned char)(t1030) == (unsigned char)0) {
        t1033 = (int)((int)g_0167e06c);
        ((C_00692850*)(t1033))->FUN_00692850();
    }
    t1037 = (int)FUN_00688cb0();
    t1040 = (int)(t1037);
    if ((unsigned short)*(unsigned short*)((char*)(t1037)) != (unsigned short)0) {
        do {
            t1040 = (int)(t1040 + t1021);
        } while ((unsigned short)*(unsigned short*)((char*)(t1040)) != (unsigned short)0);
    }
    t1041 = (int)(t1040 - t1037);
    t1042 = (int)(t1041 >> (int)1);
    t19 = (int)(t1042 * (int)2);
    t1043 = (int)(t1037 + t19);
    t1044 = (int)(t1005 + (int)48);
    t1045 = (int)(t1044);
    ((C_00423650*)(t1045))->FUN_00423650((unsigned int)(t1037), (unsigned int)(t1043));
    t1049 = (int)((int)&v_l16);
    t1050 = (int)FUN_0057cba0((unsigned int)(t1049), (unsigned int)(t1044), (unsigned int)((int)g_0145faf0));
    if (t1050 != t1044) {
        t1053 = (int)(*(int*)((char*)(t1050) + 4));
        t1054 = (int)(*(int*)((char*)(t1050)));
        t1055 = (int)(t1044);
        ((C_00423650*)(t1055))->FUN_00423650((unsigned int)(t1054), (unsigned int)(t1053));
    }
    t1059 = (int)((*(int*)&v_l16[2]));
    t1060 = (int)((*(int*)&v_l16[0]));
    t1061 = (int)(t1059 - t1060);
    t1062 = (int)(t1061 & (int)(-2));
    if (t1062 > t1021) {
        if (t1060 != (int)0) {
            FUN_00f47380((unsigned int)(t1060));
        }
    }
    t1066 = (int)((int)g_0167df70);
    ((C_0093a1a0*)(t1066))->FUN_0093a1a0((unsigned int)((int)4));
    t1070 = (int)((int)g_0167df88);
    ((C_0093a1a0*)(t1070))->FUN_0093a1a0((unsigned int)((int)4));
    t1074 = (int)(t1005 + (int)(-4));
    t1075 = (int)FUN_0067dcc0();
    t1078 = (int)(t1075);
    il2c_r0 = (char*)(t1005) + 28;
    *(int*)(il2c_r0) = (int)(t1078);
    *(int*)(il2c_r0 + 4) = (int)(t1074);
    *(int*)(il2c_r0 + 8) = (int)((int)g_0145f8e0);
    *(int*)(il2c_r0 + 12) = (int)((int)4);
    *(int*)(il2c_r0 + 16) = (int)((int)0);
    if (*(int*)(il2c_r0) != (int)0) {
        if (*(int*)(il2c_r0 + 4) != (int)0) {
            t1079 = (int)((int)0);
            do {
                t1080 = (int)(*(int*)((char*)(t1079) + (int)g_0145f8e0));
                t1083 = (int)(t1078);
                t1075 = (int)((il2c_vc0*)(t1083))->s9((int)(t1074), (int)(t1080));
                t1079 = (int)(t1079 + (int)4);
            } while ((unsigned int)(t1079) < (unsigned int)16);
        }
    }
    return;
}
