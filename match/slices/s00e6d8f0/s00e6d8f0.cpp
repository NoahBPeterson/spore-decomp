// 0x00e6d8f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e6cbd0/s00e6cbd0.cpp, src/game/SPGonzago/SPCellGame.cpp.
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_016ae800[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c08[];
struct C_00743b50 { void FUN_00743b50(); };
struct C_00b72160 { int FUN_00b72160(); };
struct C_00b72210 { int FUN_00b72210(unsigned int); };
extern "C" int __cdecl FUN_00e4cc40(...);
struct C_00e51930 { void FUN_00e51930(); };
extern "C" void __cdecl FUN_00e5cb60(...);
extern "C" void __cdecl FUN_00e5ce90(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, il2c_bv12);
extern "C" double __cdecl FUN_00e6d200(...);
struct C_00e82130 { int FUN_00e82130(); };

extern "C" void __cdecl FUN_00e6d8f0(int a4, int a8)
{
    int t1006;
    int t1007;
    int t1010;
    int v_l4;
    int t1011;
    int t1016;
    int t1017;
    int t1020;
    int v_l8;
    int t1021;
    int t1025;
    float t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    unsigned char t1049;
    int t1051;
    int t1052;
    int t1056;
    int t1057;
    int t26;
    int t1071;
    int t1072;
    int t1085;
    int t1089;
    t1006 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)28);
    t1007 = (int)((C_00b72210*)(t1006))->FUN_00b72210((unsigned int)((int)(a4)));
    t1010 = (int)((int)&v_l4);
    t1011 = (int)(t1007);
    ((C_00743b50*)(t1010))->FUN_00743b50();
    t1016 = (int)((int)&v_l4);
    t1017 = (int)FUN_00e4cc40((unsigned int)(((int)(*(int*)((char*)(t1011) + 264)))), (unsigned int)(t1016));
    t1020 = (int)((int)&v_l8);
    t1021 = (int)(t1017);
    ((C_00743b50*)(t1020))->FUN_00743b50();
    t1025 = (int)(*(int*)((char*)(t1021)));
    FUN_00e4cc40((unsigned int)(t1025), (unsigned int)(((int)((int)&v_l8))));
    t1030 = *(float*)((char*)(t1011) + 88);
    if (t1030 >= 2.0f) {
        t1031 = (int)((int)3);
    } else if (t1030 >= 1.0f) {
        t1031 = (int)((int)2);
    } else if (t1030 >= 0.3f) {
        t1031 = (int)((int)1);
    } else {
        t1031 = (int)((int)0);
    }
    *(int*)((char*)(t1011) + 588) = (int)(t1031);
    do {
        if (t1031 != (int)0) {
            if (((int)(*(int*)((char*)(t1011) + 860))) == (int)*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 16636)) {
                if ((int)(*(int*)((char*)(t1021) + 180)) != (int)0) {
                    t1034 = (int)(*(int*)((char*)(t1021) + 180));
                    if (t1034 != (int)5) {
                        int v_l12;
                        t1037 = (int)((int)&v_l12);
                        t1038 = (int)(t1011 + (int)596);
                        v_l12 = (int)(t1038);
                        FUN_00e5cb60((unsigned int)((int)g_016ae800), (unsigned int)(t1037), (unsigned int)(((int)(t1011 + (int)72))), (unsigned int)(((int)(t1011 + (int)144))), (unsigned int)((int)(a4)), (unsigned int)(t1031), (unsigned int)((int)0));
                        t1042 = (int)(v_l12);
                        t1043 = (int)(t1042 - t1038);
                        t1044 = (int)((unsigned int)(t1043) >> (int)2);
                        *(int*)((char*)(t1011) + 592) = (int)(t1044);
                        break;
                    }
                }
            }
        }
        *(int*)((char*)(t1011) + 592) = (int)((int)1);
        *(int*)((char*)(t1011) + 596) = (int)((int)(-1));
    } while (0);
    t1049 = (unsigned char)((int)(((int)(*(int*)((char*)(t1011) + 860)))) != (int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 16636)));
    t1051 = (int)((int)(t1049));
    t1052 = (int)((C_00b72160*)(((int)(((int)((int)(*(int*)g_016b3c08))) + (int)360))))->FUN_00b72160();
    *(int*)((char*)(t1011) + 584) = (int)(t1052);
    t1056 = (int)(((int)((int)(*(int*)g_016b3c08))) + (int)360);
    t1057 = (int)((C_00b72210*)(t1056))->FUN_00b72210((unsigned int)(t1052));
    t26 = (int)(t1011 + (int)252);
    FUN_00e5ce90((unsigned int)(t1057), (unsigned int)(((int)(*(int*)((char*)(t1011))))), (unsigned int)(t1051), (unsigned int)(((int)(*(int*)((char*)(t1021))))), (unsigned int)((int)(a8)), (*(il2c_bv12*)(t26)));
    t1071 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)28);
    t1072 = (int)((C_00b72210*)(t1071))->FUN_00b72210((unsigned int)((int)(a4)));
    FUN_00e6d200((unsigned int)(t1072), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)(((int)(*(int*)((char*)(t1072) + 432)))));
    if (((int)(*(int*)((char*)(t1011) + 860))) == (int)*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 16640)) {
        if ((int)*(int*)((char*)(((int)((int)(*(int*)g_016b3c08)))) + 90708) < (int)16) {
            ((C_00e51930*)(((int)((int)(*(int*)g_016b3c04)))))->FUN_00e51930();
        }
    }
    t1085 = (int)((int)&v_l8);
    ((C_00e82130*)(t1085))->FUN_00e82130();
    t1089 = (int)((int)&v_l4);
    ((C_00e82130*)(t1089))->FUN_00e82130();
    return;
}
