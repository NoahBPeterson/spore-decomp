// 0x00e4c520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4ba40/s00e4ba40.cpp, src/game/SPGonzago/SPAppData.cpp.
#include <string.h>
extern "C" unsigned char g_016ad068[];
extern "C" unsigned char g_016ad06c[];
extern "C" unsigned char g_016ad070[];
extern "C" unsigned char g_016ad074[];
extern "C" unsigned char g_016ad078[];
extern "C" unsigned char g_016ad174[];
extern "C" int __cdecl FUN_006b8d60(...);
extern "C" int __cdecl FUN_00e4be50(...);

extern "C" void __cdecl FUN_00e4c520(int a4, int a8, int a12)
{
    int t1000;
    int t1004;
    int t1005;
    float t1007;
    unsigned char t1010;
    int t1012;
    int t1016;
    int t1020;
    int t1025;
    int t1026;
    int t1027;
    int t1029;
    int t1033;
    int t1034;
    int t1036;
    int t1041;
    int t1044;
    int t1051;
    t1000 = (int)((int)(a12));
    t1004 = (int)(((int)(*(int*)((char*)(t1000) + 8))) + (int)(a4));
    switch ((unsigned int)(((int)(*(int*)((char*)(t1000) + 16))))) {
      case 1:
        t1005 = (int)((int)(a8));
        *(int*)((char*)(t1004)) = (int)(t1005);
        return;
      case 2:
        t1007 = (float)((*(float*)&a8));
        *(float*)((char*)(t1004)) = t1007;
        return;
      case 6:
        t1010 = (unsigned char)((int)((int)(a8)) != (int)((int)0));
        *(unsigned char*)((char*)(t1004)) = (unsigned char)(t1010);
        return;
      case 5:
        t1012 = (int)((int)(a8));
        *(int*)((char*)(t1004)) = (int)(t1012);
        return;
      case 3:
        if ((int)(a8) != (int)0) {
            t1016 = (int)FUN_00e4be50((unsigned int)((int)(a8)));
            *(int*)((char*)(t1004)) = (int)(t1016);
            return;
        }
        *(int*)((char*)(t1004)) = (int)((int)(a8));
        return;
      case 7:
        t1016 = (int)FUN_00e4be50((unsigned int)((int)(a8)));
        *(int*)((char*)(t1004)) = (int)(t1016);
        return;
      case 8:
        t1020 = (int)((int)(a8));
        if (t1020 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1020)))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)((char*)(t1020) + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)((char*)(t1020) + 8))));
            return;
        }
        t1025 = (int)((int)(*(int*)g_016ad070));
        *(int*)((char*)(t1004)) = (int)(t1025);
        t1026 = (int)((int)(*(int*)g_016ad074));
        *(int*)((char*)(t1004) + 4) = (int)(t1026);
        t1027 = (int)((int)(*(int*)g_016ad078));
        *(int*)((char*)(t1004) + 8) = (int)(t1027);
        return;
      case 11:
        t1029 = (int)((int)(a8));
        if (t1029 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1029)))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)((char*)(t1029) + 4))));
            return;
        }
        t1033 = (int)((int)(*(int*)g_016ad068));
        *(int*)((char*)(t1004)) = (int)(t1033);
        t1034 = (int)((int)(*(int*)g_016ad06c));
        *(int*)((char*)(t1004) + 4) = (int)(t1034);
        return;
      case 10:
        t1036 = (int)((int)(a8));
        if (t1036 != (int)0) {
            FUN_006b8d60((unsigned int)(t1036), (unsigned int)(t1004), (unsigned int)((int)80));
            return;
        }
        t1041 = (int)((int)0);
        *(unsigned short*)((char*)(t1036)) = (unsigned short)((unsigned short)(t1041));
        return;
      case 9:
        t1044 = (int)((int)(a8));
        if (t1044 == (int)0) {
            t1044 = (int)((int)g_016ad174);
            memcpy((void*)(t1004), (const void*)(t1044), (unsigned int)((int)36));
        } else {
            memcpy((void*)(t1004), (const void*)(t1044), (unsigned int)((int)36));
        }
        return;
      case 0:
      case 4:
        return;
    }
    t1051 = (int)((int)(a8));
    if (t1051 == (int)0) {
        memset((void*)((unsigned int)(t1004)), (int)((unsigned int)(t1051)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000) + 16)))) + 12))))));
        return;
    }
    memcpy((void*)((unsigned int)(t1004)), (const void*)((unsigned int)(t1051)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000) + 16)))) + 12))))));
    return;
    return;
}
