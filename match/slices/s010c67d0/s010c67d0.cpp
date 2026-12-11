// 0x010c67d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c6490/s010c6490.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_014a3dec[];
extern "C" unsigned char g_014a3df8[];
extern "C" unsigned char g_014a3e04[];
extern "C" unsigned char g_014a3e10[];

extern "C" void __fastcall FUN_010c67d0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    int t6;
    int t1013;
    int t1016;
    int t1017;
    int t1021;
    int t14;
    int t1023;
    int t1026;
    int t1030;
    int t1034;
    int t24;
    int t1037;
    int t1039;
    int t1044;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    ((il2c_vc0*)(t1006))->s1((int)((int)g_014a3e10), (int)((int)1), (int)(t1005));
    t1010 = (int)(*(int*)((char*)(t1005) + 24));
    t6 = (int)(t1010 & (int)(-2147483648));
    if (t6 == (int)0) {
        t1013 = (int)(t1010 & (int)1073741823);
        t1016 = (int)(((int)(*(int*)((char*)(t1005) + 20))) * (int)16);
        t1017 = (int)((int)(a4));
        ((il2c_vc1*)(t1017))->s2((int)((int)g_014a3e04), (int)((int)1), (int)(((int)(*(int*)((char*)(t1005) + 16)))), (int)(t1016), ((int)(t1013) * 16));
    }
    t1021 = (int)(*(int*)((char*)(t1005) + 36));
    t14 = (int)(t1021 & (int)(-2147483648));
    if (t14 == (int)0) {
        t1023 = (int)(t1021 & (int)1073741823);
        t1026 = (int)(*(int*)((char*)(t1005) + 32));
        t1030 = (int)((int)(a4));
        ((il2c_vc2*)(t1030))->s2((int)((int)g_014a3df8), (int)((int)1), (int)(((int)(*(int*)((char*)(t1005) + 28)))), ((int)(t1026) * 12), ((int)(t1023) * 12));
    }
    t1034 = (int)(*(int*)((char*)(t1005) + 48));
    t24 = (int)(t1034 & (int)(-2147483648));
    if (t24 == (int)0) {
        t1037 = (int)(t1034 & (int)1073741823);
        t1039 = (int)((int)(a4));
        ((il2c_vc3*)(t1039))->s2((int)((int)g_014a3dec), (int)((int)1), (int)(((int)(*(int*)((char*)(t1005) + 40)))), (int)(((int)(*(int*)((char*)(t1005) + 44)))), (int)(t1037));
    }
    t1044 = (int)((int)(a4));
    ((il2c_vc4*)(t1044))->s6();
    return;
}
