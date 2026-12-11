// 0x0057f0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0057e480/s0057e480.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
#include <string.h>
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct C_00576900 { void FUN_00576900(unsigned int); };
extern "C" int __cdecl FUN_00576a10(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0057f0f0 {
    __forceinline void f() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1065));
            }
        }
    }
};

extern "C" void __fastcall FUN_0057f0f0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1033;
    int t1040;
    int t1069;
    int t17;
    int t1042;
    int t1044;
    int t1047;
    int t1049;
    int t1050;
    int t1053;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1064;
    int t36;
    int t1070;
    int t1072;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)48);
            }
        }
        if (t1003 != (int)0) {
            ((C_00576900*)(t1003))->FUN_00576900((unsigned int)(((int)(t1003 + (int)(-48)))));
        }
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (int)(t1014 + (int)(-48));
        if (t1015 != (int)(a4)) {
            do {
                t1015 = (int)(t1015 - (int)48);
                t1014 = (int)(t1014 - (int)48);
                t1017 = (int)(t1015);
                t1018 = (int)(t1014);
                memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((int)48));
            } while (t1015 != (int)(a4));
        }
        t1023 = (int)((int)(a4));
        memcpy((void*)(t1023), (const void*)(pa8), (unsigned int)((int)48));
        *(int*)((char*)(t1002) + 4) += (int)48;
        return;
    }
    t1033 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1040 = (int)(t1033 / (int)48);
    if (t1040 != (int)0) {
        t1069 = (int)(t1040 + t1040);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t17 = (int)(t1069 * (int)2);
        t1042 = (int)(t1069 + t17);
        t1044 = (int)FUN_00f473a0((unsigned int)(((int)(t1042) * 16)), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1047 = (int)(t1044);
    } else {
        t1047 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1002)));
    t1050 = (int)FUN_00576a10((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1047));
    t1053 = (int)(t1050);
    if (t1053 != (int)0) {
        t1055 = (int)(t1053);
        ((C_00576900*)(t1055))->FUN_00576900((unsigned int)(a8));
    }
    t1059 = (int)(*(int*)((char*)(t1002) + 4));
    t1060 = (int)(t1053 + (int)48);
    t1061 = (int)FUN_00576a10((unsigned int)((int)(a4)), (unsigned int)(t1059), (unsigned int)(t1060));
    t1064 = (int)(t1061);
    ((il2c_m1_0057f0f0*)(t1002))->f();
    t36 = (int)(t1069 * (int)2);
    t1070 = (int)(t1069 + t36);
    *(int*)((char*)(t1002)) = (int)(t1047);
    t1072 = (int)(((int)(t1070) * 16) + t1047);
    *(int*)((char*)(t1002) + 4) = (int)(t1064);
    *(int*)((char*)(t1002) + 8) = (int)(t1072);
    return;
}
