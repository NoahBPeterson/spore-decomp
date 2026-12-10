// 0x011cfc80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" unsigned char g_014f2898[];
extern "C" void __cdecl FUN_0117ddb0(...);
extern "C" int __cdecl FUN_0117df20(...);
extern "C" int __cdecl FUN_01183410(...);
extern "C" void __cdecl FUN_011835c0(...);
extern "C" void __cdecl FUN_01194160(...);

extern "C" int __cdecl FUN_011cfc80(int a4, int a8)
{
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1030;
    int t1043;
    t1005 = (int)FUN_0117df20();
    t1008 = (int)(t1005);
    if (t1008 != (int)0) {
        t1009 = (int)FUN_01183410((unsigned int)((int)12), (unsigned int)((int)g_014f2898), (unsigned int)((int)285));
        t1012 = (int)(t1009);
        if (t1012 != (int)0) {
            t1014 = (int)((int)(a8));
            t1016 = (int)strlen((const char*)(t1014));
            t1017 = (int)(t1016 + (int)1);
            t1018 = (int)FUN_01183410((unsigned int)(t1017), (unsigned int)((int)g_014f2898), (unsigned int)((int)288));
            *(int*)((char*)(t1012)) = (int)(t1018);
            if (t1018 != (int)0) {
                memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)((int)(a8))), (unsigned int)((unsigned int)(t1017)));
                *(int*)((char*)(t1012) + 4) = (int)((int)0);
                *(int*)((char*)(t1012) + 8) = (int)(t1008);
                t1025 = (int)(*(int*)((char*)((int)(a4)) + 8));
                FUN_01194160((unsigned int)(t1025), (unsigned int)(t1012));
                t1030 = (int)(t1012);
                return (int)(t1030);
            }
        }
        FUN_0117ddb0((unsigned int)(t1008));
        if (t1012 != (int)0) {
            FUN_011835c0((unsigned int)(t1012));
        }
    }
    t1043 = (int)((int)0);
    return (int)(t1043);
}

