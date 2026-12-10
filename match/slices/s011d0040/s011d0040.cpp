// 0x011d0040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0119a2c0(...);

extern "C" void __cdecl FUN_011d0040(int a4)
{
    int t1002;
    int t1007;
    int t1011;
    t1002 = (int)((int)(a4) + (int)20);
    FUN_0119a2c0((unsigned int)(t1002));
    t1007 = (int)((int)(a4) + (int)36);
    FUN_0119a2c0((unsigned int)(t1007));
    t1011 = (int)((int)(a4) + (int)4);
    FUN_0119a2c0((unsigned int)(t1011));
    return;
}

