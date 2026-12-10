// 0x006b2000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPSaveAreas.cpp.
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual bool s8(int, int, int, int, int);
};

extern "C" unsigned char g_0152fdc4[];
extern "C" unsigned char g_0152fdc8[];
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" void __cdecl FUN_006acfe0(...);
extern "C" bool __cdecl FUN_006b4b60(...);
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_006b2000(int a4, int a8)
{
    int t1001;
    int v_l8;
    int t1002;
    int v_l4;
    int t1003;
    int t1007;
    int t1008;
    bool t1009;
    int t1013;
    bool t1017;
    int t1022;
    int t1026;
    bool t1028;
    int il2c_f1;
    t1001 = (int)((int)&v_l8);
    t1002 = (int)((int)&v_l4);
    t1003 = (int)((int)g_0152fdc4);
    v_l8 = (int)((int)&FUN_011ac19c);
    ((C_00e5c780*)(t1003))->FUN_00e5c780((unsigned int)(t1002), (unsigned int)(t1001));
    t1007 = (int)(v_l4);
    il2c_f1 = 0;
    if (t1007 != (int)g_0152fdc8) {
        t1008 = (int)(*(int*)((char*)(t1007) + 20));
        if (t1008 != (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1009 = false;
        return (bool)(t1009);
    }
    t1013 = (int)((int)(a4) + (int)8);
    FUN_006acfe0((unsigned int)(t1013), (unsigned int)((int)(a4)));
    if ((unsigned char)(a8) != (unsigned char)0) {
        t1017 = (bool)FUN_006b4b60((unsigned int)((int)(a4)), (unsigned int)(t1008), (unsigned int)((int)0), (unsigned int)((int)0));
        return (bool)((unsigned char)(t1017));
    }
    t1022 = (int)FUN_0067dcd0();
    t1026 = (int)(t1022);
    t1028 = (bool)((il2c_vc0*)(t1026))->s8((int)((int)(a4)), (int)((int)0), (int)(t1008), (int)((int)0), (int)((int)0));
    return (bool)((unsigned char)(t1028));
}

