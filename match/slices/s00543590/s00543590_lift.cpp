// 0x00543590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00543590/s00543590.cpp.
#pragma optimize("y", off)
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" unsigned char g_013ef064[];
extern "C" unsigned char g_013f396c[];
extern "C" unsigned char g_013f3970[];
extern "C" unsigned char g_013f3974[];
extern "C" unsigned char g_013f3980[];
extern "C" unsigned char g_013f3984[];
extern "C" unsigned char g_015e2f54[];
extern "C" unsigned char g_015e2f58[];
extern "C" int __cdecl FUN_00472fe0(...);
struct C_00548910 { void FUN_00548910(unsigned int, unsigned int); };


struct D_00543590 { void FUN_00543590(int a4); };
void D_00543590::FUN_00543590(int a4)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l84_m;
    int v_l80;
    int dead_0_13[8];
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l92_c;
    int v_l88;
    if ((int)*(unsigned char*)((char*)(int)this + 36) != 0) {
        v_l16_i = a4;
        v_l20_q = 0;
        v_l12_40 = 0;
        v_l8 = 0;
        while ((int)*(int*)(char*)v_l16_i != 0) {
            v_l28_g = (int)(int)*(int*)(char*)v_l16_i;
            v_l16_i = v_l16_i + 4;
            v_l24 = (int)(int)*(int*)(char*)v_l16_i;
            v_l16_i = v_l16_i + 4;
            if (((int)((int)wcscmp((const wchar_t*)(v_l28_g), (const wchar_t*)(*(int*)g_013f396c)))) == 0) {
                v_l20_q = v_l24;
            } else {
                if (((int)((int)wcscmp((const wchar_t*)(v_l28_g), (const wchar_t*)(*(int*)g_013f3974)))) == 0) {
                    v_l8 = v_l24;
                } else {
                    if (((int)((int)wcscmp((const wchar_t*)(v_l28_g), (const wchar_t*)(*(int*)g_013f3970)))) == 0) {
                        v_l12_40 = v_l24;
                    }
                }
            }
        }
        if ((int)*(int*)((char*)(int)this + 40) != 0) {
            if (((int)((int)wcscmp((const wchar_t*)(v_l8), (const wchar_t*)(*(int*)g_013f3980)))) == 0) {
                if (v_l20_q != 0) {
                    if (v_l12_40 != 0) {
                        ((C_00548910*)(int)g_015e2f54)->FUN_00548910((unsigned int)(int)&v_l44, (unsigned int)(int)&v_l20_q);
                        if (v_l44 != v_l40_w) {
                            v_l32_p = v_l44;
                        } else {
                            v_l80 = *(int*)g_015e2f58;
                            v_l32_p = v_l80;
                        }
                        v_l84_m = *(int*)g_015e2f58;
                        if (v_l32_p != v_l84_m) {
                            v_l36 = (int)(int)*(int*)((char*)v_l32_p + 4);
                            if (v_l36 == 796721156) {
                                FUN_00472fe0((unsigned int)(int)((int)*(int*)((char*)(int)this + 40) + 168), (unsigned int)(int)g_013ef064, (unsigned int)v_l12_40);
                            } else {
                                FUN_00472fe0((unsigned int)(int)((int)*(int*)((char*)(int)this + 40) + 184), (unsigned int)(int)g_013ef064, (unsigned int)v_l12_40);
                                *(int*)((char*)(int)*(int*)((char*)(int)this + 40) + 200) = v_l36;
                            }
                        }
                    }
                }
            }
        } else {
            v_l88 = (int)(int)*(int*)((char*)(int)this + 32);
            if (v_l88 != 0) {
                if (((int)((int)wcscmp((const wchar_t*)(v_l8), (const wchar_t*)(*(int*)g_013f3984)))) == 0) {
                    if (v_l12_40 != 0) {
                        v_l92_c = (int)(int)*(int*)((char*)(int)this + 32);
                        FUN_00472fe0((unsigned int)(v_l92_c + 80), (unsigned int)(int)g_013ef064, (unsigned int)v_l12_40);
                    }
                }
            }
        }
    }
    return;
}
