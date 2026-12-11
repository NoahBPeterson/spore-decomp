// 0x00720dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00720290/s00720290.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" int __cdecl FUN_00720dd0(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a12 + (int)28);
        t1006 = (int)(a4 + (int)28);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(t1006) - 24));
                *(int*)((char*)(t1005) - 24) = (int)(t1009);
                *(float*)((char*)(t1005) - 20) = (float)(*(float*)((char*)(t1006) - 20));
                t1010 = (int)(*(int*)((char*)(t1006) - 16));
                *(int*)((char*)(t1005) - 16) = (int)(t1010);
                *(float*)((char*)(t1005) - 12) = (float)(*(float*)((char*)(t1006) - 12));
                *(float*)((char*)(t1005) - 8) = (float)(*(float*)((char*)(t1006) - 8));
                *(float*)((char*)(t1005) - 4) = (float)(*(float*)((char*)(t1006) - 4));
                *(float*)((char*)(t1005)) = (float)(*(float*)((char*)(t1006)));
                *(float*)((char*)(t1005) + 4) = (float)(*(float*)((char*)(t1006) + 4));
                *(float*)((char*)(t1005) + 8) = (float)(*(float*)((char*)(t1006) + 8));
                *(float*)((char*)(t1005) + 12) = (float)(*(float*)((char*)(t1006) + 12));
                t1011 = (int)(*(int*)((char*)(t1006) + 16));
                *(int*)((char*)(t1005) + 16) = (int)(t1011);
                *(float*)((char*)(t1005) + 20) = (float)(*(float*)((char*)(t1006) + 20));
            }
            a4 = (int)(a4 + (int)52);
            t1006 = (int)(t1006 + (int)52);
            a12 = (int)(a12 + (int)52);
            t1005 = (int)(t1005 + (int)52);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
