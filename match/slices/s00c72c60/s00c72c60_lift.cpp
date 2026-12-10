// 0x00c72c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c72c60/s00c72c60.cpp, src/game/SPGonzago/SPPlanet.cpp.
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

extern "C" unsigned char g_014726b0[];
extern "C" unsigned char g_014726c0[];
extern "C" int __cdecl FUN_005f9450(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00b8dab0 { int FUN_00b8dab0(); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c30eb0 { int FUN_00c30eb0(); };
struct C_00ecdba0 { int FUN_00ecdba0(); };

extern "C" void __fastcall FUN_00c72c60(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    int t1010;
    int t1013;
    int t1019;
    int t1025;
    int t1028;
    int t1029;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 316));
    t1005 = (int)((C_00ecdba0*)(t1003))->FUN_00ecdba0();
    t1008 = (int)(*(int*)((char*)(t1005)));
    t1010 = (int)FUN_005f9450((unsigned int)((int)(a4)), (unsigned int)((int)g_014726c0), (unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1002) + 316));
    if (t1013 != (int)0) {
        t1010 = (int)((C_00b8dab0*)(t1013))->FUN_00b8dab0();
        if (t1010 == (int)5) {
            t1010 = (int)((C_00ba9370*)(((int)FUN_00b3d2a0())))->FUN_00ba9370((unsigned int)(((il2c_vc0*)((t1002 + (int)(212))))->s19()));
            if (t1010 != (int)0) {
                t1028 = (int)(t1010);
                t1029 = (int)((C_00c30eb0*)(t1028))->FUN_00c30eb0();
                t1010 = (int)FUN_005f9450((unsigned int)((int)(a4)), (unsigned int)((int)g_014726b0), (unsigned int)(t1029));
            }
        }
    }
    return;
}

