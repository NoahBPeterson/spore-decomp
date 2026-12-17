// 0x007700e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076fdc0/s0076fdc0.cpp, src/game/SPEngine/_at_00770000.cpp.
#include <xmmintrin.h>

extern "C" void __cdecl FUN_007700e0(int a4, int a8, int a12)
{
    char* t1006;
    int t1007;
    __m128 t1008;
    __declspec(align(16)) int il2c_al = 0;
    if ((unsigned int)(a8) > (unsigned int)0) {
        t1006 = (char*)((int)(a4));
        do {
            if (t1006 != 0) {
                t1008 = (__m128)(*(__m128*)((char*)((int)(a12))));
                *(__m128*)((char*)(t1006)) = (__m128)(t1008);
                char* il2c_mp1 = (char*)(t1006) + 16;
                *(float*)(il2c_mp1) = *(float*)((char*)((int)(a12)) + 16);
                *(float*)(il2c_mp1 + 4) = *(float*)((char*)((int)(a12)) + 20);
                *(float*)(il2c_mp1 + 8) = *(float*)((char*)((int)(a12)) + 24);
                *(float*)(il2c_mp1 + 12) = *(float*)((char*)((int)(a12)) + 28);
                *(float*)(il2c_mp1 + 16) = *(float*)((char*)((int)(a12)) + 32);
                *(float*)(il2c_mp1 + 20) = *(float*)((char*)((int)(a12)) + 36);
            }
            a8 = (int)(a8 - (int)1);
            t1006 = t1006 + (48);
        } while ((unsigned int)(a8) > (unsigned int)0);
    }
    return;
}
