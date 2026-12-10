// 0x00c48c20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c48970/s00c48970.cpp, src/game/SPGonzago/SPMission.cpp.
extern "C" unsigned char g_0146d3b8[];
extern "C" unsigned char g_0168e844[];
extern "C" unsigned char g_0168e848[];
extern "C" unsigned char g_0168e84c[];
extern "C" unsigned char g_0168ef0c[];
extern "C" unsigned char g_0168ef20[];
extern "C" unsigned char g_016e0d08[];
struct C_00429580 { void FUN_00429580(unsigned int, unsigned int); };
struct C_00579a90 { void FUN_00579a90(unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c48c20(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    unsigned char t1009;
    float t1010;
    unsigned char v_l17;
    int t1013;
    int t1014;
    int t1017;
    int v_l16[4];
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1034;
    int t1035;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1049;
    int t24;
    int t1050;
    int t1051;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 164));
    t1006 = (int)((int)0);
    do {
        if (t1005 == (int)(*(int*)g_0168e844)) {
            t1007 = (int)(*(int*)((char*)(t1004) + 168));
            if (t1007 == (int)(*(int*)g_0168e848)) {
                t1008 = (int)(*(int*)((char*)(t1004) + 172));
                if (t1008 == (int)(*(int*)g_0168e84c)) {
                    t1009 = (unsigned char)((int)0);
                    break;
                }
            }
        }
        t1009 = (unsigned char)((int)1);
    } while (0);
    t1010 = (float)(*(float*)((char*)(t1004) + 160));
    v_l17 = (unsigned char)((int)1);
    if (!(t1010 > (float)(0.0f))) {
        v_l17 = (unsigned char)((unsigned char)(t1006));
    }
    if (t1009 != (unsigned char)(t1006)) {
        t1013 = (int)(t1004 + (int)176);
        t1014 = (int)((C_006b55c0*)(t1013))->FUN_006b55c0();
        t1017 = (int)((int)&v_l16);
        (*(int*)&v_l16[0]) = (int)(t1006);
        (*(int*)&v_l16[1]) = (int)(t1006);
        (*(int*)&v_l16[2]) = (int)(t1006);
        ((C_00579a90*)(t1017))->FUN_00579a90((unsigned int)(t1014));
        t1021 = (int)((*(int*)&v_l16[1]));
        t1022 = (int)((*(int*)&v_l16[0]));
        t1023 = (int)((int)(a4));
        ((C_00429580*)(t1023))->FUN_00429580((unsigned int)(t1022), (unsigned int)(t1021));
        t1027 = (int)((*(int*)&v_l16[2]));
        t1028 = (int)(t1027 - t1022);
        t1029 = (int)(t1028 & (int)(-2));
        if (t1029 > (int)2) {
            if (t1022 != t1006) {
                FUN_00f47380((unsigned int)(t1022));
            }
        }
        if (v_l17 == (unsigned char)(t1006)) {
            return;
        }
        t1034 = (int)((int)g_0168ef0c);
        t1035 = (int)((C_006b55c0*)(t1034))->FUN_006b55c0();
        t1038 = (int)((int)(a4));
        ((C_00429580*)(t1038))->FUN_00429580((unsigned int)((int)g_0146d3b8), (unsigned int)(t1035));
    }
    if (v_l17 != (unsigned char)(t1006)) {
        t1042 = (int)((int)(*(int*)g_016e0d08));
        t1043 = (int)((int)g_0168ef20);
        *(float*)((char*)(t1042) + 64) = (float)(*(float*)((char*)(t1004) + 160));
        t1044 = (int)((C_006b55c0*)(t1043))->FUN_006b55c0();
        t1047 = (int)(t1044);
        if ((unsigned short)*(unsigned short*)((char*)(t1044)) != (unsigned short)(t1006)) {
            do {
                t1047 = (int)(t1047 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1047)) != (unsigned short)(t1006));
        }
        t1048 = (int)(t1047 - t1044);
        t1049 = (int)(t1048 >> (int)1);
        t24 = (int)(t1049 * (int)2);
        t1050 = (int)(t1044 + t24);
        t1051 = (int)((int)(a4));
        ((C_00429580*)(t1051))->FUN_00429580((unsigned int)(t1044), (unsigned int)(t1050));
    }
    return;
}

