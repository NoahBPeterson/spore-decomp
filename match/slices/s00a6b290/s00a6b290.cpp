// 0x00a6b290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6a2f0/s00a6a2f0.cpp, src/game/SPAudio/_at_00a60000.cpp.
#include <string.h>
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };
struct C_00a6af10 { void FUN_00a6af10(unsigned int); };

struct il2c_m1_00a6b290 {
    __forceinline void f(int a4, int t1007, int t1010) {
        unsigned char t1013;
        int t1014;
        int t1015;
        int t1016;
        int t1020;
        int t1021;
        int t1022;
        int t1028;
        *(float*)((char*)(t1007) + 20) = *(float*)((char*)((int)(a4)) + 20);
        t1013 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 24));
        *(unsigned char*)((char*)(t1007) + 24) = (unsigned char)(t1013);
        t1014 = (int)(*(int*)((char*)((int)(a4)) + 32));
        t1015 = (int)(t1014 - (int)*(int*)((char*)((int)(a4)) + 28));
        t1016 = (int)(t1015 >> (int)2);
        ((C_004aa350*)((int)this))->FUN_004aa350((unsigned int)(t1016), (unsigned int)(t1010));
        t1020 = (int)(*(int*)((char*)((int)(a4)) + 28));
        t1021 = (int)(*(int*)((char*)((int)(a4)) + 32));
        t1022 = (int)(*(int*)((char*)((int)this)));
        t1028 = (int)((int*)memcpy((void*)(t1022), (const void*)(t1020), (unsigned int)((char*)(t1021) - (char*)(t1020))) + ((int*)(t1021) - (int*)(t1020)));
        *(int*)((char*)((int)this) + 4) = (int)(t1028);
    }
};

extern "C" int __fastcall FUN_00a6b290(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1030;
    int t1031;
    int t1035;
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1007 = (int)((int)(self));
    *(int*)((char*)(t1007)) = (int)(t1004);
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1007) + 4) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1007) + 8) = (int)(t1009);
    *(float*)((char*)(t1007) + 12) = *(float*)((char*)((int)(a4)) + 12);
    t1010 = (int)((int)(a4) + (int)40);
    *(float*)((char*)(t1007) + 16) = *(float*)((char*)((int)(a4)) + 16);
    ((il2c_m1_00a6b290*)((int)(t1007 + (int)28)))->f(a4, t1007, t1010);
    *(float*)((char*)(t1007) + 48) = *(float*)((char*)((int)(a4)) + 48);
    *(float*)((char*)(t1007) + 52) = *(float*)((char*)((int)(a4)) + 52);
    t1030 = (int)(t1007 + (int)68);
    *(float*)((char*)(t1007) + 56) = *(float*)((char*)(((int)((int)(a4) + (int)68))) - 12);
    *(float*)((char*)(t1007) + 60) = *(float*)((char*)(((int)((int)(a4) + (int)68))) - 8);
    t1031 = (int)(*(int*)((char*)(((int)((int)(a4) + (int)68))) - 4));
    *(int*)((char*)(t1007) + 64) = (int)(t1031);
    ((C_00a6af10*)(t1030))->FUN_00a6af10((unsigned int)(((int)((int)(a4) + (int)68))));
    t1035 = (int)(t1007);
    return (int)(t1035);
}
