// 0x006ec4a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ec0c0/s006ec0c0.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp, src/game/SPEngine/SPGraphicsMeshRenderware.cpp.
#include <string.h>
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_006ec4a0 {
    __forceinline void f() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1054));
            }
        }
    }
};

extern "C" void __fastcall FUN_006ec4a0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1025;
    int t1027;
    int t1058;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1053;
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
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1004) - 4))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        int* il2c_l = (int*)(t1010) - 1;
        t1012 = (int)((char*)il2c_l - (char*)((int)(a4)));
        t1016 = (int)((int*)(t1010) - (il2c_l - (int*)((int)(a4))));
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1016, (int)(a4), t1012);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)(t1003) + 4) += (int)4;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1027 = (int)(t1025 >> (int)2);
    if ((unsigned int)(t1027) > (unsigned int)0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = (int)((int)1);
    }
    if (t1058 != (int)0) {
        t1029 = (int)(t1058 + t1058);
        t1030 = (int)(t1029 + t1029);
        t1031 = (int)FUN_00f473a0((unsigned int)(t1030), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1034 = (int)(t1031);
    } else {
        t1034 = (int)((int)0);
    }
    t1035 = (int)(*(int*)((char*)(t1003)));
    t1037 = (int)((int)(a4));
    t1043 = (int)((int*)memcpy((void*)(t1034), (const void*)(t1035), (unsigned int)((char*)(t1037) - (char*)(t1035))) + ((int*)(t1037) - (int*)(t1035)));
    if (t1043 != (int)0) {
        *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
    }
    t1046 = (int)(*(int*)((char*)(t1003) + 4));
    t1053 = (int)((int*)memcpy((void*)((t1043 + (int)4)), (const void*)((int)(a4)), (unsigned int)((char*)(t1046) - (char*)((int)(a4)))) + ((int*)(t1046) - (int*)((int)(a4))));
    ((il2c_m1_006ec4a0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1034);
    t28 = (int)(t1058 * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1053);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1034 + t28)));
    return;
}
