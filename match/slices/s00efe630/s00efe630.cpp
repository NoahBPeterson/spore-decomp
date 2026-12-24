// 0x00efe630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efdee0/s00efdee0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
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

extern "C" unsigned char g_0175cdc9[];

extern "C" bool __cdecl FUN_00efe630(int a4, int a8)
{
    bool t1002;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    bool t1017;
    if ((int)(a4) != (int)(-816445030)) {
        if ((int)(a4) == (int)(-481392032) || (int)(a4) == (int)1530731789) {
            t1002 = true;
            return (bool)(t1002);
        }
    } else if ((int)(a8) != (int)0) {
        t1007 = (int)((int)(a8));
        t1008 = (int)((il2c_vc0*)(t1007))->s46((int)((int)g_0175cdc9));
        if (t1008 != (int)0) {
            if ((int)*(int*)((char*)(t1008) + 56) != (int)0) {
                t1002 = true;
                return (bool)(t1002);
            }
        }
        t1013 = (int)((int)(a8));
        t1014 = (int)((il2c_vc1*)(t1013))->s46((int)((int)60969241));
        if (t1014 != (int)0) {
            if ((int)*(int*)((char*)(t1014) + 308) != (int)0) {
                t1002 = true;
                return (bool)(t1002);
            }
        }
    }
    t1017 = false;
    return (bool)(t1017);
}
