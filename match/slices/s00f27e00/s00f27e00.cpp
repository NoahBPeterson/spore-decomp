// 0x00f27e00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f27670/s00f27670.cpp, src/game/SPGonzago/SPPlanetSim.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual int s13(int, int, int, int, int, int);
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
    virtual void s29(int, int);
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
    virtual int s28(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" int __cdecl FUN_0067cb40(...);
extern "C" int __cdecl FUN_006b1f90(...);

struct il2c_S3 { int m[3]; };
extern "C" void __cdecl FUN_00f27e00(int a4)
{
    int x4;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int v_l12[3];
    int t1006;
    int t1009;
    int t1010;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1031;
    int t1035;
    int t1039;
    int t1044;
    int t1048;
    int t1052;
    t1002 = (int)((int)(a4));
    *(il2c_S3*)((char*)(&v_l12) + 0) = *(il2c_S3*)((char*)(t1002) + 0);
    (*(int*)&v_l12[1]) = (int)((int)275630583);
    *(int*)&(x4) = (int)((int)0);
    t1006 = (int)FUN_006b1f90((unsigned int)((int)&FUN_011ac19c));
    t1009 = (int)(t1006);
    if (t1009 != (int)0) {
        t1010 = (int)((int)(x4));
        if (t1010 != (int)0) {
            il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1010);
            *(int*)&(x4) = (int)((int)0);
            _ReadWriteBarrier();
            rq1->s2();
        }
        t1018 = (int)((int)&x4);
        t1019 = (int)((int)&v_l12);
        t1020 = (int)(t1009);
        t1006 = (int)((il2c_vc1*)(t1020))->s13((int)(t1019), (int)(t1018), (int)((int)2), (int)((int)2), (int)((int)1), (int)((int)0));
        if ((unsigned char)(t1006) != (unsigned char)0) {
            t1023 = (int)((int)(x4));
            ((il2c_vc2*)(t1023))->s9();
            t1031 = (int)(t1009);
            ((il2c_vc3*)(t1031))->s9();
            t1035 = (int)FUN_0067cb40();
            t1039 = (int)(t1035);
            ((il2c_vc4*)(t1039))->s29((int)(t1002), (int)((int)0));
            t1044 = (int)FUN_0067cb40();
            t1048 = (int)(t1044);
            t1006 = (int)((il2c_vc5*)(t1048))->s28((int)(t1002));
        }
    }
    t1052 = (int)((int)(x4));
    if (t1052 != (int)0) {
        t1006 = (int)((il2c_vc6*)(t1052))->s2();
    }
    return;
}
