// 0x0104f960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0104f2a0/s0104f2a0.cpp, src/game/SPGonzago/SPToolManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0149add0[];
extern "C" unsigned char g_0149add8[];
extern "C" unsigned char g_0149ade0[];
extern "C" unsigned char g_0154df28[];
extern "C" unsigned char g_016e12cc[];
extern "C" unsigned char g_016e12d0[];
extern "C" unsigned char g_016e12d4[];
struct C_006b5060 { void FUN_006b5060(); };
struct C_00b5b960 { void FUN_00b5b960(); };

extern "C" int __fastcall FUN_0104f960(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    float t1023;
    float t1024;
    float t1025;
    int t1027;
    t1005 = (int)((int)(self));
    ((C_00b5b960*)((int)(self)))->FUN_00b5b960();
    int* vp1 = (int*)((char*)(t1005) + 28);
    *vp1 = (int)((int)g_013eb394);
    *(int*)((char*)(t1005)) = (int)((int)g_0149ade0);
    int* vp2 = (int*)((char*)(t1005) + 4);
    *vp2 = (int)((int)g_0149add8);
    int* vp3 = (int*)((char*)(t1005) + 28);
    *vp3 = (int)((int)g_0149add0);
    t1009 = (int)((int)0);
    *(int*)((char*)(t1005) + 32) = (int)(t1009);
    *(int*)((char*)(t1005) + 36) = (int)(t1009);
    *(int*)((char*)(t1005) + 40) = (int)(t1009);
    t1010 = (float)((float)(*(float*)g_016e12cc));
    *(float*)((char*)(t1005) + 44) = (float)(t1010);
    t1011 = (float)((float)(*(float*)g_016e12d0));
    *(float*)((char*)(t1005) + 48) = (float)(t1011);
    t1012 = (float)((float)(*(float*)g_016e12d4));
    *(float*)((char*)(t1005) + 52) = (float)(t1012);
    t1013 = (float)((float)(1.0f));
    *(float*)((char*)(t1005) + 72) = (float)(t1013);
    t1014 = (float)((float)(2.0f));
    *(float*)((char*)(t1005) + 76) = (float)(t1014);
    *(int*)((char*)(t1005) + 64) = (int)((int)1);
    int* vp4 = (int*)((char*)(t1005) + 60);
    *vp4 = (int)((int)g_0154df28);
    *(int*)((char*)(t1005) + 68) = (int)(t1009);
    *(int*)((char*)(t1005) + 80) = (int)(t1009);
    _ReadWriteBarrier();
    t1015 = (int)(t1005 + (int)92);
    memset((void*)(t1015), (int)((int)0), (unsigned int)((int)16));
    *(int*)((char*)(t1015)) = (int)(t1015);
    *(int*)((char*)(t1005) + 96) = (int)(t1015);
    *(int*)((char*)(t1005) + 100) = (int)(t1009);
    *(unsigned char*)((char*)(t1005) + 104) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1005) + 108) = (int)(t1009);
    _ReadWriteBarrier();
    t1017 = (int)(t1005 + (int)116);
    t1018 = (int)(t1009 + (int)25);
    do {
        t1019 = (int)(t1017);
        ((C_006b5060*)(t1019))->FUN_006b5060();
        t1017 = (int)(t1017 + (int)20);
        t1018 = (int)(t1018 - (int)1);
    } while (t1018 >= (int)0);
    *(int*)((char*)(t1005) + 636) = (int)(t1009);
    *(int*)((char*)(t1005) + 640) = (int)(t1009);
    *(int*)((char*)(t1005) + 644) = (int)(t1009);
    *(int*)((char*)(t1005) + 648) = (int)(t1009);
    *(int*)((char*)(t1005) + 652) = (int)(t1009);
    t1023 = (float)((float)(*(float*)g_016e12cc));
    *(float*)((char*)(t1005) + 656) = (float)(t1023);
    t1024 = (float)((float)(*(float*)g_016e12d0));
    *(float*)((char*)(t1005) + 660) = (float)(t1024);
    t1025 = (float)((float)(*(float*)g_016e12d4));
    *(float*)((char*)(t1005) + 664) = (float)(t1025);
    t1027 = (int)(t1005);
    return (int)(t1027);
}

