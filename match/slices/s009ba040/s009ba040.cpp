// 0x009ba040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009b95d0/s009b95d0.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" unsigned char g_015509e4[];
extern "C" unsigned char g_015509e8[];
struct C_0097e850 { int FUN_0097e850(); };
struct C_009b95d0 { void FUN_009b95d0(unsigned int, unsigned int, float, float); };
struct C_009b9ac0 { void FUN_009b9ac0(unsigned int, unsigned int, float); };
struct C_00ff3ba0 { int FUN_00ff3ba0(); };

extern "C" void __fastcall FUN_009ba040(char* self, int edx_unused, float a4, float a8)
{
    float t1000;
    int t1003;
    int v_l8;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1016;
    int v_l4;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    float t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    unsigned char t10;
    int t1053;
    int t1056;
    t1000 = (float)((float)(1.0e-6f));
    t1003 = (int)((int)(self));
    v_l8 = (int)(t1003);
    if (!(t1000 > (float)(a4))) {
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 610) != (unsigned char)0) {
            t1004 = (int)(t1003 + (int)5560);
            t1005 = (int)((C_0097e850*)(t1004))->FUN_0097e850();
            t1008 = (int)(*(int*)((char*)(t1005) + 4));
            t1009 = (int)(t1008 - (int)*(int*)((char*)(t1005)));
            t1016 = (int)(t1009 / (int)260);
            if (t1016 > (int)0) {
                *(int*)&(a4) = (int)((int)0);
                v_l4 = (int)(t1016);
                do {
                    t1020 = (int)(t1003 + (int)5560);
                    t1021 = (int)((C_0097e850*)(t1020))->FUN_0097e850();
                    t1024 = (int)(*(int*)((char*)(t1021)));
                    t1025 = (int)(t1024 + (int)(*(int*)&a4));
                    t1026 = (int)(t1025);
                    t1027 = (int)((C_00ff3ba0*)(t1026))->FUN_00ff3ba0();
                    t1030 = (int)(*(int*)((char*)(t1027) + 4));
                    t1031 = (int)(t1030 - (int)*(int*)((char*)(t1027)));
                    t1039 = (int)(t1031 / (int)56);
                    if (t1039 > (int)0) {
                        t1040 = (int)((int)0);
                        t1041 = (int)(t1039);
                        do {
                            t1042 = (int)(t1025);
                            t1043 = (int)((C_00ff3ba0*)(t1042))->FUN_00ff3ba0();
                            t1046 = (int)(*(int*)((char*)(t1043)));
                            t1049 = (int)(t1046 + t1040);
                            t1047 = (int)(*(int*)((char*)(t1049)));
                            t1048 = (float)(*(float*)((char*)(t1047) + 76));
                            if (t1048 > (float)(0.0f)) {
                                t1050 = (int)(*(int*)((char*)(t1047)));
                                t1051 = (int)(*(int*)((char*)(t1050) + 336));
                                t1052 = (int)((unsigned int)(t1051) >> (int)4);
                                t10 = (unsigned char)((unsigned char)(t1052) & (unsigned char)1);
                                if (t10 == (unsigned char)0) {
                                    if ((int)(*(int*)g_015509e4) != (int)0) {
                                        t1053 = (int)(v_l8);
                                        ((C_009b95d0*)(t1053))->FUN_009b95d0((unsigned int)(t1049), (unsigned int)(t1025), (float)((float)(a8)), (float)((float)1));
                                    }
                                    if ((int)(*(int*)g_015509e8) != (int)0) {
                                        t1056 = (int)(v_l8);
                                        ((C_009b9ac0*)(t1056))->FUN_009b9ac0((unsigned int)(t1049), (unsigned int)(t1025), (float)((float)(a8)));
                                    }
                                }
                            }
                            t1040 = (int)(t1040 + (int)56);
                            t1041 = (int)(t1041 - (int)1);
                        } while (t1041 != (int)0);
                        t1003 = (int)(v_l8);
                    }
                    *(int*)&(a4) = (int)((int)(*(int*)&a4) + (int)260);
                    v_l4 = (int)(v_l4 - (int)1);
                } while (v_l4 != (int)0);
            }
        }
    }
    return;
}
