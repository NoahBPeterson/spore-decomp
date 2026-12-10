// 0x007c5240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c4be0/s007c4be0.cpp, src/game/SPEngine/SPGraphicsViewer.cpp.
#include <xmmintrin.h>
#include <string.h>
struct C_007c4940 { void FUN_007c4940(); };

extern "C" void __fastcall FUN_007c5240(char* self, int edx_unused, int a4)
{
    int t1004;
    unsigned char t1007;
    int t1008;
    __m128 t1009;
    __m128 t1010;
    __m128 t1011;
    __m128 t1012;
    float t1014;
    int t1016;
    float t1023;
    float t1027;
    float t1028;
    float t1030;
    t1004 = (int)((int)(self));
    if (t1004 != (int)(a4)) {
        t1007 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 364));
        *(unsigned char*)((char*)(t1004) + 364) = (unsigned char)(t1007);
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 368));
        t1009 = (__m128)(*(__m128*)((char*)(t1008)));
        t1010 = (__m128)(*(__m128*)((char*)(t1008) + 16));
        t1011 = (__m128)(*(__m128*)((char*)(t1008) + 32));
        t1012 = (__m128)(*(__m128*)((char*)(t1008) + 48));
        t1008 = (int)(*(int*)((char*)(t1004) + 368));
        *(__m128*)((char*)(t1008)) = (__m128)(t1009);
        *(__m128*)((char*)(t1008) + 48) = (__m128)(t1012);
        *(__m128*)((char*)(t1008) + 16) = (__m128)(t1010);
        *(__m128*)((char*)(t1008) + 32) = (__m128)(t1011);
        t1014 = (float)((float)(1.0f));
        t1008 = (int)((int)(a4));
        t1016 = (int)(t1004);
        memcpy((void*)(t1016), (const void*)(t1008), (unsigned int)((int)64));
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 368));
        t1016 = (int)(*(int*)((char*)(t1004) + 368));
        t1023 = (float)(t1014);
        *(float*)((char*)(t1016) + 112) = (float)(*(float*)((char*)(t1008) + 112));
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 368));
        t1016 = (int)(*(int*)((char*)(t1004) + 368));
        *(float*)((char*)(t1016) + 116) = (float)(*(float*)((char*)(t1008) + 116));
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 368));
        t1027 = (float)(*(float*)((char*)(t1008) + 92));
        t1028 = (float)(*(float*)((char*)(t1008) + 96));
        t1016 = (int)(*(int*)((char*)(t1004) + 368));
        t1030 = (float)(t1023 / t1027);
        t1023 = (float)(t1014 / t1028);
        *(float*)((char*)(t1016) + 92) = (float)(t1027);
        *(float*)((char*)(t1016) + 96) = (float)(t1028);
        *(float*)((char*)(t1016) + 100) = (float)(t1030);
        *(float*)((char*)(t1016) + 104) = (float)(t1023);
        t1008 = (int)(t1004);
        ((C_007c4940*)(t1008))->FUN_007c4940();
    }
    return;
}

