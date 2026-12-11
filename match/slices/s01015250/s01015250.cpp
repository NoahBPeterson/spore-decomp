// 0x01015250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPSimulatorUniverse.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b8ef40 { void FUN_00b8ef40(unsigned int); };
extern "C" void __cdecl FUN_00b93d80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_01012f30 { void FUN_01012f30(unsigned int); };
extern "C" int __cdecl FUN_01013160(...);
extern "C" void __cdecl FUN_010141e0(...);

struct il2c_m1_01015250 {
    __forceinline void f() {
        int t1067;
        t1067 = (int)(*(int*)((char*)this));
        if (t1067 != (int)0) {
            FUN_00f47380((unsigned int)(t1067));
        }
    }
};

extern "C" void __fastcall FUN_01015250(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1018;
    int t1026;
    int t1033;
    int t1074;
    int t14;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1073;
    int t1045;
    int t1046;
    int t1050;
    int t1055;
    int t1059;
    int t1060;
    int t1072;
    int t38;
    int t39;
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
            ((C_01012f30*)(t1004))->FUN_01012f30((unsigned int)(((int)(t1004 + (int)(-24)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-24));
        FUN_010141e0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        t1018 = (int)(pa8 + (int)4);
        ((C_00b8ef40*)(((int)((int)(a4) + (int)4))))->FUN_00b8ef40((unsigned int)(t1018));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1026 / (int)24);
    if (t1033 != (int)0) {
        t1074 = (int)(t1033 + t1033);
    } else {
        t1074 = (int)((int)1);
    }
    if (t1074 != (int)0) {
        t14 = (int)(t1074 * (int)2);
        t1035 = (int)(t1074 + t14);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1073 = (int)FUN_00f473a0((unsigned int)(t1038), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1073 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1003)));
    t1046 = (int)FUN_01013160((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1073));
    t1050 = (int)(t1046);
    FUN_00b93d80((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1073));
    if (t1050 != (int)0) {
        t1055 = (int)(t1050);
        ((C_01012f30*)(t1055))->FUN_01012f30((unsigned int)(a8));
    }
    t1060 = (int)(t1050 + (int)24);
    t1059 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = (int)FUN_01013160((unsigned int)((int)(a4)), (unsigned int)(t1059), (unsigned int)(t1060));
    FUN_00b93d80((unsigned int)((int)(a4)), (unsigned int)(t1059), (unsigned int)(t1060));
    ((il2c_m1_01015250*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1073);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    t38 = (int)(t1074 * (int)2);
    t39 = (int)(((int)(t1074 + t38)) * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1073 + t39)));
    return;
}
