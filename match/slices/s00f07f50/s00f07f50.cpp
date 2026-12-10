// 0x00f07f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f07c90/s00f07c90.cpp.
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

extern "C" unsigned char g_017f243b[];
struct C_00b18530 { int FUN_00b18530(); };

static int FUN_00f07f50(int t1002, char* self, int a4)
{
    int t1003;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1020;
    int t1021;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t7;
    int t1033;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t8;
    int t1040;
    t1003 = (int)(t1002);
    t1007 = (int)(t1003 / (int)1000);
    t1010 = (int)(t1007 + (int)(-1));
    t1011 = (int)(t1010 + (int)1);
    t1012 = (int)(t1011 * (int)1000);
    t1013 = (int)(t1003 - t1012);
    if ((int)(self) != (int)0) {
        t1017 = (int)((il2c_vc0*)((int)(self)))->s46((int)((int)g_017f243b));
    } else {
        t1017 = (int)((int)0);
    }
    t1020 = (int)(t1017);
    t1021 = (int)((C_00b18530*)(t1020))->FUN_00b18530();
    if (t1021 == (int)0) {
        return (int)(t1021);
    }
    t1026 = (int)(t1010 * (int)1248);
    t1027 = (int)(t1026 + (int)*(int*)((char*)(t1021) + 112));
    if ((unsigned char)(a4) != (unsigned char)0) {
        t1028 = (int)(*(int*)((char*)(t1027) + 368));
        t1029 = (int)(t1013);
        t1030 = (int)(t1029 * (int)16);
        t1031 = (int)(t1030 + t1013);
        t7 = (int)(t1031 * (int)4);
        t1033 = (int)(t1028 + t7);
        return (int)(t1033);
    }
    t1035 = (int)(*(int*)((char*)(t1027) + 4));
    t1036 = (int)(t1013);
    t1037 = (int)(t1036 * (int)16);
    t1038 = (int)(t1037 + t1013);
    t8 = (int)(t1038 * (int)4);
    t1040 = (int)(t1035 + t8);
    return (int)(t1040);
}

extern "C" int __cdecl il2c_caller_00f07f50(int t1002, char* self, int a4)
{
    return FUN_00f07f50(t1002, self, a4);
}

