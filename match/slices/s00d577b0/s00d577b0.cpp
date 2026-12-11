// 0x00d577b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d56c30/s00d56c30.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" int __cdecl FUN_00d577b0(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1008;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a12 + (int)12);
        t1006 = (int)(a4 + (int)12);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                *(float*)((char*)(t1005) - 8) = (float)(*(float*)((char*)(t1006) - 8));
                *(float*)((char*)(t1005) - 4) = (float)(*(float*)((char*)(t1006) - 4));
                *(float*)((char*)(t1005)) = (float)(*(float*)((char*)(t1006)));
            }
            a4 = (int)(a4 + (int)16);
            t1006 = (int)(t1006 + (int)16);
            a12 = (int)(a12 + (int)16);
            t1005 = (int)(t1005 + (int)16);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
