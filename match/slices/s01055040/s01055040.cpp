// 0x01055040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01054110/s01054110.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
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
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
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
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_gm4 { void m(unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int);
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_gm6 { void m(unsigned int); };
typedef void (il2c_gm6::*il2c_gp6)(unsigned int);
struct il2c_vc7 {
    virtual void s0();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f94d4[];
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00cb5cf0 { void FUN_00cb5cf0(unsigned int); };
struct C_00cb6090 { void FUN_00cb6090(); };

extern "C" bool __stdcall FUN_01055040(int a4, int a8)
{
    int t1002;
    int t1049;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    int t1023;
    int t1026;
    int t1031;
    int t1037;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1051;
    int t1053;
    int t1054;
    int t1058;
    int t1062;
    int t1066;
    int t1070;
    int t1076;
    int t1082;
    bool t1088;
    bool t1090;
    if ((int)(*(int*)((char*)((int)(a4)) + 276)) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 276));
        t1049 = (int)((il2c_vc0*)(t1002))->s46((int)((int)g_013f94d4));
        if (t1049 != (int)0) {
            t1010 = (int)FUN_00b3d300();
            t1013 = (int)(t1010);
            t1014 = (int)((C_00b20c60*)(t1013))->FUN_00b20c60((unsigned int)((int)68579718));
            if (t1014 != (int)0) {
                t1018 = (int)(t1014);
                t1020 = (int)((il2c_vc1*)(t1018))->s3((int)((int)68579732));
                t1023 = (int)(t1020);
            } else {
                t1023 = (int)((int)0);
            }
            if (t1023 != (int)0) {
                t1026 = (int)(t1023);
                ((il2c_vc2*)(t1026))->s0();
            }
            t1031 = (int)(t1023);
            ((C_00cb5cf0*)(t1031))->FUN_00cb5cf0((unsigned int)((int)(a4)));
            t1037 = (int)(*(int*)((char*)(t1023) + 52));
            t1039 = (int)(t1023 + (int)52);
            t1040 = (int)(t1037 + (int)56);
            t1041 = (int)((il2c_vc3*)(((int)(*(int*)((char*)((int)(a4)) + 276)))))->s11();
            t1045 = (int)(t1039);
            (((il2c_gm4*)(t1045))->*(*(il2c_gp4*)&(*(int*)((char*)(t1040)))))((unsigned int)(t1041));
            t1051 = (int)(*(int*)((char*)(t1023)));
            t1053 = (int)(t1051 + (int)72);
            t1058 = (int)(t1023);
            (((il2c_gm6*)(t1058))->*(*(il2c_gp6*)&(*(int*)((char*)(t1053)))))((unsigned int)(((int)((il2c_vc5*)(t1049))->s4())));
            t1062 = (int)(t1023);
            ((C_00cb6090*)(t1062))->FUN_00cb6090();
            t1066 = (int)(*(int*)((char*)((int)(a4)) + 288));
            if (t1023 != t1066) {
                t1070 = (int)(t1023);
                ((il2c_vc7*)(t1070))->s0();
                *(int*)((char*)((int)(a4)) + 288) = (int)(t1023);
                if (t1066 != (int)0) {
                    t1076 = (int)(t1066);
                    ((il2c_vc8*)(t1076))->s1();
                }
            }
            t1082 = (int)(t1023);
            ((il2c_vc9*)(t1082))->s1();
            t1088 = true;
            return (bool)(t1088);
        }
    }
    t1090 = false;
    return (bool)(t1090);
}
