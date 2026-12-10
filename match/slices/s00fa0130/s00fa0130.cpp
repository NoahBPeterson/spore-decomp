// 0x00fa0130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9fef0/s00f9fef0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" unsigned char g_015b11c8[];
extern "C" unsigned char g_015b11cc[];
extern "C" unsigned char g_015b11d0[];
extern "C" unsigned char g_015b11d4[];
extern "C" unsigned char g_016ca404[];
extern "C" int __cdecl FUN_00698180(...);
struct C_00f9c960 { void FUN_00f9c960(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00fa0130(char* self, int edx_unused, int a4, int a8)
{
    float t1012;
    int v_l16[4];
    int t1017;
    float t1028;
    float t1030;
    float t1031;
    float t1032;
    t1012 = *(float*)(char*)a8 * *(float*)(char*)a8 + *(float*)((char*)a8 + 4) * *(float*)((char*)a8 + 4) + *(float*)((char*)a8 + 8) * *(float*)((char*)a8 + 8);
    if (t1012 > 1.0f) {
        t1017 = (int)FUN_00698180((unsigned int)(int)&v_l16, (unsigned int)(int)g_016ca404, (unsigned int)a8);
        ((C_00f9c960*)(int)self)->FUN_00f9c960((unsigned int)a4, (unsigned int)a8, (unsigned int)t1017);
        return a4;
    }
    t1028 = *(float*)g_015b11c8;
    *(float*)(char*)a4 = t1028;
    t1030 = *(float*)g_015b11cc;
    *(float*)((char*)a4 + 4) = t1030;
    t1031 = *(float*)g_015b11d0;
    *(float*)((char*)a4 + 8) = t1031;
    t1032 = *(float*)g_015b11d4;
    *(float*)((char*)a4 + 12) = t1032;
    return a4;
}
