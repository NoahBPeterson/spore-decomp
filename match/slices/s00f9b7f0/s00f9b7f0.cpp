// 0x00f9b7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9b620/s00f9b620.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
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
    virtual int s9(int, int);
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};

struct C_0041ea00 { int FUN_0041ea00(); };
struct C_00427fd0 { void FUN_00427fd0(unsigned int); };
extern "C" int __cdecl FUN_006b1f90(...);
extern "C" int __cdecl FUN_006b4b60(...);
struct C_0093db80 { void FUN_0093db80(unsigned int); };

extern "C" void __fastcall FUN_00f9b7f0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int v_l24;
    int t1008;
    int t1009;
    int t1012;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int v_l20[5];
    int t1032;
    int t1033;
    unsigned char t15;
    int t1037;
    int t1041;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1003 != (int)0) {
        t1007 = (int)((int)&v_l24);
        t1008 = (int)((int)0);
        t1009 = (int)((il2c_vc0*)(t1003))->s9((int)((int)61691242), (int)(t1007));
        if ((unsigned char)(t1009) != (unsigned char)0) {
            t1012 = (int)(v_l24);
            if ((unsigned short)*(unsigned short*)((char*)(t1012) + 18) == (unsigned short)10) {
                t1009 = (int)((C_0041ea00*)(t1012))->FUN_0041ea00();
                t1008 = (int)(*(int*)((char*)(t1009)));
            }
        }
        t1016 = (int)(t1002 + (int)2068);
        if (t1008 != (int)*(int*)((char*)(t1002) + 2068)) {
            t1019 = (int)(t1002);
            ((il2c_vc1*)(t1019))->s32();
            t1023 = (int)(*(int*)((char*)(t1002) + 40));
            t1024 = (int)((int)10);
            (*(unsigned short*)((char*)&v_l20[0] + 18)) = (unsigned short)((unsigned short)(t1024));
            t1025 = (int)((int)2);
            t1026 = (int)((int)&v_l20);
            (*(unsigned short*)&v_l20[4]) = (unsigned short)((unsigned short)(t1025));
            ((C_00427fd0*)(t1026))->FUN_00427fd0((unsigned int)(t1016));
            t1032 = (int)((int)&v_l20);
            t1033 = (int)(t1023);
            ((il2c_vc2*)(t1033))->s5((int)((int)61691242), (int)(t1032));
            t15 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l20[4])) & (unsigned char)4);
            if (t15 != (unsigned char)0) {
                t1037 = (int)((int)&v_l20);
                ((C_0093db80*)(t1037))->FUN_0093db80((unsigned int)((int)0));
            }
            t1041 = (int)(*(int*)((char*)(t1002) + 40));
            t1009 = (int)FUN_006b4b60((unsigned int)(t1041), (unsigned int)((int)FUN_006b1f90((unsigned int)((int)51612085))), (unsigned int)((int)0), (unsigned int)((int)0));
        }
    }
    return;
}

