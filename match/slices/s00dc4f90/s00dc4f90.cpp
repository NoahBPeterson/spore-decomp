// 0x00dc4f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc48e0/s00dc48e0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_0147c3d8[];
extern "C" unsigned char g_0147c3ec[];
struct C_00ca71d0 { int FUN_00ca71d0(); };
struct C_00ca7250 { void FUN_00ca7250(unsigned int); };
struct C_00caa900 { void FUN_00caa900(); };
extern "C" int __cdecl FUN_00dc4e20(...);

extern "C" bool __cdecl FUN_00dc4f90(int a4)
{
    int t1001;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1021;
    int t1026;
    bool t1030;
    int t1032;
    int t1036;
    bool t1041;
    int t1043;
    int t1047;
    bool t1052;
    int il2c_f1;
    t1001 = (int)((int)(a4));
    t1003 = (int)(t1001);
    t1004 = (int)((C_00ca71d0*)(t1003))->FUN_00ca71d0();
    t1007 = (int)(*(int*)((char*)(t1004)));
    il2c_f1 = 0;
    if (t1007 != (int)0) {
        t1010 = (int)((il2c_vc0*)(t1007))->s3((int)((int)g_013f94d4));
        t1013 = (int)(t1010);
        if (t1013 != (int)0) {
            if (t1001 != (int)0) {
                t1014 = (int)(t1001 + (int)1288);
            } else {
                t1014 = (int)((int)0);
            }
            t1015 = (int)FUN_00dc4e20((unsigned int)(t1014), (unsigned int)(t1013));
            if ((unsigned char)(t1015) == (unsigned char)0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                t1021 = (int)((il2c_vc1*)((t1001 + (int)(52))))->s20();
                if ((unsigned char)(t1021) != (unsigned char)0) {
                    t1026 = (int)(t1013);
                    t1021 = (int)((il2c_vc2*)(t1026))->s2();
                    *(int*)((char*)(t1021) + 80) |= (int)2048;
                }
                t1030 = true;
                return (bool)(t1030);
            }
        }
    }
    if (il2c_f1 == 0) {
        t1032 = (int)(t1001);
        ((C_00ca7250*)(t1032))->FUN_00ca7250((unsigned int)((int)g_0147c3ec));
        t1036 = (int)(t1001);
        ((C_00caa900*)(t1036))->FUN_00caa900();
        t1041 = false;
        return (bool)(t1041);
    }
    t1043 = (int)(t1001);
    ((C_00ca7250*)(t1043))->FUN_00ca7250((unsigned int)((int)g_0147c3d8));
    t1047 = (int)(t1001);
    ((C_00caa900*)(t1047))->FUN_00caa900();
    t1052 = false;
    return (bool)(t1052);
}
