// 0x00be0dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdfd30/s00bdfd30.cpp, src/game/SPGonzago/SPCity.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_00be0dd0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t4;
    int t1011;
    int t1013;
    int t11;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t15;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)16);
        t1007 = (int)(a4 + (int)16);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1006) - 12) = (float)(*(float*)((char*)(t1007) - 12));
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                t1008 = (int)(*(int*)((char*)(t1007)));
                t1009 = (int)(t1008 - (int)*(int*)((char*)(t1007) - 4));
                t1010 = (int)(t1009 >> (int)2);
                if (t1010 != (int)0) {
                    t4 = (int)(t1010 * (int)4);
                    t1011 = (int)(t4);
                    t1013 = (int)FUN_00f473a0((unsigned int)(t1011), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                } else {
                    t1013 = (int)((int)0);
                }
                t11 = (int)(t1010 * (int)4);
                *(int*)((char*)(t1006) - 4) = (int)(t1013);
                *(volatile int*)((char*)(t1006)) = (int)(t1013);
                *(int*)((char*)(t1006) + 4) = (int)(((int)(t1013 + t11)));
                t1017 = (int)(*(int*)((char*)(t1007) - 4));
                t1018 = (int)(*(int*)((char*)(t1007)));
                t1019 = (int)(t1018 - t1017);
                t1020 = (int)memcpy((void*)((unsigned int)(t1013)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(t1019)));
                t1023 = (int)(t1019 >> (int)2);
                t15 = (int)(t1023 * (int)4);
                *(int*)((char*)(t1006)) = (int)(((int)(t1020 + t15)));
            }
            a4 = (int)(a4 + (int)32);
            a12 = (int)(a12 + (int)32);
            t1007 = (int)(t1007 + (int)32);
            t1006 = (int)(t1006 + (int)32);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
