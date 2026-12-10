// 0x00876b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" void __cdecl FUN_0086aaa0(...);
extern "C" int __cdecl FUN_0086d7f0(...);

extern "C" void __cdecl FUN_00876b30(int a4, int a8, int a12, int a16, int a20)
{
    int t1012;
    int t1015;
    int t1020;
    int t1021;
    unsigned short t1022;
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            if ((int)(a12) != (int)0) {
                FUN_0086aaa0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)8192), (unsigned int)((int)0));
                t1012 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)((int)256));
                *(int*)((char*)((int)(a8)) + 76) = (int)(t1012);
                *(int*)((char*)((int)(a4)) + 392) = (int)(t1012);
                if (a16 <= (int)256) {
                    t1015 = (int)(*(int*)((char*)((int)(a8)) + 76));
                    memcpy((void*)((unsigned int)(t1015)), (const void*)((unsigned int)((int)(a12))), (unsigned int)((unsigned int)(a16)));
                }
                *(int*)((char*)((int)(a8)) + 184) |= (int)8192;
            }
            if ((int)(a20) != (int)0) {
                t1020 = (int)(*(int*)((char*)((int)(a20))));
                *(int*)((char*)((int)(a8)) + 80) = (int)(t1020);
                t1021 = (int)(*(int*)((char*)((int)(a20)) + 4));
                *(int*)((char*)((int)(a8)) + 84) = (int)(t1021);
                t1022 = (unsigned short)(*(unsigned short*)((char*)((int)(a20)) + 8));
                *(unsigned short*)((char*)((int)(a8)) + 88) = (unsigned short)(t1022);
                if (a16 == (int)0) {
                    a16 = (int)((int)1);
                }
            }
            *(int*)((char*)((int)(a8)) + 8) |= (int)16;
            *(unsigned short*)((char*)((int)(a8)) + 22) = (unsigned short)((unsigned short)(a16));
        }
    }
    return;
}

