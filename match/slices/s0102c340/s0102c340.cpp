// 0x0102c340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0102be20/s0102be20.cpp, src/game/SPGonzago/SPSpaceCombatUtilities.cpp.
extern "C" void __cdecl FUN_00ad48b0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018ebadc(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s19();
};
struct il2c_gm2 { int m(); };
typedef int (il2c_gm2::*il2c_gp2)();

extern "C" unsigned char g_01654c05[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b225d0 { int FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d390(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00e0f9c0 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_01001700 { void FUN_01001700(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0104bd50 { int FUN_0104bd50(); };
struct C_0104fa90 { void FUN_0104fa90(unsigned int); };
extern "C" int __cdecl FUN_010666a0(...);
struct C_01067e60 { int FUN_01067e60(); };

extern "C" void __cdecl FUN_0102c340(int a4, int a8)
{
    int t1079;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1030;
    int t1031;
    int t1041;
    int t1044;
    int t1047;
    int t1050;
    int t1053;
    int t1054;
    int t1057;
    int t1061;
    int t1063;
    int t1064;
    int t1067;
    int t1068;
    int t1069;
    char* __restrict rp_a4 = (char*)(a4);
    t1079 = (int)FUN_00b3d300();
    t1008 = (int)(t1079);
    t1009 = (int)((C_00b21340*)(t1008))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ad48b0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)&FUN_018ebadc));
    t1013 = (int)(t1009);
    t1016 = (int)(t1013 + (int)4);
    t1014 = (int)(*(int*)((char*)(t1016) + 4));
    t1015 = (int)(t1014 - (int)*(int*)((char*)(t1016)));
    t1017 = (int)(t1015 >> (int)2);
    t1018 = (int)((int)0);
    if (t1017 > (int)0) {
        do {
            t1019 = (int)(*(int*)((char*)(t1016)));
            t1020 = (int)(*(int*)((char*)(t1019) + (t1018)*4));
            if (t1020 != (int)0) {
                if ((int)*(int*)((char*)(t1020) + 1676) == (int)(a4)) {
                    t1021 = (int)(*(volatile int*)((char*)(t1020) + 1676));
                    if (t1021 != (int)0) {
                        *(int*)((char*)(t1020) + 1676) = (int)((int)0);
                        ((il2c_vc0*)(t1021))->s1();
                    }
                }
            }
            t1018 = (int)(t1018 + (int)1);
        } while (t1018 < t1017);
    }
    if ((int)*(int*)(rp_a4 + 1812) == (int)3) {
        t1030 = (int)((int)(a4));
        ((C_01001700*)((int)FUN_00ffbe50()))->FUN_01001700((unsigned int)(((il2c_vc1*)(t1030))->s19()), (unsigned int)((int)(a8)));
    }
    t1041 = (int)FUN_00b5b800();
    if (t1041 == (int)g_01654c05) {
        t1044 = (int)FUN_01002bd0();
        if (t1044 != (int)0) {
            t1047 = (int)FUN_010666a0();
            if (t1047 != (int)0) {
                t1050 = (int)FUN_010666a0();
                t1053 = (int)(t1050);
                t1054 = (int)((C_01067e60*)(t1053))->FUN_01067e60();
                if (t1054 != (int)0) {
                    t1057 = (int)(t1054);
                    ((C_00e0f9c0*)(t1057))->FUN_00e0f9c0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)((int)0));
                }
            }
        }
    }
    t1061 = (int)(*(int*)(rp_a4 + 1288));
    t1063 = (int)((int)(a4) + (int)1288);
    t1064 = (int)(((il2c_gm2*)(t1063))->*(*(il2c_gp2*)&(*(int*)((char*)(t1061) + 20))))();
    t1067 = (int)(t1064);
    if (t1067 != (int)0) {
        t1068 = (int)(t1067);
        t1069 = (int)((C_0104bd50*)(t1068))->FUN_0104bd50();
        if ((unsigned char)(t1069) != (unsigned char)0) {
            ((C_0104fa90*)((int)FUN_00b3d390()))->FUN_0104fa90((unsigned int)(t1067));
        }
    }
    ((C_00b225d0*)(t1079))->FUN_00b225d0((unsigned int)((int)(a4)));
    return;
}
