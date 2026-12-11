// 0x00c82870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c81ab0/s00c81ab0.cpp, src/game/SPGonzago/SPSimPlanetLowLOD.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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

extern "C" unsigned char g_01694c00[];
extern "C" unsigned char g_01694c04[];
struct C_00936090 { int FUN_00936090(unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00c81f40 { int FUN_00c81f40(unsigned int); };

extern "C" void __fastcall FUN_00c82870(char* self, int edx_unused)
{
    int t1038;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1023;
    int t6;
    int t19;
    int t1026;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    t1038 = (int)((int)(self));
    t1006 = (int)FUN_00b3d350();
    t1009 = (int)(*(int*)((char*)(t1006) + 36));
    if (t1009 != (int)0) {
        t1012 = (int)(t1009);
        t1013 = (int)((il2c_vc0*)(t1012))->s6();
        t1016 = (int)((int)g_01694c00);
        ((C_00936090*)(t1016))->FUN_00936090((unsigned int)(t1013));
        t1022 = (int)(t1009);
        t1023 = (int)((il2c_vc1*)(t1022))->s6();
        t6 = (int)(t1023);
        t19 = (int)((int)g_01694c04);
        ((C_00936090*)(t19))->FUN_00936090((unsigned int)(t6));
    } else {
        t1026 = (int)((int)g_01694c00);
        ((C_00936090*)(t1026))->FUN_00936090((unsigned int)((int)0));
        t6 = (int)((int)0);
        t1030 = (int)((int)g_01694c04);
        ((C_00936090*)(t1030))->FUN_00936090((unsigned int)(t6));
    }
    t1034 = (int)((int)0);
    t1035 = (int)((int)0);
    t1036 = (int)((int)0);
    t1037 = (int)(t1038 + (int)80);
    if (t1037 != (int)0) {
        do {
            ((C_00c81f40*)(t1038))->FUN_00c81f40((unsigned int)(t1037));
            t1035 = (int)(t1035 + (int)1);
            t1037 = (int)(t1037 + (int)84);
            if (t1035 >= (int)4) {
                t1036 = (int)(t1036 + (int)1);
                t1035 = (int)((int)0);
                if (t1036 >= (int)4) {
                    t1034 = (int)(t1034 + (int)1);
                    t1036 = (int)((int)0);
                    if (t1034 >= (int)6) {
                        break;
                    }
                }
            }
        } while (t1037 != (int)0);
    }
    return;
}
