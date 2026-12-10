// 0x0112cf50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
extern "C" void __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);
extern "C" int __cdecl FUN_011342c0(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112cf50(int a4, int a8, float a12, int a16)
{
    int t1006;
    int t1008;
    int t1012;
    int t1013;
    t1006 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    FUN_01134260((unsigned int)(t1008), (unsigned int)(t1006), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1012 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1013 = (int)(*(int*)((char*)((int)(a4))));
    FUN_011342c0((unsigned int)(t1013), (unsigned int)(t1012), (float)((float)(a12)), (unsigned int)((int)(a16)));
    return;
}

