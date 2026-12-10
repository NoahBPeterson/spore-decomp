// 0x01053db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00b3d3c0(...);
struct C_00b78860 { void FUN_00b78860(); };
struct C_00cb3c70 { void FUN_00cb3c70(); };
struct C_0104cd50 { int FUN_0104cd50(); };

extern "C" bool __stdcall FUN_01053db0(int a4)
{
    int t1002;
    int t1006;
    int t1012;
    int t1013;
    int t1017;
    int t1020;
    bool t1024;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 292));
    if (t1002 != (int)0) {
        ((C_00cb3c70*)(t1002))->FUN_00cb3c70();
        t1006 = (int)(*(int*)((char*)((int)(a4)) + 292));
        if (t1006 != (int)0) {
            *(int*)((char*)((int)(a4)) + 292) = (int)((int)0);
            ((il2c_vc0*)(t1006))->s1();
        }
    }
    t1012 = (int)((int)(a4));
    t1013 = (int)((C_0104cd50*)(t1012))->FUN_0104cd50();
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1017 = (int)FUN_00b3d3c0();
        t1020 = (int)(t1017);
        ((C_00b78860*)(t1020))->FUN_00b78860();
    }
    t1024 = true;
    return (bool)(t1024);
}

