// 0x0072ac10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0072aaf0/s0072aaf0.cpp, src/game/SPEngine/SPGraphicsMeshRenderware.cpp.
#include <string.h>
struct C_0072a1a0 { void FUN_0072a1a0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0072ac10(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1022;
    int t1023;
    t1005 = (int)((int)(self));
    t1007 = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - (int)*(int*)((char*)((int)(a4))));
    t1008 = (int)((int)(a4) + (int)12);
    t1009 = (int)(t1007 >> (int)2);
    t1010 = (int)(t1005);
    ((C_0072a1a0*)(t1010))->FUN_0072a1a0((unsigned int)(t1009), (unsigned int)(t1008));
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    t1016 = (int)(*(int*)((char*)(t1005)));
    t1022 = (int)(((int)memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1015)), (unsigned int)((unsigned int)(((int)(t1014 - t1015)))))) + ((int)(((int)(((int)(t1014 - t1015)) >> (int)2)) * (int)4)));
    *(int*)((char*)(t1005) + 4) = (int)(t1022);
    t1023 = (int)(t1005);
    return (int)(t1023);
}
