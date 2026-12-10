// 0x00509850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00508fd0/s00508fd0.cpp.
__forceinline bool il2c_cc_e(int a, int b) { return a == b; }


struct D_00509850 { bool FUN_00509850(int a4, int a8); };
bool D_00509850::FUN_00509850(int a4, int a8)
{
    return (bool)(unsigned char)((((((int)(unsigned char)il2c_cc_e((int)(int)*(int*)(char*)(int)this, a4)) != 0) && ((int)(unsigned char)((unsigned char)il2c_cc_e((int)(int)*(int*)((char*)(int)this + 4), a8)) != 0))) ? 1 : 0);
}
