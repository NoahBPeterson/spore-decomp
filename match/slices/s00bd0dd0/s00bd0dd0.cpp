// 0x00bd0dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd0510/s00bd0510.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01466c14[];
extern "C" unsigned char g_01466f30[];
extern "C" unsigned char g_01466f58[];
extern "C" unsigned char g_01466fc0[];
extern "C" unsigned char g_01466fe0[];
extern "C" unsigned char g_014670a4[];
extern "C" unsigned char g_014670b8[];
struct C_004aa120 { void FUN_004aa120(); };
struct C_00ac0520 { void FUN_00ac0520(); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00bfcd00 { void FUN_00bfcd00(); };
struct C_00c8a420 { void FUN_00c8a420(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00bd0dd0(char* self, int edx_unused)
{
    int t1004;
    int t1013;
    int t1017;
    int t1021;
    int t1025;
    int t1029;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1056;
    int t1062;
    int t1068;
    int t1072;
    int t1076;
    int t1081;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004)) = (int)((int)g_014670b8);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_014670a4);
    *(int*)((char*)(((int)(t1004 + (int)52)))) = (int)((int)g_01466fe0);
    *(int*)((char*)(((int)(t1004 + (int)264)))) = (int)((int)g_01466fc0);
    *(int*)((char*)(((int)(t1004 + (int)288)))) = (int)((int)g_01466f58);
    *(int*)((char*)(t1004) + 488) = (int)((int)g_01466f30);
    ((C_00b638b0*)(((int)(t1004 + (int)800))))->FUN_00b638b0();
    t1013 = (int)(*(int*)((char*)(t1004) + 776));
    if (t1013 != (int)0) {
        if ((int)*(int*)((char*)(t1013) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1013));
        }
    }
    t1017 = (int)(*(int*)((char*)(t1004) + 756));
    if (t1017 != (int)0) {
        if ((int)*(int*)((char*)(t1017) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1017));
        }
    }
    t1021 = (int)(*(int*)((char*)(t1004) + 732));
    if (t1021 != (int)0) {
        if ((int)*(int*)((char*)(t1021) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1021));
        }
    }
    t1025 = (int)(*(int*)((char*)(t1004) + 712));
    if (t1025 != (int)0) {
        if ((int)*(int*)((char*)(t1025) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1025));
        }
    }
    t1029 = (int)(*(int*)((char*)(t1004) + 692));
    if (t1029 != (int)0) {
        if ((int)*(int*)((char*)(t1029) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1029));
        }
    }
    t1033 = (int)(*(int*)((char*)(t1004) + 672));
    if (t1033 != (int)0) {
        if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1033));
        }
    }
    t1037 = (int)(*(int*)((char*)(t1004) + 632));
    t1038 = (int)(*(int*)((char*)(t1004) + 640));
    t1039 = (int)(t1038 - t1037);
    t1040 = (int)(t1039 & (int)(-2));
    if (t1040 > (int)2) {
        if (t1037 != (int)0) {
            FUN_00f47380((unsigned int)(t1037));
        }
    }
    ((C_00b638b0*)(((int)(t1004 + (int)600))))->FUN_00b638b0();
    ((C_00b638b0*)(((int)(t1004 + (int)568))))->FUN_00b638b0();
    ((C_004aa120*)(((int)(t1004 + (int)504))))->FUN_004aa120();
    t1056 = (int)(*(int*)((char*)(t1004) + 496));
    if (t1056 != (int)0) {
        ((il2c_vc0*)(t1056))->s1();
    }
    t1062 = (int)(*(int*)((char*)(t1004) + 492));
    if (t1062 != (int)0) {
        ((il2c_vc1*)(t1062))->s1();
    }
    t1068 = (int)(((int)(t1004 + (int)288)));
    *(int*)((char*)(t1004) + 488) = (int)((int)g_01466c14);
    ((C_00bfcd00*)(t1068))->FUN_00bfcd00();
    t1072 = (int)(((int)(t1004 + (int)264)));
    ((C_00ac0520*)(t1072))->FUN_00ac0520();
    t1076 = (int)(((int)(t1004 + (int)52)));
    ((C_00c8a420*)(t1076))->FUN_00c8a420();
    t1081 = (int)(t1004);
    ((C_00b184c0*)(t1081))->FUN_00b184c0();
    return;
}

