// 0x010c8b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c8130/s010c8130.cpp.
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
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_014a3fcc[];
extern "C" unsigned char g_014a3fd8[];

extern "C" void __fastcall FUN_010c8b60(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    int t6;
    int t1012;
    int t1015;
    int t1019;
    int t1024;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    ((il2c_vc0*)(t1006))->s1((int)((int)g_014a3fd8), (int)((int)1), (int)(t1005));
    t1010 = (int)(*(int*)((char*)(t1005) + 44));
    t6 = (int)(t1010 & (int)(-2147483648));
    if (t6 == (int)0) {
        t1012 = (int)(t1010 & (int)1073741823);
        t1015 = (int)(*(int*)((char*)(t1005) + 40));
        t1019 = (int)((int)(a4));
        ((il2c_vc1*)(t1019))->s2((int)((int)g_014a3fcc), (int)((int)1), (int)(((int)(*(int*)((char*)(t1005) + 36)))), ((int)(t1015) * 48), ((int)(t1012) * 48));
    }
    t1024 = (int)((int)(a4));
    ((il2c_vc2*)(t1024))->s6();
    return;
}
