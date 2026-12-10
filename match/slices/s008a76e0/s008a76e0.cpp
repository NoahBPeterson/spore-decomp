// 0x008a76e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008a7400/s008a7400.cpp, src/game/UTFSpore_Win32/_at_008a0000.cpp.
struct il2c_fr0 {
    int v_l1072[13];
    int v_l1020;
    char pad0[324];
    int v_l692[173];
};
struct C_008a5920 { void FUN_008a5920(unsigned int); };
struct C_008a59d0 { int FUN_008a59d0(unsigned int); };
struct C_008a5a40 { void FUN_008a5a40(unsigned int, unsigned int, unsigned int); };
struct C_008a5ba0 { void FUN_008a5ba0(unsigned int); };
struct C_008a7400 { int FUN_008a7400(unsigned int); };

extern "C" void __cdecl FUN_008a76e0(int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1015;
    int t1020;
    int t1021;
    int t1025;
    il2c_fr0 fr0;
    t1005 = (int)((int)&fr0.v_l1020);
    t1006 = (int)((int)(a8) + (int)8);
    ((C_008a5a40*)(t1005))->FUN_008a5a40((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
    if (fr0.v_l1020 == (int)1) {
        t1010 = (int)((int)&fr0.v_l1020);
        t1011 = (int)((int)&fr0.v_l1072);
        ((C_008a5920*)(t1011))->FUN_008a5920((unsigned int)(t1010));
        t1015 = (int)((int)&fr0.v_l1072);
        ((C_008a59d0*)(t1015))->FUN_008a59d0((unsigned int)(t1006));
        return;
    }
    t1020 = (int)((int)&fr0.v_l1020);
    t1021 = (int)((int)&fr0.v_l692);
    ((C_008a5ba0*)(t1021))->FUN_008a5ba0((unsigned int)(t1020));
    t1025 = (int)((int)&fr0.v_l692);
    ((C_008a7400*)(t1025))->FUN_008a7400((unsigned int)(t1006));
    return;
}

