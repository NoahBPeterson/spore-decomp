// 0x011bcd00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_0119a2c0(...);
extern "C" void __cdecl FUN_0119a400(...);
extern "C" void __cdecl FUN_0119a480(...);
extern "C" void __cdecl FUN_0119a510(...);

extern "C" int __cdecl FUN_011bcd00(int a4, int a8, int a12)
{
    int t1000;
    int v_l16[4];
    int t1006;
    int t1011;
    int v_l20;
    int t1012;
    int t1016;
    int t1020;
    t1000 = (int)((int)&v_l16);
    FUN_0119a2c0((unsigned int)(t1000));
    t1006 = (int)((int)&v_l16);
    FUN_0119a510((unsigned int)(t1006), (unsigned int)((int)(a8)));
    t1011 = (int)((int)&v_l20);
    t1012 = (int)((int)&v_l16);
    FUN_0119a400((unsigned int)(t1012), (unsigned int)((int)(a12)), (unsigned int)(t1011));
    t1016 = (int)((int)&v_l16);
    FUN_0119a480((unsigned int)(t1016));
    t1020 = (int)(v_l20);
    return (int)(t1020);
}

