// 0x0070d850: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

int __cdecl FUN_0067dcc0(...);
int __cdecl FUN_00705050(...);
int __cdecl FUN_00705740(unsigned int, unsigned int, float, unsigned int);
struct C_00705f40 { void FUN_00705f40(unsigned int); };
struct C_00708810 { void FUN_00708810(unsigned int, unsigned int, unsigned int); };
struct C_00708d90 { void FUN_00708d90(unsigned int); };
struct C_0070c410 { void FUN_0070c410(unsigned int); };
struct C_0070c5e0 { int FUN_0070c5e0(unsigned int); };
struct C_0070cce0 { int FUN_0070cce0(unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G1_0070d850 {
    int v_l356[11]; int v_l312[2];
    __forceinline G1_0070d850() {
        (*(int*)&v_l356[0]) = (int)((int)(0));
        (*(int*)&v_l356[1]) = (int)((int)(0));
        (*(int*)&v_l356[2]) = (int)((int)(0));
        (*(int*)&v_l356[5]) = (int)((int)(0));
        (*(int*)&v_l356[6]) = (int)((int)(0));
        (*(int*)&v_l356[7]) = (int)((int)(0));
        (*(int*)&v_l356[10]) = (int)((int)(0));
        (*(int*)&v_l312[1]) = (int)((int)((int)&v_l312));
        (*(int*)&v_l312[0]) = (int)((int)((int)&v_l312));
    }
    __forceinline ~G1_0070d850() {
        int t1078;
        int t1080;
        int t1082;
        int t1087;
        if (t1078 != (int)((int)&v_l312)) {
            do {
                t1080 = (int)(*(int*)((char*)(t1078)));
                *(int*)((char*)(t1078) + 4) = (int)((int)0);
                *(int*)((char*)(t1078)) = (int)((int)0);
                t1078 = (int)(t1080);
            } while (t1080 != (int)((int)&v_l312));
        }
        t1082 = (int)((*(int*)&v_l356[5]));
        (*(int*)&v_l312[1]) = (int)((int)(0));
        (*(int*)&v_l312[0]) = (int)((int)(0));
        if (t1082 != (int)(0)) {
            if ((int)*(int*)((char*)(t1082) - 4) != (int)(0)) {
                FUN_00f47380((unsigned int)(t1082));
            }
        }
        t1087 = (int)((*(int*)&v_l356[0]));
        if (t1087 != (int)0) {
            if ((int)*(int*)((char*)(t1087) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1087));
            }
        }
    }
};
struct G0_0070d850 {
    int v_l204[48]; int v_l12;
    __forceinline G0_0070d850() {
        int t1007;
        t1007 = (int)((int)&v_l204[16]);
        (*(int*)&v_l204[14]) = (int)(t1007);
        (*(int*)&v_l204[11]) = (int)(t1007);
        (*(int*)&v_l204[10]) = (int)(t1007);
        (*(int*)&v_l204[12]) = (int)((int)((int)&v_l12));
    }
    __forceinline ~G0_0070d850() {
        if (((int)((*(int*)&v_l204[10]))) != (int)0) {
            if (((int)((*(int*)&v_l204[10]))) != (*(int*)&v_l204[14])) {
                FUN_00f47380((unsigned int)(((int)((*(int*)&v_l204[10])))));
            }
        }
    }
};

// @ 0x0070d850
int __fastcall FUN_0070d850(char* self, int edx_unused, int a4, int a8, float a12, float a16)
{
    int t1003;
    int v_l380;
    int t1015;
    int t1017;
    int v_l368;
    int t1031;
    int v_l360;
    float t1037;
    float t1038;
    float t1042;
    float t1043;
    float t1044;
    float t11;
    int v_l304[20];
    int t1050;
    int t1051;
    int v_l372;
    int t1058;
    int t1059;
    int t1060;
    int t25;
    int v_l364;
    int t1061;
    int t1067;
    int t1068;
    int t44;
    int t1105;
    int t51;
    int t1120;
    int t1130;
    int t1134;
    int t1139;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1153;
    t1003 = (int)((int)(self));
    v_l380 = (int)(t1003);
    if ((int)*(int*)((char*)(t1003) + 16) == (int)0) {
        return (int)((int)((int)(-1)));
    }
    {
        G0_0070d850 o0;
        t1015 = (int)(t1003 + (int)1064);
        t1017 = (int)((C_0070cce0*)(t1015))->FUN_0070cce0((unsigned int)((int)((int)&o0.v_l204)));
        v_l368 = (int)(t1017);
    }
    t1031 = (int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1015))))) + (((int)((unsigned int)(t1017) >> (int)7)))*4))) + ((int)(((int)(t1017 & (int)127))) * 196))) + (int)4);
    v_l360 = (int)(t1031);
    memset((void*)((unsigned int)(t1031)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)192)));
    t1037 = (float)((float)(a16));
    t1038 = (float)((float)(a12));
    *(il2c_so3*)((char*)(t1031) + 16) = *(il2c_so3*)((char*)(a4));
    *(float*)((char*)(t1031)) = (float)(*(float*)((char*)((int)(a8))));
    t1042 = (float)(t1037);
    t1043 = (float)(t1042 + (float)(1.0e-6f));
    *(float*)((char*)(t1031) + 4) = (float)(*(float*)((char*)((int)(a8)) + 4));
    t1044 = (float)(t1038 / t1043);
    t11 = (float)(*(float*)((char*)((int)(a8)) + 8));
    *(unsigned char*)((char*)(t1031) + 36) = (unsigned char)((int)1);
    *(float*)((char*)(t1031) + 8) = (float)(t11);
    *(float*)((char*)(t1031) + 28) = (float)(t1044);
    *(float*)((char*)(t1031) + 12) = (float)(t1037);
    *(int*)((char*)(t1003) + 1488) += (int)1;
    if ((unsigned char)*(unsigned char*)((char*)(t1031) + 36) == (unsigned char)0) {
        t1050 = (int)(((int)FUN_00705740((unsigned int)((int)16), (unsigned int)((int)(a4)), (float)((float)(a16)), (unsigned int)((int)((int)&v_l304)))));
        t1051 = (int)FUN_00705050((unsigned int)(t1050), (unsigned int)((int)((int)&v_l304)));
    } else {
        t1050 = (int)(v_l372);
        t1051 = (int)(v_l372);
    }
    do {
        if (!((unsigned char)*(unsigned char*)((char*)(t1031) + 36) != (unsigned char)0 || t1051 > (int)16)) {
            C_00708d90* __restrict er1 = (C_00708d90*)(t1031 + (int)40);
            er1->FUN_00708d90((unsigned int)(t1051));
            t1058 = (int)((int)0);
            if (t1050 > (int)0) {
                int v_l376;
                t1059 = (int)((int)0);
                v_l376 = (int)(t1059);
                v_l372 = (int)(t1050);
                do {
                    t1060 = (int)(*(int*)((char*)(((int)((int)&v_l304[2]))) + t1059));
                    t25 = (int)((int)&v_l304[4]);
                    v_l364 = (int)(t1060);
                    if (t1060 < (int)*(int*)((char*)(t25) + t1059)) {
                        do {
                            t1061 = (int)(*(int*)((char*)(((int)((int)&v_l304[1]))) + t1059));
                            if (t1061 < (int)*(int*)((char*)(((int)((int)&v_l304[3]))) + t1059)) {
                                do {
                                    t1067 = (int)(((int)(((int)(((int)(((int)(*(int*)((char*)((int)((int)&v_l304)) + t1059)))) * 16) + t1060))) * 16) + t1061);
                                    t1068 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 1576)))) + (t1067)*4));
                                    if (t1068 < (int)(0)) {
                                        {
                                            G1_0070d850 o1;
                                            t1068 = (int)(((int)((C_0070c5e0*)(((int)(((int)(v_l380)) + (int)1596))))->FUN_0070c5e0((unsigned int)((int)((int)&o1.v_l356)))));
                                        }
                                        *(int*)((char*)(((int)(*(int*)((char*)(((int)(v_l380))) + 1576)))) + (t1067)*4) = (int)(t1068);
                                    }
                                    t44 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(((int)(v_l380)) + (int)1596))))))) + (((int)((unsigned int)(((int)(t1068))) >> (int)7)))*4))) + ((int)(((int)(((int)(t1068)) & (int)127))) * 56));
                                    t1105 = (int)(v_l368);
                                    *(int*)((char*)(((int)(*(int*)((char*)(((int)(((int)(v_l360)) + (int)40))))))) + (t1058)*8) = (int)(t1068);
                                    ((C_00708810*)(((int)(v_l380))))->FUN_00708810((unsigned int)(t1105), (unsigned int)(t1058), (unsigned int)(((int)(t44 + (int)4))));
                                    t1059 = (int)(v_l376);
                                    t1060 = (int)(v_l364);
                                    t1003 = (int)(v_l380);
                                    t1061 = (int)(t1061 + (int)1);
                                    t1058 = (int)(t1058 + (int)1);
                                } while (t1061 < (int)*(int*)((char*)(((int)((int)&v_l304[3]))) + t1059));
                                t1031 = (int)(v_l360);
                            }
                            t1060 = (int)(t1060 + (int)1);
                            t51 = (int)((int)&v_l304[4]);
                            v_l364 = (int)(t1060);
                        } while (t1060 < (int)*(int*)((char*)(t51) + t1059));
                    }
                    t1059 = (int)(t1059 + (int)20);
                    v_l372 = (int)(v_l372 - (int)1);
                    v_l376 = (int)(t1059);
                } while (v_l372 != (int)0);
            }
        } else {
            unsigned char v_l381;
            t1134 = (int)(t1031 + (int)40);
            v_l381 = (unsigned char)(((unsigned char)((int)(((int)(*(int*)((char*)(t1003) + 1492)))) == (int)(*(int*)((char*)(t1003) + 1496)))));
            ((C_00708d90*)(t1134))->FUN_00708d90((unsigned int)((int)1));
            t1139 = (int)(v_l368);
            *(int*)((char*)(((int)(*(int*)((char*)(t1134)))))) = (int)((int)(-1));
            ((C_00708810*)(((int)(t1003))))->FUN_00708810((unsigned int)(t1139), (unsigned int)((int)0), (unsigned int)(((int)(t1003 + (int)1492))));
            if (v_l381 != (unsigned char)0) {
                t1145 = (int)(*(int*)((char*)(t1003) + 1536));
                t1146 = (int)(t1003 + (int)1536);
                if (t1145 != (int)0) {
                    t1147 = (int)(t1145 + (int)(-4));
                } else {
                    t1147 = (int)((int)0);
                }
                if (t1146 != (int)0) {
                    t1148 = (int)(t1146 + (int)(-4));
                } else {
                    t1148 = (int)((int)0);
                }
                if (t1147 == t1148) {
                    break;
                }
                do {
                    ((C_0070c410*)(((int)(t1003))))->FUN_0070c410((unsigned int)(t1147));
                    t1153 = (int)(*(int*)((char*)(t1147) + 4));
                    if (t1153 != (int)0) {
                        t1147 = (int)(t1153 + (int)(-4));
                    } else {
                        t1147 = (int)((int)0);
                    }
                } while (t1147 != t1148);
                break;
            }
        }
        *(unsigned char*)((char*)(t1003) + 1632) = (unsigned char)((int)1);
    } while (0);
    if ((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1003) + 16)))) + 308) != (unsigned char)0) {
        if ((int)*(int*)((char*)(t1003) + 1096) != (int)0) {
            ((C_00705f40*)(((int)(t1003))))->FUN_00705f40((unsigned int)(t1031));
        }
    }
    if (!((unsigned char)*(unsigned char*)((char*)(t1003) + 1424) == (unsigned char)0)) {
        t1130 = (int)(v_l368);
        return (int)(t1130);
    }
    *(unsigned char*)((char*)(t1003) + 1424) = (unsigned char)((int)1);
    t1120 = (int)FUN_0067dcc0();
    ((il2c_vc0*)(t1120))->s5((int)((int)38362932), (int)((int)0), (int)((int)0));
    t1130 = (int)(v_l368);
    return (int)(t1130);
}
