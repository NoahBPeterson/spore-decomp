// 0x007ba0b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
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
    virtual void s18(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_gm9 { void m(unsigned int); };
typedef void (il2c_gm9::*il2c_gp9)(unsigned int);
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc12 {
    virtual void s0();
    virtual int s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0140fd88[];
extern "C" unsigned char g_0140fe78[];
extern "C" unsigned char g_0140fe88[];
extern "C" unsigned char g_0140ffbc[];
extern "C" unsigned char g_01452a38[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00576650 { void FUN_00576650(unsigned int); };
int __cdecl FUN_0067dd50(...);
struct C_007b91f0 { void FUN_007b91f0(unsigned int); };
int __cdecl FUN_00f473a0(...);
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G2_007ba0b0 {
    int v_l4004;
    __forceinline G2_007ba0b0(int t1091) {
        int t1094;
        v_l4004 = (int)(t1091);
        if (t1091 != (int)(0)) {
            t1094 = (int)(t1091);
            ((il2c_vc7*)(t1094))->s1();
        }
    }
    __forceinline ~G2_007ba0b0() {
        int t1120;
        if ((v_l4004) != (int)(0)) {
            t1120 = (int)((v_l4004));
            ((il2c_vc10*)(t1120))->s2();
        }
    }
};
struct G1_007ba0b0 {
    int v_l68;
    __forceinline G1_007ba0b0(int t1046) {
        int t1049;
        v_l68 = (int)(t1046);
        if (t1046 != (int)(0)) {
            t1049 = (int)(t1046);
            ((il2c_vc4*)(t1049))->s1();
        }
    }
    __forceinline ~G1_007ba0b0() {
        il2c_gone(0);
    }
};
struct G0_007ba0b0 {
    int v_l72;
    __forceinline G0_007ba0b0(int t1007) {
        int t1011;
        v_l72 = (int)(t1007);
        if (t1007 != (int)(0)) {
            t1011 = (int)(t1007);
            ((il2c_vc0*)(t1011))->s0();
        }
    }
    __forceinline ~G0_007ba0b0() {
        il2c_gone(0);
    }
};

// @ 0x007ba0b0
void __fastcall FUN_007ba0b0(char* self, int edx_unused, int a4, int a8)
{
    int v_l92;
    int v_l96;
    int v_l100;
    int v_l104;
    int v_l108;
    int v_l112;
    int t1007;
    int v_l76;
    int t1016;
    int t1017;
    int v_l64[2];
    int v_l116;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1029;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1042;
    int t1046;
    int t1054;
    int t1055;
    int t1056;
    int t1068;
    int t1069;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1081;
    int v_l56[11];
    int t1085;
    int t1088;
    int t1091;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1105;
    int t1109;
    int t1112;
    unsigned char v_l12;
    int t1126;
    int t1130;
    v_l92 = (int)((int)(0));
    v_l96 = (int)((int)(0));
    v_l100 = (int)((int)(0));
    v_l104 = (int)((int)(0));
    v_l108 = (int)((int)g_013eb8a4);
    v_l112 = (int)((int)28);
    t1007 = (int)FUN_00f473a0((unsigned int)(v_l112), (unsigned int)(v_l108), (unsigned int)(v_l104), (unsigned int)(v_l100), (unsigned int)(v_l96), (unsigned int)(v_l92));
    if (t1007 != (int)(0)) {
        *(int*)((char*)(t1007) + 4) = (int)((int)g_013ec458);
        *(int*)((char*)(t1007) + 8) = (int)((int)(0));
        *(int*)((char*)(t1007)) = (int)((int)g_0140fe88);
        *(int*)((char*)(t1007) + 4) = (int)((int)g_0140fe78);
        *(unsigned char*)((char*)(t1007) + 12) = (unsigned char)((unsigned char)((int)(0)));
        *(int*)((char*)(t1007) + 16) = (int)((int)(0));
        *(int*)((char*)(t1007) + 20) = (int)((int)(0));
        *(int*)((char*)(t1007) + 24) = (int)((int)(0));
        v_l76 = (int)(t1007);
    } else {
        v_l76 = (int)((int)(0));
        t1007 = (int)((int)(0));
    }
    {
        G0_007ba0b0 o0(t1007);
        t1016 = (int)((int)(a8));
        t1017 = (int)(*(int*)((char*)((int)(self)) + 4276));
        v_l92 = (int)((int)(0));
        v_l96 = (int)((int)(-1));
        v_l100 = (int)((int)(0));
        v_l104 = (int)((int)21);
        v_l108 = (int)(t1016);
        v_l112 = (int)(t1016);
        v_l116 = (int)((int)((int)&v_l64));
        t1021 = (int)((il2c_vc1*)(t1017))->s4((int)(v_l116), (int)(v_l112), (int)(v_l108), (int)(v_l104), (int)(v_l100), (int)(v_l96), (int)(v_l92));
        t1024 = (int)(*(int*)((char*)(t1021)));
        *(int*)((char*)((int)(self)) + 20) = (int)(t1024);
        t1025 = (int)(*(int*)((char*)(t1021) + 4));
        t1026 = (int)(*(int*)((char*)((int)(self)) + 4276));
        *(int*)((char*)((int)(self)) + 24) = (int)(t1025);
        t1027 = (int)(*(int*)((char*)(t1021) + 4));
        t1029 = (int)(*(int*)((char*)(t1021)));
        v_l92 = (int)((int)g_0140fd88);
        v_l96 = (int)(t1027);
        v_l100 = (int)(t1029);
        ((il2c_vc2*)(t1026))->s18((int)(v_l100), (int)(v_l96), (int)(v_l92));
        t1034 = (int)(*(int*)((char*)((int)(self)) + 24));
        t1035 = (int)(*(int*)((char*)((int)(self)) + 4276));
        v_l92 = (int)(t1034);
        t1038 = (int)(*(int*)((char*)((int)(self)) + 20));
        v_l96 = (int)(t1038);
        t1039 = (int)((il2c_vc3*)(t1035))->s6((int)(v_l96), (int)(v_l92));
        v_l92 = (int)((int)(0));
        v_l96 = (int)((int)(0));
        v_l100 = (int)((int)(0));
        v_l104 = (int)((int)(0));
        v_l108 = (int)((int)g_013eb8a4);
        v_l112 = (int)((int)40);
        *(int*)((char*)((int)(self)) + 16) = (int)(t1039);
        t1042 = (int)FUN_00f473a0((unsigned int)(v_l112), (unsigned int)(v_l108), (unsigned int)(v_l104), (unsigned int)(v_l100), (unsigned int)(v_l96), (unsigned int)(v_l92));
        if (t1042 != (int)(0)) {
            *(int*)((char*)(t1042) + 4) = (int)((int)(0));
            *(int*)((char*)(t1042)) = (int)((int)g_0140ffbc);
            *(int*)((char*)(t1042) + 8) = (int)((int)(0));
            *(int*)((char*)(t1042) + 16) = (int)((int)(0));
            *(int*)((char*)(t1042) + 24) = (int)((int)g_01667bac);
            *(int*)((char*)(t1042) + 28) = (int)((int)g_01667bac);
            *(int*)((char*)(t1042) + 32) = (int)((int)g_01667bad);
            t1046 = (int)(t1042);
        } else {
            t1046 = (int)((int)0);
        }
        {
            G1_007ba0b0 o1(t1046);
            t1054 = (int)((int)(a4));
            t1055 = (int)(*(int*)((char*)(t1046) + 16));
            t1056 = (int)(*(int*)((char*)(t1054) + 16));
            *(int*)&(a8) = (int)(t1055);
            if (t1056 != t1055) {
                if (t1056 != (int)(0)) {
                    ((il2c_vc5*)(t1056))->s0();
                    t1055 = (int)((int)(a8));
                }
                *(int*)((char*)(t1046) + 16) = (int)(t1056);
                if (t1055 != (int)(0)) {
                    ((il2c_vc6*)(t1055))->s1();
                }
            }
            t1068 = (int)(t1046 + (int)8);
            *(float*)((char*)(t1046) + 12) = *(float*)((char*)(t1054) + 8);
            t1069 = (int)(*(int*)((char*)(t1054) + 20));
            v_l96 = (int)(t1069);
            ((C_00576650*)(t1068))->FUN_00576650((unsigned int)(v_l96));
            t1073 = (int)(*(int*)((char*)(t1054) + 12));
            *(int*)((char*)(t1046) + 20) = (int)(t1073);
            t1074 = (int)(t1054 + (int)24);
            t1075 = (int)(t1046 + (int)24);
            if (t1074 != t1075) {
                t1076 = (int)(*(int*)((char*)(t1074) + 4));
                t1077 = (int)(*(int*)((char*)(t1074)));
                v_l96 = (int)(t1076);
                v_l100 = (int)(t1077);
                ((C_00454cb0*)(t1075))->FUN_00454cb0((unsigned int)(v_l100), (unsigned int)(v_l96));
            }
            t1081 = (int)(v_l76);
            v_l96 = (int)(t1046);
            ((C_007b91f0*)(t1081))->FUN_007b91f0((unsigned int)(v_l96));
            v_l96 = (int)((int)(0));
            v_l100 = (int)((int)(0));
            v_l104 = (int)((int)(0));
            v_l108 = (int)((int)(0));
            v_l112 = (int)((int)g_013eb8a4);
            v_l116 = (int)((int)32);
            (*(int*)&v_l56[0]) = (int)((int)1);
            (*(int*)&v_l56[1]) = (int)((int)(0));
            (*(unsigned char*)&v_l56[2]) = (unsigned char)((int)1);
            (*(int*)&v_l56[3]) = (int)((int)(0));
            (*(int*)&v_l56[4]) = (int)((int)(0));
            (*(int*)&v_l56[5]) = (int)((int)(0));
            (*(int*)&v_l56[6]) = (int)((int)(0));
            (*(int*)&v_l56[7]) = (int)((int)(0));
            (*(int*)&v_l56[8]) = (int)((int)(0));
            (*(int*)&v_l56[9]) = (int)((int)(0));
            (*(int*)&v_l56[10]) = (int)((int)(0));
            t1085 = (int)FUN_00f473a0((unsigned int)(v_l116), (unsigned int)(v_l112), (unsigned int)(v_l108), (unsigned int)(v_l104), (unsigned int)(v_l100), (unsigned int)(v_l96));
            if (t1085 != (int)(0)) {
                *(int*)((char*)(t1085) + 24) = (int)((int)(0));
                *(int*)((char*)(t1085)) = (int)((int)g_013eb90c);
                t1088 = (int)(t1085 + (int)4);
                _InterlockedExchange((long volatile*)(t1088), (long)((int)(0)));
                *(int*)((char*)(t1085)) = (int)((int)g_01452a38);
                t1091 = (int)(t1085);
            } else {
                t1091 = (int)((int)0);
            }
            {
                G2_007ba0b0 o2(t1091);
                t1098 = (int)(v_l76);
                *(int*)((char*)(t1091) + 8) = (int)(t1098);
                t1099 = (int)(*(int*)((char*)(t1054) + 40));
                *(int*)((char*)(t1091) + 16) = (int)(t1099);
                (*(unsigned char*)&v_l56[2]) = (unsigned char)((unsigned char)((int)(0)));
                (*(int*)&v_l56[6]) = (int)(t1091);
                (*(int*)&v_l56[5]) = (int)((int)100412472);
                t1100 = (int)FUN_0067dd50();
                t1103 = (int)(*(int*)((char*)(t1100)));
                v_l96 = (int)((int)((int)&v_l56));
                t1105 = (int)(v_l76);
                *(int*)&(a8) = (int)(t1100);
                v_l100 = (int)((int)(0));
                t1103 = (int)(t1103 + (int)120);
                t1109 = (int)((il2c_vc8*)(t1105))->s4();
                t1112 = (int)((int)(a8));
                v_l104 = (int)(t1109);
                (((il2c_gm9*)(t1112))->*(*(il2c_gp9*)&(*(int*)((char*)(t1103)))))((unsigned int)(v_l104));
                v_l12 = (unsigned char)((int)1);
            }
            t1126 = (int)(t1046);
            v_l12 = (unsigned char)((unsigned char)((int)(0)));
            ((il2c_vc11*)(t1126))->s2((int)(v_l96), (int)(v_l92));
        }
    }
    t1130 = (int)(v_l76);
    ((il2c_vc12*)(t1130))->s1();
    return;
}
