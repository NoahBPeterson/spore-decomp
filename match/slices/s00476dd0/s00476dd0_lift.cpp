// 0x00476dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00476dd0/s00476dd0.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0042e860(...);


struct D_00476dd0 { int FUN_00476dd0(int a4, int a8, int a12); };
int D_00476dd0::FUN_00476dd0(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    unsigned char v_l14_12;
    char dead_0_15;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int dead_1[5];
    v_l8 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 << 2), (unsigned int)4, (unsigned int)0) : 0);
    v_l60_k = v_l8;
    v_l56_b = a12;
    v_l52 = a8;
    v_l20_q = v_l60_k;
    v_l24 = v_l56_b;
    v_l28 = v_l52;
    FUN_0042e860((unsigned int)(int)&v_l12_40, (unsigned int)v_l28, (unsigned int)v_l24, (unsigned int)v_l20_q, (unsigned int)(int)v_l14_12);
    return v_l8;
}

