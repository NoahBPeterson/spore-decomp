// 0x00b681d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b677e0/s00b677e0.cpp, src/game/SPGonzago/_at_00b60000.cpp.
extern "C" void __cdecl FUN_00ee02c7(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { int m(unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int);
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
    virtual int s23();
};

extern "C" unsigned char g_018c6d19[];
extern "C" int __cdecl FUN_00c00ad0(...);
struct C_00c8eae0 { int FUN_00c8eae0(); };

extern "C" int __cdecl FUN_00b681d0(int a4)
{
    int t1006;
    int t1009;
    int t1013;
    int t1017;
    int t1030;
    int t1031;
    int t1032;
    int il2c_f1;
    do {
        il2c_f1 = 0;
        if ((int)(a4) != (int)0) {
            t1006 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 32))))();
            if (t1006 == (int)g_018c6d19) {
                t1009 = (int)((int)(a4));
                break;
            }
            t1013 = (int)(((il2c_gm1*)(((int)((int)(a4)))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))((unsigned int)((int)&FUN_00ee02c7));
            if (t1013 != (int)0) {
                il2c_f1 = 1;
            }
        }
        if (il2c_f1 == 0) {
            t1017 = (int)((int)0);
            return (int)(t1017);
        }
        t1009 = (int)(((int)((il2c_vc2*)(((int)(t1013))))->s23()));
        if (t1009 == (int)0) {
            t1017 = (int)((int)0);
            return (int)(t1017);
        }
    } while (0);
    t1030 = (int)(((int)((C_00c8eae0*)(((int)(t1009))))->FUN_00c8eae0()));
    t1031 = (int)((int)0);
    for (;;) {
        t1032 = (int)FUN_00c00ad0((unsigned int)(t1031));
        if (t1032 < t1030) {
            t1031 = (int)(t1031 + (int)1);
            if (t1031 < (int)7) {
                continue;
            }
            return (int)(((int)((C_00c8eae0*)(((int)(t1009))))->FUN_00c8eae0()));
        }
        break;
    }
    return (int)(t1032);
}

