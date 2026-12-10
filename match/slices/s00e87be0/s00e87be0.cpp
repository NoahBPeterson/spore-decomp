// 0x00e87be0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e86d40/s00e86d40.cpp, src/game/SPGonzago/SPCityViews.cpp.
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
    virtual void s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_014861d4[];
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00c8b0a0 { void FUN_00c8b0a0(unsigned int); };
struct C_00e0f9c0 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
struct C_00e92660 { void FUN_00e92660(); };
extern "C" int __cdecl FUN_010666a0(...);
struct C_01067e60 { int FUN_01067e60(); };

extern "C" void __fastcall FUN_00e87be0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1009;
    int t1015;
    int t1021;
    int t1027;
    int t1036;
    int t1040;
    int t1044;
    int t1050;
    int t1056;
    int t1060;
    int t1066;
    int t1072;
    int t1076;
    int t1082;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014861d4);
    if ((int)*(int*)((char*)(t1002) + 52) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 12));
        if (t1003 == (int)0 || (t1006 = (int)((il2c_vc0*)(t1003))->s46((int)((int)117900507)), t1006 == (int)0)) {
            t1009 = (int)(*(int*)((char*)(t1002) + 52));
            ((il2c_vc1*)(t1009))->s3((int)((int)0));
        }
        t1015 = (int)(*(int*)((char*)(t1002) + 52));
        if (t1015 != (int)0) {
            *(int*)((char*)(t1002) + 52) = (int)((int)0);
            ((il2c_vc2*)(t1015))->s1();
        }
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 128));
    if (t1021 != (int)0) {
        ((il2c_vc3*)(t1021))->s3((int)((int)1));
        t1027 = (int)(*(int*)((char*)(t1002) + 128));
        if (t1027 != (int)0) {
            *(int*)((char*)(t1002) + 128) = (int)((int)0);
            ((il2c_vc4*)(t1027))->s1();
        }
        ((C_00e0f9c0*)(((int)((C_01067e60*)(((int)FUN_010666a0())))->FUN_01067e60())))->FUN_00e0f9c0((unsigned int)(t1002), (unsigned int)((int)1), (unsigned int)((int)0));
    }
    t1044 = (int)(*(int*)((char*)(t1002) + 132));
    if (t1044 != (int)0) {
        ((il2c_vc5*)(t1044))->s3((int)((int)0));
        t1050 = (int)(*(int*)((char*)(t1002) + 132));
        if (t1050 != (int)0) {
            *(int*)((char*)(t1002) + 132) = (int)((int)0);
            ((il2c_vc6*)(t1050))->s1();
        }
    }
    t1056 = (int)(*(int*)((char*)(t1002) + 12));
    ((C_00c8b0a0*)(t1056))->FUN_00c8b0a0((unsigned int)((int)1));
    t1060 = (int)(*(int*)((char*)(t1002) + 132));
    if (t1060 != (int)0) {
        ((il2c_vc7*)(t1060))->s1();
    }
    t1066 = (int)(*(int*)((char*)(t1002) + 128));
    if (t1066 != (int)0) {
        ((il2c_vc8*)(t1066))->s1();
    }
    t1072 = (int)(t1002 + (int)96);
    ((C_00b638b0*)(t1072))->FUN_00b638b0();
    t1076 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1076 != (int)0) {
        ((il2c_vc9*)(t1076))->s1();
    }
    t1082 = (int)(t1002);
    ((C_00e92660*)(t1082))->FUN_00e92660();
    return;
}

