// 0x0075f030: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075ee90/s0075ee90.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
void __cdecl FUN_0075d930(...);
void __cdecl FUN_0075d950(...);
void __cdecl FUN_0075d990(...);
void __cdecl FUN_00d77e97(...);
void __cdecl FUN_00d77e98(...);
void __cdecl FUN_00d77e99(...);
void __cdecl FUN_00d77e9a(...);
void __cdecl FUN_00d77e9b(...);
void __cdecl FUN_00d77e9c(...);
void __cdecl FUN_00d77e9d(...);
void __cdecl FUN_00d77e9e(...);
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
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
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual int s37();
};

extern "C" unsigned char g_015d07c0[];
extern "C" unsigned char g_015d07c4[];
extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_01712444[];
struct C_00422e20 { void FUN_00422e20(unsigned int); };
int __cdecl FUN_0067dcf0(...);
void __cdecl FUN_00689560(...);
int __cdecl FUN_00689590(...);
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_006a2660 { int FUN_006a2660(unsigned int); };
struct C_0075dc20 { void FUN_0075dc20(float); };
struct C_0075dca0 { int FUN_0075dca0(); };
struct C_0075de80 { void FUN_0075de80(unsigned int); };
struct C_0075e620 { void FUN_0075e620(); };
struct C_0093db80 { void FUN_0093db80(unsigned int); };
void __cdecl FUN_011f7fa0(...);
void __cdecl FUN_011f8110(...);
void __cdecl FUN_011f8240(...);
void __cdecl FUN_011f8250(...);
void __cdecl FUN_011f8260(...);
struct C_011f8340 { void FUN_011f8340(unsigned int); };
int __cdecl FUN_011f8680(...);
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct il2c_E { __forceinline ~il2c_E() { il2c_gone(0); } };
struct il2c_Et { int p; __forceinline il2c_Et(int x) { p = x; } __forceinline ~il2c_Et() { il2c_gone(0); } };

