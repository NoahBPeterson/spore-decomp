// 0x0112d140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
extern "C" void __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);
extern "C" int __cdecl FUN_011342c0(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112d140(int a4, int a8, float a12, int a16)
{
    int t1003;
    int t1008;
    int t1013;
    int t1017;
    int t1018;
    int t1022;
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    t1008 = (int)(*(int*)((char*)((int)(a8))));
    FUN_01134260((unsigned int)(t1003), (unsigned int)(t1008), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1013 = (int)(*(int*)((char*)((int)(a8)) + 8));
    FUN_011342c0((unsigned int)(t1003), (unsigned int)(t1013), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1017 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 4));
    FUN_01134260((unsigned int)(t1018), (unsigned int)(t1017), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1022 = (int)(*(int*)((char*)((int)(a8)) + 12));
    FUN_011342c0((unsigned int)(t1018), (unsigned int)(t1022), (float)((float)(a12)), (unsigned int)((int)(a16)));
    return;
}

