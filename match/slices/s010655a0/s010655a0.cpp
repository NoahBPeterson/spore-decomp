// 0x010655a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0146e428[];
struct C_00662920 { void FUN_00662920(unsigned int); };
struct C_00662a20 { int FUN_00662a20(unsigned int); };
struct C_00662c10 { int FUN_00662c10(unsigned int); };
struct C_00664600 { int FUN_00664600(); };
struct C_00664610 { int FUN_00664610(unsigned int); };
struct C_00666630 { void FUN_00666630(unsigned int, unsigned int); };
struct C_00666660 { void FUN_00666660(unsigned int); };
struct C_00666680 { int FUN_00666680(unsigned int); };
struct C_006666c0 { void FUN_006666c0(unsigned int); };
extern "C" int __cdecl FUN_00b3d3d0(...);
extern "C" int __cdecl FUN_00b3d3f0(...);
struct C_00e30e20 { void FUN_00e30e20(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0103ac40 { int FUN_0103ac40(unsigned int); };
extern "C" void __cdecl FUN_010654f0(...);

struct il2c_m1_010655a0 {
    __forceinline int f(int t1011, int t1028, int (&v_l132)[9], int& v_l136, unsigned char& v_l137, int (&v_l92)[3], int& v_l96, int t1004) {
        int t1036;
        int t1037;
        int t1038;
        int t1039;
        int t1040;
        int t1041;
        int t1044;
        int t1048;
        int t1049;
        int t1050;
        int t1051;
        int t1054;
        int t1055;
        (*(int*)&v_l132[1]) = (int)(t1011);
        do {
            t1036 = (int)((*(int*)&v_l132[1]));
            t1037 = (int)(v_l96);
            t1038 = (int)(*(int*)((char*)(t1036) + t1037));
            t1039 = (int)(*(int*)((char*)((int)this)));
            if (t1039 != (int)this) {
                while ((int)*(int*)((char*)(t1039) + 8) != t1038 && (t1039 = (int)(*(int*)((char*)(t1039))), t1039 != (int)this)) {
                }
                if (t1039 != (int)this) {
                    t1040 = (int)(*(int*)((char*)(t1028) + 380));
                    v_l137 = (unsigned char)((int)1);
                    t1041 = (int)FUN_00b3d3f0();
                    t1044 = (int)(*(int*)((char*)(t1041) + 92));
                    ((C_00e30e20*)(t1044))->FUN_00e30e20((unsigned int)(t1038), (unsigned int)(t1040), (unsigned int)((int)(-195068552)), (unsigned int)((int)0), (unsigned int)((int)0));
                    t1004 = (int)(v_l136);
                }
            }
            t1048 = (int)((int)&v_l92);
            t1049 = (int)((int)0);
            t1050 = (int)((*(int*)&v_l132[7]));
            (*(int*)&v_l92[0]) = (int)(t1038);
            (*(int*)&v_l92[1]) = (int)(t1049);
            (*(int*)&v_l92[2]) = (int)(t1049);
            t1051 = (int)((C_0103ac40*)(t1050))->FUN_0103ac40((unsigned int)(t1048));
            if (t1051 == (int)1) {
                (*(int*)&v_l132[2]) = (int)((*(int*)&v_l132[2]) + (int)1);
            }
            t1054 = (int)((*(int*)&v_l132[4]));
            (*(int*)&v_l132[1]) = (int)((*(int*)&v_l132[1]) + (int)12);
            t1055 = (int)(t1054 + (int)1);
            (*(int*)&v_l132[4]) = (int)(t1055);
        } while (t1055 < (*(int*)&v_l132[0]));
        return t1004;
    }
};

// @ 0x010655a0
extern "C" void __fastcall FUN_010655a0(char* self, int edx_unused)
{
    int v_l64[16];
    int t1004;
    int t1005;
    int v_l136;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int v_l96;
    int t1030;
    int v_l132[9];
    int t1031;
    unsigned char v_l137;
    int v_l92[3];
    int t1056;
    int t1058;
    int t1063;
    int t1064;
    int t1067;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int v_l0;
    int t1076;
    int v_l80[4];
    int t1077;
    int t1078;
    int t1082;
    int t1083;
    int t1087;
    int t1091;
    int t1095;
    int t1099;
    int t1100;
    int t1103;
    int t1104;
    int t1107;
    int t1111;
    int t1114;
    int t1118;
    int t1119;
    int t1123;
    int t1124;
    int t1127;
    int t1130;
    int t1136;
    int t1140;
    int t1141;
    int t1142;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 208));
    v_l136 = (int)(t1004);
    ((C_00662920*)(t1005))->FUN_00662920((unsigned int)((int)1));
    t1010 = (int)(*(int*)((char*)(t1004) + 208));
    t1011 = (int)((int)0);
    t1012 = (int)((C_00662a20*)(t1010))->FUN_00662a20((unsigned int)(t1011));
    t1015 = (int)(t1012);
    (*(int*)&v_l132[5]) = (int)(t1015);
    if (t1015 != t1011) {
        t1016 = (int)FUN_00b3d3d0();
        t1019 = (int)(t1015);
        (*(int*)&v_l132[7]) = (int)(t1016);
        *(unsigned char*)&v_l132[3] = (unsigned char)((int)0);
        t1020 = (int)((C_00664600*)(t1019))->FUN_00664600();
        t1023 = (int)((int)0);
        (*(int*)&v_l132[8]) = (int)(t1020);
        (*(int*)&v_l132[6]) = (int)(t1023);
        if ((unsigned int)(t1020) > (unsigned int)(t1011)) {
            for (;;) {
                t1024 = (int)(t1015);
                t1025 = (int)((C_00664610*)(t1024))->FUN_00664610((unsigned int)(t1023));
                t1028 = (int)(t1025);
                t1029 = (int)((int)&v_l96);
                t1030 = (int)((int)&v_l132);
                t1031 = (int)(t1028);
                v_l137 = (unsigned char)((int)0);
                (*(int*)&v_l132[0]) = (int)(t1011);
                (*(int*)&v_l132[2]) = (int)(t1011);
                ((C_00666630*)(t1031))->FUN_00666630((unsigned int)(t1030), (unsigned int)(t1029));
                (*(int*)&v_l132[4]) = (int)(t1011);
                if ((*(int*)&v_l132[0]) > t1011) {
                    t1004 = ((il2c_m1_010655a0*)((int)(t1004 + (int)52)))->f(t1011, t1028, v_l132, v_l136, v_l137, v_l92, v_l96, t1004);
                }
                if (t1028 != (int)*(int*)((char*)(t1004) + 212)) {
                    if (v_l137 != (unsigned char)0) {
                        t1056 = (int)(*(int*)((char*)(t1028) + 160));
                        t1058 = (int)(*(int*)((char*)(t1028) + 380));
                        ((il2c_vc0*)(t1056))->s20((int)(t1058));
                        t1063 = (int)(*(int*)((char*)(t1028) + 380));
                        t1064 = (int)FUN_00b3d3f0();
                        t1067 = (int)(*(int*)((char*)(t1004) + 20));
                        t1068 = (int)(*(int*)((char*)(t1064) + 92));
                        ((C_00e30e20*)(t1068))->FUN_00e30e20((unsigned int)(t1063), (unsigned int)(t1067), (unsigned int)((int)745954361), (unsigned int)((int)0), (unsigned int)((int)0));
                    }
                }
                t1072 = (int)((*(int*)&v_l132[2]));
                if (t1072 > (int)0) {
                    t1073 = (int)((int)&v_l64);
                    t1074 = (int)(t1073);
                    (*(int*)&v_l80[1]) = (int)(t1073);
                    t1075 = (int)((int)&v_l0);
                    (*(int*)&v_l80[2]) = (int)(t1075);
                    t1076 = (int)((*(int*)&v_l132[0]));
                    (*(int*)&v_l80[0]) = (int)(t1074);
                    t1077 = (int)((int)&v_l80);
                    t1078 = (int)((int)0);
                    *(unsigned short*)&(v_l64) = (unsigned short)((unsigned short)(t1078));
                    FUN_010654f0((unsigned int)(t1077), (unsigned int)((int)g_0146e428), (unsigned int)(t1072), (unsigned int)(t1076));
                    t1082 = (int)((*(int*)&v_l80[0]));
                    t1083 = (int)(t1028);
                    ((C_006666c0*)(t1083))->FUN_006666c0((unsigned int)(t1082));
                    t1087 = (int)(t1028);
                    ((C_00666660*)(t1087))->FUN_00666660((unsigned int)((int)1));
                } else {
                    t1091 = (int)(t1028);
                    if ((int)*(int*)((char*)(t1028) + 380) != (int)1449282201) {
                        ((C_00666660*)(t1091))->FUN_00666660((unsigned int)((int)0));
                        *(unsigned char*)&v_l132[3] = (unsigned char)((int)1);
                    } else {
                        t1095 = (int)((*(int*)&v_l132[3]));
                        ((C_00666660*)(t1091))->FUN_00666660((unsigned int)(t1095));
                        if ((unsigned char)((*(int*)&v_l132[3])) == (unsigned char)0) {
                            if ((int)*(int*)((char*)(t1004) + 212) == t1028) {
                                t1099 = (int)((*(int*)&v_l132[5]));
                                t1100 = (int)((C_00664610*)(t1099))->FUN_00664610((unsigned int)((int)0));
                                t1103 = (int)(*(int*)((char*)(t1004) + 212));
                                t1104 = (int)(t1100);
                                if (t1104 != t1103) {
                                    if (t1104 != (int)0) {
                                        t1107 = (int)(t1104);
                                        ((il2c_vc1*)(t1107))->s0();
                                    }
                                    t1111 = (int)(v_l136);
                                    *(int*)((char*)(t1111) + 212) = (int)(t1104);
                                    if (t1103 != (int)0) {
                                        t1114 = (int)(t1103);
                                        ((il2c_vc2*)(t1114))->s1();
                                    }
                                } else {
                                    t1111 = (int)(v_l136);
                                }
                                t1118 = (int)(*(int*)((char*)(t1111) + 212));
                                t1119 = (int)(*(int*)((char*)(t1111) + 208));
                                ((C_00662c10*)(t1119))->FUN_00662c10((unsigned int)(t1118));
                                t1004 = (int)(v_l136);
                            }
                        }
                    }
                }
                if ((int)*(int*)((char*)(t1004) + 212) == (int)0) {
                    t1123 = (int)(t1028);
                    t1124 = (int)((C_00666680*)(t1123))->FUN_00666680((unsigned int)((int)0));
                    if ((unsigned char)(t1124) != (unsigned char)0) {
                        t1127 = (int)(*(int*)((char*)(t1004) + 212));
                        if (t1028 != t1127) {
                            if (t1028 != (int)0) {
                                t1130 = (int)(t1028);
                                ((il2c_vc3*)(t1130))->s0();
                            }
                            *(int*)((char*)(t1004) + 212) = (int)(t1028);
                            if (t1127 != (int)0) {
                                t1136 = (int)(t1127);
                                ((il2c_vc4*)(t1136))->s1();
                            }
                        }
                    }
                }
                t1140 = (int)((*(int*)&v_l132[6]));
                t1023 = (int)(t1140 + (int)1);
                (*(int*)&v_l132[6]) = (int)(t1023);
                if ((unsigned int)(t1023) >= (unsigned int)((*(int*)&v_l132[8]))) {
                    break;
                }
                t1015 = (int)((*(int*)&v_l132[5]));
                t1011 = (int)((int)0);
            }
        }
        t1141 = (int)(*(int*)((char*)(t1004) + 212));
        t1142 = (int)(*(int*)((char*)(t1004) + 208));
        t1012 = (int)((C_00662c10*)(t1142))->FUN_00662c10((unsigned int)(t1141));
    }
    return;
}
