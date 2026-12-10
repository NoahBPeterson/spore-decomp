// 0x00c7dc20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7d120/s00c7d120.cpp, src/game/SPGonzago/_at_00c70000.cpp.
#include <string.h>
struct C_00b48e40 { void FUN_00b48e40(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c7dc20(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 644));
    t1006 = (int)(*(int*)((char*)(t1004) + 640));
    t1007 = (int)(t1004 + (int)640);
    ((C_00b48e40*)(t1007))->FUN_00b48e40((unsigned int)(t1006), (unsigned int)(t1005));
    il2c_e0 = (char*)(t1004) + 80;
    t1011 = (int)(*(int*)(il2c_e0 + 4));
    t1012 = (int)(*(int*)il2c_e0);
    t1014 = (int)(*(int*)((char*)(t1004) + 84) - t1011);
    memcpy((void*)((unsigned int)(t1012)), (const void*)((unsigned int)(t1011)), (unsigned int)((unsigned int)(t1014)));
    t1018 = (int)(t1011 - t1012);
    t1019 = (int)(t1018 >> (int)2);
    t1020 = (int)(-t1019);
    t1021 = (int)(t1020 + t1020);
    t1022 = (int)(t1021 + t1021);
    *(int*)((char*)(t1004) + 84) += t1022;
    return;
}
