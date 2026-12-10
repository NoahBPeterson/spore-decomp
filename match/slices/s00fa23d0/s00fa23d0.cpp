// 0x00fa23d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa1bc0/s00fa1bc0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
#include <string.h>

extern "C" void __fastcall FUN_00fa23d0(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1015;
    int t4;
    int t1016;
    int t1017;
    int t1018;
    t1002 = (int)((int)(self));
    il2c_v0 = (char*)(t1002) + 444;
    t1004 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1005 = (int)((int)0);
    t1006 = (int)(t1004 >> (int)2);
    if (t1006 > (int)0) {
        t1010 = (int)(*(int*)((char*)(t1002) + 444));
        t1011 = (int)(t1010);
        while ((int)*(int*)((char*)(t1011)) != (int)(a4)) {
            t1005 = (int)(t1005 + (int)1);
            t1011 = (int)(t1011 + (int)4);
            if (t1005 < t1006) {
                continue;
            }
            return;
        }
        t1015 = (int)(*(volatile int*)((char*)(t1002) + 448));
        t4 = (int)(t1005 * (int)4);
        t1016 = (int)(t1010 + t4);
        t1017 = (int)(t1016 + (int)4);
        if ((unsigned int)(t1017) < (unsigned int)(t1015)) {
            t1018 = (int)(t1015 - t1017);
            memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(t1018)));
        }
        *(int*)((char*)(t1002) + 448) += (int)(-4);
        *(unsigned char*)((char*)(t1002) + 468) = (unsigned char)((int)1);
    }
    return;
}

