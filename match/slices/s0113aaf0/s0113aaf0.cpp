// 0x0113aaf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113a8b0/s0113a8b0.cpp, src/game/plugins/_at_01130000.cpp.
#include <string.h>
extern "C" unsigned char g_014bc0fc[];

extern "C" bool __cdecl FUN_0113aaf0(int a4)
{
    float t1001;
    float t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    bool t1012;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
    }
    t1001 = (float)((float)(1.0f));
    t1002 = (float)((float)(-1.0f));
    t1003 = (int)((int)(a4) + (int)40);
    *(int*)((char*)((int)(a4)) + 12) = (int)(t1003);
    *(float*)((char*)(t1003)) = (float)(t1001);
    t1004 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1005 = (int)(t1004 + t1004);
    t1006 = (int)(t1005 + t1005);
    t1007 = (int)(t1006 + t1006);
    *(float*)((char*)((int)(a4)) + 48) = (float)(t1002);
    *(float*)((char*)((int)(a4)) + 52) = (float)(t1001);
    *(float*)((char*)((int)(a4)) + 56) = (float)(t1001);
    *(int*)((char*)((int)(a4)) + 68) = (int)((int)65536);
    *(int*)((char*)((int)(a4)) + 72) = (int)((int)0);
    t1008 = (int)((int)(a4) + (int)80);
    memset((void*)((unsigned int)(t1008)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1007)));
    t1012 = true;
    return (bool)(t1012);
}

