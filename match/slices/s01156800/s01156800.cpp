// 0x01156800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011559a0/s011559a0.cpp.
extern "C" unsigned char g_013cc0e0[];
extern "C" int __cdecl FUN_011686e0(...);
extern "C" void __cdecl FUN_011686fd(...);

extern "C" int __cdecl FUN_01156800(void)
{
    int t1002;
    int v_l148[37];
    int t1003;
    int t1008;
    int t1009;
    int t1012;
    int v_l164[4];
    int t1016;
    int t10;
    int t1020;
    int t15;
    int t1025;
    t1002 = (int)((int)&v_l148);
    t1003 = (int)((int)0);
    (*(int*)&v_l148[0]) = (int)((int)148);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc0e0))((unsigned int)(t1002));
    t1008 = (int)((int)1);
    if ((*(int*)&v_l148[4]) == t1008) {
        if ((*(int*)&v_l148[2]) == t1003) {
            t1003 = (int)(t1008);
        }
    }
    t1009 = (int)FUN_011686e0();
    if (t1009 != (int)0) {
        t1012 = (int)((int)&v_l164);
        FUN_011686fd((unsigned int)(t1012), (unsigned int)((int)0));
        if ((unsigned int)((*(int*)&v_l164[0])) >= (unsigned int)(t1008)) {
            t1016 = (int)((int)&v_l164);
            FUN_011686fd((unsigned int)(t1016), (unsigned int)(t1008));
            t10 = (int)((*(int*)&v_l164[3]) & (int)33554432);
            if (t10 != (int)0) {
                if (t1003 == (int)0) {
                    t1008 = (int)(t1003 + (int)3);
                }
            }
            t1020 = (int)((int)&v_l164);
            FUN_011686fd((unsigned int)(t1020), (unsigned int)((int)(-2147483647)));
            t15 = (int)((*(int*)&v_l164[3]) & (int)(-2147483648));
            if (t15 != (int)0) {
                t1008 = (int)(t1008 | (int)4);
            }
        }
    }
    t1025 = (int)(t1008);
    return (int)(t1025);
}
