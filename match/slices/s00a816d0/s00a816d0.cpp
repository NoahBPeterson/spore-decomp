// 0x00a816d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a81110/s00a81110.cpp, src/game/Swarm/_at_00a80000.cpp.
extern "C" unsigned char g_016778dc[];
struct C_009360d0 { float FUN_009360d0(); };

struct il2c_R { float m0; float m1; float m2; il2c_R(float a0, float a1, float a2) : m0(a0), m1(a1), m2(a2) {} };
il2c_R __cdecl FUN_00a816d0(int a8)
{
    int t1000;
    float t2;
    int t1004;
    float v_l12;
    float t6;
    int t1008;
    float v_l8;
    float t10;
    float t12;
    float v_l4;
    float t1013;
    float t1014;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    do {
        t1000 = (int)((int)g_016778dc);
        t2 = (float)((C_009360d0*)(t1000))->FUN_009360d0();
        t1004 = (int)((int)g_016778dc);
        v_l12 = t2 + t2 - 1.0f;
        t6 = (float)((C_009360d0*)(t1004))->FUN_009360d0();
        t1008 = (int)((int)g_016778dc);
        v_l8 = t6 + t6 - 1.0f;
        t10 = (float)((C_009360d0*)(t1008))->FUN_009360d0();
        t12 = t10 + t10 - (float)1;
        v_l4 = t12;
    } while (!((float)1 >= t12 * t12 + v_l8 * v_l8 + v_l12 * v_l12));
    t1020 = 0.5f;
    return il2c_R(((*(float*)((char*)((int)(a8)) + 12) - *(float*)((char*)((int)(a8)))) * v_l12 + (*(float*)((char*)((int)(a8))) + *(float*)((char*)((int)(a8)) + 12))) * t1020, ((*(float*)((char*)((int)(a8)) + 16) - *(float*)((char*)((int)(a8)) + 4)) * v_l8 + (*(float*)((char*)((int)(a8)) + 4) + *(float*)((char*)((int)(a8)) + 16))) * t1020, ((*(float*)((char*)((int)(a8)) + 20) - *(float*)((char*)((int)(a8)) + 8)) * v_l4 + (*(float*)((char*)((int)(a8)) + 8) + *(float*)((char*)((int)(a8)) + 20))) * t1020);
}
