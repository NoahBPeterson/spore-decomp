// 0x00898820: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct C_00888220 { int FUN_00888220(unsigned int); };
struct C_00888240 { int FUN_00888240(); };
struct C_00888ef0 { int FUN_00888ef0(unsigned int); };
struct C_0088f790 { void FUN_0088f790(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00898390 { float FUN_00898390(unsigned int); };

// @ 0x00898820
extern "C" void __fastcall FUN_00898820(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int v_l76[2];
    int t1012;
    int v_l36[9];
    float t1016;
    float v_l84;
    float t1017;
    float v_l88;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    float t1033;
    int t1039;
    int t1040;
    int t1041;
    int v_l68[8];
    int t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    float t37;
    float v_l80;
    float t1056;
    t1004 = (int)((int)(self));
    int& il2c_rs = t1004;
    t1005 = (int)(*(int*)((char*)(il2c_rs) + 1056));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(il2c_rs) + 1052));
    t1007 = (int)((int)0);
    t1008 = (int)(t1006 >> (int)1);
    if (t1008 == (int)0) {
        return;
    }
    t1009 = (int)(*(volatile int*)((char*)(il2c_rs) + 1052));
    t1011 = (int)((int)&v_l76);
    t1012 = (int)((int)&v_l36);
    (*(int*)&v_l76[0]) = (int)(t1009);
    (*(int*)&v_l76[1]) = (int)(t1008);
    ((C_0088f790*)(t1012))->FUN_0088f790((unsigned int)(t1011), (unsigned int)((int)1), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)((int)(-1)));
    t1016 = *(float*)((char*)(il2c_rs) + 960);
    v_l84 = t1016;
    t1017 = (float)0;
    (*(int*)&v_l36[7]) = (int)(t1007);
    (*(int*)&v_l36[8]) = (int)(t1007);
    v_l88 = t1017;
    if ((unsigned char)*(unsigned char*)((char*)(il2c_rs) + 972) != (unsigned char)(t1007)) {
        t1018 = (int)((int)0);
    } else {
        t1019 = (int)(*(int*)((char*)(il2c_rs) + 844));
        t1018 = (int)((int)4);
        if (t1019 != (int)1) {
            t1018 = (int)(t1019);
        }
    }
    for (;;) {
        t1020 = (int)((int)&v_l36);
        t1021 = (int)((C_00888ef0*)(t1020))->FUN_00888ef0((unsigned int)((int)14));
        if (t1021 != (int)0) {
            t1024 = (int)(*(int*)((char*)(il2c_rs) + 1156));
            t1025 = (int)(t1024 - (int)*(int*)((char*)(il2c_rs) + 1152));
            t1026 = (int)(t1025 >> (int)2);
            if ((unsigned int)(t1021) < (unsigned int)(t1026)) {
                t1027 = (int)(*(volatile int*)((char*)(il2c_rs) + 1152));
                t1028 = (int)(*(int*)((char*)(t1027) + (t1021)*4));
            } else {
                t1029 = (int)(*(int*)((char*)(il2c_rs) + 1096));
                t1030 = (int)(t1029 - (int)*(int*)((char*)(il2c_rs) + 1092));
                t1028 = (int)(t1030 >> (int)1);
            }
            if ((unsigned int)(t1028) > (unsigned int)0) {
                t1028 = (int)(t1028 - (int)1);
            }
            t1031 = (int)(*(int*)((char*)(il2c_rs) + 1132));
            t1032 = (int)(t1028 * (int)32);
            t1033 = *(float*)((char*)(t1032) + t1031 + 12);
            t1017 = (float)(t1033 + (float)*(float*)((char*)(t1032) + t1031 + 4));
        } else {
            t1017 = (float)0;
        }
        if (!(t1017 > v_l84) || t1018 == (int)0) {
            if (t1021 == t1008 || (*(int*)&v_l36[8]) != (int)8) {
                t1007 = (int)(t1021);
                v_l88 = t1017;
                if ((unsigned int)(t1021) < (unsigned int)(t1008)) {
                    continue;
                }
                *(int*)((char*)(il2c_rs) + 1192) = (int)(t1021);
                *(int*)((char*)(il2c_rs) + 1044) = (int)((int)0);
                *(float*)((char*)(il2c_rs) + 1200) = t1017;
                return;
            }
        } else {
            if (t1018 == (int)3) {
                *(int*)((char*)(il2c_rs) + 1192) = (int)(t1021);
            } else {
                if (t1018 != (int)2) {
                    if (t1018 != (int)4 || t1007 != (int)0) {
                        if ((unsigned int)(t1007) > (unsigned int)0) {
                            *(int*)((char*)(il2c_rs) + 1192) = (int)(t1007);
                            t1017 = v_l88;
                            *(float*)((char*)(il2c_rs) + 1200) = t1017;
                            *(int*)((char*)(il2c_rs) + 1044) = (int)((int)1);
                            return;
                        }
                        t1017 = (float)0;
                        *(int*)((char*)(il2c_rs) + 1192) = (int)((int)0);
                        *(int*)((char*)(il2c_rs) + 1044) = (int)((int)0);
                        *(float*)((char*)(il2c_rs) + 1200) = t1017;
                        return;
                    }
                }
                t1039 = (int)(t1021);
                t1040 = (int)((int)&v_l76);
                t1041 = (int)((int)&v_l68);
                v_l88 = t1017;
                ((C_0088f790*)(t1041))->FUN_0088f790((unsigned int)(t1040), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)(-1)));
                t1045 = (int)((int)&v_l68);
                (*(int*)&v_l68[7]) = (int)((int)0);
                t1021 = (int)((C_00888220*)(t1045))->FUN_00888220((unsigned int)(t1007));
                if ((unsigned int)(t1007) >= (unsigned int)(t1008)) {
                    *(int*)((char*)(il2c_rs) + 1044) = (int)((int)1);
                    return;
                }
                for (;;) {
                    t1048 = (int)((int)&v_l68);
                    t1049 = (int)((C_00888240*)(t1048))->FUN_00888240();
                    t1052 = (int)(t1049);
                    t1053 = (int)(il2c_rs);
                    t37 = (float)((C_00898390*)(t1053))->FUN_00898390((unsigned int)(t1052));
                    v_l80 = t37;
                    if (t37 > v_l84) {
                        break;
                    }
                    t1056 = v_l80;
                    t1039 = (int)(t1052);
                    v_l88 = t1056;
                }
                *(int*)((char*)(il2c_rs) + 1192) = (int)(t1039);
                t1017 = v_l88;
            }
            *(float*)((char*)(il2c_rs) + 1200) = t1017;
            *(int*)((char*)(il2c_rs) + 1044) = (int)((int)1);
            return;
        }
        break;
    }
    *(int*)((char*)(il2c_rs) + 1192) = (int)(t1021);
    *(int*)((char*)(il2c_rs) + 1044) = (int)((int)1);
    *(float*)((char*)(il2c_rs) + 1200) = t1017;
    return;
}
