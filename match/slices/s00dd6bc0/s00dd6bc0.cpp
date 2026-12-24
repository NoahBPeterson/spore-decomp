// 0x00dd6bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dd6a70/s00dd6a70.cpp, src/game/SPGonzago/SPUIEventLog.cpp.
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
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual void s23(int);
};
struct il2c_gm3 { void m(unsigned int); };
typedef void (il2c_gm3::*il2c_gp3)(unsigned int);
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_007f6210 { void FUN_007f6210(unsigned int, unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00dd6bc0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1004;
    int v_l28[2];
    int t1005;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    unsigned char t5;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1032;
    int v_l20[5];
    int t1033;
    int t1037;
    int t1041;
    int t1044;
    int t1047;
    int t1051;
    int t1053;
    int t1054;
    int t1058;
    int t1062;
    int t1063;
    int t1067;
    int t1071;
    int t1072;
    int t1076;
    int t1080;
    t1001 = (int)((int)&a4);
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&v_l28);
    t1005 = (int)(t1003 + (int)40);
    (*(int*)&v_l28[1]) = (int)(t1005);
    ((C_00e5c780*)(t1005))->FUN_00e5c780((unsigned int)(t1004), (unsigned int)(t1001));
    t1009 = (int)((*(int*)&v_l28[0]));
    t1010 = (int)(t1003 + (int)44);
    if (t1009 != t1010) {
        t1014 = (int)(*(int*)((char*)(t1009) + 20));
        t1015 = (int)(*(int*)((char*)(t1014) + 12));
        t1016 = (int)((unsigned int)(t1015) >> (int)9);
        t5 = (unsigned char)((unsigned char)(t1016) & (unsigned char)1);
        if (t5 != (unsigned char)0) {
            *(int*)((char*)(t1003) + 100) -= (int)1;
        }
        t1017 = (int)(*(int*)((char*)(t1003) + 104));
        if (t1017 != (int)0) {
            ((C_007f6210*)(t1017))->FUN_007f6210((unsigned int)(t1014), (unsigned int)((int)(-1)));
        }
        t1021 = (int)(*(int*)((char*)(t1014) + 100));
        if (t1021 != (int)0) {
            t1022 = (int)(*(int*)((char*)(t1014) + 92));
            t1023 = (int)(*(int*)((char*)(t1014) + 72));
            ((void (__cdecl*)(int, int))(t1021))((int)(t1023), (int)(t1022));
        }
        t1027 = (int)(*(int*)((char*)(t1014) + 120));
        t1028 = (int)((C_008105b0*)(t1027))->FUN_008105b0((unsigned int)((int)56551700), (unsigned int)((int)1));
        t1032 = (int)(t1028);
        (*(int*)&v_l20[0]) = (int)(t1032);
        t1033 = (int)((C_008105b0*)((int)(*(int*)((char*)(t1014) + 120))))->FUN_008105b0((unsigned int)((int)45590801), (unsigned int)((int)1));
        (*(int*)&v_l20[1]) = (int)(t1033);
        t1037 = (int)((C_008105b0*)((int)(*(int*)((char*)(t1014) + 120))))->FUN_008105b0((unsigned int)((int)75318152), (unsigned int)((int)1));
        (*(int*)&v_l20[2]) = (int)(t1037);
        t1041 = (int)((C_008105b0*)((int)(*(int*)((char*)(t1014) + 120))))->FUN_008105b0((unsigned int)((int)67110216), (unsigned int)((int)1));
        (*(int*)&v_l20[3]) = (int)(t1041);
        (*(int*)&v_l20[4]) = (int)((int)0);
        t1044 = (int)((int)&v_l20);
        if (t1032 != (int)0) {
            do {
                t1047 = (int)(t1032);
                ((il2c_vc0*)(t1047))->s31((int)((int)1), (int)((int)1));
                t1051 = (int)(*(int*)((char*)(t1032)));
                t1053 = (int)(t1032);
                t1054 = (int)((il2c_vc1*)(t1053))->s7();
                t1058 = (int)(t1054 - (int)67110216);
                t1062 = (int)(((int)(t1058) != (int)((int)0)) ? (int)((int)(-1)) : (int)((int)16777215));
                t1063 = (int)(t1032);
                (((il2c_gm3*)(t1063))->*(*(il2c_gp3*)&(*(int*)((char*)(t1051) + 92))))((int)(t1062));
                t1067 = (int)(*(int*)((char*)(t1003) + 104));
                ((C_007f6210*)(t1067))->FUN_007f6210((unsigned int)(t1032), (unsigned int)((int)(-1)));
                t1044 = (int)(t1044 + (int)4);
                t1032 = (int)(*(int*)((char*)(t1044)));
            } while (t1032 != (int)0);
        }
        t1071 = (int)((*(int*)&v_l28[0]));
        t1072 = *(volatile int*)&v_l28[1];
        *(int*)((char*)(t1072) + 20) -= (int)1;
        FUN_00921580((unsigned int)(t1071));
        t1076 = (int)(t1072 + (int)4);
        FUN_00921880((unsigned int)(t1071), (unsigned int)(t1076));
        t1080 = (int)(*(int*)((char*)(t1071) + 20));
        if (t1080 != (int)0) {
            ((il2c_vc4*)(t1080))->s1();
        }
        FUN_00f47380((unsigned int)(t1071));
    }
    return;
}
