// 0x00a6ebd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6dfc0/s00a6dfc0.cpp, src/game/SPEngine/SPAppCloudDescription.cpp.
#include <string.h>
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_007e2ea0 { void FUN_007e2ea0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_008409b0(...);

extern "C" int __fastcall FUN_00a6ebd0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1020;
    int t1021;
    int t1022;
    int v_l8[2];
    int t1023;
    int t1029;
    int t1033;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    t1008 = (int)strlen((const char*)(t1005));
    t1009 = (int)(t1008 + (int)(a4));
    t1010 = (int)(t1003 + (int)964);
    t1011 = (int)(t1010);
    ((C_00454cb0*)(t1011))->FUN_00454cb0((unsigned int)((int)(a4)), (unsigned int)(t1009));
    FUN_008409b0((unsigned int)(t1010));
    t1020 = (int)((int)(a8) * (int)32);
    t1021 = (int)(((int)(*(int*)((char*)(t1003) + 120))) + t1020);
    t1022 = (int)((int)&v_l8);
    t1023 = (int)(((int)(((int)(*(int*)((char*)(t1003) + 120))) + t1020)));
    ((C_007e2ea0*)(t1023))->FUN_007e2ea0((unsigned int)(t1022), (unsigned int)(t1010));
    t1029 = (int)((*(int*)&v_l8));
    if (t1029 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1021) + 4)))) + (((int)(*(int*)((char*)(t1021) + 8))))*4)) {
        return (int)(((int)(*(int*)((char*)(t1029) + 16))));
    }
    t1033 = (int)((int)(-1));
    return (int)(t1033);
}
