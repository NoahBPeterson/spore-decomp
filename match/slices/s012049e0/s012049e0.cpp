// 0x012049e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01203ee0/s01203ee0.cpp.
#include <xmmintrin.h>
struct C_01204890 { void FUN_01204890(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_012049e0(char* self, int edx_unused, int a4, int a8, int a12)
{
    __m128 v_l20;
    __m128 t1004;
    float t1005;
    float t1006;
    __m128 t1008;
    int t1010;
    __m128 t1012;
    __m128 t1013;
    int t1014;
    __m128 t1015;
    __m128 t1016;
    __m128 t1017;
    __m128 t1018;
    __m128 t1019;
    __m128 t1020;
    __m128 t1021;
    int t1022;
    int t1026;
    t1004 = (__m128)(*(__m128*)((char*)((int)(a8))));
    t1005 = (float)((float)(-1.0f));
    t1006 = (float)((float)(1.0e-6f));
    t1008 = _mm_set_ps1((float)(t1005));
    t1010 = (int)((int)(self));
    t1012 = (__m128)(*(__m128*)((char*)((int)(a4))));
    t1013 = (__m128)(t1008);
    t1014 = (int)((int)&v_l20);
    t1015 = _mm_mul_ps(t1008, t1012);
    t1016 = _mm_mul_ps(t1013, t1004);
    t1017 = _mm_max_ps(t1015, t1012);
    t1018 = _mm_max_ps(t1016, t1004);
    t1019 = _mm_set_ps1((float)(t1006));
    t1020 = _mm_max_ps(t1017, t1018);
    t1021 = _mm_mul_ps(t1020, t1019);
    t1022 = (int)(t1010);
    v_l20 = (__m128)(t1021);
    ((C_01204890*)(t1022))->FUN_01204890((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1014), (unsigned int)((int)(a12)));
    t1026 = (int)(t1010);
    return (int)(t1026);
}

