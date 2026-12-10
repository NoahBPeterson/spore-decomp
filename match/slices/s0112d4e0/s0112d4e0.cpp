// 0x0112d4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
extern "C" int __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112d4e0(int a4, int a8, float a12, int a16)
{
    int t1006;
    int t1008;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
    FUN_01134260((unsigned int)(t1008), (unsigned int)(t1006), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1012 = (int)(*(int*)((char*)((int)(a8))));
    t1013 = (int)(*(int*)((char*)((int)(a4))));
    FUN_01134260((unsigned int)(t1013), (unsigned int)(t1012), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1018 = (int)(*(int*)((char*)((int)(a8)) + 8));
    FUN_01134260((unsigned int)(t1017), (unsigned int)(t1018), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1022 = (int)(*(int*)((char*)((int)(a8)) + 12));
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 12));
    FUN_01134260((unsigned int)(t1023), (unsigned int)(t1022), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1027 = (int)(*(int*)((char*)((int)(a8)) + 16));
    t1028 = (int)(*(int*)((char*)((int)(a4)) + 16));
    FUN_01134260((unsigned int)(t1028), (unsigned int)(t1027), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1032 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1033 = (int)(*(int*)((char*)((int)(a8)) + 20));
    FUN_01134260((unsigned int)(t1032), (unsigned int)(t1033), (float)((float)(a12)), (unsigned int)((int)(a16)));
    return;
}

