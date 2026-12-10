// 0x00a9a7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a9a630/s00a9a630.cpp, src/game/Swarm/ParticlesDescription.cpp.
#include <string.h>
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00a9a7f0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t7;
    int t1024;
    unsigned char t1025;
    int t1026;
    t1006 = (int)((int)(self));
    *(float*)((char*)(t1006)) = (float)(*(float*)((char*)((int)(a4))));
    t1007 = (int)((int)(a4) + (int)40);
    *(float*)((char*)(t1006) + 4) = (float)(*(float*)((char*)((int)(a4)) + 4));
    t1008 = (int)(t1006 + (int)28);
    *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)((int)(a4)) + 8));
    *(float*)((char*)(t1006) + 12) = (float)(*(float*)((char*)((int)(a4)) + 12));
    *(float*)((char*)(t1006) + 16) = (float)(*(float*)((char*)((int)(a4)) + 16));
    *(float*)((char*)(t1006) + 20) = (float)(*(float*)((char*)((int)(a4)) + 20));
    *(float*)((char*)(t1006) + 24) = (float)(*(float*)((char*)((int)(a4)) + 24));
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 32));
    t1010 = (int)(t1009 - (int)*(int*)((char*)((int)(a4)) + 28));
    t1011 = (int)(t1010 >> (int)2);
    t1012 = (int)(t1008);
    ((C_004aa350*)(t1012))->FUN_004aa350((unsigned int)(t1011), (unsigned int)(t1007));
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 28));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 32));
    t1018 = (int)(*(int*)((char*)(t1008)));
    t1019 = (int)(t1017 - t1016);
    t1020 = (int)memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1016)), (unsigned int)((unsigned int)(t1019)));
    t1023 = (int)(t1019 >> (int)2);
    t7 = (int)(t1023 * (int)4);
    t1024 = (int)(t1020 + t7);
    int& t1024_r = t1024;
    *(int*)((char*)(t1008) + 4) = (int)(t1024_r);
    t1025 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 48));
    *(unsigned char*)((char*)(t1006) + 48) = (unsigned char)(t1025);
    t1026 = (int)(t1006);
    return (int)(t1026);
}
