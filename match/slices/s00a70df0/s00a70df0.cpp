// 0x00a70df0: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00a70df0.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Swarm/EffectsWorld.cpp.

extern "C" void __cdecl FUN_00ac8980(...);
#include <string.h>
struct C_00406540 { void FUN_00406540(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_011e0744(...);

extern "C" int __fastcall FUN_00a70df0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t10;
    int t1030;
    int t1031;
    int t1032;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1053;
    int t1054;
    int t1055;
    int t20;
    int t1056;
    int t1062;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1008 = (int)(t1001);
    t1009 = (int)(t1004);
    memcpy((void*)(t1009), (const void*)(t1008), (unsigned int)((int)100));
    t1013 = (int)(*(int*)((char*)(t1001) + 104));
    t1014 = (int)(t1013 - (int)*(int*)((char*)(t1001) + 100));
    t1015 = (int)(t1001 + (int)112);
    t1016 = (int)(t1014 >> (int)2);
    t1017 = (int)(t1004 + (int)100);
    t1018 = (int)(t1017);
    ((C_004aa350*)(t1018))->FUN_004aa350((unsigned int)(t1016), (unsigned int)(t1015));
    t1022 = (int)(*(int*)((char*)(t1001) + 100));
    t1023 = (int)(*(int*)((char*)(t1001) + 104));
    t1024 = (int)(*(int*)((char*)(t1017)));
    t1025 = (int)(t1023 - t1022);
    t1026 = (int)FUN_011e0744((unsigned int)(t1024), (unsigned int)(t1022), (unsigned int)(t1025));
    t1029 = (int)(t1025 >> (int)2);
    t10 = (int)(t1029 * (int)4);
    t1030 = (int)(t1026 + t10);
    *(int*)((char*)(t1017) + 4) = (int)(t1030);
    t1031 = (int)(t1001 + (int)120);
    t1032 = (int)(t1004 + (int)120);
    memcpy((void*)(t1032), (const void*)(t1031), (unsigned int)((int)40));
    t1037 = (int)(*(int*)((char*)(t1001) + 164));
    t1038 = (int)(t1037 - (int)*(int*)((char*)(t1001) + 160));
    t1039 = (int)(t1001 + (int)172);
    t1040 = (int)(t1038 >> (int)2);
    t1041 = (int)(t1004 + (int)160);
    t1042 = (int)(t1041);
    ((C_004aa350*)(t1042))->FUN_004aa350((unsigned int)(t1040), (unsigned int)(t1039));
    t1046 = (int)(*(int*)((char*)(t1001) + 160));
    t1047 = (int)(*(int*)((char*)(t1001) + 164));
    t1048 = (int)(*(int*)((char*)(t1041)));
    t1049 = (int)(t1047 - t1046);
    t1050 = (int)FUN_011e0744((unsigned int)(t1048), (unsigned int)(t1046), (unsigned int)(t1049));
    t1053 = (int)(t1001 + (int)180);
    t1054 = (int)(t1049 >> (int)2);
    t1055 = (int)(t1004 + (int)180);
    t20 = (int)(t1054 * (int)4);
    t1056 = (int)(t1050 + t20);
    *(int*)((char*)(t1041) + 4) = (int)(t1056);
    ((C_00406540*)(t1055))->FUN_00406540((unsigned int)(t1055), (unsigned int)(t1053), (unsigned int)((int)4), (unsigned int)((int)9), (unsigned int)((int)&FUN_00ac8980));
    t1062 = (int)(t1004);
    return (int)(t1062);
}

