// 0x00530d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005300d0/s005300d0.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_005311a0(...);


struct D_00530d20 { int FUN_00530d20(int a4, int a8, int a12); };
int D_00530d20::FUN_00530d20(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    unsigned char v_l14_12;
    char dead_0_15;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int dead_1[4];
    v_l8 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 << 3), (unsigned int)4, (unsigned int)0) : 0);
    v_l56_b = v_l8;
    v_l52 = a12;
    v_l48_y = a8;
    v_l20_q = v_l56_b;
    v_l24 = v_l52;
    v_l28 = v_l48_y;
    FUN_005311a0((unsigned int)(int)&v_l12_40, (unsigned int)v_l28, (unsigned int)v_l24, (unsigned int)v_l20_q, (unsigned int)(int)v_l14_12);
    return v_l8;
}

