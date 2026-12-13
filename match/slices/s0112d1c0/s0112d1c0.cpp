// 0x0112d1c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112d1c0(int a4, int a8, float a12, int a16)
{
    int t1018;
    FUN_01134260((unsigned int)(((int)(*(int*)((char*)((int)(a4)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)))))), a12, (unsigned int)((int)(a16)));
    FUN_01134260((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 4)))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 4)))), a12, (unsigned int)((int)(a16)));
    t1018 = (int)(*(int*)((char*)((int)(a8)) + 8));
    FUN_01134260((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 8)))), (unsigned int)(t1018), a12, (unsigned int)((int)(a16)));
    FUN_01134260((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 12)))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 12)))), a12, (unsigned int)((int)(a16)));
    _ReadWriteBarrier();
    return;
}
