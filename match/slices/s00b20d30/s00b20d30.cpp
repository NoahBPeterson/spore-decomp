// 0x00b20d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b1fd50/s00b1fd50.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
extern "C" void __cdecl FUN_01186577(...);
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
    virtual int s11();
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
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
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

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
struct C_00421cf0 { void FUN_00421cf0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b2bf40 { void FUN_00b2bf40(unsigned int); };

extern "C" void __fastcall FUN_00b20d30(char* self, int edx_unused, int a4)
{
    int hs_a4;
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1015;
    int v_l64[16];
    int t1019;
    int t1020;
    int t1022;
    int t1027;
    int t1028;
    int t1032;
    int t1038;
    int t1044;
    int t1045;
    int t1049;
    int t1054;
    int t1062;
    int t1066;
    int t1067;
    int t1073;
    int t1077;
    int t1078;
    int t1081;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self));
    if (t1002 != t1004) {
        t1009 = (int)(t1002);
        t1010 = (int)((il2c_vc0*)(t1009))->s11();
        if ((unsigned char)(t1010) == (unsigned char)0) {
            t1015 = (int)(t1002);
            ((il2c_vc1*)(t1015))->s8();
            (*(int*)&v_l64[12]) = (int)(t1004);
            (*(int*)&v_l64) = (int)((int)g_013eb90c);
            t1019 = (int)((int)0);
            t1020 = (int)((int)&v_l64[1]);
            _InterlockedExchange((long volatile*)(t1020), (long)(t1019));
            (*(int*)&v_l64) = (int)((int)g_013eb844);
            (*(int*)&v_l64[14]) = (int)(t1004);
            (*(int*)&v_l64[2]) = (int)((int)4);
            (*(int*)&v_l64[4]) = (int)(t1002);
            t1022 = (int)FUN_0067dcc0();
            t1027 = (int)((int)&v_l64);
            t1028 = (int)(t1022);
            ((il2c_vc2*)(t1028))->s5((int)((int)27271582), (int)(t1027), (int)(t1004));
            t1032 = (int)((int)&v_l64);
            ((C_00421cf0*)(t1032))->FUN_00421cf0();
            t1038 = (int)(t1002);
            ((il2c_vc3*)(t1038))->s17();
            t1044 = (int)(t1002);
            t1045 = (int)((il2c_vc4*)(t1044))->s3((int)((int)&FUN_01186577));
            if (t1045 != t1004) {
                t1049 = (int)(t1045);
                ((il2c_vc5*)(t1049))->s41();
            }
            *(unsigned char*)((char*)(t1002) + 33) = (unsigned char)((int)1);
            int* lq1 = (int*)((char*)(t1002) + 44);
            t1054 = (int)(*lq1);
            if (t1054 != t1004) {
                *(int*)((char*)(t1002) + 44) = (int)(t1004);
                ((il2c_vc6*)(t1054))->s1();
            }
            t1062 = (int)(t1002);
            *(int*)&(hs_a4) = (int)(t1002);
            ((il2c_vc7*)(t1062))->s0();
            t1066 = (int)((int)&hs_a4);
            t1067 = (int)(t1006 + (int)268);
            ((C_00b2bf40*)(t1067))->FUN_00b2bf40((unsigned int)(t1066));
            t1073 = (int)(t1002);
            ((il2c_vc8*)(t1073))->s1();
            t1077 = (int)(*(int*)((char*)(t1002) + 12));
            if (t1077 == t1004) {
                if ((int)*(int*)((char*)(t1002) + 16) == t1004) {
                    return;
                }
            }
            t1078 = (int)(*(int*)((char*)(t1002) + 16));
            *(int*)((char*)(t1078)) = (int)(t1077);
            *(int*)((char*)(t1077) + 4) = (int)(t1078);
            t1081 = (int)(t1002);
            *(int*)((char*)(t1002) + 12) = (int)(t1004);
            *(int*)((char*)(t1002) + 16) = (int)(t1004);
            ((il2c_vc9*)(t1081))->s1();
        }
    }
    return;
}
