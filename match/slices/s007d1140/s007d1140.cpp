// 0x007d1140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d03f0/s007d03f0.cpp, src/game/SPEngine/SPAppGameModelDescription.cpp.
#include <string.h>
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_007d1140(char* self, int edx_unused, int a4)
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
    int t1025;
    unsigned char t1026;
    int t1027;
    t1006 = (int)((int)(self));
    *(float*)((char*)(t1006)) = (float)(*(float*)((char*)((int)(a4))));
    t1007 = (int)((int)(a4) + (int)20);
    *(float*)((char*)(t1006) + 4) = (float)(*(float*)((char*)((int)(a4)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1009 = (int)(t1008 - (int)*(int*)((char*)((int)(a4)) + 8));
    t1010 = (int)(t1006 + (int)8);
    t1011 = (int)(t1009 >> (int)2);
    t1012 = (int)(t1010);
    ((C_004aa350*)(t1012))->FUN_004aa350((unsigned int)(t1011), (unsigned int)(t1007));
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1018 = (int)(*(int*)((char*)(t1010)));
    t1019 = (int)(t1017 - t1016);
    t1020 = (int)memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1016)), (unsigned int)((unsigned int)(t1019)));
    t1023 = (int)(t1019 >> (int)2);
    t7 = (int)(t1023 * (int)4);
    t1024 = (int)(t1020 + t7);
    int& t1024_r = t1024;
    *(int*)((char*)(t1010) + 4) = (int)(t1024_r);
    *(float*)((char*)(t1006) + 28) = (float)(*(float*)((char*)((int)(a4)) + 28));
    *(float*)((char*)(t1006) + 32) = (float)(*(float*)((char*)((int)(a4)) + 32));
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 36));
    *(int*)((char*)(t1006) + 36) = (int)(t1025);
    t1026 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 40));
    *(unsigned char*)((char*)(t1006) + 40) = (unsigned char)(t1026);
    t1027 = (int)(t1006);
    return (int)(t1027);
}
