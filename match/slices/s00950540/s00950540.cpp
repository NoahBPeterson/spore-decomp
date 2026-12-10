// 0x00950540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0094fb80/s0094fb80.cpp, src/game/UTFSpore_Win32/SSLSocket.cpp.
struct C_0094e3a0 { int FUN_0094e3a0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_01176f90(...);

extern "C" int __cdecl FUN_00950540(int a4, int a8, int a12)
{
    int t1001;
    int t1005;
    int t1008;
    int t1011;
    t1001 = (int)((int)0);
    if ((int)(a8) != (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 32));
        t1008 = (int)((C_0094e3a0*)(((int)(t1005 + (int)128))))->FUN_0094e3a0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)0));
        t1011 = (int)(t1008);
        FUN_01176f90((unsigned int)((int)(a4)), (unsigned int)((int)15));
        t1001 = (int)(t1011);
    }
    return (int)(t1001);
}

