// 0x00748530: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_0162eb0c[];
extern "C" unsigned char g_0162eb10[];
extern "C" unsigned char g_0162eb14[];
extern "C" unsigned char g_0162ec4c[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_004ff6d0 { void FUN_004ff6d0(unsigned int); };
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };
extern "C" void __cdecl FUN_006271a0(...);
struct C_0073f540 { int FUN_0073f540(unsigned int, float, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00743fb0(unsigned int, float, unsigned int);

// @ 0x00748530
extern "C" bool __cdecl FUN_00748530(int a4, int a8, float a12, int a16)
{
    int v_l112;
    float t1000;
    float v_l108;
    float t1002;
    int t1004;
    float v_l104;
    float t1005;
    int t1007;
    float v_l100;
    float t1008;
    int t1009;
    int v_l92[9];
    float v_l96;
    unsigned char t5;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    __int64 t2;
    int t1026;
    __int64 t9;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    unsigned char t14;
    int t1034;
    int t1035;
    unsigned char t16;
    int t1036;
    int t1038;
    int t1043;
    unsigned char t20;
    unsigned char t22;
    float t1044;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1056;
    float t1057;
    float t1058;
    float t1060;
    float t1061;
    float t1062;
    float t1065;
    int t1068;
    int t1075;
    int t31;
    int t1078;
    int t1079;
    bool t1084;
    bool t1086;
    bool t1090;
    int t1092;
    int t51;
    float t1099;
    int t1100;
    float t1101;
    int t1103;
    float t1107;
    float t1109;
    int t1111;
    int t1112;
    bool t1119;
    bool t1123;
    t1000 = *(float*)g_0162eb0c;
    v_l108 = t1000;
    t1002 = *(float*)g_0162eb10;
    t1004 = (int)((int)0);
    v_l104 = t1002;
    t1005 = *(float*)g_0162eb14;
    t1007 = (int)((int)0);
    *(unsigned short*)((char*)&v_l112 + 2) = (unsigned short)((unsigned short)(t1004));
    v_l100 = t1005;
    t1008 = 1.0f;
    t1009 = (int)((int)&v_l92);
    *(unsigned short*)&(v_l112) = (unsigned short)((unsigned short)(t1007));
    v_l96 = t1008;
    ((C_0041cb40*)(t1009))->FUN_0041cb40((unsigned int)((int)g_0162ec4c));
    t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 12) & (unsigned char)1);
    if (t5 != (unsigned char)0) {
        t1015 = (int)(*(int*)((char*)((int)(a16))));
        t1017 = (int)(*(int*)((char*)((int)(a16))));
        t1016 = (int)(*(int*)((char*)((int)(a16)) + 4));
        t1018 = (int)(t1017 | t1016);
        if (t1018 != (int)0) {
            t1021 = (int)(((int)(*(int*)((char*)((int)(a4)) + 76))) & t1015);
            t1022 = (int)(((int)(*(int*)((char*)((int)(a4)) + 80))) & t1016);
            t1023 = (int)(t1022 | t1021);
            if (t1023 == (int)0) {
                t1090 = true;
                return (bool)(t1090);
            }
        }
        t2 = (__int64)((__int64)*(__int64*)((char*)((int)(a4)) + 76) & (__int64)*(__int64*)((char*)((int)(a16)) + 8));
        t1026 = (int)(t2);
        t9 = (__int64)((unsigned __int64)t2 >> (int)32);
        t1027 = (int)(t9);
        t1028 = (int)(t1027 | t1026);
        if (t1028 == (int)0) {
            t1029 = (int)(*(int*)((char*)((int)(a16)) + 16));
            if (!(t1029 != (int)0 && (t1030 = (int)((int)(a4) + (int)8), t1031 = (int)((int (__cdecl*)(int))(t1029))((int)(t1030)), (unsigned char)(t1031) == (unsigned char)0))) {
                t14 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a16)) + 21) & (unsigned char)1);
                if (t14 != (unsigned char)0 && (t1034 = (int)(*(int*)((char*)((int)(a4)) + 12)), t1035 = (int)((unsigned int)(t1034) >> (int)8), t16 = (unsigned char)((unsigned char)(t1035) & (unsigned char)1), t16 != (unsigned char)0)) {
                    t1036 = (int)(*(unsigned char*)((char*)((int)(a4)) + 101));
                } else {
                    t1036 = (int)(*(unsigned char*)((char*)((int)(a16)) + 20));
                }
                t1038 = (int)((int)&v_l112);
                ((C_00537dc0*)(t1038))->FUN_00537dc0((unsigned int)(((int)((int)(a4) + (int)16))));
                t1043 = (int)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 12)))) >> (int)7);
                t20 = (unsigned char)((unsigned char)(t1043) & (unsigned char)1);
                if (t20 != (unsigned char)0 || (t22 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a16)) + 21) & (unsigned char)2), t22 != (unsigned char)0)) {
                    t1044 = 1.0f;
                    *(unsigned short*)((char*)&v_l112 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l112 + 2)) + (unsigned short)1);
                    v_l96 = t1044;
                }
                t1046 = *(float*)((char*)((int)(a8)) + 8);
                t1047 = *(float*)((char*)((int)(a8)) + 4);
                t1048 = *(float*)((char*)((int)(a8)));
                t1049 = *(float*)((char*)((int)(a4)) + 116);
                t1051 = (t1049 * v_l96) + a12;
                t1052 = t1046;
                t1053 = t1052 - v_l100;
                t1054 = t1053;
                t1056 = t1047;
                t1057 = t1056 - v_l104;
                t1058 = t1057;
                t1060 = t1048;
                t1061 = t1060 - v_l108;
                t1062 = t1061;
                t1065 = t1051;
                if ((t1065 * t1051) > (((t1054 * t1053) + (t1058 * t1057)) + (t1062 * t1061))) {
                    int v_l56[14];
                    if (!((t1036 < (int)3 || (t1068 = (int)(*(int*)((char*)((int)(a4)) + 156)), t1068 == (int)0)) || (int)*(int*)((char*)(t1068) + 204) == (int)0)) {
                        FUN_006271a0((unsigned int)(((int)((int)&v_l56))), (unsigned int)(((int)((int)(a4) + (int)228))), (unsigned int)(((int)((int)&v_l112))));
                        t1075 = (int)(*(int*)((char*)((int)(a4)) + 156));
                        t31 = (int)(((int)(((unsigned char)((int)(t1036) == (int)((int)3))))));
                        t1078 = (int)((int)&v_l56);
                        t1079 = (int)((C_0073f540*)(t1075))->FUN_0073f540((unsigned int)((int)(a8)), a12, (unsigned int)(t1078), (unsigned int)(t31));
                        t1084 = ((int)((unsigned char)(t1079)) == (int)((int)0));
                        t1086 = t1084;
                        return t1086;
                    }
                    if (t1036 >= (int)2) {
                        t1092 = (int)(*(int*)((char*)((int)(a4)) + 172));
                        if (t1092 != (int)0) {
                            if ((int)*(int*)((char*)(t1092) + 204) != (int)0) {
                                FUN_006271a0((unsigned int)(((int)((int)&v_l56))), (unsigned int)(((int)((int)(a4) + (int)228))), (unsigned int)(((int)((int)&v_l112))));
                                t1075 = (int)(*(int*)((char*)((int)(a4)) + 172));
                                t31 = (int)((int)1);
                                t51 = (int)((int)&v_l56);
                                t1079 = (int)((C_0073f540*)(t1075))->FUN_0073f540((unsigned int)((int)(a8)), a12, (unsigned int)(t51), (unsigned int)(t31));
                                t1084 = ((int)((unsigned char)(t1079)) == (int)((int)0));
                                t1086 = t1084;
                                return t1086;
                            }
                        }
                    }
                    if (t1036 >= (int)1) {
                        t1099 = *(float*)((char*)((int)(a4)) + 120);
                        t1100 = (int)((int)(a4) + (int)120);
                        if (!(t1099 > (float)*(float*)((char*)(t1100) + 12))) {
                            float v_l128;
                            int v_l124[3];
                            t1101 = a12;
                            t1103 = (int)((int)&v_l112);
                            *(float*)&v_l124[0] = t1048;
                            (*(float*)&v_l124[1]) = t1047;
                            (*(float*)&v_l124[2]) = t1046;
                            v_l128 = t1101;
                            ((C_004ff6d0*)(t1103))->FUN_004ff6d0((unsigned int)(((int)((int)&v_l124))));
                            t1107 = v_l96;
                            if (!(t1107 == 1.0f)) {
                                t1109 = a12;
                                v_l128 = (t1109 / t1107);
                            }
                            t1111 = (int)((int)&v_l124);
                            t1112 = (int)FUN_00743fb0((unsigned int)(t1111), v_l128, (unsigned int)(t1100));
                            return ((((int)((unsigned char)(t1112)) == (int)((int)0))));
                        }
                    }
                    t1123 = false;
                    return (bool)(t1123);
                }
            }
        }
    }
    t1090 = true;
    return (bool)(t1090);
}
