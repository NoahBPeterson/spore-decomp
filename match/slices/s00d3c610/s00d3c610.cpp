// 0x00d3c610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d3b920/s00d3b920.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0169e294[];
extern "C" unsigned char g_0169e3e4[];
struct C_007b1950 { void FUN_007b1950(); };
extern "C" void __cdecl FUN_00b6c280(...);
struct C_00d2cea0 { void FUN_00d2cea0(); };
extern "C" void __cdecl FUN_00d3c3b0(...);
extern "C" void __cdecl FUN_00d48ae0(...);

extern "C" void __cdecl FUN_00d3c610(void)
{
    int t1004;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1029;
    int t1033;
    FUN_00d3c3b0();
    t1004 = (int)((int)(*(int*)g_0169e3e4));
    if (t1004 != (int)0) {
        *(int*)g_0169e3e4 = (int)((int)0);
        ((il2c_vc0*)(t1004))->s1();
    }
    FUN_00d48ae0();
    FUN_00b6c280();
    t1017 = (int)((int)(*(int*)g_0169e294));
    t1018 = (int)(*(int*)((char*)(t1017) + 104));
    if (t1018 != (int)0) {
        ((C_00d2cea0*)(t1018))->FUN_00d2cea0();
        t1022 = (int)(*(int*)((char*)(t1017) + 104));
        if (t1022 != (int)0) {
            t1023 = (int)(t1022 + (int)56);
            *(int*)((char*)(t1017) + 104) = (int)((int)0);
            ((il2c_vc1*)(t1023))->s1();
        }
    }
    t1029 = (int)(*(int*)((char*)(t1017) + 212));
    if (t1029 != (int)0) {
        ((C_007b1950*)(t1029))->FUN_007b1950();
        t1033 = (int)(*(int*)((char*)(t1017) + 212));
        if (t1033 != (int)0) {
            *(int*)((char*)(t1017) + 212) = (int)((int)0);
            ((il2c_vc2*)(t1033))->s1();
            return;
        }
    }
    return;
}
