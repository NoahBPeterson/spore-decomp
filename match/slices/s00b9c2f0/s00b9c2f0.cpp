// 0x00b9c2f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b9bed0/s00b9bed0.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00473460 { void FUN_00473460(unsigned int); };
struct C_00473500 { void FUN_00473500(unsigned int); };
extern "C" void __cdecl FUN_00b93d80(...);
extern "C" int __cdecl FUN_00b96900(...);
extern "C" void __cdecl FUN_00b97500(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00b9c2f0 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if ((int)*(int*)((char*)(t1069) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1069));
            }
        }
    }
};

extern "C" void __fastcall FUN_00b9c2f0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1008;
    int t1013;
    int t1014;
    int t1018;
    int t1026;
    int t1027;
    int t1034;
    int t1075;
    int t14;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1076;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t1061;
    int t1062;
    int t1074;
    int t39;
    int t1077;
    int t40;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)24);
            }
        }
        if (t1004 != (int)0) {
            t1008 = (int)(t1004 + (int)(-20));
            *(float*)((char*)(t1004)) = (float)(*(float*)((char*)(t1004) - 24));
            ((C_00473460*)(((int)(t1004 + (int)4))))->FUN_00473460((unsigned int)(t1008));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-24));
        FUN_00b97500((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        *(float*)((char*)((int)(a4))) = (float)(*(float*)((char*)(pa8)));
        t1018 = (int)(pa8 + (int)4);
        ((C_00473500*)(((int)((int)(a4) + (int)4))))->FUN_00473500((unsigned int)(t1018));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1027 = (int)(t1026);
    t1034 = (int)(t1027 / (int)24);
    if (t1034 != (int)0) {
        t1075 = (int)(t1034 + t1034);
    } else {
        t1075 = (int)((int)1);
    }
    if (t1075 != (int)0) {
        t14 = (int)(t1075 * (int)2);
        t1036 = (int)(t1075 + t14);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1076 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1076 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00b96900((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1076));
    t1051 = (int)(t1047);
    FUN_00b93d80((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1076));
    if (t1051 != (int)0) {
        t1056 = (int)(a8 + (int)4);
        *(float*)((char*)(t1051)) = (float)(*(float*)((char*)(a8)));
        ((C_00473460*)(((int)(t1051 + (int)4))))->FUN_00473460((unsigned int)(t1056));
    }
    t1062 = (int)(t1051 + (int)24);
    t1061 = (int)(*(int*)((char*)(t1003) + 4));
    t1074 = (int)FUN_00b96900((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    FUN_00b93d80((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    ((il2c_m1_00b9c2f0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1076);
    *(int*)((char*)(t1003) + 4) = (int)(t1074);
    t39 = (int)(t1075 * (int)2);
    t1077 = (int)(t1075 + t39);
    t40 = (int)(t1077 * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1076 + t40)));
    return;
}
