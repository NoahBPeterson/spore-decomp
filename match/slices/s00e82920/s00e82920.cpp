// 0x00e82920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e819b0/s00e819b0.cpp, src/game/SPGonzago/SPCellSlowCompile.cpp.
struct il2c_s12 { int d[3]; };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00f67d90 { int FUN_00f67d90(); };

extern "C" int __cdecl FUN_00e82920(int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1019;
    int t1017;
    int t1018;
    int t1020;
    int t1021;
    int t1022;
    char* __restrict rp_a4 = (char*)(a4);
    t1001 = (int)FUN_00b3d300();
    t1004 = (int)(t1001);
    t1005 = (int)((C_00f67d90*)(t1004))->FUN_00f67d90();
    if (t1005 == (int)0) {
        t1008 = (int)((int)(a4));
        t1009 = (int)((int)0);
        *(int*)((char*)(t1008)) = (int)(t1009);
        *(int*)((char*)(t1008) + 4) = (int)(t1009);
        *(int*)((char*)(t1008) + 8) = (int)(t1009);
        return (int)(t1008);
    }
    t1010 = (int)FUN_00b3d300();
    t1013 = (int)(t1010);
    t1014 = (int)((C_00f67d90*)(t1013))->FUN_00f67d90();
    t1019 = (int)(t1014 + (int)1676);
    t1018 = (int)((int)(a4));
    *(il2c_s12*)(rp_a4) = *(il2c_s12*)((char*)(t1019));
    t1022 = (int)(t1018);
    return (int)(t1022);
}
