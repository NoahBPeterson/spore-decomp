// 0x011392c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
extern "C" void __cdecl FUN_011391a0(...);
extern "C" void __cdecl FUN_01139230(...);
#include <string.h>

extern "C" void __fastcall FUN_011392c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    unsigned char t1027;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((int)(a4) == (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 180));
        t1004 = (int)(*(int*)((char*)(t1002) + 32));
        t1005 = (int)(t1004 + t1003);
        t1006 = (int)(t1003 + (int)12);
        *(int*)((char*)(t1002) + 180) = (int)(t1006);
        *(int*)((char*)(t1005) + 4) = (int)((int)(self));
        *(int*)((char*)(t1005)) = (int)((int)&FUN_01139230);
        t1008 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1005) + 8) = (int)(t1008);
        return;
    }
    t1012 = (int)(*(int*)((char*)((int)(a8))));
    t1016 = (int)strlen((const char*)(t1012));
    t1017 = (int)(*(int*)((char*)(t1002) + 180));
    t1018 = (int)(t1016 + (int)16);
    t1021 = (int)(t1018 & (int)(-4));
    t1019 = (int)(*(int*)((char*)(t1002) + 32));
    t1020 = (int)(t1019 + t1017);
    t1022 = (int)(t1017 + t1021);
    *(int*)((char*)(t1002) + 180) = (int)(t1022);
    *(int*)((char*)(t1020)) = (int)((int)&FUN_011391a0);
    *(int*)((char*)(t1020) + 4) = (int)((int)(self));
    *(int*)((char*)(t1020) + 8) = (int)(t1021);
    t1023 = (int)(*(int*)((char*)((int)(a8))));
    t1025 = (int)(t1020 + (int)12);
    do {
        t1027 = (unsigned char)(*(unsigned char*)((char*)(t1023)));
        *(unsigned char*)((char*)(t1025)) = (unsigned char)(t1027);
        t1023 = (int)(t1023 + (int)1);
        t1025 = (int)(t1025 + (int)1);
    } while (t1027 != (unsigned char)0);
    return;
}
