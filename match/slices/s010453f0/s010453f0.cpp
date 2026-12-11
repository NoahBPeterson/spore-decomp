// 0x010453f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01045200/s01045200.cpp, src/game/SPGonzago/SPStarmap.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual void s10(int, int, int);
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
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_00996460 { void FUN_00996460(); };
struct C_01045370 { void FUN_01045370(unsigned int); };

extern "C" void __cdecl FUN_010453f0(int a4, int a8)
{
    int x8;
    int t1002;
    int t1004;
    int t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1037;
    int t1043;
    t1002 = (int)((int)(a8));
    t1004 = (int)(t1002);
    ((C_00996460*)(t1004))->FUN_00996460();
    t1008 = (int)((int)(a4));
    t1011 = (int)(t1008);
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1008);
    *(int*)&(x8) = (int)((int)0);
    t1012 = (int)rq1->s8();
    t1016 = (int)(t1012);
    t1018 = (int)((il2c_vc1*)(t1016))->s6();
    FUN_0093a780((unsigned int)(t1018), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1025 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1025)) {
        do {
            int x4;
            t1029 = (int)(t1008);
            ((il2c_vc2*)(t1029))->s10((int)((int)65287483), (int)(((int)((int)&x4))), (int)((int)0));
            t1033 = (int)(*(int*)((char*)(t1002) + 24));
            t1034 = (int)(t1033 + (int)4);
            if (t1034 != (int)*(int*)((char*)(t1002) + 32)) {
                *(int*)((char*)(t1002) + 24) = (int)(t1034);
                if (t1033 != (int)0) {
                    t1035 = (int)((int)(x4));
                    *(int*)((char*)(t1033)) = (int)(t1035);
                }
            } else {
                t1037 = (int)(t1002);
                ((C_01045370*)(t1037))->FUN_01045370((unsigned int)(((int)((int)&x4))));
            }
            t1025 = (int)(t1025 + (int)1);
        } while ((unsigned int)(t1025) < (unsigned int)((int)(x8)));
    }
    t1043 = (int)(t1008);
    ((il2c_vc3*)(t1043))->s7();
    return;
}
