// 0x00fa73c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa6480/s00fa6480.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};

extern "C" void __cdecl FUN_00f9f770(...);
struct C_00fbaf10 { void FUN_00fbaf10(unsigned int); };
struct C_00fbaf50 { int FUN_00fbaf50(unsigned int); };

extern "C" void __fastcall FUN_00fa73c0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1017;
    int t1018;
    int t1019;
    int t1025;
    int t1031;
    int t1037;
    int t1041;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 1944));
    t1006 = (int)(*(int*)((char*)(t1003) + 1948));
    FUN_00f9f770((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1004));
    t1010 = (int)(t1006 - t1004);
    t1017 = (int)(t1010 / (int)(-172));
    t1018 = (int)(t1017 * (int)172);
    *(int*)((char*)(t1003) + 1948) += t1018;
    int* lq1 = (int*)((char*)(t1003) + 40);
    t1019 = (int)(*lq1);
    ((il2c_vc0*)(t1019))->s6((int)((int)87434508));
    t1025 = (int)(*(int*)((char*)(t1003) + 40));
    ((il2c_vc1*)(t1025))->s6((int)((int)87434509));
    t1031 = (int)(*(int*)((char*)(t1003) + 40));
    ((il2c_vc2*)(t1031))->s6((int)((int)60964762));
    t1037 = (int)(*(int*)((char*)(t1003) + 524));
    ((C_00fbaf10*)(t1037))->FUN_00fbaf10((unsigned int)((int)0));
    t1041 = (int)(*(int*)((char*)(t1003) + 524));
    ((C_00fbaf50*)(t1041))->FUN_00fbaf50((unsigned int)((int)0));
    *(int*)((char*)(t1003) + 2068) += (int)1;
    return;
}

