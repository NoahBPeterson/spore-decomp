// 0x00bfe450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfd9f0/s00bfd9f0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00bc3130 { void FUN_00bc3130(); };

extern "C" void __fastcall FUN_00bfe450(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1007;
    int t1010;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 528) = (int)((int)5000);
    *(int*)((char*)(t1005) + 532) = (int)((int)(a4));
    int* lq1 = (int*)((char*)(t1005) + 480);
    t1007 = (int)(*lq1);
    if ((int)(a8) != t1007) {
        if ((int)(a8) != (int)0) {
            t1010 = (int)((int)(a8));
            ((il2c_vc0*)(t1010))->s0();
        }
        *(int*)((char*)(t1005) + 480) = (int)((int)(a8));
        if (t1007 != (int)0) {
            t1016 = (int)(t1007);
            ((il2c_vc1*)(t1016))->s1();
        }
    }
    t1020 = (int)((int)1);
    if ((int)*(int*)((char*)(t1005) + 492) != t1020) {
        t1021 = (int)(t1005 + (int)496);
        *(int*)((char*)(t1005) + 492) = (int)(t1020);
        ((C_00bc3130*)(t1021))->FUN_00bc3130();
    }
    t1025 = (int)(*(int*)((char*)(t1005) + 648));
    if (t1025 != (int)0) {
        *(int*)((char*)(t1025) + 4) = (int)(t1020);
    }
    return;
}

