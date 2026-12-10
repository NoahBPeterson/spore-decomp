// 0x00537ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00536d40/s00536d40.cpp.
#pragma optimize("y", off)
struct C_00537dc0 { int FUN_00537dc0(unsigned int); };
struct C_00537f40 { void FUN_00537f40(unsigned int); };
struct C_00538000 { void FUN_00538000(unsigned int); };


struct D_00537ef0 { void FUN_00537ef0(int a4, int a8); };
void D_00537ef0::FUN_00537ef0(int a4, int a8)
{
    int v_l60_g[14];
    int v_l116[14];
    int dead_0[15];
    int dead_1[13];
    ((C_00538000*)(int)&v_l116)->FUN_00538000((unsigned int)a8);
    ((C_00537f40*)(int)&v_l116)->FUN_00537f40((unsigned int)a4);
    ((C_00538000*)(int)&v_l60_g)->FUN_00538000((unsigned int)(int)&v_l116);
    ((C_00537dc0*)((int)this + 12))->FUN_00537dc0((unsigned int)(int)&v_l60_g);
    return;
}
