// 0x00f2c6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f2c470/s00f2c470.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00dfb280 { void FUN_00dfb280(unsigned int); };
struct C_00dfb3c0 { void FUN_00dfb3c0(unsigned int); };
extern "C" void __cdecl FUN_00f07bd0(...);
extern "C" void __cdecl FUN_00f09880(...);
extern "C" int __cdecl FUN_00f09db0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00f2c6a0 {
    __forceinline void f() {
        int t1074;
        t1074 = (int)(*(int*)((char*)this));
        if (t1074 != (int)0) {
            if ((int)*(int*)((char*)(t1074) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1074));
            }
        }
    }
};

extern "C" void __fastcall FUN_00f2c6a0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1012;
    int t1017;
    int t1018;
    int t1022;
    int t1030;
    int t1037;
    int t1080;
    int t1039;
    int t1041;
    int t1042;
    int t1043;
    int t1079;
    int t1049;
    int t1050;
    int t1053;
    int t1066;
    int t1067;
    int t1078;
    int t1081;
    int t1083;
    int t38;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
                t1009 = (int)((int)(a8) + (int)68);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 68;
            t1012 = (int)(t1006 + (int)4);
            *(int*)((char*)(t1006)) = (int)(((int)(*(int*)(il2c_t0))));
            ((C_00dfb280*)(t1012))->FUN_00dfb280((unsigned int)(((int)(t1006 + (int)(-64)))));
            *(int*)((char*)(t1006) + 64) = (int)(((int)(*(int*)(il2c_t0 + 64))));
        }
        t1017 = (int)(*(int*)((char*)(t1004) + 4));
        t1018 = (int)(t1017 + (int)(-68));
        FUN_00f09880((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        t1022 = (int)((int)(a4));
        ((C_00dfb3c0*)(t1022))->FUN_00dfb3c0((unsigned int)(t1009));
        *(int*)((char*)(t1004) + 4) += (int)68;
        return;
    }
    t1030 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1037 = (int)(t1030 / (int)68);
    if (t1037 != (int)0) {
        t1080 = (int)(t1037 + t1037);
    } else {
        t1080 = (int)((int)1);
    }
    if (t1080 != (int)0) {
        t1039 = (int)(t1080);
        t1041 = (int)(((int)(t1039) * 16) + t1080);
        t1042 = (int)(t1041 + t1041);
        t1043 = (int)(t1042 + t1042);
        t1079 = (int)FUN_00f473a0((unsigned int)(t1043), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1079 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1004)));
    t1050 = (int)FUN_00f09db0((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    t1053 = (int)(t1050);
    FUN_00f07bd0((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    if (t1053 != (int)0) {
        *(int*)((char*)(t1053)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        ((C_00dfb280*)(((int)(t1053 + (int)4))))->FUN_00dfb280((unsigned int)(((int)((int)(a8) + (int)4))));
        *(int*)((char*)(t1053) + 64) = (int)(((int)(*(int*)((char*)((int)(a8)) + 64))));
    }
    t1067 = (int)(t1053 + (int)68);
    t1066 = (int)(*(int*)((char*)(t1004) + 4));
    t1078 = (int)FUN_00f09db0((unsigned int)((int)(a4)), (unsigned int)(t1066), (unsigned int)(t1067));
    FUN_00f07bd0((unsigned int)((int)(a4)), (unsigned int)(t1066), (unsigned int)(t1067));
    ((il2c_m1_00f2c6a0*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1079);
    *(int*)((char*)(t1004) + 4) = (int)(t1078);
    t1081 = (int)(t1080);
    t1083 = (int)(((int)(t1081) * 16) + t1080);
    t38 = (int)(t1083 * (int)4);
    char* op1 = (char*)(t1004) + 8;
    *(int*)(op1) = (int)(((int)(t1079 + t38)));
    return;
}
