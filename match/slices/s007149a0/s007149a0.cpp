// 0x007149a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/_at_00710000.cpp.
extern "C" int __cdecl FUN_007149a0(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a12 + (int)24);
        t1006 = (int)(a4 + (int)24);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1005) - 20) = (float)(*(float*)((char*)(t1006) - 20));
                *(float*)((char*)(t1005) - 16) = (float)(*(float*)((char*)(t1006) - 16));
                *(float*)((char*)(t1005) - 12) = (float)(*(float*)((char*)(t1006) - 12));
                *(float*)((char*)(t1005) - 8) = (float)(*(float*)((char*)(t1006) - 8));
                *(float*)((char*)(t1005) - 4) = (float)(*(float*)((char*)(t1006) - 4));
                *(float*)((char*)(t1005)) = (float)(*(float*)((char*)(t1006)));
                *(float*)((char*)(t1005) + 4) = (float)(*(float*)((char*)(t1006) + 4));
                *(float*)((char*)(t1005) + 8) = (float)(*(float*)((char*)(t1006) + 8));
                *(float*)((char*)(t1005) + 12) = (float)(*(float*)((char*)(t1006) + 12));
                *(float*)((char*)(t1005) + 16) = (float)(*(float*)((char*)(t1006) + 16));
                *(float*)((char*)(t1005) + 20) = (float)(*(float*)((char*)(t1006) + 20));
            }
            a4 = (int)(a4 + (int)48);
            t1006 = (int)(t1006 + (int)48);
            a12 = (int)(a12 + (int)48);
            t1005 = (int)(t1005 + (int)48);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
