// 0x00d7e860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d7e290/s00d7e290.cpp.
struct il2c_vc0 {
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
    virtual int s23(int);
};

struct C_00c04590 { int FUN_00c04590(); };
struct C_00c0b860 { int FUN_00c0b860(unsigned int); };
extern "C" int __cdecl FUN_00d99420(...);
extern "C" int __cdecl FUN_00d99470(...);
extern "C" void __cdecl FUN_00d996e0(...);
struct C_00d997e0 { void FUN_00d997e0(); };

extern "C" float __cdecl FUN_00d7e860(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int t1013;
    int t1020;
    int t1023;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1036;
    if ((int)(a20) != (int)0) {
        ((C_00d997e0*)(((int)((int)(a20)))))->FUN_00d997e0();
    }
    *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
    t1013 = (int)FUN_00d99420((unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)464))), (unsigned int)(((int)(*(int*)((char*)((int)(a32)) + 45)))));
    FUN_00d996e0((unsigned int)(t1013), (unsigned int)((int)(a20)));
    t1020 = (int)((C_00c04590*)(((int)((int)(a4)))))->FUN_00c04590();
    t1023 = (int)(t1020 + (int)356);
    do {
        if ((int)(a4) == (int)*(int*)((char*)(t1023))) {
            t1025 = (int)((C_00c04590*)(((int)((int)(a4)))))->FUN_00c04590();
            t1028 = (int)(t1025 + (int)360);
            if ((int)*(int*)((char*)(t1028)) != t1028) {
                t1029 = (int)((int)1);
                break;
            }
        }
        t1029 = (int)((int)0);
    } while (0);
    t1030 = (int)(*(int*)((char*)((int)(a20)) + 4));
    *(int*)((char*)((int)(a20)) + 24) = (int)(t1029);
    if (t1030 != (int)0) {
        t1033 = (int)((il2c_vc0*)(t1030))->s23((int)((int)(-828414407)));
    } else {
        t1033 = (int)((int)0);
    }
    t1036 = (int)FUN_00d99470((unsigned int)(t1033));
    if (t1036 != (int)0) {
        t1036 = (int)((C_00c0b860*)(((int)((int)(a4)))))->FUN_00c0b860((unsigned int)(t1036));
        if ((unsigned char)(t1036) != (unsigned char)0) {
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}

