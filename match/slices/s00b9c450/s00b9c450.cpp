// 0x00b9c450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b9bed0/s00b9bed0.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b962d0 { void FUN_00b962d0(unsigned int); };
extern "C" void __cdecl FUN_00b96940(...);
struct C_00b97240 { void FUN_00b97240(unsigned int); };
extern "C" int __cdecl FUN_00b97460(...);
extern "C" void __cdecl FUN_00b975a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00b9c450 {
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

extern "C" void __fastcall FUN_00b9c450(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1022;
    int t1030;
    int t1037;
    int t1075;
    int t1039;
    int t1074;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t1060;
    int t1061;
    int t1073;
    int t1076;
    int t1077;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)52);
            }
        }
        if (t1004 != (int)0) {
            ((C_00b97240*)(t1004))->FUN_00b97240((unsigned int)(((int)(t1004 + (int)(-52)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-52));
        FUN_00b975a0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(float*)((char*)((int)(a4)) + 12) = (float)(*(float*)((char*)(pa8) + 12));
        *(unsigned char*)((char*)((int)(a4)) + 16) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 16))));
        t1022 = (int)(pa8 + (int)24);
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        ((C_00b962d0*)(((int)((int)(a4) + (int)24))))->FUN_00b962d0((unsigned int)(t1022));
        *(int*)((char*)(t1003) + 4) += (int)52;
        return;
    }
    t1030 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1037 = (int)(t1030 / (int)52);
    if (t1037 != (int)0) {
        t1075 = (int)(t1037 + t1037);
    } else {
        t1075 = (int)((int)1);
    }
    if (t1075 != (int)0) {
        t1039 = (int)(t1075 * (int)52);
        t1074 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1074 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00b97460((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    t1051 = (int)(t1047);
    FUN_00b96940((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    if (t1051 != (int)0) {
        t1056 = (int)(t1051);
        ((C_00b97240*)(t1056))->FUN_00b97240((unsigned int)(a8));
    }
    t1061 = (int)(t1051 + (int)52);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1073 = (int)FUN_00b97460((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    FUN_00b96940((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    ((il2c_m1_00b9c450*)(t1003))->f();
    *(int*)((char*)(t1003) + 4) = (int)(t1073);
    t1076 = (int)(t1075 * (int)52);
    t1077 = (int)(t1076 + t1074);
    *(int*)((char*)(t1003)) = (int)(t1074);
    *(int*)((char*)(t1003) + 8) = (int)(t1077);
    return;
}
