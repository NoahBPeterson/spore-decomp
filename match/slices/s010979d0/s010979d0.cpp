// 0x010979d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01097170/s01097170.cpp.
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

extern "C" unsigned char g_014a1da8[];
extern "C" unsigned char g_014a1db0[];
extern "C" unsigned char g_014a1dbc[];
struct C_0108e4e0 { void FUN_0108e4e0(unsigned int); };

extern "C" void __fastcall FUN_010979d0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t8;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1031;
    int t1035;
    int t1037;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    ((il2c_vc0*)(t1007))->s1((int)((int)g_014a1dbc), (int)((int)2), (int)(t1006));
    t1011 = (int)(t1006);
    ((C_0108e4e0*)(t1011))->FUN_0108e4e0((unsigned int)((int)(a4)));
    t1015 = (int)(*(int*)((char*)(t1006) + 296));
    t8 = (int)(t1015 & (int)(-2147483648));
    if (t8 == (int)0) {
        t1018 = (int)(t1015 & (int)1073741823);
        t1019 = (int)(t1018 * (int)8);
        t1021 = (int)(((int)(*(int*)((char*)(t1006) + 292))) * (int)8);
        t1022 = (int)((int)(a4));
        ((il2c_vc1*)(t1022))->s2((int)((int)g_014a1db0), (int)((int)8), (int)(((int)(*(int*)((char*)(t1006) + 288)))), (int)(t1021), (int)(t1019));
    }
    t1026 = (int)(*(int*)((char*)(t1006) + 292));
    t1027 = (int)((int)0);
    if (t1026 > (int)0) {
        do {
            t1028 = (int)(*(int*)((char*)(t1006) + 288));
            t1031 = (int)((int)(a4));
            ((il2c_vc2*)(t1031))->s3((int)((int)g_014a1da8), (int)((int)8), (int)(((int)(*(int*)((char*)(t1028) + (t1027)*8)))));
            t1035 = (int)(*(int*)((char*)(t1006) + 292));
            t1027 = (int)(t1027 + (int)1);
        } while (t1027 < t1035);
    }
    t1037 = (int)((int)(a4));
    ((il2c_vc3*)(t1037))->s6();
    return;
}
