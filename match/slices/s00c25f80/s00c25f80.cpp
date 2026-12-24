// 0x00c25f80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c25a50/s00c25a50.cpp, src/game/SPGonzago/SPCreatureCitizen.cpp.
extern "C" void __cdecl FUN_00800780(...);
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
    virtual int s26();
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
    virtual void s8(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};

extern "C" unsigned char g_01581334[];
extern "C" unsigned char g_0168dc98[];
extern "C" unsigned char g_0168dcbc[];
extern "C" unsigned char g_0168dcc0[];
extern "C" unsigned char g_0168dcc4[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_00c0de60 { void FUN_00c0de60(unsigned int, unsigned int); };
struct C_00c0dfb0 { int FUN_00c0dfb0(unsigned int); };
struct C_00c0fa70 { int FUN_00c0fa70(unsigned int, unsigned int); };
struct C_00c15150 { void FUN_00c15150(unsigned int, unsigned int); };
struct C_00c17d60 { void FUN_00c17d60(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c23f80 { void FUN_00c23f80(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c24040 { void FUN_00c24040(unsigned int); };

extern "C" void __fastcall FUN_00c25f80(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1022;
    int t1023;
    int t1029;
    float v_l60;
    int t1033;
    int t1034;
    int t1037;
    int t1040;
    int t1044;
    int t1049;
    float t1053;
    float t1054;
    float t1056;
    float t1058;
    int t1059;
    float t1070;
    int t1078;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00c0fa70*)((int)(self)))->FUN_00c0fa70((unsigned int)((int)&FUN_00800780), (unsigned int)((int)0));
    if (t1003 != (int)0) {
        t1009 = (int)(t1002 + (int)192);
        do {
            t1010 = (int)(*(int*)((char*)(t1003)));
            if (t1010 == (int)(-1)) {
                t1010 = (int)(*(int*)((char*)(t1002) + 4036));
            }
            t1011 = (int)(t1002);
            ((C_00c24040*)(t1011))->FUN_00c24040((unsigned int)(t1010));
            t1015 = (int)(t1010 + (int)41112320);
            t1016 = (int)(t1002);
            ((C_00c15150*)(t1016))->FUN_00c15150((unsigned int)(t1015), (unsigned int)((int)1));
            if (t1010 == (int)*(int*)((char*)(t1002) + 4036)) {
                *(int*)((char*)(t1002) + 4092) = (int)((int)0);
            }
            t1022 = (int)(t1009);
            t1023 = (int)((il2c_vc0*)(t1022))->s26();
            t1029 = (int)(t1002);
            v_l60 = ((float)(*(float*)((char*)(t1023) + 20) - (float)*(float*)((char*)(t1023) + 8)) * *(float*)g_01581334);
            ((C_00c17d60*)(t1029))->FUN_00c17d60((unsigned int)((int)0), (unsigned int)(t1010), (unsigned int)((int)0), (unsigned int)(t1015), (unsigned int)((int)1));
            t1033 = (int)(t1002);
            t1034 = (int)((C_00c0dfb0*)(t1033))->FUN_00c0dfb0((unsigned int)(t1015));
            t1037 = (int)(t1034);
            if (t1037 != (int)0) {
                if ((int)*(int*)((char*)(t1002) + 4116) != (int)0) {
                    t1040 = (int)(((int)(*(int*)((char*)(t1037) + 8))) * (int)700);
                    t1044 = (int)(t1002);
                    ((C_00c0de60*)(t1044))->FUN_00c0de60((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 2900)))) + 380)))) + 740)))) + t1040)))), (unsigned int)(t1037));
                    t1049 = (int)(t1002);
                    ((C_00c23f80*)(t1049))->FUN_00c23f80((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)(((int)(*(int*)((char*)(t1037) + 8)))), (unsigned int)((int)0));
                    if ((int)*(int*)((char*)(t1037) + 140) != (int)0) {
                        int v_l36[9];
                        int v_l56[5];
                        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(((int)((int)0))));
                        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
                        (*(float*)&v_l56[1]) = (*(float*)g_0168dcbc);
                        (*(float*)&v_l56[2]) = (*(float*)g_0168dcc0);
                        (*(float*)&v_l56[3]) = (*(float*)g_0168dcc4);
                        (*(float*)&v_l56[4]) = (1.0f);
                        t1059 = (int)((int)&v_l36);
                        ((C_0041cb40*)(t1059))->FUN_0041cb40((unsigned int)((int)g_0168dc98));
                        ((il2c_vc1*)(((int)(*(int*)((char*)(t1037) + 140)))))->s8((int)(((int)((int)&v_l56))));
                        t1070 = v_l60;
                        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
                        (*(float*)&v_l56[4]) = t1070;
                        ((il2c_vc2*)((int)(*(int*)((char*)(t1037) + 140))))->s6((int)(((int)((int)&v_l56))));
                    }
                }
            }
            t1078 = (int)(t1002);
            t1003 = (int)((C_00c0fa70*)(t1078))->FUN_00c0fa70((unsigned int)((int)&FUN_00800780), (unsigned int)((int)0));
        } while (t1003 != (int)0);
    }
    return;
}
