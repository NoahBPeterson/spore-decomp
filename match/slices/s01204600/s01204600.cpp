// 0x01204600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011a8a70/s011a8a70.cpp.
#include <xmmintrin.h>

extern "C" void __fastcall FUN_01204600(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    __m128 t1002;
    __m128 t1004;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 60));
    t1003 = (int)(t1001 + (int)16);
    t1002 = (__m128)(*(__m128*)((char*)(t1003)));
    *(__m128*)((char*)((int)(self))) = (__m128)(t1002);
    t1004 = (__m128)(*(__m128*)((char*)(t1003) + 16));
    *(__m128*)((char*)((int)(self)) + 16) = (__m128)(t1004);
    return;
}

