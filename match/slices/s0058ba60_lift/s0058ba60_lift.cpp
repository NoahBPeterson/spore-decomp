// 0x0058ba60: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};

struct C_0043a830 { void FUN_0043a830(unsigned int); };
struct C_0047e6c0 { int FUN_0047e6c0(); };
extern "C" int __cdecl FUN_004a60a0(...);
extern "C" int __cdecl FUN_004a6120(...);
extern "C" void __cdecl FUN_004a6640(...);
extern "C" void __cdecl FUN_004a6660(...);
extern "C" int __cdecl FUN_004aa030(...);
struct C_004accb0 { int FUN_004accb0(unsigned int); };
struct C_004accf0 { int FUN_004accf0(); };
struct C_005724a0 { void FUN_005724a0(); };
struct C_00573970 { void FUN_00573970(); };
struct C_00573a60 { int FUN_00573a60(float, float); };
struct C_00573c00 { void FUN_00573c00(unsigned int, unsigned int); };
struct C_00573d70 { void FUN_00573d70(unsigned int, unsigned int); };
struct C_00577dd0 { void FUN_00577dd0(); };
struct C_0057af00 { void FUN_0057af00(unsigned int, float, float, unsigned int); };
struct C_005810a0 { void FUN_005810a0(); };
struct C_005820a0 { void FUN_005820a0(); };
struct C_00586960 { void FUN_00586960(); };
struct C_005ca920 { int FUN_005ca920(); };

