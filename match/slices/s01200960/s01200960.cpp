// 0x01200960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01200010/s01200010.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_011e3c30 { int FUN_011e3c30(unsigned int); };

extern "C" int __cdecl FUN_01200960(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 28));
    t1005 = (int)(*(int*)((char*)(t1004) + 120));
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    t1007 = (int)((C_011e3c30*)(t1005))->FUN_011e3c30((unsigned int)(t1006));
    *(int*)((char*)((int)(a4))) = (int)(t1007);
    t1010 = (int)(*(int*)((char*)((int)(a8)) + 28));
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1012 = (int)(*(int*)((char*)(t1010) + 120));
    _ReadWriteBarrier();
    t1013 = (int)((C_011e3c30*)(t1012))->FUN_011e3c30((unsigned int)(t1011));
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1013);
    t1016 = (int)(*(int*)((char*)((int)(a8)) + 28));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1018 = (int)(*(int*)((char*)(t1016) + 120));
    _ReadWriteBarrier();
    t1019 = (int)((C_011e3c30*)(t1018))->FUN_011e3c30((unsigned int)(t1017));
    *(int*)((char*)((int)(a4)) + 12) = (int)(t1019);
    t1022 = (int)(*(int*)((char*)((int)(a8)) + 28));
    t1023 = (int)(*(int*)((char*)(t1022) + 120));
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 16));
    t1025 = (int)((C_011e3c30*)(t1023))->FUN_011e3c30((unsigned int)(t1024));
    *(int*)((char*)((int)(a4)) + 16) = (int)(t1025);
    t1028 = (int)((int)(a8));
    return (int)(t1028);
}
