// 0x00a059d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a04d20/s00a04d20.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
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
    virtual void s17(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a0840(...);

extern "C" void __cdecl FUN_00a059d0(int a4)
{
    int t1001;
    int v_l12;
    int t1004;
    int t1007;
    int t1008;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int v_l4;
    int t1023;
    int v_l8;
    int t1024;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1039;
    t1001 = (int)((int)0);
    v_l12 = (int)(t1001);
    t1004 = (int)FUN_0067de30();
    t1007 = (int)(v_l12);
    t1008 = (int)(t1004);
    if (t1007 != t1001) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1007);
        v_l12 = (int)(t1001);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1016 = (int)((int)&v_l12);
    t1017 = (int)(t1008);
    ((il2c_vc1*)(t1017))->s11((int)((int)1575599359), (int)(t1001), (int)(t1016));
    t1021 = (int)(v_l12);
    if (t1021 != t1001) {
        t1022 = (int)((int)&v_l4);
        t1023 = (int)((int)&v_l8);
        v_l4 = (int)(t1001);
        v_l8 = (int)(t1001);
        t1024 = (int)FUN_006a0840((unsigned int)(t1021), (unsigned int)((int)(-1394952157)), (unsigned int)(t1023), (unsigned int)(t1022));
        if ((unsigned char)(t1024) != (unsigned char)0) {
            t1027 = (int)((int)0);
            if (v_l8 > t1001) {
                do {
                    t1030 = (int)(v_l4);
                    t1031 = (int)(*(int*)((char*)(t1030) + (t1027)*4));
                    t1034 = (int)((int)(a4));
                    ((il2c_vc2*)(t1034))->s17((int)(t1031));
                    t1027 = (int)(t1027 + (int)1);
                } while (t1027 < v_l8);
            }
        }
        t1039 = (int)(v_l12);
        if (t1039 != t1001) {
            ((il2c_vc3*)(t1039))->s1();
        }
    }
    return;
}
