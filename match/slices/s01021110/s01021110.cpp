// 0x01021110: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01020e80/s01020e80.cpp.
struct C_00c70f90 { float FUN_00c70f90(unsigned int); };

extern "C" int __cdecl FUN_01021110(int a4, int a8)
{
    float t3;
    float v_l4;
    float t6;
    int t1009;
    int t1011;
    t3 = (float)((C_00c70f90*)((int)(a4)))->FUN_00c70f90((unsigned int)((int)2));
    v_l4 = (float)(t3);
    t6 = (float)((C_00c70f90*)((int)(a8)))->FUN_00c70f90((unsigned int)((int)2));
    if (t6 > v_l4) {
        t1009 = (int)((int)1);
        return (int)(t1009);
    }
    t1011 = (int)((int)0);
    return (int)(t1011);
}
