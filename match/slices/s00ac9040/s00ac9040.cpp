// 0x00ac9040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac8d00/s00ac8d00.cpp, src/game/SPGonzago/_at_00ac0000.cpp.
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
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

extern "C" unsigned char g_01566000[];
struct C_00692900 { void FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00ac9040(int a4, int a8)
{
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1037;
    int t1046;
    int t1051;
    int t1055;
    int t1061;
    int t1068;
    t1008 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1009 = (int)(t1008 - (int)*(int*)((char*)((int)(a8))));
    t1010 = (int)((int)(a4));
    t1011 = (int)(t1009 >> (int)5);
    t1012 = (int)((il2c_vc0*)(t1010))->s8();
    t1016 = (int)(t1012);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1012);
    {
        int v_l2584;
        v_l2584 = (int)(t1011);
        t1018 = (int)rq1->s6();
        FUN_0093aa70((unsigned int)(t1018), (unsigned int)(((int)((int)&v_l2584))), (unsigned int)((int)1), (unsigned int)((int)0));
        t1025 = (int)(*(int*)((char*)((int)(a8))));
        t1026 = (int)(*(int*)((char*)((int)(a8)) + 4));
        if (t1025 != t1026) {
            do {
                int v_l2580[645];
                t1029 = (int)(*(int*)((char*)(t1025)));
                t1030 = (int)((int)(a4));
                t1031 = (int)((il2c_vc2*)(t1030))->s8();
                t1035 = (int)(t1031);
                il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1031);
                v_l2584 = (int)(t1029);
                t1037 = (int)rq2->s6();
                FUN_0093aa70((unsigned int)(t1037), (unsigned int)(((int)((int)&v_l2584))), (unsigned int)((int)1), (unsigned int)((int)0));
                t1046 = (int)((int)(a4));
                ((il2c_vc4*)(t1046))->s7();
                t1051 = (int)((int)&v_l2580);
                ((C_00692f90*)(t1051))->FUN_00692f90((unsigned int)(((int)(t1025 + (int)4))), (unsigned int)((int)g_01566000), (unsigned int)((int)27790630));
                t1055 = (int)((int)&v_l2580);
                ((C_00692900*)(t1055))->FUN_00692900((unsigned int)((int)(a4)));
                t1061 = (int)((int)(a4));
                ((il2c_vc5*)(t1061))->s7();
                t1025 = (int)(t1025 + (int)32);
            } while (t1025 != t1026);
        }
    }
    t1068 = (int)((int)(a4));
    ((il2c_vc6*)(t1068))->s7();
    return;
}
