// 0x0103a3c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010393a0/s010393a0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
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
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a1250(...);

extern "C" bool __cdecl FUN_0103a3c0(int a4)
{
    int v_l16;
    int t1004;
    int t1007;
    int t1008;
    int t1023;
    int t1029;
    int t1039;
    int v_l12[3];
    int t1043;
    bool t1044;
    v_l16 = (int)(((int)((int)0)));
    t1004 = (int)FUN_0067de30();
    t1007 = (int)(v_l16);
    t1008 = (int)(t1004);
    if (t1007 != ((int)((int)0))) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1007);
        v_l16 = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        rq1->s1();
    }
    ((il2c_vc1*)(((int)(t1008))))->s11((int)(((int)(*(int*)((char*)((int)(a4)))))), (int)((int)55416826), (int)(((int)((int)&v_l16))));
    t1023 = (int)(v_l16);
    if (t1023 != ((int)((int)0))) {
        if ((unsigned char)(((int)((il2c_vc2*)(t1023))->s7((int)((int)55515727)))) == (unsigned char)0) {
            t1029 = (int)(v_l16);
            if (t1029 != ((int)((int)0))) {
                ((il2c_vc3*)(t1029))->s1();
            }
        } else {
            t1029 = (int)(v_l16);
            t1039 = (int)((int)&v_l12);
            (*(int*)&v_l12[0]) = (int)(((int)((int)0)));
            (*(int*)&v_l12[1]) = (int)(((int)((int)0)));
            (*(int*)&v_l12[2]) = (int)(((int)((int)0)));
            FUN_006a1250((unsigned int)(t1029), (unsigned int)((int)55515727), (unsigned int)(t1039));
            t1043 = (int)(v_l16);
            t1044 = ((int)((*(int*)&v_l12[0])) == (int)((int)2127292149));
            if (t1043 != ((int)((int)0))) {
                ((il2c_vc4*)(t1043))->s1();
            }
            return (t1044);
        }
    }
    return (bool)((false));
}