bool __fastcall FUN_0075f030(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    unsigned char v_l165;
    unsigned char v_l164;
    unsigned char v_l163;
    unsigned char v_l162;
    int v_l156;
    int t1012;
    int v_l160;
    int t1013;
    int t1017;
    int t1023;
    int t1027;
    int t1033;
    int t1037;
    int t1043;
    int t1047;
    int t1053;
    int t1057;
    unsigned char t1060;
    int t1062;
    int t1064;
    int v_l152[5];
    int t1070;
    unsigned char t31;
    int t1075;
    int t1082;
    int t1086;
    int t1090;
    int t1094;
    unsigned char t44;
    int t1098;
    int t1102;
    int t1106;
    unsigned char t1110;
    int t1111;
    unsigned char v_l161;
    int t1115;
    int t1118;
    int t1124;
    int t1130;
    int v_l132[15];
    int t1135;
    unsigned char t1138;
    int t1140;
    int t1141;
    unsigned char t1142;
    int t1145;
    unsigned char t1147;
    unsigned char t1149;
    int t1159;
    int t1163;
    int t1165;
    int t1170;
    unsigned char t1173;
    bool t1180;
    int t1183;
    int v_l72[15];
    unsigned char t1187;
    int t1188;
    int t1189;
    int t1194;
    float t1199;
    int t1210;
    t1004 = (int)((int)(*(int*)g_015fd918));
    v_l165 = (unsigned char)((int)1);
    v_l164 = (unsigned char)((int)1);
    v_l163 = (unsigned char)((int)1);
    v_l162 = (unsigned char)((int)0);
    v_l156 = (int)((int)(0));
    t1012 = (int)((int)(0) + (int)60);
    v_l160 = (int)((int)1);
    t1013 = (int)((il2c_vc0*)(t1004))->s7((int)((int)(-927316566)));
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1017 = (int)((C_006a2660*)(t1004))->FUN_006a2660((unsigned int)((int)(-927316566)));
        *(int*)g_015d07c0 = (int)(t1017);
    }
    t1023 = (int)((il2c_vc1*)(t1004))->s7((int)((int)(-1756097751)));
    if ((unsigned char)(t1023) != (unsigned char)0) {
        t1027 = (int)((C_006a2660*)(t1004))->FUN_006a2660((unsigned int)((int)(-1756097751)));
        *(int*)g_015d07c4 = (int)(t1027);
    }
    t1033 = (int)((il2c_vc2*)(t1004))->s7((int)((int)491306895));
    if ((unsigned char)(t1033) != (unsigned char)0) {
        t1037 = (int)((C_006a2660*)(t1004))->FUN_006a2660((unsigned int)((int)491306895));
        *(int*)g_015d07c0 = (int)(t1037);
    }
    t1043 = (int)((il2c_vc3*)(t1004))->s7((int)((int)1405226800));
    if ((unsigned char)(t1043) != (unsigned char)0) {
        t1047 = (int)((C_006a2660*)(t1004))->FUN_006a2660((unsigned int)((int)1405226800));
        *(int*)g_015d07c4 = (int)(t1047);
    }
    t1053 = (int)((il2c_vc4*)(t1004))->s7((int)((int)&FUN_00d77e97));
    if ((unsigned char)(t1053) != (unsigned char)0) {
        t1057 = (int)((C_006a25a0*)(t1004))->FUN_006a25a0((unsigned int)((int)&FUN_00d77e97));
        v_l165 = (unsigned char)((unsigned char)(t1057));
    } else {
        t1060 = (unsigned char)((unsigned char)(a12));
        v_l165 = (unsigned char)(t1060);
        t1062 = (int)((int)&v_l165);
        (*(unsigned short*)&v_l152[4]) = (unsigned short)((unsigned short)((int)(0)));
        t1064 = (int)((int)&v_l152);
        (*(unsigned short*)((char*)&v_l152[0] + 18)) = (unsigned short)((unsigned short)((int)(0)));
        ((C_00422e20*)(t1064))->FUN_00422e20((unsigned int)(t1062));
        {
            il2c_E e0_0;
            t1070 = (int)((int)&v_l152);
            ((il2c_vc5*)(t1004))->s5((int)((int)&FUN_00d77e97), (int)(t1070));
        }
        t31 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l152[4])) & (unsigned char)4);
        if (t31 != (unsigned char)0) {
            t1075 = (int)((int)&v_l152);
            ((C_0093db80*)(t1075))->FUN_0093db80((unsigned int)((int)(0)));
        }
    }
    t1082 = (int)((il2c_vc6*)(t1004))->s7((int)((int)&FUN_00d77e99));
    if ((unsigned char)(t1082) != (unsigned char)0) {
        t1086 = (int)((C_006a2660*)(t1004))->FUN_006a2660((unsigned int)((int)&FUN_00d77e98));
        t1012 = (int)(t1086);
        t1090 = (int)((C_006a2660*)(t1004))->FUN_006a2660((unsigned int)((int)&FUN_00d77e99));
        v_l156 = (int)(t1090);
        t1094 = (int)((C_006a25a0*)(t1004))->FUN_006a25a0((unsigned int)((int)&FUN_00d77e9a));
        t44 = (unsigned char)((int)((unsigned char)(t1094)) == (int)((int)0));
        v_l164 = (unsigned char)(t44);
        t1098 = (int)((C_006a25a0*)(t1004))->FUN_006a25a0((unsigned int)((int)&FUN_00d77e9b));
        v_l163 = (unsigned char)((unsigned char)(t1098));
        t1102 = (int)((C_006a25a0*)(t1004))->FUN_006a25a0((unsigned int)((int)&FUN_00d77e9c));
        v_l162 = (unsigned char)((unsigned char)(t1102));
        t1106 = (int)((C_006a25a0*)(t1004))->FUN_006a25a0((unsigned int)((int)&FUN_00d77e9d));
        t1110 = (unsigned char)((unsigned char)(t1106));
        t1111 = (int)((C_006a25a0*)(t1004))->FUN_006a25a0((unsigned int)((int)&FUN_00d77e9e));
        v_l161 = (unsigned char)((unsigned char)(t1111));
        t1115 = (int)((C_006a2660*)(t1004))->FUN_006a2660((unsigned int)((int)97088584));
        v_l160 = (int)(t1115);
        if (t1110 != (unsigned char)0 || v_l161 != t1110) {
            v_l163 = (unsigned char)((int)0);
            if (v_l161 != (unsigned char)0) {
                v_l164 = (unsigned char)((int)0);
            }
        }
    }
    t1118 = (int)FUN_0067dcf0();
    t1124 = (int)((il2c_vc7*)(t1118))->s37();
    FUN_011f8110((unsigned int)(t1124));
    t1130 = (int)((int)&v_l132);
    ((C_011f8340*)(t1130))->FUN_011f8340((unsigned int)((int)2));
    t1135 = (int)(v_l156);
    (*(int*)&v_l132[2]) = (int)((int)(a4));
    (*(int*)&v_l132[3]) = (int)((int)(a8));
    (*(int*)&v_l132[0]) = (int)(t1135);
    t1138 = (unsigned char)((int)(v_l164) == (int)((unsigned char)((int)(0))));
    t1140 = (int)((unsigned char)(a12));
    (*(int*)&v_l132[4]) = (int)(t1012);
    t1141 = (int)((int)(t1138) + (int)1);
    (*(int*)&v_l132[1]) = (int)(t1141);
    t1142 = (unsigned char)((int)(v_l165) != (int)((unsigned char)((int)(0))));
    (*(int*)&v_l132[5]) = (int)((int)22);
    (*(int*)&v_l132[6]) = (int)((int)21);
    (*(int*)&v_l132[7]) = (int)((int)75);
    (*(int*)&v_l132[9]) = (int)(t1140);
    switch ((unsigned int)((int)(t1142))) {
      case 1:
        (*(int*)&v_l132[8]) = (int)((int)1);
        break;
      case 0:
        (*(int*)&v_l132[8]) = (int)((int)0);
    }
    t1145 = (int)(v_l160);
    t1147 = (unsigned char)((int)(v_l162) == (int)((unsigned char)((int)(0))));
    (*(int*)&v_l132[14]) = (int)(t1145);
    t1149 = (unsigned char)((int)(v_l163) == (int)((unsigned char)((int)(0))));
    (*(int*)&v_l132[12]) = (int)((int)(t1147));
    (*(int*)&v_l132[11]) = (int)((int)(t1149));
    FUN_011f8240((unsigned int)((int)&FUN_0075d930));
    FUN_011f8250((unsigned int)((int)&FUN_0075d950));
    FUN_011f8260((unsigned int)((int)&FUN_0075d990));
    t1159 = (int)FUN_00689590();
    t1163 = (int)((int)&v_l132);
    t1165 = (int)((int)&v_l132);
    memcpy((void*)((int)g_01712444), (const void*)(t1165), (unsigned int)((int)60));
    t1170 = (int)FUN_011f8680((unsigned int)(t1163));
    t1173 = (unsigned char)((int)(t1170) != (int)((int)0));
    *(unsigned char*)((char*)((int)(self)) + 13) = (unsigned char)(t1173);
    FUN_00689560((unsigned int)(t1159));
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 13) == (unsigned char)0) {
        FUN_011f7fa0();
        t1180 = false;
    } else {
        t1183 = (int)((int)&v_l72);
        memcpy((void*)(t1183), (const void*)((int)g_01712444), (unsigned int)((int)60));
        t1187 = (unsigned char)((unsigned char)(a12));
        t1188 = (int)((*(int*)&v_l72[2]));
        t1189 = (int)((*(int*)&v_l72[3]));
        *(int*)((char*)((int)(self)) + 92) = (int)(t1188);
        *(int*)((char*)((int)(self)) + 96) = (int)(t1189);
        *(unsigned char*)((char*)((int)(self)) + 108) = (unsigned char)(t1187);
        ((C_0075de80*)((int)(self)))->FUN_0075de80((unsigned int)((int)1));
        t1194 = (int)((int)(self) + (int)1592);
        ((C_0075e620*)(t1194))->FUN_0075e620();
        t1199 = (float)(*(float*)((char*)(t1194)));
        if (!(t1199 == (float)(1.0f))) {
            ((C_0075e620*)(t1194))->FUN_0075e620();
            ((C_0075dc20*)((int)(self)))->FUN_0075dc20((float)(*(float*)((char*)(t1194))));
        }
        t1210 = (int)((C_0075dca0*)((int)(self)))->FUN_0075dca0();
        t1180 = ((int)((unsigned char)(t1210)) != (int)((int)0));
    }
    return t1180;
}
