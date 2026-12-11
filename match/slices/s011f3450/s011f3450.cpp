// 0x011f3450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011a8a70/s011a8a70.cpp.
extern "C" unsigned char g_016f65a0[];
extern "C" void __cdecl FUN_011f2d20(...);

extern "C" void __cdecl FUN_011f3450(int a4)
{
    if ((int)(*(int*)g_016f65a0) == (int)(a4)) {
        *(int*)g_016f65a0 = (int)((int)0);
    }
    if ((int)*(volatile int*)((char*)((int)(a4)) + 8) != (int)0) {
        FUN_011f2d20((unsigned int)((int)(a4)));
        return;
    }
    return;
}
