// 0x00ca75e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ca75e0/s00ca75e0.cpp, src/game/SPGonzago/SPVehicle.cpp.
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
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_00996460 { void FUN_00996460(); };
struct C_01045370 { void FUN_01045370(unsigned int); };

extern "C" void __cdecl FUN_00ca75e0(int a4, int a8)
{
    int x8;
    int t1003;
    int t1005;
    int t1009;
    int t1012;
    int t1013;
    int t1017;
    int t1019;
    int t1026;
    int t1029;
    int t1030;
    int t1034;
    int t1036;
    int t1043;
    int t1044;
    int t1045;
    int t1047;
    int t1053;
    t1003 = (int)((int)(a8));
    t1005 = (int)(t1003);
    ((C_00996460*)(t1005))->FUN_00996460();
    t1009 = (int)((int)(a4));
    t1012 = (int)(t1009);
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1009);
    *(int*)&(x8) = (int)((int)0);
    t1013 = (int)rq1->s8();
    t1017 = (int)(t1013);
    t1019 = (int)((il2c_vc1*)(t1017))->s6();
    FUN_0093a780((unsigned int)(t1019), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1026 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1026)) {
        int v_l4;
        do {
            int x4;
            t1029 = (int)(t1009);
            t1030 = (int)((il2c_vc2*)(t1029))->s8();
            t1034 = (int)(t1030);
            t1036 = (int)((il2c_vc3*)(t1034))->s6();
            FUN_0093a780((unsigned int)(t1036), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1043 = (int)(*(int*)((char*)(t1003) + 24));
            t1044 = (int)((int)(x4));
            t1045 = (int)(t1043 + (int)4);
            v_l4 = (int)(t1044);
            if (t1045 != (int)*(int*)((char*)(t1003) + 32)) {
                *(int*)((char*)(t1003) + 24) = (int)(t1045);
                if (t1043 != (int)0) {
                    *(int*)((char*)(t1043)) = (int)(t1044);
                }
            } else {
                t1047 = (int)(t1003);
                ((C_01045370*)(t1047))->FUN_01045370((unsigned int)(((int)((int)&v_l4))));
            }
            t1026 = (int)(t1026 + (int)1);
        } while ((unsigned int)(t1026) < (unsigned int)((int)(x8)));
    }
    t1053 = (int)(t1009);
    ((il2c_vc4*)(t1053))->s7();
    return;
}
