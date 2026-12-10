// 0x00b65950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_016e42d0[];
extern "C" unsigned char g_016e42d4[];
extern "C" unsigned char g_016e42d8[];
extern "C" unsigned char g_016e42dc[];
struct C_00496140 { int FUN_00496140(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00b65950(int a4, int a8)
{
    int t1002;
    int v_l8[2];
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1018;
    int t1020;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)&v_l8);
    t1003 = (int)((int)(a8));
    t1004 = (int)((C_00496140*)(t1003))->FUN_00496140((unsigned int)(t1002), (unsigned int)((int)0));
    if ((int)*(int*)((char*)(t1004)) == (int)3) {
        t1007 = (int)((int)&v_l8);
        t1008 = (int)((int)(a8));
        t1009 = (int)((C_00496140*)(t1008))->FUN_00496140((unsigned int)(t1007), (unsigned int)((int)4));
        if ((int)*(int*)((char*)(t1009)) != (int)0) {
            t1013 = (float)((float)(*(float*)g_016e42d0));
            *(float*)(rp_a4) = (float)(t1013);
            t1014 = (float)((float)(*(float*)g_016e42d4));
            *(float*)(rp_a4 + 4) = (float)(t1014);
            t1015 = (float)((float)(*(float*)g_016e42d8));
            *(float*)(rp_a4 + 8) = (float)(t1015);
            t1016 = (float)((float)(*(float*)g_016e42dc));
            *(float*)(rp_a4 + 12) = (float)(t1016);
            return (int)((int)(a4));
        }
    }
    t1018 = (int)(*(int*)(rp_a8 + 88));
    t1020 = (int)(t1018 + (int)224);
    *(float*)(rp_a4) = (float)(*(float*)((char*)(t1020)));
    *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)(t1020) + 4));
    *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)(t1020) + 8));
    *(float*)(rp_a4 + 12) = (float)(*(float*)((char*)(t1020) + 12));
    return (int)((int)(a4));
}
