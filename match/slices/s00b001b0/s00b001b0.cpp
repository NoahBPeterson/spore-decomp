// 0x00b001b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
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
    virtual void s9(int, int);
};

extern "C" unsigned char g_0145c6b0[];
struct C_007cd950 { void FUN_007cd950(unsigned int); };
struct C_007cd960 { int FUN_007cd960(); };
extern "C" int __cdecl FUN_00883860(...);

extern "C" void __fastcall FUN_00b001b0(char* self, int edx_unused)
{
    char* il2c_r0;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1021;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00883860();
    t1008 = (int)(t1005);
    t1009 = (int)((int)0);
    il2c_r0 = (char*)(t1004) + 32;
    *(int*)(il2c_r0) = (int)(t1008);
    *(int*)(il2c_r0 + 4) = (int)(t1004);
    *(int*)(il2c_r0 + 8) = (int)((int)g_0145c6b0);
    *(int*)(il2c_r0 + 12) = (int)((int)4);
    *(int*)(il2c_r0 + 16) = (int)(t1009);
    if (*(int*)(il2c_r0) != t1009) {
        if (*(int*)(il2c_r0 + 4) != t1009) {
            do {
                t1010 = (int)(*(int*)((char*)(t1009) + (int)g_0145c6b0));
                t1013 = (int)(t1008);
                ((il2c_vc0*)(t1013))->s9((int)(t1004), (int)(t1010));
                t1009 = (int)(t1009 + (int)4);
            } while ((unsigned int)(t1009) < (unsigned int)16);
        }
    }
    t1017 = (int)(*(int*)((char*)(t1004) + 1806128));
    ((C_007cd950*)(t1017))->FUN_007cd950((unsigned int)((int)51365100));
    t1021 = (int)(*(int*)((char*)(t1004) + 1806128));
    ((C_007cd960*)(t1021))->FUN_007cd960();
    *(int*)((char*)(t1004) + 1810828) |= (int)40;
    return;
}

