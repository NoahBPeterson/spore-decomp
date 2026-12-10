// 0x00f190a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f18eb0/s00f18eb0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
#include <string.h>

extern "C" void __fastcall FUN_00f190a0(char* self, int edx_unused)
{
    float t1001;
    int t1002;
    int t1004;
    int t1007;
    int t1009;
    int v_l72[18];
    t1001 = (float)((float)0);
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    t1007 = (int)(t1004 + (int)12);
    t1009 = (int)((int)&v_l72);
    (*(int*)&v_l72[0]) = (int)(t1002);
    (*(int*)&v_l72[1]) = (int)(t1002);
    (*(int*)&v_l72[2]) = (int)(t1002);
    (*(int*)&v_l72[3]) = (int)(t1002);
    (*(int*)&v_l72[4]) = (int)(t1002);
    (*(int*)&v_l72[5]) = (int)(t1002);
    (*(int*)&v_l72[6]) = (int)(t1002);
    (*(int*)&v_l72[7]) = (int)(t1002);
    (*(int*)&v_l72[8]) = (int)(t1002);
    (*(int*)&v_l72[9]) = (int)(t1002);
    (*(int*)&v_l72[10]) = (int)(t1002);
    (*(int*)&v_l72[11]) = (int)(t1002);
    (*(int*)&v_l72[12]) = (int)(t1002);
    (*(int*)&v_l72[13]) = (int)(t1002);
    (*(int*)&v_l72[14]) = (int)(t1002);
    (*(float*)&v_l72[15]) = (float)(t1001);
    (*(float*)&v_l72[16]) = (float)(t1001);
    (*(float*)&v_l72[17]) = (float)(t1001);
    memcpy((void*)(t1007), (const void*)(t1009), (unsigned int)((int)72));
    *(int*)((char*)(t1004) + 144) = (int)((int)2);
    *(int*)((char*)(t1004) + 192) = (int)(t1002);
    *(int*)((char*)(t1004) + 184) = (int)(t1002);
    *(unsigned char*)((char*)(t1004) + 236) = (unsigned char)((unsigned char)(t1002));
    return;
}
