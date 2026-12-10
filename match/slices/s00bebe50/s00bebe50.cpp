// 0x00bebe50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00beb6d0/s00beb6d0.cpp, src/game/SPGonzago/SPCityTerritory.cpp.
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

extern "C" unsigned char g_0156f588[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590 { int FUN_00b18590(unsigned int); };
struct C_00c88a90 { int FUN_00c88a90(unsigned int); };

extern "C" bool __fastcall FUN_00bebe50(char* self, int edx_unused, int a4)
{
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int v_l2588[2];
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    unsigned char v_l2590;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    unsigned char t1040;
    int t1041;
    int t1043;
    int t1046;
    char v_l2589;
    unsigned char t1047;
    int t1051;
    int t1052;
    int v_l2580[645];
    int t1056;
    int t1057;
    bool t1063;
    bool t1068;
    t1008 = (int)((int)(self));
    t1009 = (int)((int)(a4));
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1009);
    (*(int*)&v_l2588[1]) = (int)(t1008);
    t1010 = (int)rq1->s8();
    t1014 = (int)(t1010);
    il2c_vc1* __restrict rq2 = (il2c_vc1*)(t1010);
    (*(int*)&v_l2588[0]) = (int)((int)249035783);
    t1016 = (int)rq2->s6();
    t1019 = (int)((int)&v_l2588);
    FUN_0093aa70((unsigned int)(t1016), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(t1008);
    t1024 = (int)((C_00b18590*)(t1023))->FUN_00b18590((unsigned int)((int)(a4)));
    if ((unsigned char)(t1024) == (unsigned char)0 || (t1027 = (int)(t1008 + (int)52), t1028 = (int)((C_00c88a90*)(t1027))->FUN_00c88a90((unsigned int)((int)(a4))), v_l2590 = (unsigned char)((int)1), (unsigned char)(t1028) == (unsigned char)0)) {
    int& t1028_r = t1028;
        v_l2590 = (unsigned char)((int)0);
    }
    t1031 = (int)(t1008 + (int)628);
    (*(int*)&v_l2588[0]) = (int)((int)14);
    do {
        t1032 = (int)((int)0);
        do {
            t1035 = (int)((int)(a4));
            t1036 = (int)((il2c_vc2*)(t1035))->s8();
            t1040 = (unsigned char)(*(unsigned char*)((char*)(t1032) + t1031));
            t1041 = (int)(t1036);
            t1043 = (int)((il2c_vc3*)(t1041))->s6();
            t1046 = (int)((int)&v_l2589);
            t1047 = (unsigned char)((int)(t1040) != (int)((int)0));
            *(unsigned char*)&(v_l2589) = (unsigned char)(t1047);
            FUN_0093a9a0((unsigned int)(t1043), (unsigned int)(t1046), (unsigned int)((int)1));
            t1032 = (int)(t1032 + (int)1);
        } while ((unsigned int)(t1032) < (unsigned int)14);
        t1031 = (int)(t1031 + (int)14);
        (*(int*)&v_l2588[0]) = (int)((*(int*)&v_l2588[0]) - (int)1);
    } while ((*(int*)&v_l2588[0]) != (int)0);
    t1051 = (int)((*(int*)&v_l2588[1]));
    t1052 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1052))->FUN_00692f90((unsigned int)(t1051), (unsigned int)((int)g_0156f588), (unsigned int)((int)27790630));
    if (v_l2590 != (unsigned char)0) {
        t1056 = (int)((int)&v_l2580);
        t1057 = (int)((C_00692900*)(t1056))->FUN_00692900((unsigned int)((int)(a4)));
        if ((unsigned char)(t1057) != (unsigned char)0) {
            t1063 = true;
            return (bool)(t1063);
        }
    }
    t1068 = false;
    return (bool)(t1068);
}
