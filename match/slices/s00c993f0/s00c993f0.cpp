// 0x00c993f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c99140/s00c99140.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00c92f80(...);
struct C_00c93dc0 { void FUN_00c93dc0(unsigned int); };
extern "C" int __cdecl FUN_00c943f0(...);
struct C_00c95010 { void FUN_00c95010(unsigned int); };
extern "C" void __cdecl FUN_00c95ab0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00c993f0 {
    __forceinline void f() {
        int t1070;
        t1070 = (int)(*(int*)((char*)this));
        if (t1070 != (int)0) {
            if (t1070 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1070));
            }
        }
    }
};

extern "C" void __fastcall FUN_00c993f0(char* self, int edx_unused, int a4, int a8)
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
    int t1075;
    int t14;
    int t1038;
    int t1076;
    int t1046;
    int t1047;
    int t1050;
    int t1057;
    int t1062;
    int t1063;
    int t1077;
    int t39;
    int t1078;
    int t1080;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)96);
            }
        }
        if (t1004 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1004) - 96))));
            ((C_00c93dc0*)(((int)(t1004 + (int)8))))->FUN_00c93dc0((unsigned int)(((int)(t1004 + (int)(-88)))));
        }
        t1014 = (int)(*(int*)((char*)(t1003) + 4));
        t1015 = (int)(t1014 + (int)(-96));
        FUN_00c95ab0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        t1020 = (int)(pa8 + (int)8);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        ((C_00c95010*)(((int)((int)(a4) + (int)8))))->FUN_00c95010((unsigned int)(t1020));
        *(int*)((char*)(t1003) + 4) += (int)96;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1029 = (int)(t1028);
    t1036 = (int)(t1029 / (int)96);
    if (t1036 != (int)0) {
        t1075 = (int)(t1036 + t1036);
    } else {
        t1075 = (int)((int)1);
    }
    if (t1075 != (int)0) {
        t14 = (int)(t1075 * (int)2);
        t1038 = (int)(t1075 + t14);
        t1076 = (int)FUN_00f473a0((unsigned int)(((int)(t1038) * 32)), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1076 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00c943f0((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1076));
    t1050 = (int)(t1047);
    FUN_00c92f80((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1076));
    if (t1050 != (int)0) {
        t1057 = (int)(a8 + (int)8);
        *(int*)((char*)(t1050)) = (int)(((int)(*(int*)((char*)(a8)))));
        ((C_00c93dc0*)(((int)(t1050 + (int)8))))->FUN_00c93dc0((unsigned int)(t1057));
    }
    t1063 = (int)(t1050 + (int)96);
    t1062 = (int)(*(int*)((char*)(t1003) + 4));
    t1077 = (int)FUN_00c943f0((unsigned int)((int)(a4)), (unsigned int)(t1062), (unsigned int)(t1063));
    FUN_00c92f80((unsigned int)((int)(a4)), (unsigned int)(t1062), (unsigned int)(t1063));
    ((il2c_m1_00c993f0*)(t1003))->f();
    t39 = (int)(t1075 * (int)2);
    t1078 = (int)(t1075 + t39);
    t1080 = (int)(((int)(t1078) * 32) + t1076);
    *(int*)((char*)(t1003)) = (int)(t1076);
    *(int*)((char*)(t1003) + 4) = (int)(t1077);
    *(int*)((char*)(t1003) + 8) = (int)(t1080);
    return;
}
