// 0x011878b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" unsigned char g_014e4c7c[];
extern "C" int __cdecl FUN_01183410(...);
extern "C" void __cdecl FUN_011835c0(...);

static int FUN_011878b0(int t1000, int a4)
{
    int t1001;
    int t3;
    int t1004;
    int t1005;
    int t4;
    int t1006;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t10;
    int t1016;
    int t1020;
    int t1024;
    int t1026;
    int t1027;
    t1001 = (int)(*(int*)((char*)(t1000) + 8));
    if ((int)*(int*)((char*)(t1000) + 4) == t1001) {
        if (t1001 != (int)0) {
            t3 = (int)(t1001 * (int)2);
            t1004 = (int)(t1001 + t3);
            t1005 = (int)((unsigned int)(t1004) >> (int)1);
        } else {
            t1005 = (int)((int)32);
        }
        t4 = (int)(t1005 * (int)4);
        t1006 = (int)(t4);
        t1008 = (int)FUN_01183410((unsigned int)(t1006), (unsigned int)((int)g_014e4c7c), (unsigned int)((int)338));
        t1011 = (int)(t1008);
        if (t1011 == (int)0) {
            return (int)(t1008);
        }
        t1014 = (int)(*(int*)((char*)(t1000) + 4));
        if (t1014 != (int)0) {
            t1015 = (int)(*(int*)((char*)(t1000)));
            t10 = (int)(t1014 * (int)4);
            t1016 = (int)(t10);
            memcpy((void*)((unsigned int)(t1011)), (const void*)((unsigned int)(t1015)), (unsigned int)((unsigned int)(t1016)));
        }
        if ((int)*(int*)((char*)(t1000) + 8) != (int)0) {
            t1020 = (int)(*(int*)((char*)(t1000)));
            FUN_011835c0((unsigned int)(t1020));
        }
        *(int*)((char*)(t1000)) = (int)(t1011);
        *(int*)((char*)(t1000) + 8) = (int)(t1005);
    }
    t1024 = (int)(*(int*)((char*)(t1000) + 4));
    t1026 = (int)(*(int*)((char*)(t1000)));
    *(int*)((char*)(t1026) + (t1024)*4) = (int)((int)(a4));
    t1027 = (int)((int)1);
    *(int*)((char*)(t1000) + 4) += t1027;
    return (int)(t1027);
}

extern "C" int __cdecl il2c_caller_011878b0(int t1000, int a4)
{
    return FUN_011878b0(t1000, a4);
}

