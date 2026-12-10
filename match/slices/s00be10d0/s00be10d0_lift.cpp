// 0x00be10d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be10d0/s00be10d0.cpp, src/game/SPGonzago/SPCity.cpp.
#include <string.h>
struct C_00e25bd0 { int FUN_00e25bd0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00be10d0(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    float t1024;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003) + 472) = (int)((int)0);
    *(int*)((char*)(t1003) + 476) = (int)((int)(-1));
    il2c_e0 = (char*)(t1003) + 480;
    t1005 = (int)(*(int*)(il2c_e0 + 4));
    t1006 = (int)(*(int*)il2c_e0);
    t1008 = (int)(*(int*)((char*)(t1003) + 484) - t1005);
    memcpy((void*)((unsigned int)(t1006)), (const void*)((unsigned int)(t1005)), (unsigned int)((unsigned int)(t1008)));
    t1012 = (int)(t1005 - t1006);
    t1013 = (int)(t1012 >> (int)2);
    t1014 = (int)(-t1013);
    t1015 = (int)(t1014 + t1014);
    t1016 = (int)(t1003 + (int)500);
    t1017 = (int)(t1015 + t1015);
    *(int*)((char*)(t1003) + 484) += t1017;
    t1018 = (int)(*(int*)((char*)(t1016) + 4));
    t1019 = (int)(*(int*)((char*)(t1016)));
    ((C_00e25bd0*)(t1016))->FUN_00e25bd0((unsigned int)(t1019), (unsigned int)(t1018));
    t1024 = (float)((float)0);
    *(float*)((char*)(t1003) + 524) = (float)(t1024);
    *(float*)((char*)(t1003) + 528) = (float)(t1024);
    *(int*)((char*)(t1003) + 532) = (int)((int)0);
    return;
}
