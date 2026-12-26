// 0x004b8ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
namespace s004b7b80 { struct BaseCmp { unsigned char * SetEq(unsigned char *, int, int); }; }
#pragma optimize("y", off)


struct D_004b8ab0 { int FUN_004b8ab0(int a4, int a8, int a12); };
// @ 0x004b8ab0
int D_004b8ab0::FUN_004b8ab0(int a4, int a8, int a12)
{
    int v_l8;
    v_l8 = (int)(int)*(int*)((char*)a12 + 28);
    ((s004b7b80::BaseCmp*)((int)this - 20))->SetEq((unsigned char *)((unsigned int)a4), (int)((unsigned int)(int)*(int*)((char*)a8 + 36)), (int)((unsigned int)v_l8));
    return a4;
}
