// 0x00876840: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_01423768[];
extern "C" unsigned char g_01423798[];
extern "C" void __cdecl FUN_0086aaa0(...);
extern "C" void __cdecl FUN_0086b300(...);
extern "C" void __cdecl FUN_0086d850(...);
extern "C" int __cdecl FUN_0086d880(...);

extern "C" void __cdecl FUN_00876840(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1008;
    int t1010;
    int t1011;
    int t1014;
    int t1027;
    int t1030;
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            if ((int)(a12) != (int)0) {
                if ((int)(a20) != (int)0) {
                    t1008 = (int)strlen((const char*)((int)(a12)));
                    t1010 = (int)(t1008 + (int)1);
                    t1011 = (int)FUN_0086d880((unsigned int)((int)(a4)), (unsigned int)(t1010));
                    t1014 = (int)(t1011);
                    if (t1014 == (int)0) {
                        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_01423798));
                        _ReadWriteBarrier();
                        return;
                    }
                    memcpy((void*)((unsigned int)(t1014)), (const void*)((unsigned int)((int)(a12))), (unsigned int)((unsigned int)(t1010)));
                    t1027 = (int)FUN_0086d880((unsigned int)((int)(a4)), (unsigned int)((int)(a24)));
                    t1030 = (int)(t1027);
                    if (t1030 == (int)0) {
                        FUN_0086d850((unsigned int)((int)(a4)), (unsigned int)(t1014));
                        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_01423768));
                        _ReadWriteBarrier();
                        return;
                    }
                    memcpy((void*)((unsigned int)(t1030)), (const void*)((unsigned int)((int)(a20))), (unsigned int)((unsigned int)((int)(a24))));
                    FUN_0086aaa0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)16), (unsigned int)((int)0));
                    *(int*)((char*)((int)(a8)) + 184) |= (int)16;
                    *(int*)((char*)((int)(a8)) + 8) |= (int)4096;
                    *(int*)((char*)((int)(a8)) + 196) = (int)(t1014);
                    *(int*)((char*)((int)(a8)) + 204) = (int)((int)(a24));
                    *(int*)((char*)((int)(a8)) + 200) = (int)(t1030);
                    *(unsigned char*)((char*)((int)(a8)) + 208) = (unsigned char)(((unsigned char)((unsigned char)(a16))));
                }
            }
        }
    }
    return;
}
