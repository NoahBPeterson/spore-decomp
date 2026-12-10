// 0x00d3aea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d3a830/s00d3a830.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};

extern "C" unsigned char g_0169e294[];
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" void __cdecl FUN_00d3aea0(void)
{
    int t1003;
    int t1006;
    int t1007;
    int v_l24[6];
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    t1003 = (int)FUN_00b3d300();
    t1006 = (int)(t1003);
    t1007 = (int)((C_00b1fdb0*)(t1006))->FUN_00b1fdb0();
    (*(int*)&v_l24[0]) = (int)(t1007);
    t1010 = (int)((int)0);
    (*(int*)&v_l24[1]) = (int)(t1010);
    (*(int*)&v_l24[2]) = (int)(t1010);
    t1011 = (int)((int)(*(int*)g_0169e294));
    t1012 = (int)(*(int*)((char*)(t1011) + 188));
    t1013 = (int)(*(int*)((char*)(t1011) + 192));
    if (t1012 != t1013) {
        do {
            t1014 = (int)(*(int*)((char*)(t1012)));
            t1017 = (int)((int)&v_l24);
            ((il2c_vc0*)(t1014))->s6((int)((int)1395996125), (int)(t1017));
            t1012 = (int)(t1012 + (int)4);
        } while (t1012 != t1013);
    }
    return;
}
