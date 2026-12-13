// 0x00fa9170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa86c0/s00fa86c0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_bi_ffff { float m0; float m1; float m2; float m3; __forceinline il2c_bi_ffff(const float& p0, const float& p1, const float& p2, const float& p3) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; } il2c_bi_ffff(const il2c_bi_ffff&); };

extern "C" unsigned char g_016ca5b0[];
extern "C" unsigned char g_016ca5b4[];
extern "C" unsigned char g_016ca5b8[];
extern "C" unsigned char g_016ca5bc[];
extern "C" unsigned char g_016ca5c0[];
extern "C" void __cdecl FUN_00f8b2b0(unsigned int, unsigned int, unsigned int, float, float, float, il2c_bi_ffff);
struct C_00f8fe60 { void FUN_00f8fe60(); };
struct C_00fa75f0 { int FUN_00fa75f0(unsigned int); };

extern "C" void __fastcall FUN_00fa9170(char* self, int edx_unused)
{
    int t1038;
    int t1008;
    int t1014;
    float t1015;
    int t1016;
    int t1017;
    float v_l16;
    float t1018;
    unsigned char t1019;
    int t1020;
    int v_l12;
    float v_l20;
    int t1021;
    float t1022;
    float t1023;
    float t1025;
    float t1026;
    float t1028;
    float t1029;
    t1038 = (int)self;
    t1008 = (int)(((il2c_gm0*)self)->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1038))))) + 76))))((unsigned int)((int)1));
    if ((unsigned char)(t1008) != (unsigned char)0) {
        if (((unsigned char)((unsigned char)(*(unsigned char*)g_016ca5c0) & (unsigned char)1)) == (unsigned char)0) {
            *(int*)g_016ca5c0 = (int)((int)(*(int*)g_016ca5c0) | (int)1);
            *(float*)g_016ca5b0 = (float)0;
            *(float*)g_016ca5b4 = (float)0;
            *(float*)g_016ca5b8 = 1.0f;
            *(float*)g_016ca5bc = 1.0f;
        }
        t1014 = (int)(*(int*)((char*)(t1038) + 44));
        t1015 = *(float*)((char*)(t1014) + 52);
        t1016 = (int)(*(int*)((char*)(t1014) + 12));
        t1017 = (int)(*(int*)((char*)(t1014) + 8));
        v_l16 = t1015;
        t1018 = *(float*)((char*)(t1014) + 56);
        t1019 = (unsigned char)((int)0);
        t1020 = (int)((int)0);
        v_l12 = (int)(t1016);
        v_l20 = t1018;
        t1021 = (int)(t1038 + (int)2088);
        do {
            t1022 = *(float*)((char*)(t1021) - 8);
            t1023 = *(float*)((char*)(t1021));
            if (!(t1022 == t1023)) {
                t1025 = *(float*)((char*)(t1021) - 4);
                t1026 = *(float*)((char*)(t1021) + 4);
                if (!(t1025 == t1026)) {
                    if (t1023 > *(float*)g_016ca5b0) {
                        t1028 = *(float*)g_016ca5b8;
                        if (t1028 > t1022) {
                            if (t1026 > *(float*)g_016ca5b4) {
                                t1029 = *(float*)g_016ca5bc;
                                if (t1029 > t1025) {
                                    t1019 = (unsigned char)((int)1);
                                    FUN_00f8b2b0((unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1020), v_l16, v_l20, (float)((((*(volatile unsigned int*)((char*)(t1017) + 8)) * 0.0009765625f) * 50.0f)), (il2c_bi_ffff(t1022, *(float*)((char*)(t1021) - 4), *(float*)((char*)(t1021)), *(float*)((char*)(t1021) + 4))));
                                    t1016 = (int)(v_l12);
                                }
                            }
                        }
                    }
                }
            }
            t1020 = (int)(t1020 + (int)1);
            t1021 = (int)(t1021 + (int)16);
        } while (t1020 < (int)6);
        if (t1019 != (unsigned char)0) {
            ((C_00f8fe60*)(t1016))->FUN_00f8fe60();
        }
        t1008 = (int)((C_00fa75f0*)(t1038))->FUN_00fa75f0((unsigned int)(((int)(t1038 + (int)2080))));
    }
    return;
}
