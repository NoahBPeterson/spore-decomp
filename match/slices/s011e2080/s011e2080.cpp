// 0x011e2080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
extern "C" unsigned char g_016f2978[];
extern "C" void __cdecl FUN_011eaad0(...);

extern "C" void __cdecl FUN_011e2080(void)
{
    int t1000;
    int t1001;
    t1000 = (int)((int)(*(int*)g_016f2978));
    t1001 = (int)(t1000 - (int)1);
    *(int*)g_016f2978 = (int)(t1001);
    if (t1001 == (int)0) {
        FUN_011eaad0();
        return;
    }
    return;
}

