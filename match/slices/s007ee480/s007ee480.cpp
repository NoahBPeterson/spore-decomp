// 0x007ee480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
    virtual void s14(int, int);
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
    virtual void s14(int, int);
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
    virtual int s14(int, int);
};

extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_0093ab10(...);

extern "C" void __cdecl FUN_007ee480(int a4, int a8)
{
    int x8;
    int t1002;
    int t1007;
    int t1008;
    float t1012;
    int t1018;
    int t1019;
    int v_l8[2];
    int t1023;
    int t1024;
    int t1028;
    int t1034;
    t1002 = (int)((int)(a8));
    t1007 = (int)((int)(a4) + (int)8);
    t1008 = (int)(t1002);
    ((il2c_vc0*)(t1008))->s14((int)(t1007), (int)((int)12));
    t1012 = (float)(*(float*)((char*)((int)(a4)) + 20));
    *(float*)&(x8) = (float)(t1012);
    FUN_0093aa70((unsigned int)(t1002), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 44));
    t1019 = (int)((int)&v_l8);
    (*(int*)&v_l8[0]) = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))));
    (*(int*)&v_l8[1]) = (int)(t1018);
    FUN_0093ab10((unsigned int)(t1002), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)((int)(a4) + (int)60);
    t1024 = (int)((int)8);
    do {
        t1028 = (int)(t1002);
        ((il2c_vc1*)(t1028))->s14((int)(((int)(t1023 + (int)(-12)))), (int)((int)12));
        t1034 = (int)(t1002);
        ((il2c_vc2*)(t1034))->s14((int)(t1023), (int)((int)12));
        t1023 = (int)(t1023 + (int)24);
        t1024 = (int)(t1024 - (int)1);
    } while (t1024 != (int)0);
    return;
}
