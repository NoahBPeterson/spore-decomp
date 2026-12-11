// 0x00ba4c70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00ba36f0(...);
struct C_00ba3ca0 { void FUN_00ba3ca0(unsigned int); };
extern "C" int __cdecl FUN_00ba3ea0(...);
struct C_00ba4430 { void FUN_00ba4430(unsigned int); };
extern "C" void __cdecl FUN_00ba45a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ba4c70 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            FUN_00f47380((unsigned int)(t1069));
        }
    }
};

extern "C" void __fastcall FUN_00ba4c70(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1014;
    int t1015;
    int t1020;
    int t1028;
    int t1029;
    int t1036;
    int t1074;
    int t1038;
    int t1075;
    int t1045;
    int t1046;
    int t1050;
    int t1055;
    int t1056;
    int t1061;
    int t1062;
    int t1077;
    int t1076;
    int t1078;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)176);
            }
        }
        if (t1004 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1004) - 176))));
            ((C_00ba3ca0*)(((int)(t1004 + (int)8))))->FUN_00ba3ca0((unsigned int)(((int)(t1004 + (int)(-168)))));
        }
        t1014 = (int)(*(int*)((char*)(t1003) + 4));
        t1015 = (int)(t1014 + (int)(-176));
        FUN_00ba45a0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        t1020 = (int)(pa8 + (int)8);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        ((C_00ba4430*)(((int)((int)(a4) + (int)8))))->FUN_00ba4430((unsigned int)(t1020));
        *(int*)((char*)(t1003) + 4) += (int)176;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1029 = (int)(t1028);
    t1036 = (int)(t1029 / (int)176);
    if (t1036 != (int)0) {
        t1074 = (int)(t1036 + t1036);
    } else {
        t1074 = (int)((int)1);
    }
    if (t1074 != (int)0) {
        t1038 = (int)(t1074 * (int)176);
        t1075 = (int)FUN_00f473a0((unsigned int)(t1038), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1075 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1003)));
    t1046 = (int)FUN_00ba3ea0((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    t1050 = (int)(t1046);
    FUN_00ba36f0((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    if (t1050 != (int)0) {
        t1055 = (int)(*(int*)((char*)(a8)));
        t1056 = (int)(a8 + (int)8);
        *(int*)((char*)(t1050)) = (int)(t1055);
        ((C_00ba3ca0*)(((int)(t1050 + (int)8))))->FUN_00ba3ca0((unsigned int)(t1056));
    }
    t1062 = (int)(t1050 + (int)176);
    t1061 = (int)(*(int*)((char*)(t1003) + 4));
    t1077 = (int)FUN_00ba3ea0((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    FUN_00ba36f0((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    ((il2c_m1_00ba4c70*)(t1003))->f();
    t1076 = (int)(t1074 * (int)176);
    t1078 = (int)(t1076 + t1075);
    *(int*)((char*)(t1003)) = (int)(t1075);
    *(int*)((char*)(t1003) + 4) = (int)(t1077);
    *(int*)((char*)(t1003) + 8) = (int)(t1078);
    return;
}
