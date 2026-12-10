// 0x0065be20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0065af90/s0065af90.cpp, src/game/SPEditors/SPUIAssetWebBrowser.cpp.
extern "C" unsigned char g_0152658c[];
struct C_0041dfc0 { int FUN_0041dfc0(unsigned int, unsigned int); };
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00579a90 { void FUN_00579a90(unsigned int); };
struct C_00608340 { int FUN_00608340(unsigned int, unsigned int); };
struct C_0065bce0 { int FUN_0065bce0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __cdecl FUN_0065be20(int a4, int a8)
{
    int t1002;
    int v_l32[4];
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    int v_l16[4];
    int t1022;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    bool t1044;
    int t1046;
    int t1047;
    int t1048;
    bool t1052;
    t1002 = (int)((int)&v_l32);
    (*(int*)&v_l32[0]) = (int)((int)0);
    (*(int*)&v_l32[1]) = (int)((int)0);
    (*(int*)&v_l32[2]) = (int)((int)0);
    ((C_00579a90*)(t1002))->FUN_00579a90((unsigned int)((int)(a4)));
    t1007 = (int)((int)&v_l32);
    t1008 = (int)((C_00608340*)(t1007))->FUN_00608340((unsigned int)((int)((int)(*(int*)g_0152658c))), (unsigned int)((int)0));
    t1011 = (int)((*(int*)&v_l32[0]));
    if (t1008 != (int)(-1)) {
        t1012 = (int)((int)&v_l32);
        t1013 = (int)((C_0041dfc0*)(t1012))->FUN_0041dfc0((unsigned int)((int)47), (unsigned int)((int)(-1)));
        if (t1013 != (int)(-1)) {
            t1016 = (int)((*(int*)&v_l32[1]));
            t1017 = (int)(t1016 - t1011);
            t1018 = (int)(t1013 + (int)1);
            t1019 = (int)(t1017 >> (int)1);
            if ((unsigned int)(t1018) < (unsigned int)(t1019)) {
                t1021 = (int)((int)&v_l16);
                t1022 = (int)((C_0065bce0*)(t1021))->FUN_0065bce0((unsigned int)((int)((int)&v_l32)), (unsigned int)(t1018), (unsigned int)((int)(-1)));
                if (t1022 != (int)(a8)) {
                    ((C_00423650*)((int)(a8)))->FUN_00423650((unsigned int)((int)(*(int*)((char*)(t1022)))), (unsigned int)((int)(*(int*)((char*)(t1022) + 4))));
                }
                t1031 = (int)((*(int*)&v_l16[2]));
                t1032 = (int)((*(int*)&v_l16[0]));
                t1033 = (int)(t1031 - t1032);
                t1034 = (int)(t1033 & (int)(-2));
                if (t1034 > (int)2) {
                    if (t1032 != (int)0) {
                        FUN_00f47380((unsigned int)(t1032));
                    }
                }
                t1038 = (int)((*(int*)&v_l32[2]));
                t1039 = (int)(t1038 - t1011);
                t1040 = (int)(t1039 & (int)(-2));
                if (t1040 > (int)2) {
                    if (t1011 != (int)0) {
                        FUN_00f47380((unsigned int)(t1011));
                    }
                }
                t1044 = true;
                return (bool)(t1044);
            }
        }
    }
    t1046 = (int)((*(int*)&v_l32[2]));
    t1047 = (int)(t1046 - t1011);
    t1048 = (int)(t1047 & (int)(-2));
    if (t1048 > (int)2) {
        if (t1011 != (int)0) {
            FUN_00f47380((unsigned int)(t1011));
        }
    }
    t1052 = false;
    return (bool)(t1052);
}

