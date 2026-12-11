// 0x00568590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00567a90/s00567a90.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" int __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_00568590 { void FUN_00568590(int a4); };
void D_00568590::FUN_00568590(int a4)
{
    int v_l8;
    int v_l12;
    v_l8 = a4 + 20;
    if ((int)*(int*)(char*)v_l8 != 0) {
        ((il2c_vc0*)(int)*(int*)(char*)v_l8)->s2();
    }
    il2c_d_FUN_00f47380(a4, 0);
    v_l12 = a4;
    FUN_00f47380((unsigned int)v_l12);
    return;
}
