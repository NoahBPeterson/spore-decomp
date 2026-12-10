// 0x00e03620: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e033d0/s00e033d0.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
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
    virtual void s9(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual int s8();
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
    virtual int s8();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0147f238[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067de40(...);
struct C_00810000 { int FUN_00810000(); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00dd12f0(...);
struct C_00e02af0 { int FUN_00e02af0(); };
extern "C" void __cdecl FUN_00e09600(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00e03620(char* self, int edx_unused, int a4)
{
    char* il2c_r0;
    int t1004;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1040;
    int t1044;
    bool t1045;
    int t1047;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1062;
    int t1064;
    int t1067;
    int t1068;
    int t1072;
    int t1074;
    int t1078;
    bool t1085;
    t1004 = (int)((int)(self));
    FUN_00dd12f0();
    FUN_00e09600();
    t1011 = (int)FUN_0067dcc0();
    t1014 = (int)(t1011);
    il2c_r0 = (char*)(t1004) + 84;
    *(int*)(il2c_r0) = (int)(t1014);
    *(int*)(il2c_r0 + 4) = (int)(t1004);
    *(int*)(il2c_r0 + 8) = (int)((int)g_0147f238);
    *(int*)(il2c_r0 + 12) = (int)((int)11);
    *(int*)(il2c_r0 + 16) = (int)((int)0);
    if (*(int*)(il2c_r0) != (int)0) {
        if (*(int*)(il2c_r0 + 4) != (int)0) {
            t1015 = (int)((int)0);
            do {
                t1016 = (int)(*(int*)((char*)(t1015) + (int)g_0147f238));
                t1019 = (int)(t1014);
                ((il2c_vc0*)(t1019))->s9((int)(t1004), (int)(t1016));
                t1015 = (int)(t1015 + (int)4);
            } while ((unsigned int)(t1015) < (unsigned int)44);
        }
    }
    t1023 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1023 != (int)0) {
        t1026 = (int)(t1023);
        t1027 = (int)((C_00810000*)(t1026))->FUN_00810000();
        t1030 = (int)(t1027);
    } else {
        t1030 = (int)((int)0);
    }
    t1031 = (int)(*(int*)((char*)(t1004) + 8));
    if (t1030 != t1031) {
        if (t1030 != (int)0) {
            t1034 = (int)(t1030);
            ((il2c_vc1*)(t1034))->s1();
        }
        *(int*)((char*)(t1004) + 8) = (int)(t1030);
        if (t1031 != (int)0) {
            t1040 = (int)(t1031);
            ((il2c_vc2*)(t1040))->s2();
        }
    }
    t1044 = (int)(*(int*)((char*)(t1004) + 8));
    t1045 = false;
    if (t1044 != (int)0) {
        t1047 = (int)((C_008120d0*)(t1044))->FUN_008120d0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)((int)786273738));
        do {
            if ((unsigned char)(t1047) != (unsigned char)0) {
                t1050 = (int)(t1004);
                t1051 = (int)((C_00e02af0*)(t1050))->FUN_00e02af0();
                if ((unsigned char)(t1051) != (unsigned char)0) {
                    t1045 = true;
                    break;
                }
            }
            t1045 = false;
        } while (0);
    }
    t1054 = (int)(t1004 + (int)12);
    t1055 = (int)FUN_0067de40();
    if (t1055 != (int)0) {
        t1058 = (int)FUN_0067de40();
        t1062 = (int)(t1058);
        t1064 = (int)((il2c_vc3*)(t1062))->s8();
        if (t1064 != (int)0) {
            if (t1054 != (int)0) {
                t1067 = (int)(t1054 + (int)4);
            } else {
                t1067 = (int)((int)0);
            }
            t1068 = (int)FUN_0067de40();
            t1072 = (int)(t1068);
            t1074 = (int)((il2c_vc4*)(t1072))->s8();
            t1078 = (int)(t1074);
            ((il2c_vc5*)(t1078))->s7((int)(t1067));
        }
    }
    t1085 = t1045;
    return t1085;
}
