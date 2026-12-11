// 0x00dfdfe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfd5b0/s00dfd5b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
#include <string.h>
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };
struct C_00dfcee0 { void FUN_00dfcee0(unsigned int); };

struct il2c_m1_00dfdfe0 {
    __forceinline void f(int a4, int t1007) {
        int t1009;
        int t1010;
        int t1011;
        t1009 = (int)((int)this + (int)24);
        *(float*)((char*)(t1007) + 8) = (float)(*(float*)((char*)((int)(a4)) + 8));
        t1010 = (int)((int)(a4) + (int)40);
        *(float*)((char*)(t1007) + 12) = (float)(*(float*)((char*)((int)(a4)) + 12));
        *(float*)((char*)(t1007) + 16) = (float)(*(float*)((char*)((int)(a4)) + 16));
        *(float*)((char*)(t1007) + 20) = (float)(*(float*)((char*)((int)(a4)) + 20));
        *(float*)((char*)(t1007) + 24) = (float)(*(float*)((char*)((int)(a4)) + 24));
        *(float*)((char*)(t1007) + 28) = (float)(*(float*)((char*)((int)(a4)) + 28));
        *(float*)((char*)(t1007) + 32) = (float)(*(float*)((char*)((int)(a4)) + 32));
        *(float*)((char*)(t1007) + 36) = (float)(*(float*)((char*)((int)(a4)) + 36));
        *(int*)((char*)((int)this)) = (int)(t1009);
        *(int*)((char*)((int)this) + 4) = (int)(t1009);
        t1011 = (int)(t1009 + (int)416);
        *(int*)((char*)((int)this) + 20) = (int)((int)0);
        *(int*)((char*)((int)this) + 8) = (int)(t1011);
        ((C_00dfcee0*)((int)this))->FUN_00dfcee0((unsigned int)(t1010));
    }
};
struct il2c_m2_00dfdfe0 {
    __forceinline void f(int a4, int t1007, int t1015) {
        unsigned char t1017;
        unsigned char t1018;
        int t1020;
        int t1022;
        int t1026;
        int t1027;
        int t1028;
        int t1029;
        int t1030;
        int t1033;
        int t1034;
        int t9;
        *(float*)((char*)(t1007) + 488) = (float)(*(float*)((char*)((int)(a4)) + 488));
        *(float*)((char*)(t1007) + 492) = (float)(*(float*)((char*)((int)(a4)) + 492));
        *(float*)((char*)(t1007) + 496) = (float)(*(float*)((char*)((int)(a4)) + 496));
        *(float*)((char*)(t1007) + 500) = (float)(*(float*)((char*)((int)(a4)) + 500));
        *(float*)((char*)(t1007) + 504) = (float)(*(float*)((char*)((int)(a4)) + 504));
        *(float*)((char*)(t1007) + 508) = (float)(*(float*)((char*)((int)(a4)) + 508));
        *(float*)((char*)(t1007) + 512) = (float)(*(float*)((char*)((int)(a4)) + 512));
        *(float*)((char*)(t1007) + 516) = (float)(*(float*)((char*)((int)(a4)) + 516));
        t1017 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 520));
        *(unsigned char*)((char*)(t1007) + 520) = (unsigned char)(t1017);
        t1018 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 521));
        *(unsigned char*)((char*)(t1007) + 521) = (unsigned char)(t1018);
        t1020 = (int)(((int)(*(int*)((char*)((int)(a4)) + 528))) - (int)*(int*)((char*)((int)(a4)) + 524));
        t1022 = (int)(t1020 >> (int)2);
        ((C_004aa350*)((int)this))->FUN_004aa350((unsigned int)(t1022), (unsigned int)(t1015));
        t1026 = (int)(*(int*)((char*)((int)(a4)) + 524));
        t1027 = (int)(*(int*)((char*)((int)(a4)) + 528));
        t1028 = (int)(*(int*)((char*)((int)this)));
        t1034 = (int)((int*)memcpy((void*)(t1028), (const void*)(t1026), (unsigned int)((char*)(t1027) - (char*)(t1026))) + ((int*)(t1027) - (int*)(t1026)));
        *(int*)((char*)((int)this) + 4) = (int)(t1034);
    }
};

extern "C" int __fastcall FUN_00dfdfe0(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1015;
    int t1035;
    int t1039;
    t1007 = (int)((int)(self));
    *(int*)((char*)(t1007)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
    *(float*)((char*)(t1007) + 4) = (float)(*(float*)((char*)((int)(a4)) + 4));
    ((il2c_m1_00dfdfe0*)((int)(t1007 + (int)40)))->f(a4, t1007);
    *(float*)((char*)(t1007) + 480) = (float)(*(float*)((char*)((int)(a4)) + 480));
    t1015 = (int)((int)(a4) + (int)536);
    *(float*)((char*)(t1007) + 484) = (float)(*(float*)((char*)((int)(a4)) + 484));
    ((il2c_m2_00dfdfe0*)((int)(t1007 + (int)524)))->f(a4, t1007, t1015);
    *(float*)((char*)(t1007) + 544) = (float)(*(float*)((char*)((int)(a4)) + 544));
    t1035 = (int)(*(int*)((char*)((int)(a4)) + 548));
    *(int*)((char*)(t1007) + 548) = (int)(t1035);
    *(int*)((char*)(t1007) + 552) = (int)(((int)(*(int*)((char*)((int)(a4)) + 552))));
    *(int*)((char*)(t1007) + 556) = (int)(((int)(*(int*)((char*)((int)(a4)) + 556))));
    *(int*)((char*)(t1007) + 560) = (int)(((int)(*(int*)((char*)((int)(a4)) + 560))));
    t1039 = (int)(t1007);
    return (int)(t1039);
}
