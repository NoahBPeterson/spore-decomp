// 0x006ec0c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ec0c0/s006ec0c0.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
#include <string.h>
extern "C" unsigned char g_013eb8a4[];
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_006ec0c0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    char* il2c_v0;
    int t26;
    bool t1003;
    int t1009;
    int t1017;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1039;
    int t1036;
    int t1038;
    int t1040;
    int t1041;
    int t1042;
    int t21;
    int t1049;
    bool t1058;
    t26 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1003 = false;
        return (bool)(t1003);
    }
    if ((int)(a8) >= (int)0) {
        t1009 = (int)(((il2c_vr*)((char*)(t26) + 72))->d4());
        t1017 = (int)(t1009 / (int)112);
        if ((int)(a8) < t1017) {
            t1019 = (int)((int)(a8));
            t1022 = (int)(*(int*)((char*)(t26) + 72));
            t1023 = (int)(t1022 + ((int)(t1019) * 112));
            if ((int)*(int*)((char*)(t1023) + 100) == (int)0) {
                t1024 = (int)FUN_00f473a0((unsigned int)((int)256), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                *(int*)((char*)(t1023) + 100) = (int)(t1024);
                memset((void*)((unsigned int)(t1024)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)256)));
                if (((int)(*(int*)((char*)(t1023) + 96))) != (int)0) {
                    t1030 = (int)(*(int*)((char*)(t1023) + 96));
                    il2c_v0 = (char*)(t1030) + 8;
                    t1032 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
                    t1033 = (int)((int)0);
                    t1034 = (int)(t1032 >> (int)2);
                    if (t1034 > (int)0) {
                        t1039 = (int)(*(int*)((char*)(t1030) + 8));
                        t1036 = (int)(t1039);
                        for (;;) {
                            t1038 = (int)((int)518);
                            if ((unsigned short)*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1036))))) + 4) != (unsigned short)(t1038)) {
                                t1033 = (int)(t1033 + (int)1);
                                t1036 = (int)(t1036 + (int)4);
                                if (t1033 < t1034) {
                                    continue;
                                }
                            } else {
                                t1040 = (int)(*(int*)((char*)(t1039) + (t1033)*4));
                                t1041 = (int)(*(int*)((char*)(t1040) + 8));
                                t1042 = (int)(*(int*)((char*)(t1023) + 100));
                                memcpy((void*)(t1042), (const void*)(t1041), (unsigned int)((int)256));
                            }
                            break;
                        }
                    }
                }
            }
            t21 = (int)((int)(a16) * (int)4);
            t1049 = (int)(t21);
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t26) + 72)))) + ((int)(t1019) * 112) + 100))))), (const void*)((unsigned int)((int)(a20))), (unsigned int)((unsigned int)(t1049)));
        }
    }
    t1058 = true;
    return (bool)(t1058);
}
