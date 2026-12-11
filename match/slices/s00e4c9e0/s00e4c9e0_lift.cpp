// 0x00e4c9e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4c9e0/s00e4c9e0.cpp, src/game/SPGonzago/SPAppData.cpp.
extern "C" void __cdecl FUN_00e4c330(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s12(int, int, int);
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
    virtual void s17(int, int, int);
};

extern "C" unsigned char g_016ad060[];
extern "C" unsigned char g_016c8b44[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_009276c0 { void FUN_009276c0(unsigned int); };
struct C_00b720e0 { void FUN_00b720e0(); };
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
extern "C" void __cdecl FUN_00e4bb10(...);
extern "C" void __cdecl FUN_00e824d0(...);
struct C_00e84940 { void FUN_00e84940(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __cdecl FUN_00e4c9e0(void)
{
    int t1004;
    int t1005;
    int t1011;
    int t1012;
    int t1018;
    int t1020;
    int t1024;
    int t1032;
    int t1035;
    int t1036;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1060;
    int t1061;
    int t1065;
    FUN_00e824d0();
    t1004 = (int)((int)(*(int*)g_016ad060));
    if ((int)*(int*)((char*)(t1004) + 32) != (int)0) {
        t1005 = (int)(*(volatile int*)((char*)(t1004) + 32));
        ((il2c_vc0*)(t1005))->s3();
        t1011 = (int)((int)(*(int*)g_016ad060));
        t1012 = (int)(*(int*)((char*)(t1011) + 32));
        ((il2c_vc1*)(t1012))->s1();
        t1018 = (int)((int)(*(int*)g_016ad060));
        *(int*)((char*)(t1018) + 32) = (int)((int)0);
    }
    t1020 = (int)FUN_0067dcc0();
    t1024 = (int)(t1020);
    ((il2c_vc2*)(t1024))->s12((int)((int)&FUN_00e4c330), (int)((int)77916543), (int)((int)(-9999)));
    FUN_00e4bb10();
    t1032 = (int)FUN_0067dcd0();
    t1035 = (int)((int)(*(int*)g_016ad060));
    t1036 = (int)(*(int*)((char*)(t1035)));
    t1039 = (int)(t1032);
    ((il2c_vc3*)(t1039))->s17((int)((int)0), (int)(t1036), (int)((int)0));
    t1043 = (int)((int)(*(int*)g_016ad060));
    t1044 = (int)(*(int*)((char*)(t1043) + 68));
    if (t1044 != (int)*(int*)((char*)(t1043) + 72)) {
        do {
            t1045 = (int)(*(int*)((char*)(t1044)));
            t1046 = (int)((int)(*(int*)g_016c8b44));
            ((C_009276c0*)(t1046))->FUN_009276c0((unsigned int)(t1045));
            t1043 = (int)((int)(*(int*)g_016ad060));
            t1044 = (int)(t1044 + (int)4);
        } while (t1044 != (int)*(int*)((char*)(t1043) + 72));
    }
    t1050 = (int)(t1043 + (int)4);
    ((C_00b720e0*)(t1050))->FUN_00b720e0();
    t1054 = (int)((int)(*(int*)g_016ad060));
    t1055 = (int)(((int)((int)(*(int*)g_016ad060))));
    if (t1054 != (int)0) {
        t1056 = (int)(*(int*)((char*)(t1054) + 68));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1056));
            }
        }
        t1060 = (int)(*(int*)((char*)(t1055) + 52));
        t1061 = (int)(t1055 + (int)40);
        ((C_00e84940*)(hs_bind(t1061)))->FUN_00e84940((unsigned int)(t1060));
        t1065 = (int)(t1055 + (int)4);
        ((C_00c2e4e0*)(t1065))->FUN_00c2e4e0();
        FUN_00f47380((unsigned int)(t1055));
    }
    return;
}
