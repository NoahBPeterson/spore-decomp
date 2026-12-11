// 0x00ecc960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ecbb10/s00ecbb10.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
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
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015abed8[];
extern "C" unsigned char g_015abee0[];
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a0ae0(...);
extern "C" void __cdecl FUN_00806230(...);

extern "C" int __cdecl FUN_00ecc960(int a4, int a8, int a12)
{
    int x4;
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    int t1025;
    int t1026;
    int v_l4;
    int t1028;
    int v_l8;
    int t1032;
    int t1033;
    int t1045;
    int t1052;
    t1002 = (int)((int)(a4));
    *(int*)((char*)(t1002)) = (int)(((int)((int)0)));
    *(int*)&(x4) = (int)(((int)((int)0)));
    t1006 = (int)FUN_0067de30();
    t1009 = (int)((int)(x4));
    t1010 = (int)(t1006);
    if (t1009 != ((int)((int)0))) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1009);
        *(int*)&(x4) = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)(((int)((il2c_vc1*)(((int)(t1010))))->s11((int)(((int)((int)(*(int*)g_015abed8)))), (int)(((int)((int)(*(int*)g_015abee0)))), (int)(((int)((int)&x4)))))) != (unsigned char)0) {
        t1025 = (int)((int)(x4));
        if (t1025 == ((int)((int)0))) {
            t1052 = (int)(t1002);
            return (int)(t1052);
        }
        t1026 = (int)((int)&v_l4);
        t1028 = (int)((int)&v_l8);
        v_l8 = (int)(((int)((int)0)));
        v_l4 = (int)(((int)((int)0)));
        if ((unsigned char)(((int)FUN_006a0ae0((unsigned int)(t1025), (unsigned int)(((int)((int)(a8)))), (unsigned int)(t1028), (unsigned int)(t1026)))) != (unsigned char)0) {
            t1032 = (int)((int)(a12));
            if ((unsigned int)(v_l8) > (unsigned int)(t1032)) {
                t1033 = (int)(*(int*)((char*)(t1002)));
                if (t1033 != ((int)((int)0))) {
                    *(int*)((char*)(t1002)) = (int)(((int)((int)0)));
                    ((il2c_vc2*)(t1033))->s1();
                }
                FUN_00806230((unsigned int)(((int)(((int)(v_l4)) + ((int)(((int)(t1032 + ((int)(t1032 * (int)2)))) * (int)4))))), (unsigned int)(t1002), (unsigned int)(((int)((int)0))), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)));
            }
        }
    }
    t1045 = (int)((int)(x4));
    if (t1045 != ((int)((int)0))) {
        ((il2c_vc3*)(t1045))->s1();
    }
    t1052 = (int)(t1002);
    return (int)(t1052);
}
