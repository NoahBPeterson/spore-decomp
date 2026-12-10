// 0x0112d2e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
extern "C" void __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);
extern "C" int __cdecl FUN_011342c0(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112d2e0(int a4, int a8, float a12, int a16)
{
    int t1004;
    int t1008;
    int t1012;
    int t1016;
    int t1020;
    int t1024;
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1008 = (int)(*(int*)((char*)((int)(a8)) + 4));
    FUN_01134260((unsigned int)(t1004), (unsigned int)(t1008), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1012 = (int)(*(int*)((char*)((int)(a8)) + 8));
    FUN_011342c0((unsigned int)(t1004), (unsigned int)(t1012), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1016 = (int)(*(int*)((char*)((int)(a8)) + 16));
    FUN_011342c0((unsigned int)(t1004), (unsigned int)(t1016), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1020 = (int)(*(int*)((char*)((int)(a8)) + 12));
    FUN_011342c0((unsigned int)(t1004), (unsigned int)(t1020), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1024 = (int)(*(int*)((char*)((int)(a8))));
    FUN_011342c0((unsigned int)(t1004), (unsigned int)(t1024), (float)((float)(a12)), (unsigned int)((int)(a16)));
    return;
}

