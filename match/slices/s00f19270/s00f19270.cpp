// 0x00f19270: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual float s29();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual float s29();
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
    virtual int s11();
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
    virtual int s11();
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
struct il2c_gm8 { int m(); };
typedef int (il2c_gm8::*il2c_gp8)();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(int, int);
};
struct il2c_gm10 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm10::*il2c_gp10)(unsigned int, unsigned int);
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f250 { int FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
struct C_00bfc640 { int FUN_00bfc640(unsigned int); };
extern "C" int __cdecl FUN_00eec2b0(...);
extern "C" int __cdecl FUN_00f19220(...);

// @ 0x00f19270
extern "C" void __cdecl FUN_00f19270(float a4, float a8)
{
    int t1001;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1016;
    int t1017;
    float t1021;
    int t1024;
    float t12;
    int t1031;
    float t14;
    int t1037;
    int t1038;
    int t1041;
    int t1044;
    int t1045;
    float t1048;
    float t1050;
    float t1051;
    float t1052;
    int t1056;
    int t1057;
    float t1060;
    float t1061;
    float t1062;
    float t25;
    float t1063;
    float t1064;
    float t1065;
    float t1067;
    float t1068;
    float t1069;
    float t1070;
    float t1071;
    float t1072;
    float t1074;
    float t1075;
    float t1077;
    float t1080;
    float t1082;
    float t1083;
    float t27;
    float t1085;
    int t1086;
    int t1088;
    float t33;
    float t1089;
    float t1090;
    float t1091;
    float t1092;
    float t1093;
    float t1094;
    float t1096;
    float t1097;
    int t1098;
    float t1101;
    float t1102;
    float t1103;
    float t1104;
    float t1105;
    float t1106;
    int t1110;
    int t1129;
    int t1135;
    t1001 = (int)((int)(*(int*)&a4));
    if (t1001 != (int)0) {
        t1007 = (int)((il2c_vc0*)(t1001))->s3((int)((int)18376055));
        t1010 = (int)(t1007);
    } else {
        t1010 = (int)((int)0);
    }
    t1011 = (int)((int)(*(int*)&a8));
    if (t1011 != (int)0) {
        t1007 = (int)((il2c_vc1*)(t1011))->s3((int)((int)18376055));
        t1016 = (int)(t1007);
    } else {
        t1016 = (int)((int)0);
    }
    if (t1010 != (int)0) {
        if (t1016 != (int)0) {
            int v_l28[7];
            int v_l40[3];
            t1017 = (int)FUN_00f19220((unsigned int)(t1016));
            if ((unsigned char)(t1017) != (unsigned char)0) {
                t1021 = (float)0;
                *(float*)&a4 = t1021;
            } else {
                t12 = (float)((il2c_vc2*)(t1016))->s29();
                *(float*)&a4 = t12;
            }
            t14 = (float)((il2c_vc3*)(t1010))->s29();
            t1037 = (int)(t1010);
            *(float*)&a8 = t14 + a4;
            t1041 = (int)((int)((il2c_vc4*)(t1037))->s11());
            t1045 = (int)((il2c_vc5*)(t1016))->s11();
            t1048 = *(float*)((char*)(t1045));
            (*(float*)&v_l40[0]) = ((float)(t1048 - (float)*(float*)((char*)(t1041))));
            t1050 = *(float*)((char*)(t1045) + 4);
            t1051 = (float)(t1050 - (float)*(float*)((char*)(t1041) + 4));
            il2c_vc6* __restrict rq1 = (il2c_vc6*)(t1016);
            (*(float*)&v_l40[1]) = t1051;
            t1052 = *(float*)((char*)(t1045) + 8);
            t1056 = (int)(t1016);
            (*(float*)&v_l40[2]) = ((float)(t1052 - (float)*(float*)((char*)(t1041) + 8)));
            t1057 = (int)rq1->s11();
            t1060 = *(float*)((char*)(t1057));
            *(float*)&a4 = t1060;
            t1061 = (float)((*(float*)&v_l40[1]));
            t1062 = (float)((*(float*)&v_l40[2]));
            t25 = (float)sqrt((double)(((((float)*(float*)((char*)(t1057) + 8) * (float)*(float*)((char*)(t1057) + 8)) + (((float)*(float*)((char*)(t1057) + 4) * (float)*(float*)((char*)(t1057) + 4)) + a4 * a4)) + (float)(1.0e-8f))));
            *(float*)&a4 = (float)1 / t25;
            t1063 = a4;
            t1064 = t1060 * t1063;
            t1065 = t1063;
            t1067 = (float)(t1065 * (float)*(float*)((char*)(t1057) + 4));
            t1068 = ((float)(t1063 * (float)*(float*)((char*)(t1057) + 8)));
            t1069 = t1067;
            t1070 = t1069 * t1061;
            t1071 = t1068;
            t1072 = t1071 * t1062;
            t1074 = (float)((*(float*)&v_l40[0]));
            t1075 = t1064;
            t1077 = (t1070 + t1072) + (t1075 * t1074);
            t1080 = t1074 - (t1064 * t1077);
            t1082 = t1067 * t1077;
            t1083 = (t1062 - (t1068 * t1077));
            (*(float*)&v_l40[2]) = t1083;
            t27 = (float)((*(float*)&v_l40[2]) * (*(float*)&v_l40[2]));
            t1085 = (t1061 - t1082);
            (*(float*)&v_l40[1]) = t1085;
            (*(float*)&v_l40[0]) = t1080;
            t1086 = (int)(*(int*)((char*)(t1016)));
            t1088 = (int)(t1016);
            t33 = (float)sqrt((double)(((float)(1.0e-8f) + ((t27 + ((*(float*)&v_l40[1]) * (*(float*)&v_l40[1]))) + ((*(float*)&v_l40[0]) * (*(float*)&v_l40[0]))))));
            *(float*)&a4 = (float)1 / t33;
            t1089 = a4;
            t1090 = t1089;
            t1091 = t1085 * t1089;
            t1092 = t1083 * t1089;
            t1093 = a8;
            t1094 = t1090 * t1080;
            (*(float*)&v_l28[4]) = t1094;
            (*(float*)&v_l28[5]) = t1091;
            (*(float*)&v_l28[6]) = t1092;
            t1096 = t1091 * t1093;
            t1097 = t1092 * t1093;
            (*(float*)&v_l28[0]) = (t1094 * t1093);
            (*(float*)&v_l28[1]) = t1096;
            (*(float*)&v_l28[2]) = t1097;
            t1098 = (int)(((il2c_gm8*)(t1088))->*(*(il2c_gp8*)&(*(int*)((char*)(t1086) + 44))))();
            t1101 = *(float*)((char*)(t1098));
            t1102 = *(float*)((char*)(t1098) + 4);
            t1103 = *(float*)((char*)(t1098) + 8);
            t1104 = (float)(t1101 - (*(float*)&v_l28[0]));
            t1105 = (float)(t1102 - (*(float*)&v_l28[1]));
            t1106 = (float)(t1103 - (*(float*)&v_l28[2]));
            (*(float*)&v_l40[0]) = t1104;
            (*(float*)&v_l40[1]) = t1105;
            (*(float*)&v_l40[2]) = t1106;
            *(il2c_so3*)((char*)&v_l40) = *(il2c_so3*)((char*)((int)FUN_00eec2b0((unsigned int)(((int)((int)&v_l28))), (unsigned int)(((int)((int)&v_l40))), (unsigned int)((int)1), (unsigned int)(((int)((int)&a4))), (unsigned int)((int)0))));
            t1007 = (int)((il2c_vc9*)(t1010))->s17((int)((int)((int)&v_l40)), (int)((int)((C_00b7f250*)((int)((int)FUN_00b3d350())))->FUN_00b7f250((unsigned int)(((int)((int)&v_l28))), (unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l28[4]))))));
            if (t1001 != (int)0) {
                t1007 = (int)((il2c_vc11*)(t1001))->s3((int)((int)20441312));
                if (t1007 != (int)0) {
                    t1007 = (int)((C_00bfc640*)(((int)(t1007 + (int)1288))))->FUN_00bfc640((unsigned int)((int)2000));
                }
            }
        }
    }
    return;
}
