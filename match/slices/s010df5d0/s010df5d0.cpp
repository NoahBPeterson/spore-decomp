// 0x010df5d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010df100/s010df100.cpp, src/game/Havok/_at_010d0000.cpp.
struct il2c_s16 { int d[4]; };
#include <string.h>

extern "C" void __fastcall FUN_010df5d0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
    *(int*)((char*)(t1002) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
    *(int*)((char*)(t1002) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
    *(int*)((char*)(t1002) + 12) = (int)(((int)(*(int*)((char*)((int)(a4)) + 12))));
    *(int*)((char*)(t1002) + 16) = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))));
    *(int*)((char*)(t1002) + 20) = (int)(((int)(*(int*)((char*)((int)(a4)) + 20))));
    *(int*)((char*)(t1002) + 24) = (int)(((int)(*(int*)((char*)((int)(a4)) + 24))));
    *(int*)((char*)(t1002) + 28) = (int)(((int)(*(int*)((char*)((int)(a4)) + 28))));
    *(int*)((char*)(t1002) + 32) = (int)(((int)(*(int*)((char*)((int)(a4)) + 32))));
    *(int*)((char*)(t1002) + 36) = (int)(((int)(*(int*)((char*)((int)(a4)) + 36))));
    *(int*)((char*)(t1002) + 40) = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))));
    *(int*)((char*)(t1002) + 44) = (int)(((int)(*(int*)((char*)((int)(a4)) + 44))));
    *(int*)((char*)(t1002) + 48) = (int)(((int)(*(int*)((char*)((int)(a4)) + 48))));
    *(int*)((char*)(t1002) + 52) = (int)(((int)(*(int*)((char*)((int)(a4)) + 52))));
    *(int*)((char*)(t1002) + 56) = (int)(((int)(*(int*)((char*)((int)(a4)) + 56))));
    *(int*)((char*)(t1002) + 60) = (int)(((int)(*(int*)((char*)((int)(a4)) + 60))));
    memcpy((void*)(((int)(t1002 + (int)64))), (const void*)(((int)((int)(a4) + (int)64))), (unsigned int)((int)80));
    *(il2c_s16*)((char*)(((int)(t1002 + (int)144)))) = *(il2c_s16*)((char*)(((int)((int)(a4) + (int)144))));
    *(int*)((char*)(t1002) + 160) = (int)(((int)(*(int*)((char*)((int)(a4)) + 160))));
    *(int*)((char*)(t1002) + 164) = (int)(((int)(*(int*)((char*)((int)(a4)) + 164))));
    *(int*)((char*)(t1002) + 168) = (int)(((int)(*(int*)((char*)((int)(a4)) + 168))));
    *(unsigned short*)((char*)(t1002) + 172) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)(a4)) + 172))));
    *(unsigned short*)((char*)(t1002) + 174) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)(a4)) + 174))));
    return;
}

