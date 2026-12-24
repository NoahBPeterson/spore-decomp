// 0x0103d580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l16;
    int v_l12;
    int v_l8[2];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual void s11(int, int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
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
    virtual void s11(int, int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};

struct C_0041e990 { int FUN_0041e990(); };
struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d3d0(...);
struct C_00f14270 { void FUN_00f14270(unsigned int, unsigned int); };
struct C_0103a480 { void FUN_0103a480(unsigned int, unsigned int, unsigned int, float); };
struct C_0103a760 { int FUN_0103a760(unsigned int); };
struct C_0103ac70 { int FUN_0103ac70(unsigned int, unsigned int); };

struct il2c_m1_0103d580 {
    __forceinline void f(int t1003, int& v_l16) {
        int t1083;
        int t1085;
        int t1086;
        int t1089;
        int t1093;
        int t1099;
        t1083 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1083) < (unsigned int)*(int*)((char*)this + 8)) {
                t1085 = (int)(v_l16);
                t1086 = (int)(t1083 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1086);
                if (t1083 != t1003) {
                    *(int*)((char*)(t1083)) = (int)(t1085);
                    if (t1085 == t1003) {
                        break;
                    }
                    t1089 = (int)(t1085);
                    ((il2c_vc6*)(t1089))->s1();
                }
            } else {
                t1093 = (int)((int)&v_l16);
                ((C_00f14270*)((int)this))->FUN_00f14270((unsigned int)(t1083), (unsigned int)(t1093));
                t1085 = (int)(v_l16);
            }
            if (t1085 != t1003) {
                t1099 = (int)(t1085);
                ((il2c_vc7*)(t1099))->s2();
            }
        } while (0);
    }
};

extern "C" void __fastcall FUN_0103d580(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1017;
    int t1019;
    int t1020;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1050;
    int t1051;
    int t1058;
    int t1060;
    int t1061;
    int t1065;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    float t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1103;
    int t1109;
    il2c_fr0 fr0;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    (*(int*)&fr0.v_l8[0]) = (int)(t1003);
    t1006 = (int)FUN_0067de30();
    t1009 = (int)((*(int*)&fr0.v_l8[0]));
    t1010 = (int)(t1006);
    if (t1009 != t1003) {
        il2c_vc0* rq1 = (il2c_vc0*)(t1009);
        (*(int*)&fr0.v_l8[0]) = (int)(t1003);
        rq1->s1();
    }
    t1017 = (int)((int)(a4));
    t1019 = (int)((int)&fr0.v_l8);
    t1020 = (int)(t1010);
    ((il2c_vc1*)(t1020))->s11((int)(t1017), (int)((int)55416826), (int)(t1019));
    t1024 = (int)((*(int*)&fr0.v_l8[0]));
    do {
        if (t1024 != t1003) {
            t1027 = (int)((int)&fr0.v_l12);
            t1028 = (int)((il2c_vc2*)(t1024))->s9((int)((int)63385030), (int)(t1027));
            if ((unsigned char)(t1028) != (unsigned char)0) {
                t1031 = (int)(fr0.v_l12);
                if ((unsigned short)*(unsigned short*)((char*)(t1031) + 18) == (unsigned short)9) {
                    t1032 = (int)((C_0041e990*)(t1031))->FUN_0041e990();
                    t1035 = (int)(*(int*)((char*)(t1032)));
                    break;
                }
            }
        }
        t1035 = (int)((int)(a4));
    } while (0);
    t1040 = (int)((C_0103a760*)((int)FUN_00b3d3d0()))->FUN_0103a760((unsigned int)(t1035));
    t1043 = (int)(t1005);
    t1044 = (int)((C_0103ac70*)(t1043))->FUN_0103ac70((unsigned int)(t1040), (unsigned int)((int)1));
    if ((unsigned char)(t1044) != (unsigned char)0) {
        fr0.v_l12 = (int)(t1003);
        t1047 = (int)FUN_0067de30();
        t1050 = (int)(fr0.v_l12);
        t1051 = (int)(t1047);
        if (t1050 != t1003) {
            int r1050 = (int)(fr0.v_l12);
            fr0.v_l12 = (int)(t1003);
            if (r1050 != 0) {
                ((il2c_vc3*)(r1050))->s1();
            }
        }
        t1058 = (int)((int)(a4));
        t1060 = (int)((int)&fr0.v_l12);
        t1061 = (int)(t1051);
        ((il2c_vc4*)(t1061))->s11((int)(t1058), (int)((int)55416826), (int)(t1060));
        t1065 = (int)(fr0.v_l12);
        if (t1065 != t1003) {
            t1068 = (int)((int)&fr0.v_l16);
            t1069 = (int)((il2c_vc5*)(t1065))->s9((int)((int)55515722), (int)(t1068));
            if ((unsigned char)(t1069) != (unsigned char)0) {
                t1072 = (int)(fr0.v_l16);
                if ((unsigned short)*(unsigned short*)((char*)(t1072) + 18) == (unsigned short)13) {
                    t1073 = (int)((C_0041ea70*)(t1072))->FUN_0041ea70();
                    t1076 = *(float*)((char*)(t1073));
                    (*(float*)&fr0.v_l8[1]) = t1076;
                }
            }
        }
        t1077 = (int)((int)&a4);
        t1078 = (int)((int)&fr0.v_l16);
        t1079 = (int)(t1005);
        fr0.v_l16 = (int)(t1003);
        ((C_0103a480*)(t1079))->FUN_0103a480((unsigned int)(t1078), (unsigned int)(t1077), (unsigned int)(t1003), (float)((*(float*)&fr0.v_l8[1])));
        ((il2c_m1_0103d580*)((int)(t1005 + (int)136)))->f(t1003, fr0.v_l16);
        t1103 = (int)(fr0.v_l12);
        if (t1103 != t1003) {
            ((il2c_vc8*)(t1103))->s1();
        }
    }
    t1109 = (int)((*(int*)&fr0.v_l8[0]));
    if (t1109 != t1003) {
        ((il2c_vc9*)(t1109))->s1();
        return;
    }
    return;
}
