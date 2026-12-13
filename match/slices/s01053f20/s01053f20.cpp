// 0x01053f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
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
    virtual int s12(int);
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
    virtual int s11();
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
    virtual void s14(int);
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
    virtual int s12();
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);

extern "C" unsigned char g_013f94d4[];

extern "C" bool __stdcall FUN_01053f20(int a4, int a8)
{
    int t1002;
    int t1005;
    int t1010;
    int v_l12[3];
    int t1011;
    int t1012;
    int t1015;
    int t1020;
    int t1022;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    bool t1044;
    if ((int)*(int*)((char*)((int)(a4)) + 288) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 276));
        do {
            if (t1002 != (int)0) {
                t1005 = (int)((il2c_vc0*)(t1002))->s46((int)((int)g_013f94d4));
                if (t1005 != (int)0) {
                    t1010 = (int)((int)&v_l12);
                    t1011 = (int)(t1005);
                    t1012 = (int)((il2c_vc1*)(t1011))->s12((int)(t1010));
                    break;
                }
            }
            t1015 = (int)(*(int*)((char*)((int)(a4)) + 276));
            t1012 = (int)((il2c_vc2*)(t1015))->s11();
        } while (0);
        t1020 = (int)(*(int*)((char*)((int)(a4)) + 288));
        t1022 = (int)(t1020 + (int)52);
        ((il2c_vc3*)(t1022))->s14((int)(t1012));
        t1028 = (int)(*(int*)((char*)((int)(a4)) + 276));
        t1029 = (int)(*(int*)((char*)((int)(a4)) + 288));
        t1033 = (int)(*(int*)((char*)(((int)(t1029 + (int)52)))));
        t1034 = (int)(t1033 + (int)60);
        t1035 = (int)((il2c_vc4*)(t1028))->s12();
        t1039 = (int)(((int)(t1029 + (int)52)));
        (((il2c_gm5*)(t1039))->*(*(il2c_gp5*)&(*(int*)((char*)(t1034)))))((unsigned int)(t1035));
    }
    t1044 = true;
    return (bool)(t1044);
}
