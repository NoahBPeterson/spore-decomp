// 0x00cc4160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc4160/s00cc4160.cpp, src/game/SPGonzago/SPWeaponsView.cpp.
#include <string.h>
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00cc4160 {
    __forceinline void f() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this));
        if (t1051 != (int)0) {
            if (t1051 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1051));
            }
        }
    }
};

extern "C" void __fastcall FUN_00cc4160(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1023;
    int t1025;
    int t1055;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t19;
    int t1041;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t24;
    int t1050;
    int t28;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)4);
            }
        }
        if (t1004 != (int)0) {
            *(float*)((char*)(t1004)) = (float)(*(float*)((char*)(t1004) - 4));
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        int* il2c_l = (int*)(t1009) - 1;
        t1011 = (int)((char*)il2c_l - (char*)((int)(a4)));
        t1015 = (int)((int*)(t1009) - (il2c_l - (int*)((int)(a4))));
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1015, (int)(a4), t1011);
        *(float*)((char*)((int)(a4))) = (float)(*(float*)((char*)(t1008)));
        *(int*)((char*)(t1003) + 4) += (int)4;
        return;
    }
    t1023 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1023 >> (int)2);
    if ((unsigned int)(t1025) > (unsigned int)0) {
        t1055 = (int)(t1025 + t1025);
    } else {
        t1055 = (int)((int)1);
    }
    if (t1055 != (int)0) {
        t1027 = (int)(t1055 + t1055);
        t1028 = (int)(t1027 + t1027);
        t1029 = (int)FUN_00f473a0((unsigned int)(t1028), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1032 = (int)(t1029);
    } else {
        t1032 = (int)((int)0);
    }
    t1033 = (int)(*(int*)((char*)(t1003)));
    t1035 = (int)((int)(a4));
    t1041 = (int)((int*)memcpy((void*)(t1032), (const void*)(t1033), (unsigned int)((char*)(t1035) - (char*)(t1033))) + ((int*)(t1035) - (int*)(t1033)));
    if (t1041 != (int)0) {
        *(float*)((char*)(t1041)) = (float)(*(float*)((char*)((int)(a8))));
    }
    t1043 = (int)(*(int*)((char*)(t1003) + 4));
    t1050 = (int)((int*)memcpy((void*)((t1041 + (int)4)), (const void*)((int)(a4)), (unsigned int)((char*)(t1043) - (char*)((int)(a4)))) + ((int*)(t1043) - (int*)((int)(a4))));
    ((il2c_m1_00cc4160*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1032);
    t28 = (int)(t1055 * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1050);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1032 + t28)));
    return;
}
