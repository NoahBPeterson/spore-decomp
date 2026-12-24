// 0x006b9230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006b8680/s006b8680.cpp, src/game/SPEngine/_at_006b0000.cpp.
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
extern "C" unsigned char g_016062b8[];
extern "C" unsigned char g_016062bc[];
extern "C" unsigned char g_016062c0[];
extern "C" unsigned char g_016063f8[];
extern "C" void __cdecl FUN_00698120(...);
extern "C" void __cdecl FUN_00698140(...);
extern "C" void __cdecl FUN_0093a700(...);
extern "C" void __cdecl FUN_0093a780(...);

extern "C" int __fastcall FUN_006b9230(char* self, int edx_unused, int a4)
{
    float t1000;
    int t1003;
    int t1008;
    int t1010;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    unsigned char t8;
    unsigned char t14;
    int t1027;
    unsigned char t18;
    int t1036;
    t1000 = 1.0f;
    t1003 = (int)((int)(self));
    t1008 = (int)(t1003 + (int)20);
    t1010 = (int)((int)g_016063f8);
    memcpy((void*)(t1008), (const void*)(t1010), (unsigned int)((int)36));
    *(float*)((char*)(t1003) + 16) = t1000;
    t1015 = (int)(t1003 + (int)16);
    *(il2c_so3*)((char*)(t1003) + 4) = *(il2c_so3*)g_016062b8;
    t1017 = (int)(t1003 + (int)4);
    t1019 = (int)((int)0);
    t1020 = (int)((int)0);
    *(unsigned short*)((char*)(t1003)) = (unsigned short)((unsigned short)(t1020));
    *(unsigned short*)((char*)(t1003) + 2) = (unsigned short)((unsigned short)(t1019));
    FUN_0093a700((unsigned int)((int)(a4)), (unsigned int)(t1003), (unsigned int)((int)1), (unsigned int)(t1019));
    t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1003)) & (unsigned char)1);
    if (t8 != (unsigned char)0) {
        FUN_0093a780((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)((int)1), (unsigned int)((int)0));
    }
    t14 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1003)) & (unsigned char)2);
    if (t14 != (unsigned char)0) {
        t1027 = (int)(t1003 + (int)20);
        FUN_00698120((unsigned int)((int)(a4)), (unsigned int)(t1027));
    }
    t18 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1003)) & (unsigned char)4);
    if (t18 != (unsigned char)0) {
        FUN_00698140((unsigned int)((int)(a4)), (unsigned int)(t1017));
    }
    t1036 = (int)((int)(a4));
    return (int)(t1036);
}
