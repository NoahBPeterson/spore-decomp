// 0x00c073a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c06630/s00c06630.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
#include <string.h>

extern "C" void __fastcall FUN_00c073a0(char* self, int edx_unused, int a4)
{
    char* il2c_e0;
    int t1003;
    float t1005;
    int t1008;
    int t1009;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003) + 3724) = (int)((int)(a4));
    if ((int)(a4) == (int)(-1)) {
        t1005 = (float)((float)0);
        *(int*)((char*)(t1003) + 3728) = (int)((int)(a4));
        *(float*)((char*)(t1003) + 3732) = (float)(t1005);
        il2c_e0 = (char*)(t1003) + 3736;
        t1008 = (int)(*(int*)(il2c_e0 + 4));
        t1009 = (int)(*(int*)il2c_e0);
        t1011 = (int)(*(int*)((char*)(t1003) + 3740) - t1008);
        memcpy((void*)((unsigned int)(t1009)), (const void*)((unsigned int)(t1008)), (unsigned int)((unsigned int)(t1011)));
        t1015 = (int)(t1008 - t1009);
        t1016 = (int)(t1015 >> (int)2);
        t1017 = (int)(-t1016);
        t1018 = (int)(t1017 + t1017);
        t1019 = (int)(t1018 + t1018);
        *(int*)((char*)(t1003) + 3740) += t1019;
    }
    return;
}
