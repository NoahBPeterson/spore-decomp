// 0x00806aa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008068d0/s008068d0.cpp, src/game/Spui/SPUIHelpers.cpp.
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
    virtual int s42();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
};

struct C_00830cf0 { int FUN_00830cf0(unsigned int); };
struct C_00831760 { void FUN_00831760(unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_00806aa0(int a4, int a8, int a12)
{
    int t1001;
    bool t1003;
    int t1008;
    int t1009;
    int t1013;
    int t1017;
    bool t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1034;
    bool t1039;
    int il2c_f1;
    int il2c_f2;
    t1001 = (int)((int)(a4));
    if (t1001 == (int)0) {
        t1003 = false;
        return (bool)(t1003);
    }
    t1008 = (int)(t1001);
    t1009 = (int)((il2c_vc0*)(t1008))->s42();
    il2c_f2 = 0;
    if (t1009 != (int)0) {
        t1013 = (int)(t1009);
        t1009 = (int)((il2c_vc1*)(t1013))->s3((int)((int)87995686));
        t1017 = (int)(t1009);
        if (t1017 != (int)0) {
            il2c_f2 = 1;
        }
    }
    if (il2c_f2 == 0) {
        t1019 = false;
        return (bool)(t1019);
    }
    t1022 = (int)((int)(a12));
    il2c_f1 = 0;
    if (t1022 >= (int)0) {
        if (t1022 < (int)8) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1022 = (int)((int)0);
    }
    t1023 = (int)(t1017);
    t1024 = (int)((C_00830cf0*)(t1023))->FUN_00830cf0((unsigned int)(t1022));
    t1027 = (int)((int)(a8));
    if (t1024 != t1027) {
        t1028 = (int)(t1017);
        ((C_00831760*)(t1028))->FUN_00831760((unsigned int)(t1022), (unsigned int)(t1027));
        t1034 = (int)(t1001);
        ((il2c_vc2*)(t1034))->s36();
    }
    t1039 = true;
    return (bool)(t1039);
}

