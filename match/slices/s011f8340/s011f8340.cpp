// 0x011f8340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f7c70/s011f7c70.cpp.
#include <string.h>
extern "C" unsigned char g_01712444[];

extern "C" void __fastcall FUN_011f8340(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1011;
    t1003 = (int)((int)(self));
    t1006 = (int)((int)g_01712444);
    t1007 = (int)(t1003);
    memcpy((void*)(t1007), (const void*)(t1006), (unsigned int)((int)60));
    t1011 = (int)((int)0);
    switch ((unsigned int)((int)(a4))) {
      case 5:
        *(int*)((char*)(t1003) + 8) = (int)(t1011);
        *(int*)((char*)(t1003) + 12) = (int)(t1011);
        break;
      case 0:
        *(int*)((char*)(t1003) + 8) = (int)((int)1600);
        *(int*)((char*)(t1003) + 12) = (int)((int)1200);
        break;
      case 1:
        *(int*)((char*)(t1003) + 8) = (int)((int)1280);
        *(int*)((char*)(t1003) + 12) = (int)((int)1024);
        break;
      case 2:
        *(int*)((char*)(t1003) + 8) = (int)((int)1024);
        *(int*)((char*)(t1003) + 12) = (int)((int)768);
        break;
      case 3:
        *(int*)((char*)(t1003) + 8) = (int)((int)800);
        *(int*)((char*)(t1003) + 12) = (int)((int)600);
        break;
      case 4:
        *(int*)((char*)(t1003) + 8) = (int)((int)640);
        *(int*)((char*)(t1003) + 12) = (int)((int)480);
    }
    *(int*)((char*)(t1003)) = (int)(t1011);
    *(int*)((char*)(t1003) + 4) = (int)((int)1);
    *(int*)((char*)(t1003) + 16) = (int)(t1011);
    *(int*)((char*)(t1003) + 32) = (int)(t1011);
    *(int*)((char*)(t1003) + 36) = (int)(t1011);
    *(int*)((char*)(t1003) + 44) = (int)(t1011);
    *(int*)((char*)(t1003) + 48) = (int)(t1011);
    *(int*)((char*)(t1003) + 52) = (int)(t1011);
    *(int*)((char*)(t1003) + 56) = (int)((int)2);
    return;
}
