// 0x011cdf20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011835c0(...);
extern "C" int __cdecl FUN_011980b0(...);
extern "C" void __cdecl FUN_0119a600(...);

extern "C" int __cdecl FUN_011cdf20(int a4, int a8, int a12, int a16, int a20)
{
    int t1003;
    int v_l4;
    int t1004;
    int t1007;
    int t1008;
    int t1016;
    int t1020;
    t1003 = (int)((int)&v_l4);
    v_l4 = (int)((int)0);
    t1004 = (int)FUN_011980b0((unsigned int)((int)(a12)), (unsigned int)(t1003), (unsigned int)((int)(a4)));
    t1007 = (int)(v_l4);
    if (t1007 == (int)0) {
        t1008 = (int)((int)0);
        return (int)(t1008);
    }
    FUN_0119a600((unsigned int)(t1007), (unsigned int)(t1004), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)), (unsigned int)((int)(a8)), (unsigned int)((int)0));
    t1016 = (int)(v_l4);
    FUN_011835c0((unsigned int)(t1016));
    t1020 = (int)((int)1);
    return (int)(t1020);
}
