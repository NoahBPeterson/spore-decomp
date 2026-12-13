// 0x004b8ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
struct C_004b8950 { void FUN_004b8950(unsigned int, unsigned int, unsigned int); };


struct D_004b8ab0 { int FUN_004b8ab0(int a4, int a8, int a12); };
int D_004b8ab0::FUN_004b8ab0(int a4, int a8, int a12)
{
    int v_l8;
    v_l8 = (int)(int)*(int*)((char*)a12 + 28);
    ((C_004b8950*)((int)this - 20))->FUN_004b8950((unsigned int)a4, (unsigned int)(int)*(int*)((char*)a8 + 36), (unsigned int)v_l8);
    return a4;
}
