// 0x00807cb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00807840/s00807840.cpp, src/game/Spui/SPUIHelpers.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" bool __cdecl FUN_00806230(...);
extern "C" bool __cdecl FUN_00806aa0(...);

extern "C" bool __cdecl FUN_00807cb0(int a4, int a8, int a12)
{
    int x4;
    int t1001;
    bool t1002;
    int t1006;
    int t1010;
    int t1016;
    int t1018;
    bool t1022;
    int t1023;
    int t1024;
    int t1028;
    bool t1034;
    t1001 = (int)((int)(a4));
    if (t1001 == (int)0) {
        t1002 = false;
        return (bool)(t1002);
    }
    t1006 = (int)(t1001);
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1001);
    *(int*)&(x4) = (int)((int)0);
    rq1->s13();
    t1010 = (int)((int)(x4));
    if (t1010 != (int)0) {
        il2c_vc1* __restrict rq2 = (il2c_vc1*)(t1010);
        *(int*)&(x4) = (int)((int)0);
        _ReadWriteBarrier();
        rq2->s1();
    }
    t1016 = (int)((int)(a8));
    t1018 = (int)((int)&x4);
    t1022 = FUN_00806230((unsigned int)(t1016), (unsigned int)(t1018), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)));
    if (t1022 != (unsigned char)0) {
        t1023 = (int)((int)(a12));
        t1024 = (int)((int)(x4));
        t1022 = FUN_00806aa0((unsigned int)(t1001), (unsigned int)(t1024), (unsigned int)(t1023));
    }
    t1028 = (int)((int)(x4));
    if (t1028 != (int)0) {
        ((il2c_vc2*)(t1028))->s1();
    }
    t1034 = t1022;
    return t1034;
}
