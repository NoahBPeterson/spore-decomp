// 0x00ecda80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ecda80/s00ecda80.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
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
    virtual void s14(int);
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
    virtual void s16(int, int);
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
    virtual void s16(int, int);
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
    virtual void s8(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" unsigned char g_015ad298[];
extern "C" unsigned char g_015ad328[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" int __cdecl FUN_00efc910(...);
struct C_00f00380 { void FUN_00f00380(unsigned int); };

extern "C" void __cdecl FUN_00ecda80(int a4)
{
    int t1001;
    int t1004;
    int t1008;
    int t1010;
    int t1013;
    int t1015;
    int t1018;
    int t1021;
    int t1027;
    int t1033;
    int t1039;
    int t1043;
    int t1047;
    int t1053;
    int t1057;
    int t1062;
    int t1063;
    t1001 = (int)((int)(a4));
    t1004 = (int)FUN_00a206f0();
    if (t1004 != (int)0) {
        t1008 = (int)(t1004);
        t1010 = (int)((il2c_vc0*)(t1008))->s8();
        _ReadWriteBarrier();
        t1013 = (int)(t1010);
    } else {
        _ReadWriteBarrier();
        t1013 = (int)((int)0);
    }
    t1015 = (int)FUN_00a206f0();
    t1018 = (int)(t1015);
    if (t1018 != (int)0) {
        t1021 = (int)(t1018);
        ((il2c_vc1*)(t1021))->s14((int)((int)55006053));
        t1027 = (int)(t1018);
        ((il2c_vc2*)(t1027))->s16((int)((int)55006081), (int)((int)1926447785));
        t1033 = (int)(t1018);
        ((il2c_vc3*)(t1033))->s16((int)((int)55006085), (int)(t1013));
        t1039 = (int)(t1018);
        ((il2c_vc4*)(t1039))->s22();
    }
    t1043 = (int)FUN_00efc910();
    if (t1043 == (int)0 || (int)*(int*)((char*)(t1043)) != t1001) {
        t1047 = (int)((int)(*(int*)g_015ad298));
        ((il2c_vc5*)(t1047))->s8((int)((int)0));
        t1053 = (int)((int)g_015ad328);
        ((C_00f00380*)(t1053))->FUN_00f00380((unsigned int)(t1001));
    }
    *(int*)&(a4) = (int)(t1001);
    t1057 = (int)FUN_0067dcc0();
    t1062 = (int)((int)&a4);
    t1063 = (int)(t1057);
    ((il2c_vc6*)(t1063))->s5((int)((int)122049816), (int)(t1062), (int)((int)0));
    return;
}
