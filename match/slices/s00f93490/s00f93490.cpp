// 0x00f93490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f927c0/s00f927c0.cpp, src/game/SPTerrain/SPTerrainResourceManager.cpp.
struct il2c_S3 { int m[3]; };
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int);
};
struct il2c_vc1 {
    virtual void s0();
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
    virtual void s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00f48a70(...);
struct C_00f678a0 { void FUN_00f678a0(); };
struct C_00f699a0 { int FUN_00f699a0(); };
struct C_00f6bc10 { void FUN_00f6bc10(); };
struct C_00f932f0 { int FUN_00f932f0(unsigned int, unsigned int, unsigned int, float); };

extern "C" bool __fastcall FUN_00f93490(char* self, int edx_unused, int a4, int a8, int a12, int a16, float a20)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1018;
    int t1021;
    int t1025;
    int t1032;
    int t1033;
    int t1036;
    int t1039;
    int t1045;
    int t1046;
    int t1051;
    int t1052;
    int t1057;
    int t1064;
    bool t1069;
    int t1073;
    bool t1078;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00f48a70();
    t1007 = (int)(t1004);
    t1008 = (int)((C_00f699a0*)(t1007))->FUN_00f699a0();
    if ((unsigned char)(t1008) == (unsigned char)0) {
        t1011 = (int)FUN_00f48a70();
        t1014 = (int)(t1011);
        ((C_00f6bc10*)(t1014))->FUN_00f6bc10();
    }
    t1018 = (int)FUN_00f48a70();
    t1021 = (int)(t1018);
    ((C_00f678a0*)(t1021))->FUN_00f678a0();
    t1025 = (int)((int)(a4));
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1003);
    {
        int v_l12[3];
        *(il2c_S3*)((int*)&v_l12 + 0) = *(il2c_S3*)((char*)(t1025));
        t1032 = (int)(t1003);
        t1033 = (int)rq1->s1((int)(((int)((int)&v_l12))));
    }
    t1036 = (int)(t1033);
    if (t1036 != (int)0) {
        t1039 = (int)(t1036);
        ((il2c_vc1*)(t1039))->s0();
        t1045 = (int)((int)&a4);
        t1046 = (int)(t1036);
        ((il2c_vc2*)(t1046))->s9((int)((int)61691242), (int)(t1045));
    }
    t1051 = (int)(t1003);
    t1052 = (int)((C_00f932f0*)(t1051))->FUN_00f932f0((unsigned int)(t1036), (unsigned int)(a12), (unsigned int)(a16), a20);
    if (t1052 != (int)0) {
        *(int*)((char*)(((int)((int)(a8))))) = (int)(t1052);
        t1057 = (int)(t1052);
        ((il2c_vc3*)(t1057))->s0();
        if (t1036 != (int)0) {
            t1064 = (int)(t1036);
            ((il2c_vc4*)(t1064))->s1();
        }
        t1069 = true;
        return (bool)(t1069);
    }
    if (t1036 != (int)0) {
        t1073 = (int)(t1036);
        ((il2c_vc5*)(t1073))->s1();
    }
    t1078 = false;
    return (bool)(t1078);
}
