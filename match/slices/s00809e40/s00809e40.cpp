// 0x00809e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00809700/s00809700.cpp, src/game/Spui/SPUIHelpers.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual int s33();
};
struct il2c_vc3 {
    virtual void s0();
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual int s62(int);
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc9 {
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
    virtual void s19(int, int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_008050b0(...);
extern "C" int __cdecl FUN_00957f30(...);
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };

extern "C" void __fastcall FUN_00809e40(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1009;
    int t1008;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1028;
    int t1029;
    int t1032;
    int t1035;
    int t1039;
    int t1042;
    int t1043;
    int t1047;
    int t1050;
    int t1056;
    int t1063;
    int t1064;
    int t1069;
    int t1070;
    int t1073;
    int t1077;
    int t1080;
    int t1084;
    int t1092;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00957f30();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1009 = (int)(t1003 + (int)8);
        t1008 = (int)(*(int*)((char*)(t1009)));
        if (t1008 != (int)0) {
            t1012 = (int)((il2c_vc0*)(t1008))->s4();
            if (t1012 == (int)0 || (t1015 = (int)(*(int*)((char*)(t1009))), t1016 = (int)FUN_008050b0((unsigned int)(t1015)), (unsigned char)(t1016) == (unsigned char)0)) {
                t1019 = (int)(*(int*)((char*)(t1009)));
                if (t1019 != (int)0) {
                    *(int*)((char*)(t1009)) = (int)((int)0);
                    ((il2c_vc1*)(t1019))->s1();
                }
            }
        }
        t1028 = (int)(t1007);
        t1029 = (int)((il2c_vc2*)(t1028))->s33();
        t1032 = (int)(t1029);
        if (t1032 != (int)0) {
            t1035 = (int)(t1032);
            ((il2c_vc3*)(t1035))->s0();
            t1039 = (int)(*(int*)((char*)(t1009)));
            if (t1039 == (int)0 || (t1042 = (int)(t1032), t1043 = (int)((il2c_vc4*)(t1042))->s62((int)(t1039)), (unsigned char)(t1043) == (unsigned char)0)) {
                t1047 = (int)(*(int*)((char*)(t1009)));
                if (t1032 != t1047) {
                    t1050 = (int)(t1032);
                    ((il2c_vc5*)(t1050))->s0();
                    *(int*)((char*)(t1009)) = (int)(t1032);
                    if (t1047 != (int)0) {
                        t1056 = (int)(t1047);
                        ((il2c_vc6*)(t1056))->s1();
                    }
                }
            }
        }
        if ((int)*(int*)((char*)(t1009)) == (int)0) {
            t1063 = (int)(t1007);
            t1064 = (int)((il2c_vc7*)(t1063))->s1();
            if (t1064 != (int)0) {
                t1069 = (int)(t1007);
                t1073 = (int)(t1009);
                ((C_00b5f950*)(t1073))->FUN_00b5f950((unsigned int)(((il2c_vc8*)(t1069))->s1()));
            }
        }
        t1077 = (int)(*(int*)((char*)(t1009)));
        if (t1077 != (int)0) {
            t1080 = (int)(t1007);
            ((il2c_vc9*)(t1080))->s19((int)((int)0), (int)(t1077));
            t1084 = (int)(*(int*)((char*)(t1009)));
            if (t1084 != (int)0) {
                *(int*)((char*)(t1009)) = (int)((int)0);
                ((il2c_vc10*)(t1084))->s1();
            }
        }
        if (t1032 != (int)0) {
            t1092 = (int)(t1032);
            ((il2c_vc11*)(t1092))->s1();
            return;
        }
    }
    return;
}
