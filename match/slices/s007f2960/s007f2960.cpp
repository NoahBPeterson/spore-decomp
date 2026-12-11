// 0x007f2960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPArithmetica.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0 {
    int v_l8;
    int v_l4;
};
struct il2c_ns4 { char d[4]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
struct il2c_vc1 {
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
    virtual void s12(int, int);
};

extern "C" unsigned char g_013ebc58[];
struct C_007f2600 { void FUN_007f2600(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __cdecl FUN_007f2960(int a4, int a8)
{
    int t1002;
    int t1007;
    int t5;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1028;
    int t1032;
    bool t1036;
    il2c_fr0 fr0;
    t1002 = (int)((int)&fr0.v_l4);
    FUN_0093a780((unsigned int)((int)(a8)), (unsigned int)(t1002), (unsigned int)((int)1), (unsigned int)((int)0));
    t1007 = (int)(fr0.v_l4);
    t5 = (int)(t1007);
    _ReadWriteBarrier();
    t1014 = (int)new (0) il2c_ns4[(unsigned int)(t5)];
    t1015 = (int)FUN_00f473a0((unsigned int)(t1014), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1018 = (int)(fr0.v_l4);
    t1021 = (int)(t1018 + t1018);
    t1022 = (int)(t1021 + t1021);
    t1023 = (int)((int)(a8));
    fr0.v_l8 = (int)(t1015);
    ((il2c_vc1*)(t1023))->s12((int)(t1015), (int)(t1022));
    t1028 = (int)((int)&fr0.v_l8);
    ((C_007f2600*)((int)(a4)))->FUN_007f2600((unsigned int)(t1028));
    t1032 = (int)(fr0.v_l8);
    FUN_00f47380((unsigned int)(t1032));
    t1036 = true;
    return (bool)(t1036);
}
