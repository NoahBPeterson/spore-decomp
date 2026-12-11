// 0x00d9fe20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9fb20/s00d9fb20.cpp, match/slices/s00da0780/s00da0780.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
#include <string.h>

extern "C" int __cdecl FUN_00d9fe20(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44)
{
    int t17;
    int t18;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    float t1020;
    int t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    int t1028;
    int t1030;
    int t1035;
    int v_l32[8];
    int t1036;
    int t1043;
    t17 = (int)((int)(a4));
    t18 = (int)((int)(a8));
    for (;;) {
        t1006 = (int)((int)(a44));
        t1007 = (int)((int)&a12);
        t1009 = (int)((int (__cdecl*)(int, int))(t1006))((int)(t17), (int)(t1007));
        if ((unsigned char)(t1009) != (unsigned char)0) {
            t17 = (int)(t17 + (int)32);
        } else {
            t18 = (int)(t18 - (int)32);
            t1012 = (int)((int)&a12);
            t1013 = (int)((int (__cdecl*)(int, int))(t1006))((int)(t1012), (int)(t18));
            if ((unsigned char)(t1013) != (unsigned char)0) {
                do {
                    t18 = (int)(t18 - (int)32);
                    t1016 = (int)((int)&a12);
                    t1017 = (int)((int (__cdecl*)(int, int))(t1006))((int)(t1016), (int)(t18));
                } while ((unsigned char)(t1017) != (unsigned char)0);
            }
            if ((unsigned int)(t17) >= (unsigned int)(t18)) {
                break;
            }
            t1020 = (float)(*(float*)((char*)(t17) + 4));
            t1021 = (int)(*(int*)((char*)(t17)));
            (*(float*)&v_l32[1]) = (float)(t1020);
            t1022 = (float)(*(float*)((char*)(t17) + 8));
            (*(float*)&v_l32[2]) = (float)(t1022);
            t1023 = (float)(*(float*)((char*)(t17) + 12));
            (*(float*)&v_l32[3]) = (float)(t1023);
            t1024 = (float)(*(float*)((char*)(t17) + 16));
            (*(float*)&v_l32[4]) = (float)(t1024);
            t1025 = (float)(*(float*)((char*)(t17) + 20));
            (*(float*)&v_l32[5]) = (float)(t1025);
            t1026 = (float)(*(float*)((char*)(t17) + 24));
            (*(float*)&v_l32[6]) = (float)(t1026);
            t1027 = (float)(*(float*)((char*)(t17) + 28));
            t1028 = (int)(t17);
            t1030 = (int)(t18);
            memcpy((void*)(t1028), (const void*)(t1030), (unsigned int)((int)32));
            t1035 = (int)((int)&v_l32);
            t1036 = (int)(t18);
            (*(int*)&v_l32[0]) = (int)(t1021);
            (*(float*)&v_l32[7]) = (float)(t1027);
            memcpy((void*)(t1036), (const void*)(t1035), (unsigned int)((int)32));
            t17 = (int)(t17 + (int)32);
        }
    }
    t1043 = (int)(t17);
    return (int)(t1043);
}