// @ 0x0058ba60
extern "C" bool __fastcall FUN_0058ba60(char* self, int edx_unused, float a4, float a8, int a12, int a16)
{
    int t1002;
    unsigned char v_l29;
    float t4;
    float t6;
    float t7;
    float t11;
    int t1007;
    int t1008;
    float t1011;
    int t1012;
    int t1016;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1027;
    float t1029;
    int t1031;
    int t1037;
    int t1040;
    int t1044;
    int t1045;
    int t1049;
    int t1058;
    int v_l28[7];
    int t1059;
    int t1064;
    int t1067;
    int t1068;
    int t1069;
    unsigned char t47;
    int t1070;
    int t1071;
    int t1075;
    bool t1081;
    int t1083;
    bool t1089;
    int t1091;
    int t1092;
    int t1095;
    int t1096;
    int t1099;
    int t1103;
    int t1104;
    unsigned char t65;
    int t1105;
    int t1106;
    unsigned char t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1116;
    int t1118;
    int t1122;
    int t1123;
    float t1127;
    int t1128;
    int t1131;
    int t1132;
    int t1135;
    int t1139;
    int t1142;
    int t1148;
    int t1151;
    int t1157;
    int t1158;
    unsigned char t104;
    unsigned char t1159;
    int t1160;
    int t1161;
    unsigned char t107;
    unsigned char t1162;
    unsigned char t1163;
    bool t1166;
    t1002 = (int)((int)(self));
    v_l29 = (unsigned char)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 1138) != (unsigned char)0) {
        t4 = (float)((((unsigned int)(a16)) * 0.001f) + (float)*(float*)((char*)(t1002) + 1140));
        *(float*)((char*)(t1002) + 1140) = t4;
        if (t4 >= (float)*(float*)((char*)(t1002) + 1144) || (t6 = (float)(a4 - (float)*(float*)((char*)(t1002) + 1152)), t7 = (float)(a8 - (float)*(float*)((char*)(t1002) + 1156)), t11 = (float)sqrt((double)(t6 * t6 + t7 * t7)), t11 > (float)*(float*)((char*)(t1002) + 1148))) {
            ((C_00586960*)((int)(self)))->FUN_00586960();
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 56) == (unsigned char)0) {
        return true;
    }
    *(unsigned char*)((char*)(t1002) + 56) = (unsigned char)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 901) != (unsigned char)0) {
        if ((int)*(int*)((char*)(t1002) + 796) == (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 1236) == (unsigned char)0) {
                t1007 = (int)(t1002);
                t1008 = (int)((C_00573a60*)(t1007))->FUN_00573a60(a4, a8);
                if ((unsigned char)(t1008) != (unsigned char)0) {
                    t1011 = (float)0;
                    t1012 = (int)(t1002);
                    *(float*)((char*)(t1002) + 104) = t1011;
                    ((C_00577dd0*)(t1012))->FUN_00577dd0();
                    t1016 = (int)(t1002);
                    ((C_00573970*)(t1016))->FUN_00573970();
                }
            } else {
                t1020 = a8;
                t1021 = (float)(t1020 - (float)*(float*)((char*)(t1002) + 1156));
                t1022 = a4;
                t1023 = (float)(t1022 - (float)*(float*)((char*)(t1002) + 1152));
                t1024 = *(float*)((char*)(t1002) + 1160);
                t1025 = t1021;
                t1027 = t1023;
                t1029 = t1024;
                t1011 = t1029 * t1024;
                if (((t1025 * t1021) + (t1027 * t1023)) > t1011) {
                    t1031 = (int)(t1002);
                    ((C_005724a0*)(t1031))->FUN_005724a0();
                }
            }
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 1138) == (unsigned char)0) {
        t1037 = (int)(*(int*)((char*)(t1002) + 796));
        switch ((unsigned int)(t1037)) {
          case 1:
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 753) != (unsigned char)((int)0)) {
                t1166 = true;
                return (bool)(t1166);
            }
            t1040 = (int)(t1002 + (int)924);
            ((C_005810a0*)(t1040))->FUN_005810a0();
            t1044 = (int)(*(int*)((char*)(t1002) + 152));
            t1045 = (int)((int)0);
            t1049 = (int)((C_004accf0*)(t1044))->FUN_004accf0();
            if (t1049 > (int)0) {
                do {
                    ((C_0043a830*)((int)((C_004accb0*)((int)(*(int*)((char*)(t1002) + 152))))->FUN_004accb0((unsigned int)(t1045))))->FUN_0043a830((unsigned int)((int)0));
                    t1045 = (int)(t1045 + (int)1);
                } while (t1045 < t1049);
            }
            t1058 = (int)((int)&v_l28);
            t1059 = (int)(t1002);
            ((C_0057af00*)(t1059))->FUN_0057af00((unsigned int)(t1058), a4, a8, (unsigned int)((int)1));
            *(int*)((char*)(t1002) + 60) &= (int)(-2);
            if (((int)(*(int*)((char*)(t1002) + 964))) == (int)0 || (t1064 = (int)((C_005ca920*)(((int)(*(int*)((char*)(t1002) + 964)))))->FUN_005ca920(), (unsigned char)(t1064) == (unsigned char)0)) {
                t1166 = true;
                return (bool)(t1166);
            }
            t1067 = (int)((*(int*)&v_l28[0]));
            *(int*)((char*)(t1002) + 60) += (int)1;
            if (t1067 != (int)0) {
                t1068 = (int)(*(int*)((char*)(t1067) + 3528));
                t1069 = (int)((unsigned int)(t1068) >> (int)3);
                t47 = (unsigned char)((unsigned char)(t1069) & (unsigned char)1);
                if (t47 == (unsigned char)0) {
                    t1070 = (int)((*(int*)&v_l28[6]));
                    t1071 = (int)(t1002);
                    ((C_00573c00*)(t1071))->FUN_00573c00((unsigned int)(t1067), (unsigned int)(t1070));
                    if ((int)*(int*)((char*)(t1002) + 204) != (int)0) {
                        t1075 = (int)(t1002);
                        ((C_005820a0*)(t1075))->FUN_005820a0();
                        t1081 = true;
                        return (bool)(t1081);
                    }
                }
            }
            t1083 = (int)(t1002);
            ((C_00573c00*)(t1083))->FUN_00573c00((unsigned int)((int)0), (unsigned int)((int)(-1)));
            t1089 = true;
            return (bool)(t1089);
          case 0:
            if ((int)*(int*)((char*)(t1002) + 328) == (int)0) {
                if ((int)*(int*)((char*)(t1002) + 52) == (int)0) {
                    t1091 = (int)(*(int*)((char*)(t1002) + 228));
                    t1092 = (int)(*(int*)((char*)(t1002) + 204));
                    do {
                        if (t1091 != (int)0) {
                            if (t1092 == (int)0) {
                                t1095 = (int)(t1091);
                                t1096 = (int)((il2c_vc0*)(t1095))->s4();
                                if (t1096 != (int)84839971) {
                                    break;
                                }
                                t1099 = (int)(t1091);
                                t1092 = (int)((C_0047e6c0*)(t1099))->FUN_0047e6c0();
                            }
                        }
                        if (t1092 != (int)0) {
                            t1103 = (int)(*(int*)((char*)(t1092) + 3528));
                            t1104 = (int)((unsigned int)(t1103) >> (int)1);
                            t65 = (unsigned char)((unsigned char)(t1104) & (unsigned char)1);
                            if (t65 != (unsigned char)0) {
                                t1092 = (int)((int)0);
                            }
                        }
                    } while (0);
                    t1105 = (int)((int)&v_l28);
                    t1106 = (int)(t1002);
                    ((C_0057af00*)(t1106))->FUN_0057af00((unsigned int)(t1105), a4, a8, (unsigned int)((int)0));
                    t1110 = (unsigned char)((*(unsigned char*)&v_l28[5]));
                    v_l29 = (unsigned char)(t1110);
                    t1111 = (int)((*(int*)&v_l28[1]));
                    if (t1111 != (int)0 && (t1112 = (int)(t1111 + (int)100), (int)*(int*)((char*)(t1112)) != (int)0)) {
                        t1113 = (int)FUN_004aa030((unsigned int)(t1112));
                        _ReadWriteBarrier();
                        t1116 = (int)(t1113);
                    } else {
                        _ReadWriteBarrier();
                        t1116 = (int)((int)0);
                    }
                    t1118 = (int)(t1002);
                    ((C_00573d70*)(t1118))->FUN_00573d70((unsigned int)(t1116), (unsigned int)((int)1));
                    t1122 = (int)((*(int*)&v_l28[0]));
                    if ((int)*(int*)((char*)(t1002) + 228) == (int)0) {
                        t1123 = (int)(t1002);
                        ((C_00573c00*)(t1123))->FUN_00573c00((unsigned int)(t1122), (unsigned int)((int)(-1)));
                    }
                    if (t1122 != (int)0 || (*(int*)&v_l28[1]) != t1122) {
                        t1127 = (float)0;
                        *(float*)((char*)(t1002) + 104) = t1127;
                    }
                    t1128 = (int)(*(int*)((char*)(t1002) + 204));
                    if (t1116 != (int)0) {
                        t1131 = (int)(t1116);
                        t1132 = (int)((il2c_vc1*)(t1131))->s4();
                        if (t1132 == (int)84839971) {
                            t1135 = (int)(t1116);
                            t1128 = (int)((C_0047e6c0*)(t1135))->FUN_0047e6c0();
                        }
                    }
                    t1139 = (int)FUN_004a60a0((unsigned int)(t1128), (unsigned int)(t1092));
                    if ((unsigned char)(t1139) == (unsigned char)0) {
                        if (t1092 != t1128) {
                            if (t1092 != (int)0) {
                                t1142 = (int)FUN_004a6120((unsigned int)(t1092));
                                if ((unsigned char)(t1142) != (unsigned char)0) {
                                    FUN_004a6660((unsigned int)(t1092), (unsigned int)((int)0));
                                }
                            }
                            if (t1128 != (int)0) {
                                t1148 = (int)FUN_004a6120((unsigned int)(t1128));
                                if ((unsigned char)(t1148) != (unsigned char)0) {
                                    t1151 = (int)(*(int*)((char*)(t1002) + 336));
                                    FUN_004a6640((unsigned int)(t1128), (unsigned int)(t1151));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((int)*(int*)((char*)(t1002) + 332) == (int)0) {
        return true;
    }
    if (((int)(*(int*)((char*)(t1002) + 204))) != (int)0 && (t1157 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 204)))) + 3528)), t1158 = (int)((unsigned int)(t1157) >> (int)7), t104 = (unsigned char)((unsigned char)(t1158) & (unsigned char)1), t104 == (unsigned char)0)) {
        t1159 = (unsigned char)((int)1);
    } else {
        t1159 = (unsigned char)((int)0);
    }
    if (((int)(*(int*)((char*)(t1002) + 204))) != (int)0 && (t1160 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 204)))) + 3528)), t1161 = (int)((unsigned int)(t1160) >> (int)7), t107 = (unsigned char)((unsigned char)(t1161) & (unsigned char)1), t107 != (unsigned char)0)) {
        t1162 = (unsigned char)((int)1);
    } else {
        t1162 = (unsigned char)((int)0);
    }
    t1163 = (unsigned char)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 690) != t1163) {
        if ((int)*(int*)((char*)(t1002) + 328) == (int)0) {
            if (t1159 == (unsigned char)0) {
                if (t1162 != (unsigned char)0 || v_l29 != t1162) {
                    t1163 = (unsigned char)((int)1);
                }
            }
        }
    }
    if (t1163 != (unsigned char)*(unsigned char*)((char*)(t1002) + 232)) {
        *(unsigned char*)((char*)(t1002) + 232) = (unsigned char)(t1163);
    }
    return true;
}
