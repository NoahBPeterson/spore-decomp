// 0x00be0d70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdfd30/s00bdfd30.cpp, src/game/SPGonzago/SPCity.cpp.
#include <string.h>
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };

struct il2c_m1_00be0d70 {
    __forceinline void f(int a4, int t1006) {
        int t1010;
        int t1011;
        int t1016;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        int t1023;
        int t1024;
        int t7;
        *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)((int)(a4)) + 8));
        t1010 = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))) - (int)*(int*)((char*)((int)(a4)) + 12));
        t1011 = (int)(t1010 >> (int)2);
        ((C_004aa350*)((int)this))->FUN_004aa350((unsigned int)(t1011), (unsigned int)(((int)((int)(a4) + (int)24))));
        t1016 = (int)(*(int*)((char*)((int)(a4)) + 16));
        t1017 = (int)(*(int*)((char*)((int)(a4)) + 12));
        t1018 = (int)(*(int*)((char*)((int)this)));
        t1024 = (int)((int*)memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((char*)(t1016) - (char*)(t1017))) + ((int*)(t1016) - (int*)(t1017)));
        *(int*)((char*)((int)this) + 4) = (int)(t1024);
    }
};

extern "C" int __fastcall FUN_00be0d70(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1025;
    t1006 = (int)((int)(self));
    *(float*)((char*)(t1006)) = (float)(*(float*)((char*)((int)(a4))));
    *(float*)((char*)(t1006) + 4) = (float)(*(float*)((char*)((int)(a4)) + 4));
    ((il2c_m1_00be0d70*)((int)(t1006 + (int)12)))->f(a4, t1006);
    t1025 = (int)(t1006);
    return (int)(t1025);
}
