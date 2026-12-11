// 0x00dfb1b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfa5c0/s00dfa5c0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00dfa3c0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __stdcall FUN_00dfb1b0(int a4, int a8, int a12)
{
    int t1000;
    int t2;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        t2 = (int)(t1000 * (int)8);
        t1002 = (int)(t2);
        t1003 = (int)(t1002 - t1000);
        t1004 = (int)(t1003 + t1003);
        t1005 = (int)(t1004 + t1004);
        t1006 = (int)(t1005 + t1005);
        t1007 = (int)FUN_00f473a0((unsigned int)(t1006), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        _ReadWriteBarrier();
        t1010 = (int)(t1007);
    } else {
        _ReadWriteBarrier();
        t1010 = (int)((int)0);
    }
    t1011 = (int)((int)(a4));
    t1012 = (int)((int)(a12));
    t1013 = (int)((int)(a8));
    t1014 = (int)((int)&a4);
    FUN_00dfa3c0((unsigned int)(t1014), (unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(t1010), (unsigned int)(t1011));
    t1018 = (int)(t1010);
    return (int)(t1018);
}
