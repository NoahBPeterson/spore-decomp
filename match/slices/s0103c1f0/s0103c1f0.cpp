// 0x0103c1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103b3e0/s0103b3e0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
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
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00ae2ed0(...);
struct C_00eeee80 { void FUN_00eeee80(unsigned int, unsigned int); };
struct C_0103b4e0 { void FUN_0103b4e0(unsigned int); };

extern "C" void __cdecl FUN_0103c1f0(int a4, int a8)
{
    int x8;
    int t1003;
    int t1007;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1022;
    int t1030;
    int t1034;
    int t1039;
    int t1045;
    int t1051;
    t1003 = (int)((int)(a8));
    t1007 = (int)(t1003);
    ((C_009e0480*)(t1007))->FUN_009e0480((unsigned int)(((int)(*(int*)((char*)(t1003))))), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))));
    t1014 = (int)((int)0);
    t1015 = (int)((int)(a4));
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1015);
    *(int*)&(x8) = (int)(t1014);
    t1016 = (int)rq1->s8();
    t1020 = (int)(t1016);
    t1022 = (int)((il2c_vc1*)(t1020))->s6();
    FUN_0093a780((unsigned int)(t1022), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)(t1014));
    t1030 = (int)(t1003);
    ((C_0103b4e0*)(t1030))->FUN_0103b4e0((unsigned int)(((int)((int)(x8)))));
    t1034 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1014)) {
        do {
            int v_l12[3];
            (*(int*)&v_l12[0]) = (int)(t1014);
            (*(int*)&v_l12[1]) = (int)(t1014);
            (*(int*)&v_l12[2]) = (int)(t1014);
            FUN_00ae2ed0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l12))));
            t1039 = (int)(*(int*)((char*)(t1003) + 4));
            if ((unsigned int)(t1039) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
                *(int*)((char*)(t1003) + 4) = (int)(((int)(t1039 + (int)12)));
                if (t1039 != t1014) {
                    *(int*)((char*)(t1039)) = (int)(((int)((*(int*)&v_l12[0]))));
                    *(int*)((char*)(t1039) + 4) = (int)(((int)((*(int*)&v_l12[1]))));
                    *(int*)((char*)(t1039) + 8) = (int)(((int)((*(int*)&v_l12[2]))));
                }
            } else {
                t1045 = (int)(t1003);
                ((C_00eeee80*)(t1045))->FUN_00eeee80((unsigned int)(t1039), (unsigned int)(((int)((int)&v_l12))));
            }
            t1034 = (int)(t1034 + (int)1);
        } while ((unsigned int)(t1034) < (unsigned int)((int)(x8)));
    }
    t1051 = (int)((int)(a4));
    ((il2c_vc2*)(t1051))->s7();
    return;
}
