// 0x00ac9df0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

extern "C" unsigned char g_015661a8[];
struct C_00692900 { void FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00ac9df0(int a4, int a8)
{
    int t1004;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1023;
    int t1024;
    int t1025;
    int t1027;
    int t1030;
    int t1031;
    int t1036;
    int t1038;
    int t1047;
    int t1052;
    int t1056;
    int t1062;
    int t1068;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 12));
    t1009 = (int)((int)(a4));
    t1010 = (int)((il2c_vc0*)(t1009))->s8();
    t1014 = (int)(t1010);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1010);
    {
        int v_l2584;
        v_l2584 = (int)(t1004);
        t1016 = (int)rq1->s6();
        FUN_0093aa70((unsigned int)(t1016), (unsigned int)(((int)((int)&v_l2584))), (unsigned int)((int)1), (unsigned int)((int)0));
        t1023 = (int)(*(int*)((char*)((int)(a8)) + 4));
        t1024 = (int)(*(int*)((char*)(t1023)));
        t1025 = (int)(t1023);
        if (t1024 == (int)0) {
            t1025 = (int)(t1023 + (int)4);
            if ((int)*(int*)((char*)(t1025)) == t1024) {
                do {
                    t1025 = (int)(t1025 + (int)4);
                } while ((int)*(int*)((char*)(t1025)) == (int)0);
            }
            t1024 = (int)(*(int*)((char*)(t1025)));
        }
        t1027 = (int)(*(int*)((char*)(t1023) + (((int)(*(int*)((char*)((int)(a8)) + 8))))*4));
        if (t1024 != t1027) {
            do {
                int v_l2580[645];
                t1030 = (int)((int)(a4));
                t1031 = (int)((il2c_vc2*)(t1030))->s8();
                il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1031);
                v_l2584 = (int)(((int)(*(int*)((char*)(t1024)))));
                t1036 = (int)(t1031);
                t1038 = (int)rq2->s6();
                FUN_0093aa70((unsigned int)(t1038), (unsigned int)(((int)((int)&v_l2584))), (unsigned int)((int)1), (unsigned int)((int)0));
                t1047 = (int)((int)(a4));
                ((il2c_vc4*)(t1047))->s7();
                t1052 = (int)((int)&v_l2580);
                ((C_00692f90*)(t1052))->FUN_00692f90((unsigned int)(((int)(t1024 + (int)4))), (unsigned int)((int)g_015661a8), (unsigned int)((int)27790630));
                t1056 = (int)((int)&v_l2580);
                ((C_00692900*)(t1056))->FUN_00692900((unsigned int)((int)(a4)));
                t1062 = (int)((int)(a4));
                ((il2c_vc5*)(t1062))->s7();
                t1024 = (int)(*(int*)((char*)(t1024) + 104));
                if (t1024 == (int)0) {
                    do {
                        t1024 = (int)(*(int*)((char*)(t1025) + 4));
                        t1025 = (int)(t1025 + (int)4);
                    } while (t1024 == (int)0);
                }
            } while (t1024 != t1027);
        }
    }
    t1068 = (int)((int)(a4));
    ((il2c_vc6*)(t1068))->s7();
    return;
}
