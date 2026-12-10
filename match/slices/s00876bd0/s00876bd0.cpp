// 0x00876bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" unsigned char g_014237e0[];
extern "C" unsigned char g_0142380c[];
extern "C" int __cdecl FUN_0086b300(...);
extern "C" void __cdecl FUN_0086d850(...);
extern "C" int __cdecl FUN_0086d880(...);

extern "C" void __cdecl FUN_00876bd0(int a4, int a8, int a12, int a16)
{
    int t1011;
    int t36;
    int t1033;
    int t1073;
    int t1035;
    int t1040;
    int t1042;
    int t1043;
    int t1044;
    int t1056;
    if (a4 != 0) {
        if (a8 != 0) {
            t1011 = (int)FUN_0086d880((unsigned int)a4, (unsigned int)((*(int*)((char*)a8 + 216) + a16) * 16));
            t36 = t1011;
            if (t36 == 0) {
                FUN_0086b300((unsigned int)a4, (unsigned int)(int)g_0142380c);
                return;
            }
            memcpy((void*)(unsigned int)t36, (const void*)(unsigned int)*(int*)((char*)a8 + 212), (unsigned int)(unsigned int)(*(int*)((char*)a8 + 216) * 16));
            FUN_0086d850((unsigned int)a4, (unsigned int)*(int*)((char*)a8 + 212));
            t1033 = 0;
            *(int*)((char*)a8 + 212) = t1033;
            t1073 = t1033;
            if (a16 > t1033) {
                t1035 = a12 + 12;
                do {
                    t1040 = (*(int*)((char*)a8 + 216) + t1073) * 16 + t36;
                    t1042 = (int)strlen((const char*)*(int*)((char*)t1035 - 12));
                    t1043 = t1042 + 1;
                    t1044 = (int)FUN_0086d880((unsigned int)a4, (unsigned int)t1043);
                    *(int*)(char*)t1040 = t1044;
                    if (t1044 == 0) {
                        FUN_0086b300((unsigned int)a4, (unsigned int)(int)g_014237e0);
                    } else {
                        memcpy((void*)(unsigned int)t1044, (const void*)(unsigned int)*(int*)((char*)t1035 - 12), (unsigned int)(unsigned int)t1043);
                        t1056 = (int)FUN_0086d880((unsigned int)a4, (unsigned int)(*(int*)(char*)t1035 * 10));
                        *(int*)((char*)t1040 + 8) = t1056;
                        if (t1056 == 0) {
                            FUN_0086b300((unsigned int)a4, (unsigned int)(int)g_014237e0);
                            FUN_0086d850((unsigned int)a4, (unsigned int)*(int*)(char*)t1040);
                            *(int*)(char*)t1040 = 0;
                        } else {
                            memcpy((void*)(unsigned int)t1056, (const void*)(unsigned int)*(int*)((char*)t1035 - 4), (unsigned int)(unsigned int)(*(int*)(char*)t1035 * 10));
                            *(int*)((char*)t1040 + 12) = *(int*)(char*)t1035;
                            *(unsigned char*)((char*)t1040 + 4) = (unsigned char)(unsigned char)*(unsigned char*)((char*)t1035 - 8);
                        }
                    }
                    t1033 = t1073 + 1;
                    t1035 = t1035 + 16;
                    t1073 = t1033;
                } while (t1033 < a16);
            }
            *(int*)((char*)a8 + 216) += a16;
            *(int*)((char*)a8 + 8) |= 8192;
            *(int*)((char*)a8 + 184) |= 32;
            *(int*)((char*)a8 + 212) = t36;
        }
    }
    return;
}
