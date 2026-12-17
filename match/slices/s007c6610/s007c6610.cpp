// 0x007c6610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c5a90/s007c5a90.cpp, src/game/SPEngine/SPAppCameraManager.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual bool s1(int, int);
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
};

extern "C" unsigned char g_0153cd9c[];
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_007c6610(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1007;
    int t1010;
    bool t1014;
    bool t1020;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1034;
    bool t1044;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)16133615) {
        t1007 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + 56))))();
        if (t1007 != (int)0) {
            t1010 = (int)((int)(a8));
            t1014 = (bool)((il2c_vc1*)(((int)(t1007 + (int)4))))->s1((int)((int)(a4)), (int)(t1010));
            return (bool)((unsigned char)(t1014));
        }
        t1020 = false;
        return (bool)(t1020);
    }
    t1022 = (int)((int)(a8));
    t1023 = (int)(*(int*)((char*)(t1022) + 16));
    t1024 = (int)(*(int*)((char*)(t1022) + 24));
    {
        int x8;
        *(int*)&(x8) = (int)(t1024);
        if (t1023 == (int)(*(int*)g_0153cd9c)) {
            int v_l8[2];
            t1027 = (int)(t1004 + (int)96);
            t1028 = (int)(t1027);
            ((C_00645ed0*)(t1028))->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x8))));
            t1034 = (int)((*(int*)&v_l8[0]));
            if (t1034 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1027) + 4)))) + (((int)(*(int*)((char*)(t1027) + 8))))*4)) {
                ((il2c_vc2*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 128)))) + (((int)(*(int*)((char*)(t1034) + 4))))*4)))))->s20();
            }
        }
    }
    t1044 = true;
    return (bool)(t1044);
}
