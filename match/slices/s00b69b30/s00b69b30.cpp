// 0x00b69b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b694a0/s00b694a0.cpp, src/game/SPGonzago/_at_00b60000.cpp.
struct il2c_vc0 {
    virtual int s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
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
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual int s28(float, float);
};

extern "C" unsigned char g_01687348[];
extern "C" int __cdecl FUN_00b687d0(...);
struct C_00b72210 { int FUN_00b72210(unsigned int); };

extern "C" void __cdecl FUN_00b69b30(int a4, int a8, int a12)
{
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1012;
    int t1017;
    int t1022;
    int t1025;
    t1003 = (int)FUN_00b687d0((unsigned int)((int)(a4)));
    t1006 = (int)((int)(*(int*)g_01687348));
    t1007 = (int)((C_00b72210*)(t1006))->FUN_00b72210((unsigned int)(t1003));
    t1010 = (int)(t1007);
    if (t1010 != (int)0) {
        if ((int)*(int*)((char*)(t1010) + 288) == (int)0) {
            t1012 = (int)(*(volatile int*)((char*)(t1010) + 288));
            if ((int)(a8) != t1012) {
                if ((int)(a8) != (int)0) {
                    t1017 = (int)((int)(a8));
                    t1007 = (int)((il2c_vc0*)(t1017))->s0();
                }
                *(int*)((char*)(t1010) + 288) = (int)((int)(a8));
                if (t1012 != (int)0) {
                    t1022 = (int)(t1012);
                    t1007 = (int)((il2c_vc1*)(t1022))->s1();
                }
            }
            t1025 = (int)(*(int*)((char*)(t1010) + 288));
            if (t1025 != (int)0) {
                t1007 = (int)((il2c_vc2*)(t1025))->s28((float)((float)(20000.0f)), (float)((float)(20000.0f)));
            }
        }
        *(int*)((char*)(t1010) + 296) = (int)((int)(a12));
        *(int*)((char*)(t1010) + 292) = (int)((int)0);
    }
    return;
}
