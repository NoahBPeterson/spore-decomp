// 0x007409d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007403c0/s007403c0.cpp, src/game/SPEngine/SPGraphicsMeshRenderware.cpp, src/game/SPEngine/SPGraphicsModelInstance.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00a11310(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_007409d0 {
    __forceinline void f() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1056));
            }
        }
    }
};

extern "C" void __fastcall FUN_007409d0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1023;
    int t1025;
    int t1032;
    int t1033;
    int t9;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1042;
    int t1043;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t26;
    int t27;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)12);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 12;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-12));
        if (t1013 != (int)(a4)) {
            do {
                t1013 = (int)(t1013 - (int)12);
                t1014 = (int)(*(int*)((char*)(t1013)));
                t1012 = (int)(t1012 - (int)12);
                *(int*)((char*)(t1012)) = (int)(t1014);
                t1015 = (int)(*(int*)((char*)(t1013) + 4));
                *(int*)((char*)(t1012) + 4) = (int)(t1015);
                t1016 = (int)(*(int*)((char*)(t1013) + 8));
                *(int*)((char*)(t1012) + 8) = (int)(t1016);
            } while (t1013 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
        *(int*)((char*)(t1003) + 4) += (int)12;
        return;
    }
    t1023 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1023);
    t1032 = (int)(t1025 / (int)12);
    if (t1032 != (int)0) {
        t1033 = (int)(t1032 + t1032);
    } else {
        t1033 = (int)((int)1);
    }
    if (t1033 != (int)0) {
        t9 = (int)(t1033 * (int)2);
        t1034 = (int)(t1033 + t9);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)FUN_00f473a0((unsigned int)(t1036), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)FUN_00a11310((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1040));
    if (t1043 != (int)0) {
        *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1043) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        t1049 = (int)(*(int*)((char*)((int)(a8)) + 8));
        *(int*)((char*)(t1043) + 8) = (int)(t1049);
    }
    t1051 = (int)(t1043 + (int)12);
    t1050 = (int)(*(int*)((char*)(t1003) + 4));
    t1052 = (int)FUN_00a11310((unsigned int)((int)(a4)), (unsigned int)(t1050), (unsigned int)(t1051));
    t1055 = (int)(t1052);
    ((il2c_m1_007409d0*)(t1003))->f();
    t26 = (int)(t1033 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1040);
    t27 = (int)(((int)(t1033 + t26)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1055);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1040 + t27)));
    return;
}
