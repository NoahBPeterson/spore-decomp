// 0x00e9b030: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPViewObjectUFO.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_0065c750(...);
struct C_0065cd70 { void FUN_0065cd70(unsigned int); };
extern "C" void __cdecl FUN_0065ce10(...);
extern "C" int __cdecl FUN_00e990f0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e9b030 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1062));
            }
        }
    }
};

extern "C" void __fastcall FUN_00e9b030(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1015;
    int t1016;
    int t1020;
    int t1027;
    int t1028;
    int t1067;
    int t1030;
    int t1068;
    int t1037;
    int t1038;
    int t1042;
    int t1047;
    int t1049;
    int t1054;
    int t1055;
    int t1069;
    int t1070;
    int t1071;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)16);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 16;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
            t1009 = (int)(*(int*)(il2c_s1 + 12));
            *(int*)((char*)(t1004) + 12) = (int)(t1009);
            if (t1009 != (int)0) {
                ((il2c_vc0*)(t1009))->s0();
            }
        }
        t1015 = (int)(*(int*)((char*)(t1003) + 4));
        t1016 = (int)(t1015 + (int)(-16));
        FUN_0065ce10((unsigned int)((int)(a4)), (unsigned int)(t1016), (unsigned int)(t1015));
        t1020 = (int)((int)(a4));
        ((C_0065cd70*)(t1020))->FUN_0065cd70((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1027 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1028 = (int)(t1027 >> (int)4);
    if ((unsigned int)(t1028) > (unsigned int)0) {
        t1067 = (int)(t1028 + t1028);
    } else {
        t1067 = (int)((int)1);
    }
    if (t1067 != (int)0) {
        t1030 = (int)(t1067 * (int)16);
        t1068 = (int)FUN_00f473a0((unsigned int)(t1030), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1068 = (int)((int)0);
    }
    t1037 = (int)(*(int*)((char*)(t1003)));
    t1038 = (int)FUN_00e990f0((unsigned int)(t1037), (unsigned int)((int)(a4)), (unsigned int)(t1068));
    t1042 = (int)(t1038);
    FUN_0065c750((unsigned int)(t1037), (unsigned int)((int)(a4)), (unsigned int)(t1068));
    if (t1042 != (int)0) {
        *(float*)((char*)(t1042)) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)(t1042) + 4) = (float)(*(float*)((char*)((int)(a8)) + 4));
        *(float*)((char*)(t1042) + 8) = (float)(*(float*)((char*)((int)(a8)) + 8));
        t1047 = (int)(*(int*)((char*)((int)(a8)) + 12));
        *(int*)((char*)(t1042) + 12) = (int)(t1047);
        if (t1047 != (int)0) {
            t1049 = (int)(t1047);
            ((il2c_vc1*)(t1049))->s0();
        }
    }
    t1055 = (int)(t1042 + (int)16);
    t1054 = (int)(*(int*)((char*)(t1003) + 4));
    t1069 = (int)FUN_00e990f0((unsigned int)((int)(a4)), (unsigned int)(t1054), (unsigned int)(t1055));
    FUN_0065c750((unsigned int)((int)(a4)), (unsigned int)(t1054), (unsigned int)(t1055));
    ((il2c_m1_00e9b030*)(t1003))->f();
    t1070 = (int)(t1067 * (int)16);
    t1071 = (int)(t1070 + t1068);
    *(int*)((char*)(t1003)) = (int)(t1068);
    *(int*)((char*)(t1003) + 4) = (int)(t1069);
    *(int*)((char*)(t1003) + 8) = (int)(t1071);
    return;
}
