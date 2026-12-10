// 0x0104ff10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0104f2a0/s0104f2a0.cpp, src/game/SPGonzago/SPToolManager.cpp.
struct C_00bc3190 { __int64 FUN_00bc3190(); };
struct C_00feba90 { int FUN_00feba90(); };
struct C_0104fe50 { int FUN_0104fe50(); };
struct C_0104feb0 { int FUN_0104feb0(); };

extern "C" int __fastcall FUN_0104ff10(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    float t1017;
    float t1018;
    int t1019;
    int t1020;
    __int64 t1021;
    int t1026;
    int t1028;
    int t1029;
    int t1030;
    float t1033;
    float t1034;
    int t1035;
    int t1036;
    __int64 t1037;
    int t1042;
    float t1044;
    float t1045;
    int t1046;
    int t1049;
    int t1053;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1004 = (int)((int)(self));
    t1005 = (int)((C_0104fe50*)((int)(self)))->FUN_0104fe50();
    if ((unsigned char)(t1005) == (unsigned char)0) {
        t1008 = (int)(t1004);
        t1009 = (int)((C_0104feb0*)(t1008))->FUN_0104feb0();
        if ((unsigned char)(t1009) == (unsigned char)0) {
            t1012 = (int)(t1004 + (int)136);
            t1013 = (int)(t1012);
            t1014 = (int)((C_00feba90*)(t1013))->FUN_00feba90();
            il2c_f1 = 0;
            il2c_f2 = 0;
            il2c_f3 = 0;
            il2c_f4 = 0;
            do {
                if ((unsigned char)(t1014) != (unsigned char)0) {
                    t1017 = (float)(*(float*)((char*)(t1004) + 448));
                    t1018 = (float)(t1017 * (float)(1000.0f));
                    t1019 = (int)(t1018);
                    if (t1019 < (int)0) {
                        t1019 = (int)((int)(-1));
                    }
                    t1020 = (int)(t1012);
                    t1021 = (__int64)((C_00bc3190*)(t1020))->FUN_00bc3190();
                    t1026 = (int)(t1019);
                    if ((unsigned __int64)(t1021) < (unsigned __int64)(t1026)) {
                        break;
                    }
                }
                t1028 = (int)(t1004 + (int)168);
                t1029 = (int)(t1028);
                t1030 = (int)((C_00feba90*)(t1029))->FUN_00feba90();
                if ((unsigned char)(t1030) == (unsigned char)0) {
                    il2c_f1 = 1;
                    break;
                }
                t1033 = (float)(*(float*)((char*)(t1004) + 452));
                t1034 = (float)(t1033 * (float)(1000.0f));
                t1035 = (int)(t1034);
                if (t1035 < (int)0) {
                    t1035 = (int)((int)(-1));
                }
                t1036 = (int)(t1028);
                t1037 = (__int64)((C_00bc3190*)(t1036))->FUN_00bc3190();
                t1042 = (int)(t1035);
                if ((unsigned __int64)(t1037) >= (unsigned __int64)(t1042)) {
                    il2c_f2 = 1;
                    break;
                }
                t1044 = (float)(*(float*)((char*)(t1004) + 452));
                t1045 = (float)(t1044 * (float)(1000.0f));
                t1046 = (int)(t1045);
                if (t1046 < (int)0) {
                    il2c_f3 = 1;
                    break;
                }
                if (t1046 == (int)(-1)) {
                    il2c_f4 = 1;
                    break;
                }
            } while (0);
            if (il2c_f4 == 0) {
                if (il2c_f3 == 0) {
                    if (il2c_f2 == 0) {
                        if (il2c_f1 == 0) {
                            t1049 = (int)((int)1);
                            return (int)(t1049);
                        }
                    }
                }
            }
        }
    }
    t1053 = (int)((int)0);
    return (int)(t1053);
}

