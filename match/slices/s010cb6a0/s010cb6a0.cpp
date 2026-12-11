// 0x010cb6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010caa30/s010caa30.cpp, src/game/Havok/_at_010c0000.cpp.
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
    virtual void s3(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_014a419c[];
extern "C" unsigned char g_014a41a8[];
extern "C" unsigned char g_014a41b0[];

struct il2c_m1_010cb6a0 {
    __forceinline void f(int a4) {
        int t1011;
        int t1014;
        int t1015;
        int t1018;
        int t1019;
        int t6;
        t1011 = (int)(*(int*)((char*)((int)this) + 8));
        t6 = (int)(t1011 & (int)(-2147483648));
        if (t6 == (int)0) {
            t1014 = (int)(t1011 & (int)1073741823);
            t1015 = (int)(t1014 * (int)4);
            t1018 = (int)(((int)(*(int*)((char*)((int)this) + 4))) * (int)4);
            t1019 = (int)((int)(a4));
            ((il2c_vc1*)(t1019))->s2((int)((int)g_014a41a8), (int)((int)1), (int)(((int)(*(int*)((char*)((int)this))))), (int)(t1018), (int)(t1015));
        }
    }
};
struct il2c_m2_010cb6a0 {
    __forceinline void f(int a4) {
        int t1024;
        int t1027;
        int t1028;
        int t1031;
        int t1032;
        int t14;
        t1024 = (int)(*(int*)((char*)((int)this) + 8));
        t14 = (int)(t1024 & (int)(-2147483648));
        if (t14 == (int)0) {
            t1027 = (int)(t1024 & (int)1073741823);
            t1028 = (int)(t1027 * (int)4);
            t1031 = (int)(((int)(*(int*)((char*)((int)this) + 4))) * (int)4);
            t1032 = (int)((int)(a4));
            ((il2c_vc2*)(t1032))->s2((int)((int)g_014a41a8), (int)((int)1), (int)(((int)(*(int*)((char*)((int)this))))), (int)(t1031), (int)(t1028));
        }
    }
};
struct il2c_m3_010cb6a0 {
    __forceinline void f(int a4) {
        int t1037;
        int t1040;
        int t1041;
        int t1044;
        int t1045;
        int t22;
        t1037 = (int)(*(int*)((char*)((int)this) + 8));
        t22 = (int)(t1037 & (int)(-2147483648));
        if (t22 == (int)0) {
            t1040 = (int)(t1037 & (int)1073741823);
            t1041 = (int)(t1040 * (int)4);
            t1044 = (int)(((int)(*(int*)((char*)((int)this) + 4))) * (int)4);
            t1045 = (int)((int)(a4));
            ((il2c_vc3*)(t1045))->s2((int)((int)g_014a41a8), (int)((int)1), (int)(((int)(*(int*)((char*)((int)this))))), (int)(t1044), (int)(t1041));
        }
    }
};

extern "C" void __fastcall FUN_010cb6a0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    int t1023;
    int t1036;
    int t1051;
    int t1056;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    ((il2c_vc0*)(t1006))->s1((int)((int)g_014a41b0), (int)((int)1), (int)(t1005));
    t1010 = (int)(*(int*)((char*)(t1005) + 16));
    ((il2c_m1_010cb6a0*)((int)(t1010 + (int)20)))->f(a4);
    t1023 = (int)(*(int*)((char*)(t1005) + 16));
    ((il2c_m2_010cb6a0*)((int)(t1023 + (int)32)))->f(a4);
    t1036 = (int)(*(int*)((char*)(t1005) + 16));
    ((il2c_m3_010cb6a0*)((int)(t1036 + (int)8)))->f(a4);
    t1051 = (int)((int)(a4));
    ((il2c_vc4*)(t1051))->s3((int)((int)g_014a419c), (int)((int)1), (int)(((int)(*(int*)((char*)(t1005) + 20)))));
    t1056 = (int)((int)(a4));
    ((il2c_vc5*)(t1056))->s6();
    return;
}
