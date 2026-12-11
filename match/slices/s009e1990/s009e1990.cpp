// 0x009e1990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009e0d90/s009e0d90.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_014479f4[];
extern "C" void __cdecl FUN_009de7d0(...);
struct C_009dfda0 { void FUN_009dfda0(unsigned int); };
struct C_009dfec0 { void FUN_009dfec0(unsigned int); };
struct C_009dffe0 { void FUN_009dffe0(unsigned int); };
extern "C" void __cdecl FUN_009e0d30(...);
struct C_009e1100 { void FUN_009e1100(unsigned int); };
extern "C" int __cdecl FUN_009e1690(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_009e1990 {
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

extern "C" void __fastcall FUN_009e1990(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1028;
    int t1036;
    int t1037;
    int t1073;
    int t1039;
    int t1074;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t1060;
    int t1061;
    int t1075;
    int t1076;
    int t1077;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)64);
            }
        }
        if (t1004 != (int)0) {
            ((C_009e1100*)(t1004))->FUN_009e1100((unsigned int)(((int)(t1004 + (int)(-64)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-64));
        FUN_009e0d30((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        if ((int)(a4) != pa8) {
            *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
            ((C_009dfda0*)(((int)((int)(a4) + (int)4))))->FUN_009dfda0((unsigned int)(((int)(pa8 + (int)4))));
            ((C_009dfec0*)(((int)((int)(a4) + (int)24))))->FUN_009dfec0((unsigned int)(((int)(pa8 + (int)24))));
            t1028 = (int)(pa8 + (int)44);
            ((C_009dffe0*)(((int)((int)(a4) + (int)44))))->FUN_009dffe0((unsigned int)(t1028));
        }
        *(int*)((char*)(t1003) + 4) += (int)64;
        return;
    }
    t1036 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1037 = (int)(t1036 >> (int)6);
    if ((unsigned int)(t1037) > (unsigned int)0) {
        t1073 = (int)(t1037 + t1037);
    } else {
        t1073 = (int)((int)1);
    }
    if (t1073 != (int)0) {
        t1039 = (int)(t1073 * (int)64);
        t1074 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_014479f4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1074 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_009e1690((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    t1051 = (int)(t1047);
    FUN_009de7d0((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    if (t1051 != (int)0) {
        t1056 = (int)(t1051);
        ((C_009e1100*)(t1056))->FUN_009e1100((unsigned int)(a8));
    }
    t1061 = (int)(t1051 + (int)64);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1075 = (int)FUN_009e1690((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    FUN_009de7d0((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    ((il2c_m1_009e1990*)(t1003))->f();
    t1076 = (int)(t1073 * (int)64);
    t1077 = (int)(t1076 + t1074);
    *(int*)((char*)(t1003)) = (int)(t1074);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    *(int*)((char*)(t1003) + 8) = (int)(t1077);
    return;
}
