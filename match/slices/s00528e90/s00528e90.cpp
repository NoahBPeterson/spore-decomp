// 0x00528e90: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <xmmintrin.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13(int, int, int, int);
};

extern "C" unsigned char g_015dea58[];
extern "C" unsigned char g_015dea5c[];
extern "C" unsigned char g_015dea60[];
extern "C" unsigned char g_015dea64[];
extern "C" unsigned char g_015dea68[];
extern "C" unsigned char g_016f91e0[];
extern "C" unsigned char g_016f9218[];
extern "C" unsigned char g_016f921c[];
extern "C" unsigned char g_016f9238[];
extern "C" unsigned char g_016f923c[];
extern "C" unsigned char g_016f9244[];
extern "C" unsigned char g_016fa38c[];
extern "C" void __cdecl FUN_005291f0(...);
extern "C" int __cdecl FUN_0067dda0(...);
struct C_011f3f20 { int FUN_011f3f20(); };
__forceinline bool il2c_cc_e(int a, int b) { return a == b; }
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_00528e90 { bool FUN_00528e90(); };
// @ 0x00528e90
bool D_00528e90::FUN_00528e90()
{
    __m128 v_l36;
    __m128 v_l52;
    __m128 v_l68;
    __m128 v_l84;
    __m128 v_l100;
    __m128 v_l116;
    __m128 v_l132;
    __m128 v_l148;
    __m128 v_l164;
    __m128 v_l180;
    __m128 v_l196;
    __m128 v_l212;
    __m128 v_l228;
    __m128 v_l244;
    __m128 v_l260;
    __m128 v_l276;
    __m128 v_l340;
    int v_l324[4];
    int v_l308[4];
    int v_l292[4];
    ((il2c_vc0*)(int)FUN_0067dda0())->s13((int)(int)*(int*)((char*)(int)this + 80), (int)(int)*(int*)((char*)(int)this + 84), (int)(int)*(int*)(char*)(int)this, 1);
    if ((int)((C_011f3f20*)(int)*(int*)(char*)(int)this)->FUN_011f3f20() == 0) {
        return (unsigned char)0;
    }
        *(int*)((char*)(int)this + 4) = 0;
        *(int*)((char*)(int)this + 68) = 0;
        *(int*)((char*)(int)this + 72) = 0;
        *(int*)g_015dea64 = *(int*)g_016f9238;
        *(int*)g_015dea5c = (int)(unsigned char)il2c_cc_e(*(int*)g_016f923c, 4);
        *(int*)g_015dea58 = *(int*)g_016f9218;
        *(int*)g_015dea68 = (int)(int)(int)(int)*(int*)((char*)(il2c_k(168) << 2) + (int)g_016f91e0);
        *(int*)g_015dea60 = *(int*)g_016f9244;
        *(int*)g_016fa38c = *(int*)g_016fa38c | 32768;
        *(int*)g_016f9238 = 1;
        *(int*)g_016fa38c = *(int*)g_016fa38c | 65536;
        if (il2c_k(0) != 0) {
            *(int*)g_016f923c = 4;
        } else {
            *(int*)g_016f923c = 8;
        }
        *(int*)g_016fa38c = *(int*)g_016fa38c | 128;
        *(int*)g_016f9218 = 0;
        if (il2c_k(8) != 8) {
            *(int*)g_016fa38c = *(int*)g_016fa38c | 256;
            *(int*)g_016f921c = 1;
        } else {
            *(int*)g_016fa38c = *(int*)g_016fa38c | 256;
            *(int*)g_016f921c = 0;
        }
        *(int*)g_016fa38c = *(int*)g_016fa38c | 262144;
        *(int*)g_016f9244 = 8;
        v_l36 = _mm_setzero_ps();
        v_l52 = v_l36;
        v_l68 = v_l52;
        v_l84 = v_l68;
        v_l100 = _mm_set_ps((float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(0.0f));
        v_l116 = v_l100;
        v_l132 = v_l116;
        v_l148 = v_l132;
        v_l164 = _mm_set_ps((float)(0.0f), (float)(0.0f), (float)(1.0f), (float)(0.0f));
        v_l180 = v_l164;
        v_l196 = v_l180;
        v_l212 = v_l196;
        v_l228 = _mm_set_ps((float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
        v_l244 = v_l228;
        v_l260 = v_l244;
        v_l276 = v_l260;
        v_l340 = v_l276;
        *(__m128*)((char*)((int)&v_l324)) = v_l212;
        *(__m128*)((char*)((int)&v_l308)) = v_l148;
        *(__m128*)((char*)((int)&v_l292)) = v_l84;
        FUN_005291f0((unsigned int)(int)&v_l340, (unsigned int)4);
        return (unsigned char)1;
}
