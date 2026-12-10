// 0x011f8400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f7c70/s011f7c70.cpp.
extern "C" unsigned char g_014f7c98[];
extern "C" unsigned char g_014f7ce8[];
extern "C" int __cdecl FUN_011f8af0(...);
extern "C" void __cdecl FUN_0120bb70(...);

extern "C" int __cdecl FUN_011f8400(int a4)
{
    int t1002;
    int v_l8[2];
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1018;
    int t1020;
    if ((unsigned int)((int)(a4)) > (unsigned int)(-65536)) {
        if (((int)(a4) == (int)(-65279) || (int)(a4) == (int)(-65278)) || (int)(a4) == (int)(-65277)) {
            t1020 = (int)((int)4);
            return (int)(t1020);
        }
        if ((int)(a4) == (int)(-65276)) {
            t1002 = (int)((int)6);
            return (int)(t1002);
        }
        if (((int)(a4) == (int)(-65024) || (int)(a4) == (int)(-64927)) || (int)(a4) == (int)(-64768)) {
            t1018 = (int)((int)16);
            return (int)(t1018);
        }
        (*(int*)&v_l8[0]) = (int)((int)g_014f7ce8);
        (*(int*)&v_l8[1]) = (int)((int)3274);
        t1005 = (int)FUN_011f8af0();
        t1008 = (int)(*(int*)((char*)(t1005) + 148));
        t1009 = (int)((int)&v_l8);
        FUN_0120bb70((unsigned int)(t1009), (unsigned int)((int)0), (unsigned int)((int)g_014f7c98), (unsigned int)((int)(a4)), (unsigned int)(t1008));
    }
    t1013 = (int)FUN_011f8af0();
    t1016 = (int)(*(int*)((char*)(t1013) + 148));
    return (int)(t1016);
}
