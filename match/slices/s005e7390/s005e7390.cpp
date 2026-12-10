// 0x005e7390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005e6b40/s005e6b40.cpp, src/game/SPEditors/SPEditorVerbIconTray.cpp.
#include <string.h>
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_005e7390(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x4;
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    unsigned char t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1018;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1005 = (int)FUN_00f473a0((unsigned int)(t1002), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1005 = (int)((int)0);
    }
    t1009 = (int)(t1005 + t1002);
    *(int*)((char*)(t1004)) = (int)(t1005);
    *(int*)((char*)(t1004) + 4) = (int)(t1005);
    *(int*)((char*)(t1004) + 8) = (int)(t1009);
    t1010 = (unsigned char)(*(unsigned char*)((char*)((int)(a8))));
    *(unsigned char*)&(x4) = (unsigned char)(t1010);
    if ((unsigned int)(t1002) > (unsigned int)0) {
        t1011 = (int)((int)(x4));
        memset((void*)((unsigned int)(t1005)), (int)((unsigned int)(t1011)), (unsigned int)((unsigned int)(t1002)));
    }
    t1015 = (int)(*(int*)((char*)(t1004)));
    t1016 = (int)(t1015 + t1002);
    *(int*)((char*)(t1004) + 4) = (int)(t1016);
    t1018 = (int)(t1004);
    return (int)(t1018);
}

