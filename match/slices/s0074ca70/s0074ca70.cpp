// 0x0074ca70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGraphicsModelManager.cpp.
#include <string.h>

extern "C" bool __fastcall FUN_0074ca70(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1011;
    bool t1014;
    int t1016;
    int t4;
    int t1017;
    int t1018;
    int t1019;
    bool t1025;
    t1003 = (int)((int)(self));
    il2c_v0 = (char*)(t1003) + 76;
    t1005 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)((int)0);
    t1007 = (int)(t1005 >> (int)2);
    if (t1007 > (int)0) {
        t1009 = (int)(*(int*)((char*)(t1003) + 76));
        t1011 = (int)(t1009);
        do {
            if ((int)*(int*)((char*)(t1011)) == (int)(a4)) {
                t1016 = (int)(*(volatile int*)((char*)(t1003) + 80));
                t4 = (int)(t1006 * (int)4);
                t1017 = (int)(t1009 + t4);
                t1018 = (int)(t1017 + (int)4);
                if ((unsigned int)(t1018) < (unsigned int)(t1016)) {
                    t1019 = (int)(t1016 - t1018);
                    memcpy((void*)((unsigned int)(t1017)), (const void*)((unsigned int)(t1018)), (unsigned int)((unsigned int)(t1019)));
                }
                *(int*)((char*)(t1003) + 80) += (int)(-4);
                t1025 = true;
                return (bool)(t1025);
            }
            t1006 = (int)(t1006 + (int)1);
            t1011 = (int)(t1011 + (int)4);
        } while (t1006 < t1007);
    }
    t1014 = false;
    return (bool)(t1014);
}
