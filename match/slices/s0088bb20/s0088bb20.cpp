// 0x0088bb20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s19(int, int, int, int);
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
    virtual int s11(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_0142e9b8[];
extern "C" int __cdecl FUN_0088b930(...);
struct C_00931e10 { int FUN_00931e10(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_0088bb20(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1029;
    t1006 = (int)((int)0);
    t1008 = (int)((int)(self));
    if (a8 != (int)0 || (t1009 = (int)FUN_0088b930((unsigned int)((int)(a4))), a8 = (int)(t1009), a8 != (int)0)) {
        t1012 = (int)FUN_00f473a0((unsigned int)((int)556), (unsigned int)((int)g_0142e9b8), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1012 != (int)0) {
            t1015 = (int)(t1012);
            t1012 = (int)((C_00931e10*)(t1015))->FUN_00931e10((unsigned int)((int)(a4)));
            t1015 = (int)(t1012);
        } else {
            t1015 = (int)((int)0);
        }
        t1012 = (int)(t1015);
        ((il2c_vc0*)(t1012))->s1();
        t1012 = (int)(t1015);
        t1029 = (int)((il2c_vc1*)(t1012))->s19((int)((int)1), (int)((int)6), (int)((int)1), (int)((int)0));
        if ((unsigned char)(t1029) != (unsigned char)0) {
            t1012 = (int)(t1008);
            t1008 = (int)((il2c_vc2*)(t1012))->s11((int)(t1015), (int)(a8));
            t1006 = (int)(t1008);
        }
        a8 = (int)(t1015);
        ((il2c_vc3*)(a8))->s2();
    }
    t1015 = (int)(t1006);
    return (int)(t1015);
}
