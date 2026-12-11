// 0x0050f950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0050f8b0/s0050f8b0.cpp, src/game/SPGonzago/SPStarManager.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_005111b0(...);
extern "C" int __cdecl FUN_005114f0(...);
extern "C" int __cdecl FUN_00511670(...);

extern "C" void __cdecl FUN_0050f950(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int dead_1_33[15];
    int dead_0[15];
    int dead_2[7];
    while (a8 - a4 >> 2 > 28 && a12 > 0) {
        v_l8 = (int)(int)FUN_005114f0((unsigned int)a4, (unsigned int)a8, (unsigned int)(int)*(int*)(char*)(int)FUN_005111b0((unsigned int)a4, (unsigned int)(a4 + ((a8 - a4 >> 2) / 2 << 2)), (unsigned int)(a8 - 4), (unsigned int)(int)(unsigned char)a16), (unsigned int)(int)(unsigned char)a16);
        *(int*)&a12 = a12 - 1;
        FUN_0050f950((unsigned int)v_l8, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)(unsigned char)a16);
        *(int*)&a8 = v_l8;
    }
    if (a12 == 0) {
        FUN_00511670((unsigned int)a4, (unsigned int)a8, (unsigned int)a8, (unsigned int)(int)(unsigned char)a16);
    }
    return;
}
