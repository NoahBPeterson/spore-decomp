// 0x011cf9d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_01194260(...);

extern "C" int __cdecl FUN_011cf9d0(int a4, int a8)
{
    int t1002;
    int v_l12[3];
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    char* __restrict rp_a4 = (char*)(a4);
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            t1002 = (int)(*(int*)(rp_a4 + 8));
            (*(int*)&v_l12[0]) = (int)((int)(a8));
            t1003 = (int)((int)&v_l12);
            (*(int*)&v_l12[1]) = (int)((int)0);
            t1004 = (int)FUN_01194260((unsigned int)(t1002), (unsigned int)(t1003));
            if (t1004 != (int)0) {
                t1007 = (int)(*(int*)((char*)(t1004) + 8));
                return (int)(t1007);
            }
        }
    }
    t1008 = (int)((int)0);
    return (int)(t1008);
}
