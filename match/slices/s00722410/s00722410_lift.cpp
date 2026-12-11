// 0x00722410: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00722410/s00722410.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_004763a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00722410 {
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

extern "C" void __fastcall FUN_00722410(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1020;
    int t1021;
    int t9;
    int t1022;
    int t1023;
    int t1026;
    int t1029;
    int t1034;
    int t1035;
    int t1038;
    int t26;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)8);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 8;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        t1010 = (int)(t1009 + (int)(-8));
        if (t1010 != (int)(a4)) {
            do {
                t1010 = (int)(t1010 - (int)8);
                t1011 = (int)(*(int*)((char*)(t1010)));
                t1009 = (int)(t1009 - (int)8);
                *(int*)((char*)(t1009)) = (int)(t1011);
                t1012 = (int)(*(int*)((char*)(t1010) + 4));
                *(int*)((char*)(t1009) + 4) = (int)(t1012);
            } while (t1010 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)(t1003) + 4) += (int)8;
        return;
    }
    t1018 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1020 = (int)(t1018 >> (int)3);
    if ((unsigned int)(t1020) > (unsigned int)0) {
        t1021 = (int)(t1020 + t1020);
    } else {
        t1021 = (int)((int)1);
    }
    if (t1021 != (int)0) {
        t9 = (int)(t1021 * (int)8);
        t1022 = (int)(t9);
        t1023 = (int)FUN_00f473a0((unsigned int)(t1022), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1026 = (int)(t1023);
    } else {
        t1026 = (int)((int)0);
    }
    t1029 = (int)FUN_004763a0((unsigned int)(((int)(*(int*)((char*)(t1003))))), (unsigned int)((int)(a4)), (unsigned int)(t1026));
    if (t1029 != (int)0) {
        *(float*)((char*)(t1029)) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)(t1029) + 4) = (float)(*(float*)((char*)((int)(a8)) + 4));
    }
    t1034 = (int)(t1029 + (int)8);
    t1035 = (int)FUN_004763a0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(t1034));
    t1038 = (int)(t1035);
    ((il2c_m1_00722410*)(t1003))->f();
    t26 = (int)(t1021 * (int)8);
    *(int*)((char*)(t1003)) = (int)(t1026);
    *(int*)((char*)(t1003) + 4) = (int)(t1038);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1026 + t26)));
    return;
}
