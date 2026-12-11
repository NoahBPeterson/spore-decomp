// 0x009b4910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/creature.cpp.
extern "C" int __cdecl FUN_009b4910(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a12 + (int)44);
        t1006 = (int)(a4 + (int)44);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1005) - 32) = (float)(*(float*)((char*)(t1006) - 32));
                *(float*)((char*)(t1005) - 20) = (float)(*(float*)((char*)(t1006) - 20));
                *(float*)((char*)(t1005) - 40) = (float)(*(float*)((char*)(t1006) - 40));
                *(float*)((char*)(t1005) - 28) = (float)(*(float*)((char*)(t1006) - 28));
                *(float*)((char*)(t1005) - 16) = (float)(*(float*)((char*)(t1006) - 16));
                *(float*)((char*)(t1005) - 36) = (float)(*(float*)((char*)(t1006) - 36));
                *(float*)((char*)(t1005) - 24) = (float)(*(float*)((char*)(t1006) - 24));
                *(float*)((char*)(t1005) - 12) = (float)(*(float*)((char*)(t1006) - 12));
                *(float*)((char*)(t1005) - 8) = (float)(*(float*)((char*)(t1006) - 8));
                *(float*)((char*)(t1005) - 4) = (float)(*(float*)((char*)(t1006) - 4));
                *(float*)((char*)(t1005)) = (float)(*(float*)((char*)(t1006)));
            }
            a4 = (int)(a4 + (int)48);
            t1006 = (int)(t1006 + (int)48);
            a12 = (int)(a12 + (int)48);
            t1005 = (int)(t1005 + (int)48);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
