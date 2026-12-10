// 0x00876670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" unsigned char g_0142370c[];
extern "C" void __cdecl FUN_0086aaa0(...);
extern "C" void __cdecl FUN_0086b250(...);
extern "C" void __cdecl FUN_0086b300(...);
extern "C" int __cdecl FUN_0086d7f0(...);

extern "C" void __cdecl FUN_00876670(int a4, int a8, int a12, int a16)
{
    int t1013;
    int t1020;
    int t17;
    int t1021;
    int t1025;
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            if ((int)(a16) < (int)0 || (int)(a16) > (int)256) {
                if ((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 25) == (unsigned char)3) {
                    FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)((int)g_0142370c));
                } else {
                    FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_0142370c));
                    return;
                }
            }
            FUN_0086aaa0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)4096), (unsigned int)((int)0));
            t1013 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)((int)768));
            *(int*)((char*)((int)(a4)) + 276) = (int)(t1013);
            memset((void*)((unsigned int)(t1013)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)768)));
            t1020 = (int)(*(int*)((char*)((int)(a4)) + 276));
            t17 = (int)((int)(a16) * (int)2);
            t1021 = (int)((int)(a16) + t17);
            memcpy((void*)((unsigned int)(t1020)), (const void*)((unsigned int)((int)(a12))), (unsigned int)((unsigned int)(t1021)));
            t1025 = (int)(*(int*)((char*)((int)(a4)) + 276));
            *(int*)((char*)((int)(a8)) + 16) = (int)(t1025);
            *(unsigned short*)((char*)((int)(a4)) + 280) = (unsigned short)((unsigned short)(a16));
            *(int*)((char*)((int)(a8)) + 184) |= (int)4096;
            *(int*)((char*)((int)(a8)) + 8) |= (int)8;
            *(unsigned short*)((char*)((int)(a8)) + 20) = (unsigned short)((unsigned short)(a16));
            return;
        }
    }
    return;
}
