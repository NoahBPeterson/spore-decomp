// 0x010c8da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual void s3(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_014a25f8[];
extern "C" unsigned char g_014a4018[];
extern "C" unsigned char g_014a4024[];

extern "C" void __fastcall FUN_010c8da0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1011;
    int t6;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1031;
    int t1033;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    ((il2c_vc0*)(t1007))->s1((int)((int)g_014a4024), (int)((int)1), (int)(t1006));
    t1011 = (int)(*(int*)((char*)(t1006) + 24));
    t6 = (int)(t1011 & (int)(-2147483648));
    if (t6 == (int)0) {
        t1014 = (int)(t1011 & (int)1073741823);
        t1015 = (int)(t1014 * (int)8);
        t1017 = (int)(((int)(*(int*)((char*)(t1006) + 20))) * (int)8);
        t1018 = (int)((int)(a4));
        ((il2c_vc1*)(t1018))->s2((int)((int)g_014a4018), (int)((int)1), (int)(((int)(*(int*)((char*)(t1006) + 16)))), (int)(t1017), (int)(t1015));
    }
    t1022 = (int)(*(int*)((char*)(t1006) + 20));
    t1023 = (int)((int)0);
    if (t1022 > (int)0) {
        do {
            t1024 = (int)(*(int*)((char*)(t1006) + 16));
            t1027 = (int)((int)(a4));
            ((il2c_vc2*)(t1027))->s3((int)((int)g_014a25f8), (int)((int)1), (int)(((int)(*(int*)((char*)(t1024) + (t1023)*8)))));
            t1031 = (int)(*(int*)((char*)(t1006) + 20));
            t1023 = (int)(t1023 + (int)1);
        } while (t1023 < t1031);
    }
    t1033 = (int)((int)(a4));
    ((il2c_vc3*)(t1033))->s6();
    return;
}
