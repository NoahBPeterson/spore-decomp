// 0x0061a810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061a650/s0061a650.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
#include <string.h>
extern "C" unsigned char g_013ec47c[];
extern "C" unsigned char g_013fbff8[];
extern "C" unsigned char g_013fc604[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00472f50(...);
struct C_00618da0 { void FUN_00618da0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_0061a810(char* self, int edx_unused, int a4, int a8)
{
    int v_l20;
    int t1003;
    int t1009;
    int t1010;
    int v_l16[4];
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1031;
    t1003 = (int)((int)(self));
    ((C_00618da0*)((int)(self)))->FUN_00618da0((unsigned int)((int)3), (unsigned int)((int)g_013ec47c), (unsigned int)((int)0));
    *(unsigned char*)&(v_l20) = (unsigned char)((int)0);
    t1009 = (int)(v_l20);
    t1010 = (int)((int)&v_l16);
    *(int*)((char*)(t1003)) = (int)((int)g_013fc604);
    FUN_00472f50((unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)((int)g_013fbff8), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1014 = (int)((*(int*)&v_l16[0]));
    t1015 = (int)(t1014);
    t1018 = (int)strlen((const char*)(t1015));
    t1019 = (int)(t1018 + t1014);
    t1020 = (int)(t1003 + (int)28);
    ((C_00454cb0*)(t1020))->FUN_00454cb0((unsigned int)(t1014), (unsigned int)(t1019));
    t1024 = (int)((*(int*)&v_l16[2]));
    t1025 = (int)((*(int*)&v_l16[0]));
    t1026 = (int)(t1024 - t1025);
    *(unsigned char*)((char*)(t1003) + 232) = (unsigned char)((int)1);
    if (t1026 > (int)1) {
        if (t1025 != (int)0) {
            FUN_00f47380((unsigned int)(t1025));
        }
    }
    t1031 = (int)(t1003);
    return (int)(t1031);
}

