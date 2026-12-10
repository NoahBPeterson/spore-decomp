// 0x011cfa80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" unsigned char g_013cc434[];
extern "C" unsigned char g_013f27a8[];
extern "C" unsigned char g_014f2894[];
extern "C" int __cdecl FUN_01194260(...);

extern "C" int __cdecl FUN_011cfa80(int a4, int a8, int a12)
{
    int t1002;
    int t1008;
    int t1009;
    int v_l12[3];
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1019;
    int t1022;
    int t1023;
    int t1032;
    int t1034;
    char* __restrict rp_a4 = (char*)(a4);
    if ((int)(a12) == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            t1008 = (int)(*(int*)(rp_a4 + 8));
            t1009 = (int)((int)&v_l12);
            (*(int*)&v_l12[1]) = (int)((int)(a12));
            (*(int*)&v_l12[0]) = (int)((int)(a8));
            t1010 = (int)FUN_01194260((unsigned int)(t1008), (unsigned int)(t1009));
            if (t1010 != (int)0) {
                t1019 = (int)(*(int*)((char*)(t1010) + 8));
                return (int)(t1019);
            }
            t1013 = (int)((int)g_014f2894);
            t1014 = (int)((int)(a8));
            t1017 = (int)strcmp((const char*)(t1014), (const char*)(t1013));
            if (t1017 == (int)0) {
                t1019 = (int)((int (__cdecl*)(...))(*(int*)g_013cc434))((int)(a12));
                if (t1019 != (int)0) {
                    return (int)(t1019);
                }
            }
        }
        t1022 = (int)(*(int*)(rp_a4 + 8));
        t1023 = (int)((int)&v_l12);
        (*(int*)&v_l12[0]) = (int)((int)g_013f27a8);
        (*(int*)&v_l12[1]) = (int)((int)(a12));
        t1010 = (int)FUN_01194260((unsigned int)(t1022), (unsigned int)(t1023));
        if (t1010 != (int)0) {
            t1019 = (int)(*(int*)((char*)(t1010) + 8));
            return (int)(t1019);
        }
        t1032 = (int)((int)0);
        return (int)(t1032);
    }
    t1034 = (int)((int (__cdecl*)(...))(*(int*)g_013cc434))((int)(a12));
    return (int)(t1034);
}
