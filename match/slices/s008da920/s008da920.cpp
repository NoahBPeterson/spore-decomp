// 0x008da920: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_so3 { int m0; int m1; int m2; };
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual int s24(int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual void s11();
    virtual int s12(int, int);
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
    virtual void s11(int, int);
};

extern "C" unsigned char g_01436788[];
struct C_008d84d0 { void FUN_008d84d0(unsigned int, unsigned int, unsigned char); void FUN_008d84d0(unsigned int, unsigned int, unsigned int); };
struct C_008d90e0 { int FUN_008d90e0(unsigned int, unsigned int, unsigned int); };
struct C_008d9f20 { void FUN_008d9f20(unsigned int, unsigned int, unsigned int); };
struct C_008dbf20 { int FUN_008dbf20(unsigned int); };
extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00a21dc0 { int FUN_00a21dc0(unsigned int, unsigned int); };

struct il2c_m1_008da920 {
    __forceinline int f(int t1003, int& v_l36, int& v_l40, unsigned char& v_l41) {
        int t1009;
        v_l41 = (unsigned char)((int)0);
        v_l40 = (int)((int)0);
        v_l36 = (int)((int)this);
        ((C_009221b0*)((int)this))->FUN_009221b0((unsigned int)((int)g_01436788));
        t1009 = (int)(*(int*)((char*)(t1003) + 20));
        return t1009;
    }
};

