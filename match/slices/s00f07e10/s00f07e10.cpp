// 0x00f07e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual void s9();
    virtual void s10();
    virtual int s11();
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

extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_017f243b[];
struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00c04750 { int FUN_00c04750(); };

static bool FUN_00f07e10(int t1001)
{
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    bool t1014;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    bool t1041;
    if (t1001 != (int)0) {
        t1004 = (int)(t1001);
        t1005 = (int)((il2c_vc0*)(t1004))->s46((int)((int)g_017f243b));
        if (!(t1005 == (int)0 || (t1009 = (int)(t1005), t1011 = (int)((il2c_vc1*)(t1009))->s11(), (unsigned char)(t1011) == (unsigned char)0))) {
            t1014 = false;
            return (bool)(t1014);
        }
        t1018 = (int)(t1001);
        t1019 = (int)((il2c_vc2*)(t1018))->s46((int)((int)(-805081592)));
        t1022 = (int)(t1019);
        if ((t1022 == (int)0 || (t1023 = (int)(t1022), t1024 = (int)((C_00c04750*)(t1023))->FUN_00c04750(), !(t1024 != (int)0 && (t1027 = (int)(t1022), t1028 = (int)((C_00c04750*)(t1027))->FUN_00c04750(), (unsigned char)*(unsigned char*)((char*)(t1028) + 2) != (unsigned char)0)))) && (t1033 = (int)(t1001), t1034 = (int)((il2c_vc3*)(t1033))->s46((int)((int)g_013f94d4)), (t1034 != (int)0 && (t1037 = (int)(t1034), t1038 = (int)((C_008e7f80*)(t1037))->FUN_008e7f80(), t1038 == (int)2)))) {
            t1014 = false;
            return (bool)(t1014);
        }
    }
    t1041 = true;
    return (bool)(t1041);
}

extern "C" int __cdecl il2c_caller_00f07e10(int t1001)
{
    return FUN_00f07e10(t1001);
}
