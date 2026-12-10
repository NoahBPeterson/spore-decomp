// 0x00a4a750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a4a500/s00a4a500.cpp, src/game/SPAudio/eapdcanvas.cpp.
extern "C" float __cdecl FUN_00a468f0(...);
extern "C" int __cdecl FUN_00a46920(...);
extern "C" int __cdecl FUN_00a4ca40(...);

extern "C" void __cdecl FUN_00a4a750(int a4, int a8, int a12, int a16, int a20)
{
    float t4;
    float t8;
    float t12;
    float t16;
    int t1019;
    int t1022;
    int t1025;
    int t1034;
    int t1037;
    int t1040;
    t4 = (float)FUN_00a468f0((unsigned int)((int)0), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(float*)((char*)((int)(a4)) + 56) = (float)(t4);
    t8 = (float)FUN_00a468f0((unsigned int)((int)1), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(float*)((char*)((int)(a4)) + 60) = (float)(t8);
    t12 = (float)FUN_00a468f0((unsigned int)((int)2), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(float*)((char*)((int)(a4)) + 64) = (float)(t12);
    t16 = (float)FUN_00a468f0((unsigned int)((int)3), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(float*)((char*)((int)(a4)) + 68) = (float)(t16);
    t1019 = (int)FUN_00a46920((unsigned int)((int)4), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(int*)((char*)((int)(a4)) + 48) = (int)(t1019);
    t1022 = (int)FUN_00a46920((unsigned int)((int)5), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(int*)((char*)((int)(a4)) + 52) = (int)(t1022);
    if ((int)(a16) <= (int)7) {
        t1025 = (int)FUN_00a46920((unsigned int)((int)6), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
        FUN_00a4ca40((unsigned int)((int)(a4)), (unsigned int)(t1025));
        return;
    }
    t1034 = (int)FUN_00a46920((unsigned int)((int)7), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(int*)((char*)((int)(a4)) + 88) = (int)(t1034);
    t1037 = (int)FUN_00a46920((unsigned int)((int)8), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    *(int*)((char*)((int)(a4)) + 92) = (int)(t1037);
    t1040 = (int)FUN_00a46920((unsigned int)((int)6), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    FUN_00a4ca40((unsigned int)((int)(a4)), (unsigned int)(t1040));
    return;
}
