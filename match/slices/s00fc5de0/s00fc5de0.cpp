// 0x00fc5de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fc5900/weather.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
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
    virtual int s2(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc16 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};


extern "C" void __fastcall FUN_00fc5de0(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1016;
    int t1017;
    int t1020;
    int t1027;
    int t1032;
    int t1033;
    int t1034;
    int t1043;
    int t1046;
    int t1053;
    int t1058;
    int t1059;
    int t1060;
    int t1069;
    int t1072;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1089;
    int t1092;
    int t1095;
    int t1098;
    int t1099;
    int t1100;
    int t1109;
    int t1112;
    int t1115;
    t1002 = (int)((int)(self));
    *(unsigned char*)((char*)(t1002) + 172) = (unsigned char)((int)1);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 173) != (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 192) != (unsigned char)0) {
            if ((int)*(int*)((char*)(t1002) + 56) != (int)0) {
                t1005 = (int)(*(int*)((char*)(t1002) + 20));
                t1006 = (int)(*(int*)((char*)(t1002) + 12));
                t1007 = (int)(t1002 + (int)20);
                if (t1005 != (int)0) {
                    *(int*)((char*)(t1007)) = (int)((int)0);
                    ((il2c_vc0*)(t1005))->s1();
                }
                t1016 = (int)(t1006);
                t1017 = (int)((il2c_vc1*)(t1016))->s2((int)((int)(*(int*)((char*)(t1002) + 56))), (int)((int)0), (int)(t1007));
                if ((unsigned char)(t1017) != (unsigned char)0) {
                    t1020 = (int)(*(int*)((char*)(t1007)));
                    ((il2c_vc2*)(t1020))->s18((int)((int)1), (int)((int)(t1002 + (int)328)), (int)((int)1));
                    t1027 = (int)(*(int*)((char*)(t1007)));
                    t1017 = (int)((il2c_vc3*)(t1027))->s2((int)((int)0));
                }
            }
            if ((int)*(int*)((char*)(t1002) + 60) != (int)0) {
                t1032 = (int)(*(int*)((char*)(t1002) + 24));
                t1033 = (int)(*(int*)((char*)(t1002) + 12));
                t1034 = (int)(t1002 + (int)24);
                if (t1032 != (int)0) {
                    *(int*)((char*)(t1034)) = (int)((int)0);
                    ((il2c_vc4*)(t1032))->s1();
                }
                t1043 = (int)(t1033);
                t1017 = (int)((il2c_vc5*)(t1043))->s2((int)((int)(*(int*)((char*)(t1002) + 60))), (int)((int)0), (int)(t1034));
                if ((unsigned char)(t1017) != (unsigned char)0) {
                    t1046 = (int)(*(int*)((char*)(t1034)));
                    ((il2c_vc6*)(t1046))->s18((int)((int)1), (int)((int)(t1002 + (int)328)), (int)((int)1));
                    t1053 = (int)(*(int*)((char*)(t1034)));
                    t1017 = (int)((il2c_vc7*)(t1053))->s2((int)((int)0));
                }
            }
            if ((int)*(int*)((char*)(t1002) + 64) != (int)0) {
                t1058 = (int)(*(int*)((char*)(t1002) + 28));
                t1059 = (int)(*(int*)((char*)(t1002) + 12));
                t1060 = (int)(t1002 + (int)28);
                if (t1058 != (int)0) {
                    *(int*)((char*)(t1060)) = (int)((int)0);
                    ((il2c_vc8*)(t1058))->s1();
                }
                t1069 = (int)(t1059);
                t1017 = (int)((il2c_vc9*)(t1069))->s2((int)((int)(*(int*)((char*)(t1002) + 64))), (int)((int)0), (int)(t1060));
                if ((unsigned char)(t1017) != (unsigned char)0) {
                    t1072 = (int)(*(int*)((char*)(t1060)));
                    t1075 = (int)(t1072);
                    t1017 = (int)((il2c_vc10*)(t1075))->s2((int)((int)0));
                }
            }
            if ((int)*(int*)((char*)(t1002) + 72) != (int)0) {
                t1078 = (int)(*(int*)((char*)(t1002) + 32));
                t1079 = (int)(*(int*)((char*)(t1002) + 12));
                t1080 = (int)(t1002 + (int)32);
                if (t1078 != (int)0) {
                    *(int*)((char*)(t1080)) = (int)((int)0);
                    ((il2c_vc11*)(t1078))->s1();
                }
                t1089 = (int)(t1079);
                t1017 = (int)((il2c_vc12*)(t1089))->s2((int)((int)(*(int*)((char*)(t1002) + 72))), (int)((int)0), (int)(t1080));
                if ((unsigned char)(t1017) != (unsigned char)0) {
                    t1092 = (int)(*(int*)((char*)(t1080)));
                    t1095 = (int)(t1092);
                    t1017 = (int)((il2c_vc13*)(t1095))->s2((int)((int)0));
                }
            }
            if ((int)*(int*)((char*)(t1002) + 76) != (int)0) {
                t1098 = (int)(*(int*)((char*)(t1002) + 36));
                t1099 = (int)(*(int*)((char*)(t1002) + 12));
                t1100 = (int)(t1002 + (int)36);
                if (t1098 != (int)0) {
                    *(int*)((char*)(t1100)) = (int)((int)0);
                    ((il2c_vc14*)(t1098))->s1();
                }
                t1109 = (int)(t1099);
                t1017 = (int)((il2c_vc15*)(t1109))->s2((int)((int)(*(int*)((char*)(t1002) + 76))), (int)((int)0), (int)(t1100));
                if ((unsigned char)(t1017) != (unsigned char)0) {
                    t1112 = (int)(*(int*)((char*)(t1100)));
                    t1115 = (int)(t1112);
                    t1017 = (int)((il2c_vc16*)(t1115))->s2((int)((int)0));
                }
            }
        }
    }
    return;
}

