// 0x00de3240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de23a0/s00de23a0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual void s12(int);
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
    virtual int s8();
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
    virtual void s13(int, int);
};

extern "C" unsigned char g_015a331c[];
extern "C" unsigned char g_016a1344[];
extern "C" int __cdecl FUN_0067de40(...);
extern "C" int __cdecl FUN_00809db0(...);
struct C_00de86d0 { int FUN_00de86d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00df5f40(...);
struct C_00df6700 { void FUN_00df6700(unsigned int); };
struct C_00df8330 { void FUN_00df8330(); };

extern "C" void __fastcall FUN_00de3240(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1014;
    int t1016;
    int t1033;
    int t1039;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 72) != (int)0) {
        t1004 = (int)FUN_00df5f40();
        ((C_00df8330*)(((int)(t1004))))->FUN_00df8330();
        t1014 = (int)(((int)((int)(*(int*)g_016a1344))) + (int)472);
        t1016 = (int)((int)0);
        if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1014) + 4))) - (int)*(int*)((char*)(t1014)))) >> (int)2))) > (unsigned int)0) {
            do {
                ((il2c_vc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + (t1016)*4)))))->s12((int)((int)1));
                t1014 = (int)(((int)((int)(*(int*)g_016a1344))) + (int)472);
                t1016 = (int)(t1016 + (int)1);
            } while ((unsigned int)(t1016) < (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1014) + 4))) - (int)*(int*)((char*)(t1014)))) >> (int)2))));
        }
        ((C_00df6700*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 72)))) + 184)))))->FUN_00df6700((unsigned int)((int)0));
        t1033 = (int)FUN_0067de40();
        t1039 = (int)((il2c_vc1*)(((int)(t1033))))->s8();
        ((il2c_vc2*)(((int)(t1039))))->s13((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 72)))))))), (int)((int)0));
        FUN_00809db0((unsigned int)(t1002), (unsigned int)((int)g_015a331c));
        return;
    }
    ((C_00de86d0*)(((int)((int)(*(int*)g_016a1344)))))->FUN_00de86d0((unsigned int)((int)2), (unsigned int)((int)0));
    return;
}

