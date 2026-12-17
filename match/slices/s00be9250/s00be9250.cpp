// 0x00be9250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be88d0/s00be88d0_g7.cpp.
extern "C" unsigned char g_0169c254[];
struct C_00be0790 { int FUN_00be0790(unsigned int); };
struct C_00be6d90 { float FUN_00be6d90(); };
struct C_00bf01e0 { int FUN_00bf01e0(); };
struct C_00ceeb80 { float FUN_00ceeb80(float, float, float); };
struct C_00e39fb0 { int FUN_00e39fb0(unsigned int, unsigned int); };

extern "C" float __fastcall FUN_00be9250(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1005;
    int v_l4;
    int t1008;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t1021;
    int t1022;
    int t1026;
    int t1030;
    float t14;
    t1002 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1008 = (int)(t1005 + (int)1392);
    t1009 = (int)(t1008);
    *(int*)&(x4) = (int)(t1002);
    t1010 = (int)((C_00e39fb0*)(t1009))->FUN_00e39fb0((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&x4))));
    if ((int)*(int*)((char*)(t1010)) != ((int)(t1005 + (int)1396))) {
        *(int*)&(x4) = (int)(t1002);
        t1015 = (int)(*(int*)((char*)(t1005) + 1424));
        t1016 = (int)(t1008);
        t1021 = (int)(((int)((C_00be0790*)(t1016))->FUN_00be0790((unsigned int)(((int)((int)&x4))))));
        t1022 = (int)((C_00bf01e0*)(((int)(t1015))))->FUN_00bf01e0();
        t1026 = (int)(t1005);
        t1030 = (int)((int)g_0169c254);
        t14 = (float)((C_00ceeb80*)(t1030))->FUN_00ceeb80(*(float*)((char*)(t1021)), (float)((C_00be6d90*)(t1026))->FUN_00be6d90(), (float)(t1022));
        return t14;
    }
    return -1.0f;
}
