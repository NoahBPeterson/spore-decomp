// 0x00bf77d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf6cb0/s00bf6cb0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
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

extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
extern "C" void __cdecl FUN_0093a780(...);
struct C_00b63890 { void FUN_00b63890(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00b63930 { void FUN_00b63930(unsigned int); };
struct C_00bf40d0 { void FUN_00bf40d0(unsigned int); };
struct C_00bf51d0 { void FUN_00bf51d0(unsigned int, unsigned int); };
struct C_00bf5420 { void FUN_00bf5420(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00bf77d0(int a4, int a8)
{
    int x8;
    int t1002;
    int t1006;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    int t1028;
    int t1032;
    int t1033;
    int t1037;
    int t1041;
    int t1050;
    int t1054;
    int t1060;
    t1002 = (int)((int)(a8));
    t1006 = (int)(t1002);
    ((C_00bf51d0*)(t1006))->FUN_00bf51d0((unsigned int)(((int)(*(int*)((char*)(t1002))))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))));
    t1013 = (int)((int)(a4));
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1013);
    *(int*)&(x8) = (int)((int)0);
    t1014 = (int)rq1->s8();
    t1018 = (int)(t1014);
    t1020 = (int)((il2c_vc1*)(t1018))->s6();
    FUN_0093a780((unsigned int)(t1020), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1028 = (int)(t1002);
    ((C_00bf40d0*)(t1028))->FUN_00bf40d0((unsigned int)(((int)((int)(x8)))));
    t1032 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1032)) {
        do {
            int v_l32[8];
            t1033 = (int)((int)&v_l32);
            ((C_00b63890*)(t1033))->FUN_00b63890();
            t1037 = (int)((int)&v_l32);
            ((C_00b63930*)(t1037))->FUN_00b63930((unsigned int)((int)(a4)));
            t1041 = (int)(*(int*)((char*)(t1002) + 4));
            if ((unsigned int)(t1041) < (unsigned int)*(int*)((char*)(t1002) + 8)) {
                *(int*)((char*)(t1002) + 4) = (int)(((int)(t1041 + (int)32)));
                if (t1041 != (int)0) {
                    *(volatile int*)((char*)(t1041)) = (int)((int)g_01465d54);
                    *(int*)((char*)(t1041) + 4) = (int)((int)0);
                    *(int*)((char*)(t1041) + 8) = (int)(((int)((*(int*)&v_l32[2]))));
                    *(int*)((char*)(t1041) + 12) = (int)(((int)((*(int*)&v_l32[3]))));
                    *(int*)((char*)(t1041) + 16) = (int)(((int)((*(int*)&v_l32[4]))));
                    *(int*)((char*)(t1041) + 20) = (int)(((int)((*(int*)&v_l32[5]))));
                    *(unsigned char*)((char*)(t1041) + 24) = (unsigned char)(((unsigned char)((*(unsigned char*)&v_l32[6]))));
                    *(int*)((char*)(t1041) + 28) = (int)(((int)((*(int*)&v_l32[7]))));
                    *(int*)((char*)(t1041)) = (int)((int)g_01464450);
                }
            } else {
                t1050 = (int)(t1002);
                ((C_00bf5420*)(t1050))->FUN_00bf5420((unsigned int)(t1041), (unsigned int)(((int)((int)&v_l32))));
            }
            t1054 = (int)((int)&v_l32);
            ((C_00b638b0*)(t1054))->FUN_00b638b0();
            t1032 = (int)(t1032 + (int)1);
        } while ((unsigned int)(t1032) < (unsigned int)((int)(x8)));
    }
    t1060 = (int)((int)(a4));
    ((il2c_vc2*)(t1060))->s7();
    return;
}
