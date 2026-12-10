// 0x011ded10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l28;
    char pad0[8];
    int v_l16[4];
};
extern "C" int __cdecl FUN_0117ddf0(...);
extern "C" int __cdecl FUN_0117e010(...);

extern "C" int __cdecl FUN_011ded10(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1010;
    il2c_fr0 fr0;
    t1003 = (int)((int)&fr0.v_l28);
    t1004 = (int)((int)&fr0.v_l16);
    (*(int*)&fr0.v_l16[1]) = (int)((int)(a8));
    fr0.v_l28 = (int)(t1004);
    t1005 = (int)FUN_0117e010((unsigned int)((int)(a4)), (unsigned int)(t1003));
    if (t1005 == (int)(-1)) {
        t1008 = (int)((int)0);
        return (int)(t1008);
    }
    t1010 = (int)FUN_0117ddf0((unsigned int)((int)(a4)), (unsigned int)(t1005));
    return (int)(t1010);
}

