// 0x00515650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00514910/s00514910.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_011e0744(...);

struct il2c_e28 { char x[28]; };
__forceinline int il2c_mv28_011e0744(int& d, int& f, int& l) { return (int)((il2c_e28*)FUN_011e0744((unsigned int)d, (unsigned int)f, (unsigned int)(l - f)) + ((il2c_e28*)l - (il2c_e28*)f)); }
extern "C" int __cdecl FUN_00515650(int a4, int a8, int a12, int a16)
{
    int v_l8;
    unsigned char v_l9;
    int v_l24_m;
    int v_l20_j;
    int v_l16;
    v_l24_m = a16;
    v_l20_j = a12;
    v_l16 = a8;
    v_l9 = (unsigned char)1;
    v_l8 = (int)(int)il2c_mv28_011e0744(v_l24_m, v_l16, v_l20_j);
    *(int*)(char*)a4 = v_l8;
    return a4;
}
