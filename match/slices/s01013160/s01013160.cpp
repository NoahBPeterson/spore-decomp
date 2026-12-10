// 0x01013160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_01013160(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t4;
    int t1011;
    int t1012;
    int t11;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t15;
    int t1023;
    int t1025;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)8);
        do {
            if (a12 != (int)0) {
                t1007 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1007);
                t1008 = (int)(*(int*)((char*)(a4) + 8));
                t1009 = (int)(t1008 - (int)*(int*)((char*)(a4) + 4));
                t1010 = (int)(t1009 >> (int)2);
                if (t1010 != (int)0) {
                    t4 = (int)(t1010 * (int)4);
                    t1011 = (int)(t4);
                    t1012 = (int)FUN_00f473a0((unsigned int)(t1011), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                } else {
                    t1012 = (int)((int)0);
                }
                t11 = (int)(t1010 * (int)4);
                t1015 = (int)(t1012 + t11);
                *(int*)((char*)(t1006) - 4) = (int)(t1012);
                *(int*)((char*)(t1006)) = (int)(t1012);
                *(int*)((char*)(t1006) + 4) = (int)(t1015);
                t1016 = (int)(*(int*)((char*)(a4) + 4));
                t1017 = (int)(*(int*)((char*)(a4) + 8));
                t1018 = (int)(t1017 - t1016);
                t1019 = (int)memcpy((void*)((unsigned int)(t1012)), (const void*)((unsigned int)(t1016)), (unsigned int)((unsigned int)(t1018)));
                t1022 = (int)(t1018 >> (int)2);
                t15 = (int)(t1022 * (int)4);
                t1023 = (int)(t1019 + t15);
                *(int*)((char*)(t1006)) = (int)(t1023);
            }
            a4 = (int)(a4 + (int)24);
            a12 = (int)(a12 + (int)24);
            t1006 = (int)(t1006 + (int)24);
        } while (a4 != (int)(a8));
        t1025 = (int)(a12);
        return (int)(t1025);
    }
    return (int)(a12);
}

