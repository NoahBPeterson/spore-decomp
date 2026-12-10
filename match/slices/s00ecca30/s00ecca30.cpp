// 0x00ecca30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

extern "C" int __cdecl FUN_00ecca30(int a4, int a8)
{
    int v_l12;
    int t1004;
    int t1007;
    int t1008;
    int t1023;
    int t1024;
    int v_l4;
    int t1026;
    int v_l8;
    int t1031;
    int t1034;
    int t1043;
    int t1050;
    v_l12 = (int)(((int)((int)0)));
    t1004 = (int)FUN_0067de30();
    t1007 = (int)(v_l12);
    t1008 = (int)(t1004);
    if (t1007 != ((int)((int)0))) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1007);
        v_l12 = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)(((int)((il2c_vc1*)(((int)(t1008))))->s11((int)(((int)((int)(*(int*)g_015abed8)))), (int)(((int)((int)(*(int*)g_015abee0)))), (int)(((int)((int)&v_l12)))))) != (unsigned char)0) {
        t1023 = (int)(v_l12);
        if (t1023 == ((int)((int)0))) {
            t1050 = (int)((int)0);
            return (int)(t1050);
        }
        t1024 = (int)((int)&v_l4);
        t1026 = (int)((int)&v_l8);
        v_l8 = (int)(((int)((int)0)));
        v_l4 = (int)(((int)((int)0)));
        if ((unsigned char)(((int)FUN_006a0ae0((unsigned int)(t1023), (unsigned int)((int)(a4)), (unsigned int)(t1026), (unsigned int)(t1024)))) != (unsigned char)0) {
            if ((unsigned int)(v_l8) > (unsigned int)((int)(a8))) {
                t1031 = (int)(v_l12);
                t1034 = (int)(*(int*)((char*)(((int)(v_l4))) + (((int)((int)(a8) + ((int)((int)(a8) * (int)2)))))*4));
                if (t1031 != ((int)((int)0))) {
                    ((il2c_vc2*)(t1031))->s1();
                }
                return (int)(((int)(t1034)));
            }
        }
    }
    t1043 = (int)(v_l12);
    if (t1043 != ((int)((int)0))) {
        ((il2c_vc3*)(t1043))->s1();
    }
    t1050 = (int)((int)0);
    return (int)(t1050);
}
