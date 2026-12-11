// 0x0073a6e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0073a110/s0073a110.cpp, src/game/SPEngine/SPGraphicsModelInstance.cpp.
#include <xmmintrin.h>

extern "C" void __fastcall FUN_0073a6e0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1007;
    __m128 t1008;
    __m128 t1010;
    int t1011;
    float t1012;
    __declspec(align(16)) int il2c_al = 0;
    *(int*)((char*)((int)(self))) = (int)((int)(a4));
    *(int*)((char*)((int)(self)) + 4) = (int)((int)(a8));
    *(int*)((char*)((int)(self)) + 8) = (int)((int)(a12));
    t1007 = (int)((int)0);
    *(int*)((char*)((int)(self)) + 12) = (int)(t1007);
    *(int*)((char*)((int)(self)) + 208) = (int)(t1007);
    *(int*)((char*)((int)(self)) + 220) = (int)(t1007);
    *(int*)((char*)((int)(self)) + 80) = (int)(t1007);
    *(int*)((char*)((int)(self)) + 240) = (int)(t1007);
    *(int*)((char*)((int)(self)) + 248) = (int)(t1007);
    *(int*)((char*)((int)(self)) + 20) = (int)(t1007);
    *(int*)((char*)((int)(self)) + 232) = (int)(t1007);
    t1008 = (__m128)(*(__m128*)((char*)((int)(a16))));
    *(__m128*)((char*)((int)(self)) + 32) = (__m128)(t1008);
    t1010 = (__m128)(*(__m128*)((char*)((int)(a20))));
    *(__m128*)((char*)((int)(self)) + 48) = (__m128)(t1010);
    char* op2 = (char*)((int)(self)) + 28;
    t1011 = (int)(*(int*)(op2));
    t1012 = (float)((float)(1.0f));
    *(float*)((char*)((int)(self)) + 252) = (float)(t1012);
    *(int*)((char*)((int)(self)) + 256) = (int)(t1007);
    char* op1 = (char*)((int)(self)) + 24;
    *(int*)(op1) = (int)(t1011);
    *(int*)((char*)((int)(self)) + 260) = (int)(t1007);
    *(unsigned char*)((char*)((int)(self)) + 264) = (unsigned char)((unsigned char)(t1007));
    return;
}
