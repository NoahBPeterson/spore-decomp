// 0x00842980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00842620/s00842620.cpp, src/game/UTFSpore_Win32/Parser.cpp.
#include <string.h>
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);

extern "C" unsigned char g_0141c398[];
extern "C" unsigned char g_014f9174[];
extern "C" void __cdecl FUN_0052df30(...);
struct C_00838320 { int FUN_00838320(unsigned int); };
struct C_011e0912 { __declspec(noreturn) void FUN_011e0912(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00842980(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1022;
    int t1029;
    int v_l16[4];
    int t1033;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1007 = (int)((C_00838320*)(t1006))->FUN_00838320((unsigned int)((int)1));
    t1010 = (int)(*(int*)((char*)(t1007)));
    t1011 = (int)(t1010);
    t1013 = (int)strlen((const char*)(t1011));
    if ((unsigned int)(t1013) > (unsigned int)1) {
        if ((unsigned char)*(unsigned char*)((char*)(t1013) + t1010 - 1) == (unsigned char)58) {
            t1014 = (int)(*(int*)((char*)(t1005) + 4));
            t1015 = (int)(*(int*)((char*)(t1014)));
            t1016 = (int)((int)(a4));
            t1017 = (int)((C_00838320*)(t1016))->FUN_00838320((unsigned int)((int)1));
            t1020 = (int)(*(int*)((char*)(t1017)));
            t1022 = (int)(*(int*)((char*)(t1005) + 4));
            (((il2c_gm0*)(t1022))->*(*(il2c_gp0*)&(*(int*)((char*)(t1015) + 132))))((unsigned int)(t1020));
            return;
        }
    }
    t1029 = (int)((int)&v_l16);
    FUN_0052df30((unsigned int)(t1029), (unsigned int)((int)g_0141c398), (unsigned int)(t1010));
    t1033 = (int)((int)&v_l16);
    ((C_011e0912*)(t1033))->FUN_011e0912((unsigned int)(t1033), (unsigned int)((int)g_014f9174));
}

