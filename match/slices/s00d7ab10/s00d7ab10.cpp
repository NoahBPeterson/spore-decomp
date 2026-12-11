// 0x00d7ab10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d7a5c0/s00d7a5c0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc3 {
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
    virtual void s28();
    virtual float s29();
};
struct il2c_vc4 {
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
    virtual void s28();
    virtual float s29();
};

struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00d997e0 { void FUN_00d997e0(); };
extern "C" int __cdecl FUN_00d998f0(...);
extern "C" int __cdecl FUN_00d99a10(...);
extern "C" float __cdecl FUN_00d99ac0(...);

extern "C" float __cdecl FUN_00d7ab10(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t1008;
    int t1011;
    int t1014;
    int t1017;
    int t1018;
    float t12;
    int t1027;
    int t1033;
    int t1034;
    int t1039;
    int t1040;
    int t1044;
    float t19;
    float t24;
    int t1051;
    float t21;
    float t23;
    int v_l8[2];
    int t1058;
    t1005 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)16384));
    if (t1005 != (int)0) {
        t1008 = (int)FUN_00d99a10((unsigned int)(t1005));
        t1011 = (int)FUN_00d998f0((unsigned int)(t1008));
        t1014 = (int)(t1011);
        if (t1014 != (int)0) {
            t1017 = (int)(t1014);
            t1018 = (int)((int)(a4) + (int)192);
            t12 = (float)FUN_00d99ac0((unsigned int)(t1018), (unsigned int)((int)((il2c_vc0*)(t1017))->s2()), (unsigned int)((int)1));
            if (t12 > (float)(10.0f)) {
                if ((int)(a20) != (int)0) {
                    t1027 = (int)((int)(a20));
                    ((C_00d997e0*)(t1027))->FUN_00d997e0();
                }
                t1033 = (int)(t1014);
                t1034 = (int)((il2c_vc1*)(t1033))->s3();
                *(int*)((char*)((int)(a20)) + 8) = (int)(t1034);
                t1039 = (int)(t1014);
                t1040 = (int)((il2c_vc2*)(t1039))->s2();
                t1044 = (int)(t1040);
                t19 = (float)((il2c_vc3*)(t1044))->s29();
                t1051 = (int)(t1018);
                t21 = (float)((il2c_vc4*)(t1051))->s29();
                *(int*)((char*)((int)(a20)) + 28) = (int)((int)1);
                *(int*)((char*)((int)(a20)) + 32) = (int)((int)0);
                t1058 = (int)((unsigned int)(((float)((t21 + t19) + (float)(5.0f)))));
                *(int*)((char*)((int)(a20)) + 24) = (int)(t1058);
                *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}
