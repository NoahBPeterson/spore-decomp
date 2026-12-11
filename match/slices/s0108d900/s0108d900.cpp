// 0x0108d900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp.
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

extern "C" unsigned char g_0149e4a0[];
extern "C" unsigned char g_0149e4ac[];
extern "C" unsigned char g_0149e4b8[];

extern "C" void __fastcall FUN_0108d900(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    int t6;
    int t1012;
    int t1015;
    int t1019;
    int t1023;
    int t16;
    int t1026;
    int t1029;
    int t1030;
    int t1034;
    int t24;
    int t1037;
    int t1039;
    int t1044;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    ((il2c_vc0*)(t1006))->s1((int)((int)0), (int)((int)8), (int)(t1005));
    t1010 = (int)(*(int*)((char*)(t1005) + 80));
    t6 = (int)(t1010 & (int)(-2147483648));
    if (t6 == (int)0) {
        t1012 = (int)(t1010 & (int)1073741823);
        t1015 = (int)(*(int*)((char*)(t1005) + 76));
        t1019 = (int)((int)(a4));
        ((il2c_vc1*)(t1019))->s2((int)((int)g_0149e4b8), (int)((int)8), (int)(((int)(*(int*)((char*)(t1005) + 72)))), ((int)(t1015) * 20), ((int)(t1012) * 20));
    }
    t1023 = (int)(*(int*)((char*)(t1005) + 56));
    t16 = (int)(t1023 & (int)(-2147483648));
    if (t16 == (int)0) {
        t1026 = (int)(t1023 & (int)1073741823);
        t1029 = (int)(((int)(*(int*)((char*)(t1005) + 52))) * (int)32);
        t1030 = (int)((int)(a4));
        ((il2c_vc2*)(t1030))->s2((int)((int)g_0149e4ac), (int)((int)8), (int)(((int)(*(int*)((char*)(t1005) + 48)))), (int)(t1029), ((int)(t1026) * 32));
    }
    t1034 = (int)(*(int*)((char*)(t1005) + 36));
    t24 = (int)(t1034 & (int)(-2147483648));
    if (t24 == (int)0) {
        t1037 = (int)(t1034 & (int)1073741823);
        t1039 = (int)((int)(a4));
        ((il2c_vc3*)(t1039))->s2((int)((int)g_0149e4a0), (int)((int)8), (int)(((int)(*(int*)((char*)(t1005) + 28)))), (int)(((int)(*(int*)((char*)(t1005) + 32)))), (int)(t1037));
    }
    t1044 = (int)((int)(a4));
    ((il2c_vc4*)(t1044))->s6();
    return;
}