// @ 0x008da920
extern "C" unsigned char __fastcall FUN_008da920(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int x8;
    int x4;
    int t1003;
    int t1004;
    unsigned char v_l41;
    int v_l40;
    int v_l36;
    int t1009;
    unsigned char t3;
    bool t1015;
    int t1018;
    int t1021;
    int t1023;
    bool t1034;
    int t1038;
    int t1039;
    int t1042;
    int t1045;
    int v_l16[4];
    int t1052;
    int t1061;
    int t1065;
    int t1066;
    unsigned char t25;
    int t1067;
    int t1068;
    int t1071;
    int t1075;
    int t1077;
    int t1078;
    int t1079;
    int t1082;
    int t1091;
    int t1095;
    int t1100;
    int t1102;
    int t1104;
    int t1110;
    unsigned char t1114;
    int t1115;
    int t1116;
    int t1127;
    int t1135;
    int t1142;
    int t1151;
    int t1153;
    int t1157;
    unsigned char t1164;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)624);
    t1009 = ((il2c_m1_008da920*)((int)(t1003 + (int)624)))->f(t1003, v_l36, v_l40, v_l41);
    t3 = (unsigned char)((unsigned char)(t1009) & (unsigned char)2);
    if (t3 == (unsigned char)0 || t1009 == (int)0) {
        ((C_00922270*)(t1004))->FUN_00922270();
        t1015 = false;
        return (unsigned char)(t1015);
    }
    t1018 = (int)((int)(a4));
    t1021 = (int)(t1003 + (int)744);
    t1023 = (int)((C_00a21dc0*)(t1021))->FUN_00a21dc0((unsigned int)(((int)((int)&x4))), (unsigned int)(t1018));
    if ((int)*(int*)((char*)(t1023)) != ((int)(t1003 + (int)748))) {
        ((C_00922270*)(t1004))->FUN_00922270();
        t1034 = false;
        return (unsigned char)(t1034);
    }
    t1038 = (int)(t1003);
    t1039 = (int)((il2c_vc0*)(t1038))->s24((int)((int)2), (int)((int)0), (int)((int)0), (int)(t1018));
    t1042 = (int)(t1039);
    t1045 = (int)(t1042);
    ((il2c_vc1*)(t1045))->s1();
    *(il2c_so3*)((char*)&v_l16) = *(il2c_so3*)((char*)(t1018));
    *(unsigned char*)&(x4) = (unsigned char)((int)0);
    t1052 = (int)((int)(x4));
    (*(int*)&v_l16[3]) = (int)(t1042);
    ((C_008d9f20*)(t1021))->FUN_008d9f20((unsigned int)(((int)((int)&x4))), (unsigned int)(((int)((int)&v_l16))), (unsigned int)(t1052));
    t1061 = (int)(t1003);
    ((il2c_vc2*)(t1061))->s35();
    t1065 = (int)((int)(a12));
    do {
        if (t1065 != (int)0) {
            t1066 = (int)(*(int*)((char*)(t1003) + 20));
            if (!(t1066 == (int)0 || (t25 = (unsigned char)((unsigned char)(t1066) & (unsigned char)2), t25 == (unsigned char)0))) {
                t1067 = (int)(t1003 + (int)828);
                t1068 = (int)((C_008dbf20*)(t1067))->FUN_008dbf20((unsigned int)(t1065));
                v_l40 = (int)(t1068);
            } else {
                *(unsigned char*)&(x4) = (unsigned char)((int)0);
                break;
            }
        }
        *(unsigned char*)&(x4) = (unsigned char)((int)1);
    } while (0);
    t1071 = (int)(v_l36);
    ((C_00922270*)(t1071))->FUN_00922270();
    if ((unsigned char)(x4) != (unsigned char)0) {
        t1075 = (int)((int)(a12));
        do {
            if (t1075 != (int)0) {
                t1077 = (int)((int)(a8));
                t1078 = (int)(t1003);
                t1079 = (int)((C_008d90e0*)(t1078))->FUN_008d90e0((unsigned int)(t1077), (unsigned int)(((int)(v_l40))), (unsigned int)(t1075));
                v_l41 = (unsigned char)((int)0);
                if ((unsigned char)(t1079) == (unsigned char)0) {
                    break;
                }
            }
            v_l41 = (unsigned char)((int)1);
        } while (0);
    }
    t1082 = (int)(v_l36);
    ((C_009221b0*)(t1082))->FUN_009221b0((unsigned int)((int)g_01436788));
    ((C_00a21dc0*)(t1021))->FUN_00a21dc0((unsigned int)(((int)((int)&x8))), (unsigned int)(t1018));
    t1091 = (int)((int)(x8));
    *(int*)((char*)(t1021) + 20) -= (int)1;
    FUN_00921580((unsigned int)(t1091));
    t1095 = (int)((int)(x8));
    FUN_00921880((unsigned int)(t1095), (unsigned int)(((int)(t1021 + (int)4))));
    t1100 = (int)(*(int*)((char*)(t1021) + 24));
    t1102 = (int)((int)(x8));
    t1104 = (int)(*(int*)((char*)(t1021) + 24));
    ((il2c_vc3*)(t1104))->s3((int)(t1102), (int)((int)32));
    t1110 = (int)(t1042);
    ((il2c_vc4*)(t1110))->s2();
    t1114 = (unsigned char)(v_l41);
    if (t1114 != (unsigned char)0) {
        int v_l32[4];
        (*(int*)&v_l32[0]) = (int)(((int)((int)0)));
        (*(int*)&v_l32[1]) = (int)(((int)((int)0)));
        (*(int*)&v_l32[2]) = (int)(((int)((int)0)));
        (*(unsigned short*)&v_l32[3]) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(unsigned char*)((char*)&v_l32[0] + 14)) = (unsigned char)((unsigned char)(((int)((int)0))));
        t1115 = (int)(*(int*)((char*)(t1003) + 720));
        if ((unsigned char)((int)((il2c_vc5*)(t1115))->s12((int)(t1018), (int)(((int)((int)&v_l32))))) != (unsigned char)0) {
            t1127 = (int)(t1003);
            ((C_008d84d0*)(t1127))->FUN_008d84d0((unsigned int)(((int)((*(int*)&v_l32[0])))), (unsigned int)(((int)((*(int*)&v_l32[1])))), (unsigned char)(((unsigned char)((int)((*(unsigned char*)((char*)&v_l32[0] + 14))) == (int)((int)0)))));
        }
        (*(int*)&v_l16[0]) = (int)(((int)(v_l40)));
        (*(int*)&v_l16[1]) = (int)(((int)((int)(a12))));
        (*(int*)&v_l16[2]) = (int)(((int)((int)(a16))));
        *(unsigned short*)&v_l16[3] = (unsigned short)(((unsigned short)((unsigned short)(a20))));
        *(unsigned char*)((char*)&v_l16[3] + 2) = (unsigned char)((int)0);
        t1135 = (int)(*(int*)((char*)(t1003) + 720));
        ((il2c_vc6*)(t1135))->s11((int)(t1018), (int)(((int)((int)&v_l16))));
        t1142 = (int)(v_l36);
        *(unsigned char*)((char*)(t1003) + 724) = (unsigned char)((int)1);
        ((C_00922270*)(t1142))->FUN_00922270();
    } else {
        if ((unsigned char)(x4) != (unsigned char)0) {
            t1151 = (int)((int)(a12));
            if (t1151 != (int)0) {
                t1153 = (int)(t1003);
                ((C_008d84d0*)(t1153))->FUN_008d84d0((unsigned int)(((int)(v_l40))), (unsigned int)(t1151), (unsigned int)((int)1));
            }
        }
        t1157 = (int)(v_l36);
        ((C_00922270*)(t1157))->FUN_00922270();
    }
    t1164 = (unsigned char)(t1114);
    return (unsigned char)(t1164);
}
