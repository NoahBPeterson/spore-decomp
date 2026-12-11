// 0x00de4850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de41b0/s00de41b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_vc0 {
    virtual void s0();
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0145fb88[];
extern "C" unsigned char g_0147e040[];
extern "C" unsigned char g_015a38b8[];
extern "C" unsigned char g_01897c18[];
extern "C" int __cdecl FUN_00688fa0(...);
extern "C" void __cdecl FUN_006891f0(...);
struct C_00692900 { void FUN_00692900(unsigned int); };
struct C_00692ea0 { void FUN_00692ea0(); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693900 { void FUN_00693900(); };
struct C_00693d60 { void FUN_00693d60(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00de4850(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1014;
    int t1018;
    int t1022;
    int t1027;
    int t1031;
    int t1037;
    int t1043;
    int t1044;
    int t1050;
    int t1060;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00688fa0((unsigned int)((int)g_0147e040));
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        int v_l2580[645];
        int v_l2592[3];
        t1010 = (int)(t1007);
        ((il2c_vc0*)(t1010))->s0();
        t1014 = (int)((int)&v_l2592);
        ((C_00693d60*)(t1014))->FUN_00693d60((unsigned int)(t1007), (unsigned int)((int)g_01897c18), (unsigned int)((int)g_01897c18), (unsigned int)((int)g_01897c18));
        t1018 = (int)((int)&v_l2592);
        ((C_00692ea0*)(t1018))->FUN_00692ea0();
        t1022 = (int)((int)&v_l2580);
        ((C_00692f90*)(t1022))->FUN_00692f90((unsigned int)(t1003), (unsigned int)((int)g_015a38b8), (unsigned int)((int)27790630));
        t1027 = (int)((int)&v_l2580);
        ((C_00692900*)(t1027))->FUN_00692900((unsigned int)(((int)((*(int*)&v_l2592[2])))));
        t1031 = (int)((int)&v_l2592);
        ((C_00693900*)(t1031))->FUN_00693900();
    }
    t1037 = (int)(t1007);
    ((il2c_vc1*)(t1037))->s11();
    t1043 = (int)(t1007 + (int)4);
    t1044 = (int)(t1043);
    ((il2c_vc2*)(t1044))->s7();
    t1050 = (int)(t1043);
    ((il2c_vc3*)(t1050))->s2();
    FUN_006891f0((unsigned int)((int)g_0147e040), (unsigned int)((int)g_0145fb88));
    t1060 = (int)(t1007);
    ((il2c_vc4*)(t1060))->s1();
    return;
}
