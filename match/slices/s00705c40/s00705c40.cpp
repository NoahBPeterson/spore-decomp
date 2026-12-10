// 0x00705c40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00705660/s00705660.cpp, src/game/SPEngine/SPGraphicsLightingManager.cpp.
#include <xmmintrin.h>

struct il2c_it { int p; };
struct il2c_rv { int p; il2c_rv(int q) : p(q) {} };
il2c_rv __cdecl FUN_00705c40(il2c_it a8, il2c_it a12, int a16)
{
    __m128 t1005;
    __m128 t1006;
    il2c_rv il2c_r(a16);
    if (a8.p != (int)(a12.p)) {
        do {
            if (il2c_r.p != (int)0) {
                int il2c_t = il2c_r.p;
                int il2c_s = a8.p;
                t1005 = (__m128)(*(__m128*)((char*)(il2c_s)));
                *(__m128*)((char*)(il2c_t)) = (__m128)(t1005);
                t1006 = (__m128)(*(__m128*)((char*)(il2c_s) + 16));
                *(__m128*)((char*)(il2c_t) + 16) = (__m128)(t1006);
            }
            a8.p = (int)(a8.p + (int)32);
            il2c_r.p = (int)(il2c_r.p + (int)32);
        } while (a8.p != (int)(a12.p));
    }
    return il2c_r;
}

