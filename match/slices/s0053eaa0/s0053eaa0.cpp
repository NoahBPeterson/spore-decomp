// 0x0053eaa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0053e120/s0053e120.cpp.
__forceinline int il2c_idi(int v) { return v; }
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0053eaa0(int a4, int a8, int a12)
{
    unsigned char v_l6_a;
    unsigned char v_l5_c;
    unsigned char v_l7;
    char dead_0;
    v_l7 = (unsigned char)(unsigned char)(int)il2c_idi((int)*(unsigned char*)(char*)a8 + (int)*(unsigned char*)(char*)a12);
    v_l6_a = (unsigned char)(unsigned char)(int)il2c_idi((int)*(unsigned char*)((char*)a8 + 1) + (int)*(unsigned char*)((char*)a12 + 1));
    v_l5_c = (unsigned char)(unsigned char)(int)il2c_idi((int)*(unsigned char*)((char*)a8 + 2) + (int)*(unsigned char*)((char*)a12 + 2));
    *(unsigned char*)(char*)a4 = (unsigned char)(unsigned char)v_l7;
    *(unsigned char*)((char*)a4 + 1) = (unsigned char)(unsigned char)v_l6_a;
    *(unsigned char*)((char*)a4 + 2) = (unsigned char)(unsigned char)v_l5_c;
    *(unsigned char*)((char*)a4 + 3) = (unsigned char)0;
    return a4;
}
