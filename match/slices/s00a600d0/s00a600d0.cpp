// 0x00a600d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5fff0/s00a5fff0.cpp, src/game/SPAudio/eapdtime.cpp.
extern "C" void __cdecl FUN_00a49260(...);
extern "C" void __cdecl FUN_00a49650(...);

extern "C" void __cdecl FUN_00a600d0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t5;
    int t1011;
    int t6;
    int t1012;
    int t1013;
    int t1017;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 64));
    if (t1002 != (int)0) {
        t1003 = (int)(*(int*)((char*)((int)(a4)) + 40));
        t1004 = (int)(t1003 * (int)16);
        FUN_00a49650((unsigned int)(t1002), (unsigned int)(t1004));
    }
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 68));
    if (t1008 != (int)0) {
        t1009 = (int)(*(int*)((char*)((int)(a4)) + 40));
        t1010 = (int)(t1009 - (int)1);
        t5 = (int)(t1010 * (int)2);
        t1011 = (int)(t1010 + t5);
        t6 = (int)(t1011 * (int)4);
        t1012 = (int)(t6 + (int)20);
        t1013 = (int)(t1012 * (int)*(int*)((char*)((int)(a4)) + 44));
        FUN_00a49650((unsigned int)(t1008), (unsigned int)(t1013));
    }
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 80));
    if (t1017 != (int)0) {
        FUN_00a49260((unsigned int)(t1017));
    }
    return;
}

