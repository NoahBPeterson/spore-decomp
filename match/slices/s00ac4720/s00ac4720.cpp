// 0x00ac4720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac4060/s00ac4060.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_007ec550(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ac4720 {
    __forceinline void f() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            if (t1050 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1050));
            }
        }
    }
};

extern "C" void __fastcall FUN_00ac4720(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1020;
    int t1022;
    int t1029;
    int t1030;
    int t9;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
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
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        t1010 = (int)(t1009 + (int)(-12));
        if (t1010 != (int)(a4)) {
            do {
                t1010 = (int)(t1010 - (int)12);
                t1011 = (int)(*(int*)((char*)(t1010)));
                t1009 = (int)(t1009 - (int)12);
                *(int*)((char*)(t1009)) = (int)(t1011);
                t1012 = (int)(*(int*)((char*)(t1010) + 4));
                *(int*)((char*)(t1009) + 4) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1010) + 8));
                *(int*)((char*)(t1009) + 8) = (int)(t1013);
            } while (t1010 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
        *(int*)((char*)(t1003) + 4) += (int)12;
        return;
    }
    t1020 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1022 = (int)(t1020);
    t1029 = (int)(t1022 / (int)12);
    if (t1029 != (int)0) {
        t1030 = (int)(t1029 + t1029);
    } else {
        t1030 = (int)((int)1);
    }
    if (t1030 != (int)0) {
        t9 = (int)(t1030 * (int)2);
        t1031 = (int)(t1030 + t9);
        t1032 = (int)(t1031 + t1031);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)FUN_00f473a0((unsigned int)(t1033), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1037 = (int)(t1034);
    } else {
        t1037 = (int)((int)0);
    }
    t1039 = (int)(*(int*)((char*)(t1003)));
    t1040 = (int)FUN_007ec550((unsigned int)(t1039), (unsigned int)((int)(a4)), (unsigned int)(t1037));
    if (t1040 != (int)0) {
        *(float*)((char*)(t1040)) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)(t1040) + 4) = (float)(*(float*)((char*)((int)(a8)) + 4));
        *(float*)((char*)(t1040) + 8) = (float)(*(float*)((char*)((int)(a8)) + 8));
    }
    t1045 = (int)(t1040 + (int)12);
    t1044 = (int)(*(int*)((char*)(t1003) + 4));
    t1046 = (int)FUN_007ec550((unsigned int)((int)(a4)), (unsigned int)(t1044), (unsigned int)(t1045));
    t1049 = (int)(t1046);
    ((il2c_m1_00ac4720*)(t1003))->f();
    t26 = (int)(t1030 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1037);
    t27 = (int)(((int)(t1030 + t26)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1049);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1037 + t27)));
    return;
}
