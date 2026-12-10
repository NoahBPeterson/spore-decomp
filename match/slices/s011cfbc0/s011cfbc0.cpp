// 0x011cfbc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_01194030(...);

extern "C" int __cdecl FUN_011cfbc0(int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    char* __restrict rp_a4 = (char*)(a4);
    t1002 = (int)(*(int*)(rp_a4 + 4));
    t1005 = (int)FUN_01194030((unsigned int)(t1002));
    t1008 = (int)(*(int*)(rp_a4));
    t1009 = (int)(t1005);
    t1010 = (int)FUN_01194030((unsigned int)(t1008));
    t1013 = (int)(t1010 + t1010);
    t1014 = (int)(t1013 + t1013);
    t1015 = (int)(t1014 ^ t1009);
    return (int)(t1015);
}
