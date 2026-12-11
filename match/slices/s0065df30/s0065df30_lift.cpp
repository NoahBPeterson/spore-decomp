// 0x0065df30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0065df30/s0065df30.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_0065c750(...);
struct C_0065cd70 { void FUN_0065cd70(unsigned int); };
extern "C" int __cdecl FUN_0065cdc0(...);
extern "C" void __cdecl FUN_0065ce10(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0065df30 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1068));
            }
        }
    }
};

extern "C" void __fastcall FUN_0065df30(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1018;
    int t1019;
    int t1023;
    int t1030;
    int t1031;
    int t1073;
    int t1033;
    int t1074;
    int t1040;
    int t1041;
    int t1045;
    int t1053;
    int t1055;
    int t1060;
    int t1061;
    int t1075;
    int t1076;
    int t1077;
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
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            t1012 = (int)(*(int*)(il2c_s1 + 12));
            *(int*)((char*)(t1004) + 12) = (int)(t1012);
            if (t1012 != (int)0) {
                ((il2c_vc0*)(t1012))->s0();
            }
        }
        t1018 = (int)(*(int*)((char*)(t1003) + 4));
        t1019 = (int)(t1018 + (int)(-16));
        FUN_0065ce10((unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)(t1018));
        t1023 = (int)((int)(a4));
        ((C_0065cd70*)(t1023))->FUN_0065cd70((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1030 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1031 = (int)(t1030 >> (int)4);
    if ((unsigned int)(t1031) > (unsigned int)0) {
        t1073 = (int)(t1031 + t1031);
    } else {
        t1073 = (int)((int)1);
    }
    if (t1073 != (int)0) {
        t1033 = (int)(t1073 * (int)16);
        t1074 = (int)FUN_00f473a0((unsigned int)(t1033), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1074 = (int)((int)0);
    }
    t1040 = (int)(*(int*)((char*)(t1003)));
    t1041 = (int)FUN_0065cdc0((unsigned int)(t1040), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    t1045 = (int)(t1041);
    FUN_0065c750((unsigned int)(t1040), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    if (t1045 != (int)0) {
        *(int*)((char*)(t1045)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1045) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)(t1045) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
        t1053 = (int)(*(int*)((char*)((int)(a8)) + 12));
        *(int*)((char*)(t1045) + 12) = (int)(t1053);
        if (t1053 != (int)0) {
            t1055 = (int)(t1053);
            ((il2c_vc1*)(t1055))->s0();
        }
    }
    t1061 = (int)(t1045 + (int)16);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1075 = (int)FUN_0065cdc0((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    FUN_0065c750((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    ((il2c_m1_0065df30*)(t1003))->f();
    t1076 = (int)(t1073 * (int)16);
    t1077 = (int)(t1076 + t1074);
    *(int*)((char*)(t1003)) = (int)(t1074);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    *(int*)((char*)(t1003) + 8) = (int)(t1077);
    return;
}
