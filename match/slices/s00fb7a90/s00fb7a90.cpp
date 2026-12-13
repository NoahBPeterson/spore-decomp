// 0x00fb7a90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fb7720/s00fb7720.cpp, src/game/SPTerrain/_at_00fb7720_b.cpp.
#include <string.h>

extern "C" void __fastcall FUN_00fb7a90(char* self, int edx_unused)
{
    float t1000;
    int t1003;
    float t1004;
    float t1005;
    float t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    t1000 = -1.0f;
    t1003 = (int)((int)(self));
    char* il2c_mp1 = (char*)(t1003) + 1536;
    *(float*)(il2c_mp1) = t1000;
    t1004 = 0.5f;
    *(float*)(il2c_mp1 + 4) = t1004;
    t1005 = (float)0;
    *(float*)(il2c_mp1 + 8) = t1005;
    t1006 = 1.0f;
    t1007 = (int)(t1003 + (int)1576);
    char* op1 = (char*)(t1003) + 1548;
    *(float*)(op1) = t1006;
    *(unsigned char*)((char*)(t1003) + 1453) = (unsigned char)((int)0);
    *(unsigned char*)((char*)(t1003) + 1980) = (unsigned char)((int)0);
    memset((void*)((unsigned int)(t1007)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)404)));
    t1011 = (int)(t1003 + (int)1984);
    memset((void*)((unsigned int)(t1011)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)384)));
    t1015 = (int)(t1003 + (int)2368);
    memset((void*)((unsigned int)(t1015)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)384)));
    t1019 = (int)(t1003 + (int)2752);
    memset((void*)((unsigned int)(t1019)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)384)));
    return;
}
