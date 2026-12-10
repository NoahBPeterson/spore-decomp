// 0x005684b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00567a90/s00567a90.cpp.
#pragma optimize("y", off)
struct C_00566900 { void FUN_00566900(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_005684b0 { void FUN_005684b0(int a4); };
void D_005684b0::FUN_005684b0(int a4)
{
    int v_l8;
    int v_l12;
    v_l8 = a4 + 20;
    ((C_00566900*)v_l8)->FUN_00566900((unsigned int)(int)*(int*)((char*)v_l8 + 12));
    il2c_d_FUN_00f47380(a4, 0);
    v_l12 = a4;
    FUN_00f47380((unsigned int)v_l12);
    return;
}
