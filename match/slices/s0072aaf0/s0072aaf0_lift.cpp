// 0x0072aaf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0072aaf0/s0072aaf0.cpp, src/game/SPEngine/SPGraphicsMeshRenderware.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0072aaf0 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            if (t1039 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1039));
            }
        }
    }
};

extern "C" void __fastcall FUN_0072aaf0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1020;
    int t28;
    int t9;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t21;
    int t1037;
    int t27;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1005 != (int)*(int*)((char*)(t1004) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1005)) {
                t1008 = (int)((int)(a8) + (int)4);
            }
        }
        if (t1005 != (int)0) {
            *(int*)((char*)(t1005)) = (int)(((int)(*(int*)((char*)(t1005) - 4))));
        }
        t1010 = (int)(*(int*)((char*)(t1004) + 4));
        t1011 = (int)(t1010 + (int)(-4));
        if (t1011 != (int)(a4)) {
            do {
                t1011 = (int)(t1011 - (int)4);
                t1012 = (int)(*(int*)((char*)(t1011)));
                t1010 = (int)(t1010 - (int)4);
                *(int*)((char*)(t1010)) = (int)(t1012);
            } while (t1011 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)(t1004) + 4) += (int)4;
        return;
    }
    t1018 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1020 = (int)(t1018 >> (int)2);
    if ((unsigned int)(t1020) > (unsigned int)0) {
        t28 = (int)(t1020 + t1020);
    } else {
        t28 = (int)((int)1);
    }
    if (t28 != (int)0) {
        t9 = (int)(t28 * (int)4);
        t1022 = (int)(t9);
        t1023 = (int)FUN_00f473a0((unsigned int)(t1022), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1026 = (int)(t1023);
    } else {
        t1026 = (int)((int)0);
    }
    t1027 = (int)(*(int*)((char*)(t1004)));
    t1029 = (int)(t1026);
    if (t1027 != (int)(a4)) {
        do {
            if (t1029 != (int)0) {
                t1030 = (int)(*(int*)((char*)(t1027)));
                *(int*)((char*)(t1029)) = (int)(t1030);
            }
            t1027 = (int)(t1027 + (int)4);
            t1029 = (int)(t1029 + (int)4);
        } while (t1027 != (int)(a4));
    }
    if (t1029 != (int)0) {
        *(int*)((char*)(t1029)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
    }
    t1033 = (int)(*(int*)((char*)(t1004) + 4));
    t1034 = (int)(t1029 + (int)4);
    if ((int)(a4) != t1033) {
        t1035 = (int)(t1034);
        t1036 = (int)(t1035 - t1029);
        t21 = (int)((int)(a4) + t1036);
        t1037 = (int)(t21 + (int)(-4));
        do {
            if (t1034 != (int)0) {
                *(int*)((char*)(t1034)) = (int)(((int)(*(int*)((char*)(t1037)))));
            }
            t1037 = (int)(t1037 + (int)4);
            t1034 = (int)(t1034 + (int)4);
        } while (t1037 != t1033);
    }
    ((il2c_m1_0072aaf0*)(t1004))->f();
    t27 = (int)(t28 * (int)4);
    *(int*)((char*)(t1004)) = (int)(t1026);
    *(int*)((char*)(t1004) + 4) = (int)(t1034);
    *(int*)((char*)(t1004) + 8) = (int)(((int)(t1026 + t27)));
    return;
}
