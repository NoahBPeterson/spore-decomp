// 0x00a30460: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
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
    virtual void s18(int, int, int);
};
struct il2c_vc1 {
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
    virtual void s18(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, float, int);
};

struct C_0089cb60 { void FUN_0089cb60(unsigned int); };
struct C_00a26ce0 { void FUN_00a26ce0(unsigned int, unsigned int, unsigned int); };

// @ 0x00a30460
extern "C" void __fastcall FUN_00a30460(char* self, int edx_unused, int a4, float a8)
{
    float t1000;
    int t1007;
    unsigned char t1009;
    unsigned char t1010;
    int t1011;
    float t1012;
    unsigned char t1014;
    unsigned char t1015;
    unsigned char t1017;
    unsigned char t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int v_l20[2];
    int v_l24;
    int t1034;
    int t1058;
    int t26;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1089;
    int t1090;
    int t1091;
    int t1093;
    unsigned int t1095;
    int t1096;
    int t1097;
    int t45;
    int t1098;
    int t1099;
    int t49;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t1105;
    int v_l12[3];
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    int il2c_f8;
    int il2c_f9;
    int il2c_f10;
    int il2c_f11;
    int il2c_f12;
    int il2c_f13;
    t1000 = (float)((float)(a8));
    t1007 = (int)((int)(self));
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    il2c_f5 = 0;
    il2c_f6 = 0;
    il2c_f7 = 0;
    il2c_f8 = 0;
    il2c_f9 = 0;
    il2c_f10 = 0;
    il2c_f11 = 0;
    il2c_f12 = 0;
    il2c_f13 = 0;
    switch ((unsigned int)((int)(a4))) {
      default:
        il2c_f2 = 1;
        break;
      case 164462634:
        if (!(t1000 == (float)(0.0f))) {
            t1009 = (unsigned char)((int)0);
            *(unsigned char*)((char*)(t1007) + 152) = (unsigned char)(t1009);
            il2c_f3 = 1;
            break;
        }
        t1010 = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1007) + 152) = (unsigned char)(t1010);
        il2c_f4 = 1;
        break;
      case 111374816:
        *(float*)((char*)(t1007) + 172) = (float)(t1000);
        il2c_f5 = 1;
        break;
      case 70628227:
        t1011 = (int)(t1000);
        *(float*)((char*)(t1007) + 168) = (float)(t1000);
        switch ((unsigned int)(t1011)) {
          case 0:
            *(int*)((char*)(t1007) + 176) = (int)((int)1);
            il2c_f6 = 1;
            break;
          case 2:
            *(int*)((char*)(t1007) + 176) = (int)((int)4);
            il2c_f7 = 1;
            break;
          case 3:
            *(int*)((char*)(t1007) + 176) = (int)((int)6);
            il2c_f8 = 1;
            break;
          default:
            t1012 = (float)((float)(1.0f));
            *(float*)((char*)(t1007) + 168) = (float)(t1012);
          case 1:
            *(int*)((char*)(t1007) + 176) = (int)((int)2);
            il2c_f9 = 1;
            break;
        }
        if (il2c_f9 != 0) {
            break;
        }
        if (il2c_f8 != 0) {
            break;
        }
        if (il2c_f7 != 0) {
            break;
        }
        if (il2c_f6 != 0) {
            break;
        }
      case 424646268:
        if (!(t1000 == (float)(0.0f))) {
            t1014 = (unsigned char)((int)0);
            *(unsigned char*)((char*)(t1007) + 151) = (unsigned char)(t1014);
            il2c_f10 = 1;
            break;
        }
        t1015 = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1007) + 151) = (unsigned char)(t1015);
        il2c_f11 = 1;
        break;
      case -1986088617:
        if (!(t1000 == (float)(0.0f))) {
            t1017 = (unsigned char)((int)1);
            *(unsigned char*)((char*)(t1007) + 153) = (unsigned char)(t1017);
            il2c_f12 = 1;
            break;
        }
        t1018 = (unsigned char)((int)0);
        *(unsigned char*)((char*)(t1007) + 153) = (unsigned char)(t1018);
        il2c_f13 = 1;
        break;
      case 1844806189:
        t1019 = (int)(t1000);
        *(int*)((char*)(t1007) + 512) = (int)(t1019);
        t1020 = (int)(*(int*)((char*)(t1007) + 1424256));
        t1021 = (int)(*(int*)((char*)(t1007) + 1424252));
        t1022 = (int)(t1007 + (int)1424252);
        t1023 = (int)(t1020);
        memcpy((void*)((unsigned int)(t1021)), (const void*)((unsigned int)(t1020)), (unsigned int)((unsigned int)(((int)(t1023 - t1020)))));
        t1028 = (int)(t1020 - t1021);
        t1029 = (int)(t1028 >> (int)2);
        t1030 = (int)(-t1029);
        t1031 = (int)(t1030 + t1030);
        t1032 = (int)((int)0);
        t1033 = (int)(t1031 + t1031);
        *(int*)((char*)(t1022) + 4) += t1033;
        (*(int*)&v_l20[0]) = (int)(t1032);
        v_l24 = (int)(t1032);
        t1034 = (int)(*(int*)((char*)(t1007) + 512));
        switch ((unsigned int)(t1034)) {
          case 2:
            ((il2c_vc0*)(((int)(*(int*)((char*)(t1007) + 504)))))->s18((int)((int)(-1250555248)), (int)(((int)((int)&v_l24))), (int)(((int)((int)&v_l20))));
            break;
          case 1:
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1007) + 504)))))->s18((int)((int)(-547809139)), (int)(((int)((int)&v_l24))), (int)(((int)((int)&v_l20))));
            break;
        }
        break;
    }
    if (il2c_f13 == 0) {
        if (il2c_f12 == 0) {
            if (il2c_f11 == 0) {
                if (il2c_f10 == 0) {
                    if (il2c_f9 == 0) {
                        if (il2c_f8 == 0) {
                            if (il2c_f7 == 0) {
                                if (il2c_f6 == 0) {
                                    if (il2c_f5 == 0) {
                                        if (il2c_f4 == 0) {
                                            if (il2c_f3 == 0) {
                                                if (il2c_f2 == 0) {
                                                    ((C_0089cb60*)(((int)(t1022))))->FUN_0089cb60((unsigned int)(((int)(v_l24))));
                                                    t1058 = (int)(v_l24);
                                                    t26 = (int)(t1058 * (int)4);
                                                    memcpy((void*)((unsigned int)(((int)(*(int*)((char*)(t1022)))))), (const void*)((unsigned int)(((int)((*(int*)&v_l20[0]))))), (unsigned int)((unsigned int)(((int)(t26)))));
                                                    t1065 = (int)(*(int*)((char*)(t1007) + 1153956));
                                                    t1066 = (int)(*(int*)((char*)(t1007) + 1153960));
                                                    if (t1065 != t1066) {
                                                        do {
                                                            t1067 = (int)(*(int*)((char*)(t1022) + 4));
                                                            t1068 = (int)(t1067 - (int)*(int*)((char*)(t1022)));
                                                            ((il2c_vc2*)(((int)(*(int*)((char*)(t1065))))))->s8((int)(((int)(*(int*)((char*)(t1007) + 512)))), (int)(((int)(*(volatile int*)((char*)(t1022))))), (int)(((int)(t1068 >> (int)2))));
                                                            t1065 = (int)(t1065 + (int)4);
                                                        } while (t1065 != t1066);
                                                    }
                                                    t1078 = (int)(*(int*)((char*)(t1007) + 1406008));
                                                    t1079 = (int)(t1007 + (int)1406008);
                                                    if (t1078 != (int)0) {
                                                        t1080 = (int)(t1078 + (int)(-16));
                                                    } else {
                                                        t1080 = (int)((int)0);
                                                    }
                                                    if (t1079 != (int)0) {
                                                        t1081 = (int)(t1079 + (int)(-16));
                                                    } else {
                                                        t1081 = (int)((int)0);
                                                    }
                                                    if (t1080 != t1081) {
                                                        do {
                                                            ((il2c_vc3*)((t1080 + (int)(4))))->s3((int)((int)1844806189), (float)(((float)(*(int*)((char*)(t1007) + 512)))), (int)((int)1));
                                                            t1089 = (int)(*(int*)((char*)(t1080) + 16));
                                                            if (t1089 != (int)0) {
                                                                t1080 = (int)(t1089 + (int)(-16));
                                                            } else {
                                                                t1080 = (int)((int)0);
                                                            }
                                                        } while (t1080 != t1081);
                                                    }
                                                    t1000 = (float)((float)(a8));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1090 = (int)(*(int*)((char*)(t1007) + 1275780));
    t1091 = (int)(t1007 + (int)1275772);
    t1093 = (int)((int)(a4));
    t1095 = (unsigned int)((unsigned int)(t1093) % (unsigned int)(t1090));
    t1096 = (int)(*(int*)((char*)(t1091) + 4));
    t1097 = (int)(*(int*)((char*)(t1096) + ((int)(t1095))*4));
    t45 = (int)((int)(t1095) * (int)4);
    t1098 = (int)(t1096 + t45);
    il2c_f1 = 0;
    if (t1097 != (int)0) {
        do {
            if ((int)(a4) != (int)*(int*)((char*)(t1097))) {
                t1097 = (int)(*(int*)((char*)(t1097) + 8));
            } else {
                (*(int*)&v_l20[0]) = (int)(t1097);
                (*(int*)&v_l20[1]) = (int)(t1098);
                il2c_f1 = 1;
                break;
            }
        } while (t1097 != (int)0);
    }
    if (il2c_f1 == 0) {
        t1099 = (int)(*(int*)((char*)(t1096) + (t1090)*4));
        t49 = (int)(t1090 * (int)4);
        t1100 = (int)(t1096 + t49);
        (*(int*)&v_l20[0]) = (int)(t1099);
        (*(int*)&v_l20[1]) = (int)(t1100);
        do {
            break;
            (*(int*)&v_l20[0]) = (int)(t1097);
            (*(int*)&v_l20[1]) = (int)(t1098);
        } while (0);
    }
    t1101 = (int)((int)&v_l20);
    t1102 = (int)(*(int*)((char*)(t1101)));
    t1103 = (int)(t1090);
    t1104 = (int)(t1096);
    if (t1102 == (int)*(int*)((char*)(t1104) + (t1103)*4)) {
        *(unsigned char*)&(a8) = (unsigned char)((int)0);
        t1105 = (int)((int)(*(int*)&a8));
        (*(int*)&v_l20[0]) = (int)((int)(a4));
        *(float*)&v_l20[1] = (float)(t1000);
        ((C_00a26ce0*)(t1091))->FUN_00a26ce0((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l20))), (unsigned int)(t1105));
        return;
    }
    *(float*)((char*)(t1102) + 4) = (float)(t1000);
    return;
}
