// 0x011ded60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l28;
    char pad0[8];
    int v_l16[4];
};
extern "C" int __cdecl FUN_0117ddf0(...);
extern "C" int __cdecl FUN_0117e010(...);

extern "C" int __cdecl FUN_011ded60(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1011;
    il2c_fr0 fr0;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1004 = (int)((int)&fr0.v_l28);
    t1005 = (int)((int)&fr0.v_l16);
    (*(int*)&fr0.v_l16[1]) = (int)((int)(a8));
    fr0.v_l28 = (int)(t1005);
    t1006 = (int)FUN_0117e010((unsigned int)(t1003), (unsigned int)(t1004));
    if (t1006 == (int)(-1)) {
        t1009 = (int)((int)0);
        return (int)(t1009);
    }
    t1011 = (int)FUN_0117ddf0((unsigned int)(t1003), (unsigned int)(t1006));
    return (int)(t1011);
}

