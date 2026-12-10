// 0x00671ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00671840/s00671840.cpp, src/game/SPEditors/SPUISearchBox.cpp.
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
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual int s66(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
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
    virtual int s31(int, int);
};
struct il2c_vc8 {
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
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65(int);
};

extern "C" int __cdecl FUN_00806bf0(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00671ca0(int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1008;
    int t1013;
    int t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1033;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1045;
    int t1051;
    int t1055;
    int t1061;
    int t1065;
    int t1071;
    if ((unsigned char)(a12) == (unsigned char)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 60));
        if (t1002 != (int)0) {
            t1005 = (int)((il2c_vc0*)(t1002))->s66((int)((int)(a4)));
        }
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 60));
        if (t1008 != (int)0) {
            *(int*)((char*)((int)(a4)) + 60) = (int)((int)0);
            t1005 = (int)((il2c_vc1*)(t1008))->s1();
        }
        t1013 = (int)(*(int*)((char*)((int)(a4)) + 64));
        if (t1013 == (int)0) {
            return;
        }
        *(int*)((char*)((int)(a4)) + 64) = (int)((int)0);
        ((il2c_vc2*)(t1013))->s1();
        return;
    }
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 52));
    t1020 = (int)((C_008105b0*)(t1017))->FUN_008105b0((unsigned int)((int)345207236), (unsigned int)((int)1));
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 60));
    t1024 = (int)(t1020);
    if (t1024 != t1023) {
        if (t1024 != (int)0) {
            t1027 = (int)(t1024);
            ((il2c_vc3*)(t1027))->s0();
        }
        *(int*)((char*)((int)(a4)) + 60) = (int)(t1024);
        if (t1023 != (int)0) {
            t1033 = (int)(t1023);
            ((il2c_vc4*)(t1033))->s1();
        }
    }
    t1037 = (int)(*(int*)((char*)((int)(a4)) + 52));
    t1038 = (int)((C_008105b0*)(t1037))->FUN_008105b0((unsigned int)((int)(-728540529)), (unsigned int)((int)1));
    t1041 = (int)(*(int*)((char*)((int)(a4)) + 64));
    t1042 = (int)(t1038);
    if (t1042 != t1041) {
        if (t1042 != (int)0) {
            t1045 = (int)(t1042);
            ((il2c_vc5*)(t1045))->s0();
        }
        *(int*)((char*)((int)(a4)) + 64) = (int)(t1042);
        if (t1041 != (int)0) {
            t1051 = (int)(t1041);
            ((il2c_vc6*)(t1051))->s1();
        }
    }
    t1055 = (int)(*(int*)((char*)((int)(a4)) + 52));
    t1005 = (int)((C_008105b0*)(t1055))->FUN_008105b0((unsigned int)((int)(-1265411465)), (unsigned int)((int)1));
    if (t1005 != (int)0) {
        t1061 = (int)(t1005);
        t1005 = (int)((il2c_vc7*)(t1061))->s31((int)((int)1), (int)((int)0));
    }
    t1065 = (int)(*(int*)((char*)((int)(a4)) + 60));
    if (t1065 != (int)0) {
        ((il2c_vc8*)(t1065))->s65((int)((int)(a4)));
        t1071 = (int)(*(int*)((char*)((int)(a4)) + 60));
        t1005 = (int)FUN_00806bf0((unsigned int)(t1071));
    }
    return;
}
