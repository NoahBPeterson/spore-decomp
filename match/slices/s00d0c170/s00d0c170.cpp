// 0x00d0c170: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };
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
    virtual void s14(int, int, il2c_bi_fff);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3 {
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
    virtual int s11();
};
struct il2c_vc4 {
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
    virtual void s15(int);
};
struct il2c_vc5 {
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
    virtual int s11();
};
struct il2c_vc6 {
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
    virtual int s12();
};
struct il2c_vc7 {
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
    virtual int s11();
};
struct il2c_vc8 {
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
    virtual int s12();
};
struct il2c_vc9 {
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
    virtual int s11();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_0169d58c[];
extern "C" unsigned char g_0169d590[];
extern "C" unsigned char g_0169d594[];
extern "C" unsigned char g_0169d5e4[];
extern "C" unsigned char g_0169d5e8[];
extern "C" unsigned char g_0169d5ec[];
extern "C" unsigned char g_0169dda0[];
extern "C" int __cdecl FUN_00435e90(...);
extern "C" void __cdecl FUN_00571f80(unsigned int, unsigned int, float, float, float);
extern "C" void __cdecl FUN_00572020(...);
extern "C" int __cdecl FUN_005b1c80(...);
extern "C" void __cdecl FUN_00698180(...);
extern "C" int __cdecl FUN_007dcb00(...);
extern "C" int __cdecl FUN_00b3d240(...);

// @ 0x00d0c170
extern "C" int __fastcall FUN_00d0c170(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    float t1007;
    float t1009;
    float t1010;
    int v_l56[6];
    int t1021;
    float t1025;
    float t1027;
    float t1029;
    int v_l72[4];
    float t9;
    int t1030;
    float t14;
    float v_l76;
    float t1031;
    float t1033;
    float t1035;
    float t1036;
    float t1038;
    float t1040;
    float t16;
    float t17;
    float t21;
    int v_l32[8];
    double t26;
    int t1056;
    float t30;
    double t31;
    float t1067;
    double t32;
    int t1073;
    int t1074;
    int t1075;
    float t33;
    double t34;
    float t1077;
    double t35;
    int t1083;
    int t1084;
    int t1085;
    int t1090;
    int t1107;
    int t1110;
    float t1111;
    int t1117;
    int t1124;
    int t1130;
    int t1133;
    int t1134;
    int t1140;
    int t1147;
    int t1154;
    int t1157;
    int t1163;
    int t1166;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 196) != (int)0) {
        t1004 = (int)FUN_00b3d240();
        t1007 = *(float*)g_0169d58c;
        t1009 = *(float*)g_0169d590;
        t1010 = *(float*)g_0169d594;
        ((il2c_vc1*)(((int)(t1004))))->s14((int)(((int)((int)&v_l56))), (int)((int)0), il2c_bi_fff(t1007, t1009, t1010));
        t1021 = (int)((il2c_vc2*)(((int)(*(int*)((char*)(t1002) + 196)))))->s11();
        t1025 = (float)((float)((*(float*)&v_l56)) - (float)*(float*)((char*)(t1021)));
        t1027 = (float)((float)((*(float*)&v_l56[2])) - (float)*(float*)((char*)(t1021) + 8));
        t1029 = (float)((float)((*(float*)&v_l56[1])) - (float)*(float*)((char*)(t1021) + 4));
        (*(float*)&v_l72[0]) = t1025;
        t9 = (float)((*(float*)&v_l72[0]) * (*(float*)&v_l72[0]));
        (*(float*)&v_l72[2]) = t1027;
        (*(float*)&v_l72[1]) = t1029;
        t1030 = (int)(t1002 + (int)204);
        t14 = (float)sqrt((double)(((t9 + ((*(float*)&v_l72[2]) * (*(float*)&v_l72[2]))) + ((*(float*)&v_l72[1]) * (*(float*)&v_l72[1])))));
        v_l76 = (float)1 / t14;
        t1031 = v_l76;
        t1033 = t1031 * t1025;
        t1035 = t1029 * t1031;
        t1036 = *(float*)((char*)(t1030)) - t1033;
        (*(float*)&v_l56[3]) = t1033;
        t1038 = *(float*)((char*)(t1030) + 4) - t1035;
        (*(float*)&v_l56[4]) = t1035;
        t1040 = t1027 * t1031;
        (*(float*)&v_l72[0]) = t1036;
        t16 = (float)((*(float*)&v_l72[0]) * (*(float*)&v_l72[0]));
        (*(float*)&v_l72[2]) = *(float*)((char*)(t1030) + 8) - t1040;
        t17 = (float)((*(float*)&v_l72[2]) * (*(float*)&v_l72[2]));
        (*(float*)&v_l72[1]) = t1038;
        (*(float*)&v_l56[5]) = t1040;
        t21 = (float)sqrt((double)((t16 + t17 + ((*(float*)&v_l72[1]) * (*(float*)&v_l72[1])))));
        if (t21 > 0.01f) {
            FUN_00698180((unsigned int)(((int)((int)&v_l32))), (unsigned int)(t1030), (unsigned int)(((int)((int)&v_l56[3]))));
            t26 = (double)acos((double)((*(float*)&v_l32[3])));
            v_l76 = (float)(t26 + t26);
            (*(float*)&v_l72[0]) = (float)((*(float*)&v_l32));
            (*(float*)&v_l72[1]) = (float)((*(float*)&v_l32[1]));
            (*(float*)&v_l72[2]) = (float)((*(float*)&v_l32[2]));
            t1056 = (int)((il2c_vc3*)(((int)(*(int*)((char*)(t1002) + 196)))))->s11();
            if ((float)(*(float*)((char*)(t1056) + 8) * (*(float*)&v_l72[2])) + (float)(*(float*)((char*)(t1056) + 4) * (*(float*)&v_l72[1])) + (float)((float)((*(float*)&v_l72[0])) * (float)*(float*)((char*)(t1056))) > 0.0f) {
                t30 = v_l76 * 0.5f;
                t31 = (double)sin((double)(t30));
                v_l76 = (float)(t31);
                t1067 = v_l76;
                t32 = (double)cos((double)(t30));
                (*(float*)&v_l72[0]) = t1067 * *(float*)g_0169d5e4;
                t1073 = (int)((*(int*)&v_l72));
                (*(float*)&v_l72[1]) = t1067 * *(float*)g_0169d5e8;
                t1074 = (int)((*(int*)&v_l72[1]));
                (*(float*)&v_l72[2]) = t1067 * *(float*)g_0169d5ec;
                t1075 = (int)((*(int*)&v_l72[2]));
                (*(int*)&v_l32[0]) = (int)(t1073);
                *(int*)&v_l32[1] = (int)(t1074);
                *(int*)&v_l32[2] = (int)(t1075);
                (*(float*)&v_l72[3]) = (float)(t32);
                *(int*)&v_l32[3] = (int)(((int)((*(int*)&v_l72[3]))));
            } else {
                t33 = v_l76 * -0.5f;
                t34 = (double)sin((double)(t33));
                v_l76 = (float)(t34);
                t1077 = v_l76;
                t35 = (double)cos((double)(t33));
                (*(float*)&v_l72[0]) = t1077 * *(float*)g_0169d5e4;
                t1083 = (int)((*(int*)&v_l72));
                (*(float*)&v_l72[1]) = t1077 * *(float*)g_0169d5e8;
                t1084 = (int)((*(int*)&v_l72[1]));
                (*(float*)&v_l72[2]) = t1077 * *(float*)g_0169d5ec;
                t1085 = (int)((*(int*)&v_l72[2]));
                (*(int*)&v_l32[0]) = (int)(t1083);
                *(int*)&v_l32[1] = (int)(t1084);
                *(int*)&v_l32[2] = (int)(t1085);
                (*(float*)&v_l72[3]) = (float)(t35);
                *(int*)&v_l32[3] = (int)(((int)((*(int*)&v_l72[3]))));
            }
            t1090 = (int)FUN_007dcb00((unsigned int)(((int)((int)&v_l32[4]))), (unsigned int)(((int)(t1002 + (int)216))), (unsigned int)(((int)((int)&v_l32))));
            (*(float*)&v_l72[0]) = *(float*)((char*)(t1090));
            (*(float*)&v_l72[1]) = *(float*)((char*)(t1090) + 4);
            (*(float*)&v_l72[2]) = *(float*)((char*)(t1090) + 8);
            (*(float*)&v_l72[3]) = *(float*)((char*)(t1090) + 12);
            ((il2c_vc4*)(((int)(*(int*)((char*)(t1002) + 196)))))->s15((int)(((int)((int)&v_l72))));
            t1107 = (int)((il2c_vc5*)(((int)(*(int*)((char*)(t1002) + 196)))))->s11();
            t1110 = (int)(t1107);
            t1111 = *(float*)((char*)(t1110));
            do {
                if (!(t1111 != (float)*(float*)((char*)(t1002) + 684))) {
                    if (!(*(float*)((char*)(t1110) + 4) != (float)*(float*)((char*)(t1002) + 688))) {
                        if (!(*(float*)((char*)(t1110) + 8) != (float)*(float*)((char*)(t1002) + 692))) {
                            t1117 = (int)(*(int*)((char*)(t1002) + 196));
                            t1124 = (int)FUN_005b1c80((unsigned int)((int)((il2c_vc6*)(t1117))->s12()), (unsigned int)(((int)(t1002 + (int)668))));
                            if ((unsigned char)(t1124) != (unsigned char)0) {
                                if ((int)*(int*)((char*)(t1002) + 696) != (int)0) {
                                    break;
                                }
                                t1130 = (int)((il2c_vc7*)(((int)(*(int*)((char*)(t1002) + 196)))))->s11();
                                t1133 = (int)(t1130);
                                t1134 = (int)FUN_00435e90();
                                *(int*)((char*)(t1002) + 696) = (int)(t1134);
                                FUN_00571f80((unsigned int)((int)120169809), (unsigned int)(t1134), *(float*)((char*)(t1133)), *(float*)((char*)(t1133) + 4), *(float*)((char*)(t1133) + 8));
                                break;
                            }
                        }
                    }
                }
                t1140 = (int)(*(int*)((char*)(t1002) + 696));
                if (t1140 != (int)0) {
                    FUN_00572020((unsigned int)(t1140), (unsigned int)((int)0));
                    *(int*)((char*)(t1002) + 696) = (int)((int)0);
                }
            } while (0);
            t1147 = (int)((il2c_vc8*)(((int)(*(int*)((char*)(t1002) + 196)))))->s12();
            *(int*)((char*)(t1002) + 668) = (int)(((int)(*(int*)((char*)(t1147)))));
            *(int*)((char*)(t1002) + 672) = (int)(((int)(*(int*)((char*)(t1147) + 4))));
            *(int*)((char*)(t1002) + 676) = (int)(((int)(*(int*)((char*)(t1147) + 8))));
            t1154 = (int)(*(int*)((char*)(t1002) + 196));
            *(int*)((char*)(t1002) + 680) = (int)(((int)(*(int*)((char*)(t1147) + 12))));
            t1157 = (int)((il2c_vc9*)(t1154))->s11();
            *(int*)((char*)(t1002) + 684) = (int)(((int)(*(int*)((char*)(t1157)))));
            *(int*)((char*)(t1002) + 688) = (int)(((int)(*(int*)((char*)(t1157) + 4))));
            *(int*)((char*)(t1002) + 692) = (int)(((int)(*(int*)((char*)(t1157) + 8))));
        }
        t1163 = (int)(*(int*)((char*)(t1002) + 188));
        if (t1163 != (int)0) {
            t1166 = (int)((il2c_vc10*)(t1163))->s3((int)((int)49188587));
            *(int*)g_0169dda0 = (int)(t1166);
        }
    }
    return (int)(((int)((int)0)));
}
