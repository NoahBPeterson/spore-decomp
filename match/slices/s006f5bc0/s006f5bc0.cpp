// 0x006f5bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006f54a0/s006f54a0.cpp.
#include <string.h>
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_006f5bc0 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1052));
            }
        }
    }
};

extern "C" void __fastcall FUN_006f5bc0(char* self, int edx_unused, int a4, int a8)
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
    int t1024;
    int t1026;
    int t1056;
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
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t24;
    int t1051;
    int t28;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)2);
            }
        }
        if (t1004 != (int)0) {
            *(unsigned short*)((char*)(t1004)) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1004) - 2))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        short* il2c_l = (short*)(t1010) - 1;
        t1012 = (int)((char*)il2c_l - (char*)((int)(a4)));
        t1015 = (int)((short*)(t1010) - (il2c_l - (short*)((int)(a4))));
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1015, (int)(a4), t1012);
        *(unsigned short*)((char*)((int)(a4))) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1008)))));
        *(int*)((char*)(t1003) + 4) += (int)2;
        return;
    }
    t1024 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1026 = (int)(t1024 >> (int)1);
    if (t1026 != (int)0) {
        t1056 = (int)(t1026 + t1026);
    } else {
        t1056 = (int)((int)1);
    }
    if (t1056 != (int)0) {
        t1028 = (int)(t1056 + t1056);
        t1029 = (int)FUN_00f473a0((unsigned int)(t1028), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1032 = (int)(t1029);
    } else {
        t1032 = (int)((int)0);
    }
    t1033 = (int)(*(int*)((char*)(t1003)));
    t1035 = (int)((int)(a4));
    t1041 = (int)((short*)memcpy((void*)(t1032), (const void*)(t1033), (unsigned int)((char*)(t1035) - (char*)(t1033))) + ((short*)(t1035) - (short*)(t1033)));
    if (t1041 != (int)0) {
        *(unsigned short*)((char*)(t1041)) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)(a8))))));
    }
    t1044 = (int)(*(int*)((char*)(t1003) + 4));
    t1051 = (int)((short*)memcpy((void*)((t1041 + (int)2)), (const void*)((int)(a4)), (unsigned int)((char*)(t1044) - (char*)((int)(a4)))) + ((short*)(t1044) - (short*)((int)(a4))));
    ((il2c_m1_006f5bc0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1032);
    t28 = (int)(t1056 * (int)2);
    *(int*)((char*)(t1003) + 4) = (int)(t1051);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1032 + t28)));
    return;
}
