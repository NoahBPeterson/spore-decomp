// 0x00763770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00762d70/s00762d70.cpp, src/game/SPEngine/SPGraphicsResourceFactory.cpp.
extern "C" int __cdecl FUN_00761420(...);
extern "C" void __cdecl FUN_00f47380(...);
struct C_011f0270 { void FUN_011f0270(unsigned int, unsigned int); };

extern "C" bool __stdcall FUN_00763770(int a4, int a8, int a12)
{
    bool t1002;
    int t1011;
    if ((int)*(int*)((char*)((int)(a4)) + 12) != (int)32) {
        t1002 = false;
        return (bool)(t1002);
    }
    if ((int)*(int*)((char*)((int)(a4)) + 24) == (int)0) {
        t1002 = false;
        return (bool)(t1002);
    }
    t1011 = (int)(((int)FUN_00761420((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 4)))), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 8)))), (unsigned int)((int)1), (unsigned int)((int)8), (unsigned int)((int)21))));
    ((C_011f0270*)(((int)(t1011))))->FUN_011f0270((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 24)))), (unsigned int)((int)0));
    FUN_00f47380((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 24)))));
    *(int*)((char*)((int)(a4)) + 24) = (int)((int)0);
    *(int*)((char*)((int)(a12)) + 24) = (int)(t1011);
    return (bool)((true));
}

