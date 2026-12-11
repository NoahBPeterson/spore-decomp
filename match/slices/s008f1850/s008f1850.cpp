// 0x008f1850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Table.cpp.
#include <string.h>
struct C_008eae70 { void FUN_008eae70(); };
extern "C" void __cdecl FUN_00951bf0(...);

extern "C" void __fastcall FUN_008f1850(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1017;
    int t4;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1034;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 216));
    t1006 = (int)(*(int*)((char*)(t1003) + 220));
    FUN_00951bf0((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1004));
    t1010 = (int)(t1006 - t1004);
    t1017 = (int)(t1010 / (int)(-20));
    t4 = (int)(t1017 * (int)4);
    t1018 = (int)(t1017 + t4);
    t1019 = (int)(t1018 + t1018);
    t1020 = (int)(t1019 + t1019);
    *(int*)((char*)(t1003) + 220) += t1020;
    il2c_e0 = (char*)(t1003) + 236;
    t1021 = (int)(*(int*)(il2c_e0 + 4));
    t1022 = (int)(*(int*)il2c_e0);
    t1024 = (int)(*(int*)((char*)(t1003) + 240) - t1021);
    memcpy((void*)((unsigned int)(t1022)), (const void*)((unsigned int)(t1021)), (unsigned int)((unsigned int)(t1024)));
    t1028 = (int)(t1021 - t1022);
    t1029 = (int)(t1028 >> (int)2);
    t1030 = (int)(-t1029);
    t1031 = (int)(t1030 + t1030);
    t1032 = (int)(t1031 + t1031);
    *(int*)((char*)(t1003) + 240) += t1032;
    t1034 = (int)(t1003);
    ((C_008eae70*)(t1034))->FUN_008eae70();
    return;
}
