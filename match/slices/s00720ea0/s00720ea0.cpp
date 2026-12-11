// 0x00720ea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00720290/s00720290.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" int __cdecl FUN_00720ea0(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a12 + (int)20);
        t1006 = (int)(a4 + (int)20);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1005) - 16) = (float)(*(float*)((char*)(t1006) - 16));
                *(float*)((char*)(t1005) - 12) = (float)(*(float*)((char*)(t1006) - 12));
                *(float*)((char*)(t1005) - 8) = (float)(*(float*)((char*)(t1006) - 8));
                *(float*)((char*)(t1005) - 4) = (float)(*(float*)((char*)(t1006) - 4));
                *(float*)((char*)(t1005)) = (float)(*(float*)((char*)(t1006)));
                *(float*)((char*)(t1005) + 4) = (float)(*(float*)((char*)(t1006) + 4));
                t1008 = (int)(*(int*)((char*)(t1006) + 8));
                *(int*)((char*)(t1005) + 8) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(t1006) + 12));
                *(int*)((char*)(t1005) + 12) = (int)(t1009);
                t1010 = (int)(*(int*)((char*)(t1006) + 16));
                *(int*)((char*)(t1005) + 16) = (int)(t1010);
            }
            a4 = (int)(a4 + (int)40);
            t1006 = (int)(t1006 + (int)40);
            a12 = (int)(a12 + (int)40);
            t1005 = (int)(t1005 + (int)40);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
