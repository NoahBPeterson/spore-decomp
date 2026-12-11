// 0x00c62990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c62880/s00c62880.cpp, src/game/SPGonzago/_at_00c60000.cpp.
struct il2c_vc0 {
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

struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00579a90 { void FUN_00579a90(unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a1360(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_00c491c0 { bool FUN_00c491c0(unsigned int, unsigned int); };
struct C_00c62710 { int FUN_00c62710(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_00c62990(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1016;
    int t1020;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1037;
    int t1038;
    int t1045;
    int t1046;
    int t1050;
    bool t1056;
    int t1059;
    bool t1060;
    t1002 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    if (t1002 == (int)1478262092) {
        t1006 = (int)((C_00c62710*)((int)(self)))->FUN_00c62710();
        t1009 = (int)(t1006);
        if (t1009 != (int)0) {
            int x4;
            int v_l36[4];
            int v_l20[5];
            t1010 = (int)FUN_0067de30();
            t1016 = (int)(t1010);
            ((il2c_vc0*)(t1016))->s11((int)(t1009), (int)((int)811634443), (int)(((int)((int)&x4))));
            t1020 = (int)((int)&v_l20);
            ((C_006b5060*)(t1020))->FUN_006b5060();
            t1025 = (int)((int)&v_l20);
            t1024 = (int)((int)(x4));
            FUN_006a1360((unsigned int)(t1024), (unsigned int)((int)812177757), (unsigned int)(t1025));
            t1029 = (int)((int)&v_l20);
            t1030 = (int)((C_006b55c0*)(t1029))->FUN_006b55c0();
            t1033 = (int)((int)&v_l36);
            (*(int*)&v_l36[0]) = (int)((int)0);
            (*(int*)&v_l36[1]) = (int)((int)0);
            (*(int*)&v_l36[2]) = (int)((int)0);
            ((C_00579a90*)(t1033))->FUN_00579a90((unsigned int)(t1030));
            t1037 = (int)((int)(a8));
            t1038 = (int)((*(int*)&v_l36[0]));
            if (((int)((int)&v_l36)) != t1037) {
                ((C_00423650*)(t1037))->FUN_00423650((unsigned int)(t1038), (unsigned int)(((int)((*(int*)&v_l36[1])))));
            }
            t1045 = (int)(((int)((*(int*)&v_l36[2]))) - t1038);
            t1046 = (int)(t1045 & (int)(-2));
            if (t1046 > (int)2) {
                if (t1038 != (int)0) {
                    FUN_00f47380((unsigned int)(t1038));
                }
            }
            t1050 = (int)((int)&v_l20);
            ((C_006b5240*)(t1050))->FUN_006b5240();
            t1056 = true;
            return (bool)(t1056);
        }
    }
    t1059 = (int)(t1005);
    t1060 = (bool)((C_00c491c0*)(t1059))->FUN_00c491c0((unsigned int)(t1002), (unsigned int)(a8));
    return (bool)((unsigned char)(t1060));
}
