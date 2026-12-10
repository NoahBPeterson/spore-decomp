// 0x00f27d80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f27670/s00f27670.cpp, src/game/SPGonzago/SPPlanetSim.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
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
    virtual int s5(int, int);
};

extern "C" unsigned char g_016c7aa4[];
struct C_00427fd0 { void FUN_00427fd0(unsigned int); };
struct C_0093db80 { int FUN_0093db80(unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00f33bb0 { void FUN_00f33bb0(unsigned int); };

extern "C" void __fastcall FUN_00f27d80(char* self, int edx_unused)
{
    int t1000;
    int t1003;
    int t1004;
    int t1010;
    int t1014;
    int t1017;
    int t1020;
    int t1023;
    int v_l24;
    int t1024;
    int t1025;
    int t1026;
    int v_l20[5];
    int t1032;
    int t1033;
    unsigned char t11;
    int t1038;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1003 = (int)((int)(self) + (int)24);
    t1004 = (int)(*(int*)((char*)(t1000) + 24));
    ((C_00f33bb0*)(t1004))->FUN_00f33bb0((unsigned int)(t1003));
    t1010 = (int)(t1003);
    ((il2c_vc0*)(t1010))->s7((int)((int)44631991));
    t1014 = (int)FUN_00b3d350();
    t1017 = (int)(*(int*)((char*)(t1014) + 36));
    t1020 = (int)((il2c_vc1*)(t1017))->s6();
    t1023 = (int)((int)0);
    v_l24 = (int)(t1020);
    t1024 = (int)((int)&v_l24);
    (*(unsigned short*)&v_l20[4]) = (unsigned short)((unsigned short)(t1023));
    t1025 = (int)((int)0);
    t1026 = (int)((int)&v_l20);
    (*(unsigned short*)((char*)&v_l20[0] + 18)) = (unsigned short)((unsigned short)(t1025));
    ((C_00427fd0*)(t1026))->FUN_00427fd0((unsigned int)(t1024));
    t1032 = (int)((int)&v_l20);
    t1033 = (int)(t1003);
    ((il2c_vc2*)(t1033))->s5((int)((int)44631991), (int)(t1032));
    t11 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l20[4])) & (unsigned char)4);
    if (t11 != (unsigned char)0) {
        t1038 = (int)((int)&v_l20);
        ((C_0093db80*)(t1038))->FUN_0093db80((unsigned int)((int)0));
    }
    return;
}

