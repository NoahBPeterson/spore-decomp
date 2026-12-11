// 0x00e100e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e100e0/s00e100e0_g7.cpp, src/game/SPGonzago/SPUIMinimapWin.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00e0c670 { void FUN_00e0c670(unsigned int); };
extern "C" int __cdecl FUN_00e0c710(...);
extern "C" void __cdecl FUN_00e0c780(...);
struct C_00e0ea40 { void FUN_00e0ea40(unsigned int); };
extern "C" void __cdecl FUN_00e0f050(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e100e0 {
    __forceinline void f() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            FUN_00f47380((unsigned int)(t1066));
        }
    }
};

extern "C" void __fastcall FUN_00e100e0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1018;
    int t1026;
    int t1033;
    int t1073;
    int t14;
    int t1035;
    int t1036;
    int t1037;
    int t1072;
    int t1044;
    int t1045;
    int t1049;
    int t1054;
    int t1058;
    int t1059;
    int t1071;
    int t38;
    int t39;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)20);
            }
        }
        if (t1004 != (int)0) {
            ((C_00e0c670*)(t1004))->FUN_00e0c670((unsigned int)(((int)(t1004 + (int)(-20)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-20));
        FUN_00e0f050((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        t1018 = (int)(pa8 + (int)4);
        ((C_00e0ea40*)(((int)((int)(a4) + (int)4))))->FUN_00e0ea40((unsigned int)(t1018));
        *(int*)((char*)(t1003) + 4) += (int)20;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1026 / (int)20);
    if (t1033 != (int)0) {
        t1073 = (int)(t1033 + t1033);
    } else {
        t1073 = (int)((int)1);
    }
    if (t1073 != (int)0) {
        t14 = (int)(t1073 * (int)4);
        t1035 = (int)(t1073 + t14);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)(t1036 + t1036);
        t1072 = (int)FUN_00f473a0((unsigned int)(t1037), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1072 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003)));
    t1045 = (int)FUN_00e0c710((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1072));
    t1049 = (int)(t1045);
    FUN_00e0c780((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1072));
    if (t1049 != (int)0) {
        t1054 = (int)(t1049);
        ((C_00e0c670*)(t1054))->FUN_00e0c670((unsigned int)(a8));
    }
    t1059 = (int)(t1049 + (int)20);
    t1058 = (int)(*(int*)((char*)(t1003) + 4));
    t1071 = (int)FUN_00e0c710((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    FUN_00e0c780((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    ((il2c_m1_00e100e0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1072);
    *(int*)((char*)(t1003) + 4) = (int)(t1071);
    t38 = (int)(t1073 * (int)4);
    t39 = (int)(((int)(t1073 + t38)) * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1072 + t39)));
    return;
}
