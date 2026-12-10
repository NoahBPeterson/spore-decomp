// 0x00fa4660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa3860/s00fa3860.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
#include <string.h>
extern "C" void __cdecl FUN_00f47380(...);
struct C_00fa23d0 { void FUN_00fa23d0(unsigned int); };

extern "C" void __fastcall FUN_00fa4660(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1013;
    int t1038;
    int t1019;
    int t1020;
    int t4;
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    t1002 = (int)((int)(self));
    il2c_v0 = (char*)(t1002) + 756;
    t1004 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1005 = (int)((int)0);
    t1006 = (int)(t1004 >> (int)2);
    if (t1006 > (int)0) {
        t1010 = (int)(*(int*)((char*)(t1002) + 756));
        t1011 = (int)(t1010);
        for (;;) {
            t1013 = (int)(*(int*)((char*)(t1011)));
            if ((int)*(int*)((char*)(t1013)) != (int)(a4)) {
                t1005 = (int)(t1005 + (int)1);
                t1011 = (int)(t1011 + (int)4);
                if (t1005 < t1006) {
                    continue;
                }
                return;
            }
            break;
        }
        t1038 = (int)(*(int*)((char*)(t1010) + (t1005)*4));
        t1019 = (int)(*(int*)((char*)(t1002) + 740));
        t1020 = (int)(t1019 - (int)*(int*)((char*)(t1002) + 736));
        t4 = (int)(t1005 * (int)4);
        t1021 = (int)(t4);
        t1022 = (int)(t1020 >> (int)2);
        t1023 = (int)((int)0);
        if (t1022 > (int)0) {
            do {
                t1025 = (int)(*(int*)((char*)(t1002) + 736));
                t1026 = (int)(*(int*)((char*)(t1025) + (t1023)*4));
                ((C_00fa23d0*)(t1026))->FUN_00fa23d0((unsigned int)(t1038));
                t1023 = (int)(t1023 + (int)1);
            } while (t1023 < t1022);
        }
        t1030 = (int)(*(int*)((char*)(t1002) + 756));
        t1031 = (int)(*(int*)((char*)(t1002) + 760));
        t1032 = (int)(t1030 + t1021);
        t1033 = (int)(t1032 + (int)4);
        if ((unsigned int)(t1033) < (unsigned int)(t1031)) {
            t1034 = (int)(t1031 - t1033);
            memcpy((void*)((unsigned int)(t1032)), (const void*)((unsigned int)(t1033)), (unsigned int)((unsigned int)(t1034)));
        }
        *(int*)((char*)(t1002) + 760) += (int)(-4);
        FUN_00f47380((unsigned int)(t1038));
    }
    return;
}

