// 0x00ce1810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce1390/s00ce1390.cpp, src/game/SPGonzago/SPTribePlanner.cpp.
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
    virtual int s19(int);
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
    virtual int s19(int);
};

extern "C" unsigned char g_01581374[];
extern "C" int __cdecl FUN_00b3d2c0(...);
struct C_00bca2c0 { int FUN_00bca2c0(); };
extern "C" bool __cdecl FUN_00ce0b60(...);
struct C_00ce0e60 { int FUN_00ce0e60(unsigned int, unsigned int); };
struct C_00d00780 { int FUN_00d00780(float); };
struct C_00d00a10 { float FUN_00d00a10(unsigned int); };

extern "C" bool __cdecl FUN_00ce1810(int a4, int a8, int a12, int a16, int a20, int a24, int a28, float a32)
{
    int t1006;
    int t1008;
    int t1012;
    int t1016;
    int t1019;
    int t1022;
    int t1028;
    int t1034;
    int t1040;
    float t18;
    int t1047;
    int t1048;
    float t1052;
    bool t1059;
    bool t1069;
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    t1008 = (int)((C_00bca2c0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + 16)))))->FUN_00bca2c0();
    t1012 = (int)(t1008);
    if (t1012 != (int)0) {
        t1016 = (int)((C_00ce0e60*)(((int)(*(int*)((char*)((int)(a4)) + 4)))))->FUN_00ce0e60((unsigned int)(((int)(*(int*)((char*)((int)(a24)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a24)) + 4)))));
        if (t1016 != (int)0) {
            t1019 = (int)(*(int*)((char*)(t1012) + 40));
            if (t1019 != (int)0) {
                t1022 = (int)((il2c_vc0*)(t1019))->s3((int)((int)1329162854));
                if (t1022 != (int)0) {
                    if ((unsigned char)(*(unsigned char*)g_01581374) != (unsigned char)0) {
                        t1028 = (int)((il2c_vc1*)(((int)(t1022))))->s19((int)((int)1));
                        t1034 = (int)((il2c_vc2*)(((int)(t1006))))->s19((int)(t1028));
                        t18 = (float)((C_00d00a10*)(((int)FUN_00b3d2c0())))->FUN_00d00a10((unsigned int)(t1034));
                        t1048 = (int)((C_00d00780*)(((int)FUN_00b3d2c0())))->FUN_00d00780((float)(t18));
                        if (t1048 >= (int)2) {
                            t1069 = false;
                            return (bool)(t1069);
                        }
                    }
                }
            }
        }
    }
    t1052 = (float)(((float)(*(float*)((char*)((int)(a24)) + 8))) - (float)(a32));
    *(float*)((char*)((int)(a24)) + 8) = (float)(t1052);
    if (t1052 > (float)(0.0f)) {
        return (bool)((true));
    }
    *(float*)((char*)((int)(a24)) + 8) = (float)(((float)((float)(2.0f))));
    if (t1012 != (int)0) {
        t1059 = (bool)FUN_00ce0b60((unsigned int)((int)0), (unsigned int)((int)8));
        return (bool)((unsigned char)(t1059));
    }
    t1069 = false;
    return (bool)(t1069);
}

