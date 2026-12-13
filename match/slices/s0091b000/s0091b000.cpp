// 0x0091b000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091a680/s0091a680.cpp, src/game/UTFSpore_Win32/EAAddressRep.cpp.
#include <string.h>
struct C_00454cb0 { int FUN_00454cb0(unsigned int, unsigned int); };
struct C_0091af40 { int FUN_0091af40(unsigned int); };

extern "C" void __fastcall FUN_0091b000(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1002;
    int t90000;
    int t1004;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    int t90001;
    int t1031;
    int t1032;
    int t1033;
    t1002 = (int)((int)&a8);
    t90000 = (int)((C_0091af40*)((int)(self)))->FUN_0091af40((unsigned int)(t1002));
    t1004 = (int)(t90000);
    t1007 = (int)(*(int*)((char*)(t1004) + 64));
    t1011 = (int)(t1007 << (int)28);
    t1012 = (int)(t1011 >> (int)28);
    t1013 = (int)((int)1 << (int)(a4));
    t1014 = (int)(t1012 | t1013);
    t1015 = (int)(t1014 ^ t1007);
    t1016 = (int)(t1015 & (int)15);
    t1017 = (int)(t1016 ^ t1007);
    *(int*)((char*)(t1004) + 64) = (int)(t1017);
    if ((int)(a4) == (int)1) {
        t1019 = (int)((int)(a20) * (int)16);
        t1020 = (int)(t1019 ^ t1017);
        t1021 = (int)(t1020 & (int)65520);
        t1022 = (int)(t1021 ^ t1017);
        *(int*)((char*)(t1004) + 64) = (int)(t1022);
    } else if ((int)(a4) == (int)0) {
        *(unsigned short*)((char*)(t1004) + 66) = (unsigned short)((unsigned short)(a20));
    }
    t1024 = (int)((int)(a16));
    if (t1024 < (int)0) {
        t90001 = (int)strlen((const char*)((int)(a12)));
        t1024 = (int)(t90001);
    }
    t1031 = (int)(t1024 + (int)(a12));
    t1032 = (int)((int)(a4) * (int)16);
    t1033 = (int)(t1032 + t1004);
    ((C_00454cb0*)(t1033))->FUN_00454cb0((unsigned int)((int)(a12)), (unsigned int)(t1031));
    return;
}
