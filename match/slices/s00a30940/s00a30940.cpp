// 0x00a30940: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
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
    virtual void s12(int, int);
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
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc6 {
    virtual void s0();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
};
struct il2c_vc9 {
    virtual void s0();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc14 {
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
    virtual int s13(int, int);
};
struct il2c_vc15 {
    virtual void s0();
};
struct il2c_vc16 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc17 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_01452a10[];
extern "C" unsigned char g_01452cf8[];
struct C_006ae600 { int FUN_006ae600(unsigned int); };
int __cdecl FUN_008de1a0(...);
int __cdecl FUN_00921580(...);
int __cdecl FUN_00925cb0(...);
struct C_00a17820 { void FUN_00a17820(unsigned int); };
struct C_00a17be0 { int FUN_00a17be0(); };
struct C_00a18910 { void FUN_00a18910(); };
struct C_00a19e90 { int FUN_00a19e90(unsigned int); };
struct C_00a21dc0 { int FUN_00a21dc0(unsigned int, unsigned int); };
struct C_00a26b00 { void FUN_00a26b00(unsigned int, unsigned int, unsigned int); };
struct C_00a2b120 { void FUN_00a2b120(unsigned int, unsigned int, unsigned int); };
struct C_00a2df80 { void FUN_00a2df80(); };
void __cdecl FUN_00f47380(...) throw();
int __cdecl FUN_00f473a0(...);
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G8_00a30940 {
    int v_l640164[4];
    __forceinline G8_00a30940(int t1083) {
        (*(int*)&v_l640164[3]) = (int)(t1083);
        ((il2c_vc9*)(t1083))->s0();
    }
    __forceinline ~G8_00a30940() {
        int t1156;
        if (((int)((*(int*)&v_l640164[3]))) != (int)(0)) {
            ((il2c_vc10*)(((int)((*(int*)&v_l640164[3])))))->s1();
        }
        t1156 = (int)(((*(int*)&v_l640164[3])));
    }
};
struct G7_00a30940 {
    int v_l640124;
    __forceinline G7_00a30940(int t1083) {
        v_l640124 = (int)(t1083);
        ((il2c_vc8*)(t1083))->s0();
    }
    __forceinline ~G7_00a30940() {
        il2c_gone(0);
    }
};
struct G6_00a30940 {
    int v_l640148[4];
    __forceinline G6_00a30940(int t1083, int t1103, int t1104, int t1105) {
        (*(int*)&v_l640148[0]) = (int)(t1103);
        (*(int*)&v_l640148[1]) = (int)(t1104);
        (*(int*)&v_l640148[2]) = (int)(t1105);
        (*(int*)&v_l640148[3]) = (int)(t1083);
        ((il2c_vc6*)(t1083))->s0();
    }
    __forceinline ~G6_00a30940() {
        int t1127;
        ((il2c_vc7*)(((int)(((*(int*)&v_l640148[3]))))))->s1();
        t1127 = (int)(((*(int*)&v_l640148[3])));
    }
};
struct G5_00a30940 {
    int v_l640132;
    __forceinline G5_00a30940(int t1083) {
        v_l640132 = (int)(t1083);
        if (t1083 != (int)(0)) {
            ((il2c_vc4*)(((int)(t1083))))->s0();
        }
    }
    __forceinline ~G5_00a30940() {
        ((il2c_vc12*)(((int)((v_l640132)))))->s1();
    }
};
struct G4_00a30940 {
    int v_l640220;
    __forceinline G4_00a30940() {
        v_l640220 = (int)((int)(0));
    }
    __forceinline ~G4_00a30940() {
        if (((int)(v_l640220)) != (int)(0)) {
            ((il2c_vc13*)(((int)(v_l640220))))->s2();
        }
    }
};
struct G3_00a30940 {
    int v_l640184[5];
    __forceinline G3_00a30940() {
        (*(int*)&v_l640184[0]) = (int)((int)(0));
        (*(int*)&v_l640184[1]) = (int)((int)(0));
        (*(int*)&v_l640184[2]) = (int)((int)(0));
    }
    __forceinline ~G3_00a30940() {
        if (((int)((*(int*)&v_l640184[0]))) != (int)(0)) {
            if ((int)*(int*)((char*)(((int)((*(int*)&v_l640184[0])))) - 4) != (int)(0)) {
                FUN_00f47380((unsigned int)(((int)((*(int*)&v_l640184[0])))));
            }
        }
    }
};
struct G9_00a30940 {
    int v_l640224;
    __forceinline G9_00a30940(int t1191) {
        v_l640224 = (int)(t1191);
    }
    __forceinline ~G9_00a30940() {
        if ((v_l640224) != (int)(0)) {
            ((il2c_vc16*)(((int)((v_l640224)))))->s1();
        }
    }
};
struct G2_00a30940 {
    int v_l640212[5];
    __forceinline G2_00a30940(int t1017) {
        (*(int*)&v_l640212[2]) = (int)(t1017);
        (*(int*)&v_l640212[0]) = (int)((int)(0));
        (*(int*)&v_l640212[1]) = (int)((int)(0));
        (*(int*)&v_l640212[3]) = (int)((int)(0));
        (*(int*)&v_l640212[0]) = (int)((int)((int)&v_l640212));
        (*(int*)&v_l640212[1]) = (int)((int)((int)&v_l640212));
    }
    __forceinline ~G2_00a30940() {
        int t1231;
        int t1235;
        t1231 = (int)((*(int*)&v_l640212[0]));
        if (t1231 != (int)((int)&v_l640212)) {
            do {
                t1235 = (int)(t1231);
                t1231 = (int)(*(int*)((char*)(t1231)));
                ((il2c_vc17*)(((int)((*(int*)&v_l640212[2])))))->s3((int)(t1235), (int)((int)12));
            } while (t1231 != (int)((int)&v_l640212));
        }
    }
};
struct G1_00a30940 {
    int v_l640100; int v_l640096[160019];
    __forceinline G1_00a30940() {
        ((C_00a2df80*)((int)((int)&v_l640100)))->FUN_00a2df80();
    }
    __forceinline ~G1_00a30940() {
        ((C_006ae600*)((int)((int)&v_l640100)))->FUN_006ae600((unsigned int)(((int)((*(int*)&v_l640096[2])))));
    }
};
struct G0_00a30940 {
    int v_l640192[2];
    __forceinline G0_00a30940() {
        (*(int*)&v_l640192[0]) = (int)((int)g_01452a10);
    }
    __forceinline ~G0_00a30940() {
        il2c_gone(0);
    }
};

// @ 0x00a30940
void __fastcall FUN_00a30940(char* self, int edx_unused)
{
    int v_l640224;
    int v_l640216;
    int t1013;
    int t1017;
    int t1029;
    int v_l640240;
    int t1032;
    int t1047;
    int t1048;
    int t1056;
    int t1057;
    int v_l640236[3];
    int v_l640128;
    int t1064;
    int t1076;
    int t1083;
    int t1096;
    int t1103;
    int t1104;
    int t1105;
    int v_l640120[2];
    int t1131;
    int t1132;
    int t1133;
    int v_l640164[4];
    int v_l640112[3];
    int t1156;
    int t1176;
    int t1178;
    int t1181;
    int t1189;
    int t1190;
    int t1191;
    int t1198;
    int t1200;
    int t1218;
    v_l640216 = (int)((int)(self));
    G0_00a30940 o0;
    G1_00a30940 o1;
    t1013 = (int)FUN_008de1a0();
    t1017 = (int)FUN_00925cb0();
    {
        G2_00a30940 o2(t1017);
        ((il2c_vc0*)(t1013))->s23((int)((int)((int)&o2.v_l640212)), (int)((int)(0)));
        t1029 = (int)((*(int*)&o2.v_l640212[0]));
        v_l640240 = (int)(t1029);
        if (t1029 != (int)((int)&o2.v_l640212)) {
            do {
                t1032 = (int)(*(int*)((char*)(((int)(v_l640240))) + 8));
                if (((int)((il2c_vc1*)(t1032))->s3()) != (int)879920274) {
                    G3_00a30940 o3;
                    ((il2c_vc2*)(t1032))->s12((int)((int)((int)&o3.v_l640184)), (int)((int)((int)&o0.v_l640192)));
                    t1047 = (int)((*(int*)&o3.v_l640184[1]));
                    t1048 = (int)((*(int*)&o3.v_l640184[0]));
                    t1056 = (int)(((int)(t1047 - t1048)) / (int)12);
                    if (t1056 > (int)(0)) {
                        t1057 = (int)((int)0);
                        (*(int*)&o2.v_l640212[4]) = (int)(t1056);
                        do {
                            (*(int*)&v_l640236[0]) = (int)(((int)(*(int*)((char*)(t1048) + t1057))));
                            (*(int*)&v_l640236[1]) = (int)(((int)(*(int*)((char*)(t1048) + t1057 + 4))));
                            (*(int*)&v_l640236[2]) = (int)(((int)(*(int*)((char*)(t1048) + t1057 + 8))));
                            t1064 = (int)((C_00a21dc0*)((int)((int)&o1.v_l640100)))->FUN_00a21dc0((unsigned int)((int)((int)&v_l640128)), (unsigned int)((int)((int)&v_l640236)));
                            if ((int)*(int*)((char*)(t1064)) == (int)((int)&o1.v_l640096)) {
                                {
                                    G4_00a30940 o4;
                                    if ((unsigned char)(((int)((il2c_vc3*)(t1032))->s13((int)((int)((int)&v_l640236)), (int)((int)((int)&o4.v_l640220)), (int)((int)1), (int)((int)3), (int)((int)1), (int)((int)(0))))) != (unsigned char)0) {
                                        t1076 = (int)FUN_00f473a0((unsigned int)((int)132), (unsigned int)((int)g_01452cf8), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
                                        if (t1076 != (int)(0)) {
                                            t1083 = (int)(((int)((C_00a17be0*)(t1076))->FUN_00a17be0()));
                                        } else {
                                            t1083 = (int)((int)0);
                                        }
                                        G5_00a30940 o5(t1083);
                                        *(int*)((char*)(t1083) + 8) = (int)(((int)((*(int*)&v_l640236[0]))));
                                        *(int*)((char*)(t1083) + 12) = (int)(((int)((*(int*)&v_l640236[1]))));
                                        *(int*)((char*)(t1083) + 16) = (int)(((int)((*(int*)&v_l640236[2]))));
                                        t1096 = (int)((il2c_vc5*)(((int)(o4.v_l640220))))->s6();
                                        if ((unsigned char)(((int)((C_00a19e90*)(((int)(t1083))))->FUN_00a19e90((unsigned int)(t1096)))) != (unsigned char)0) {
                                            t1103 = (int)((*(int*)&v_l640236[0]));
                                            t1104 = (int)((*(int*)&v_l640236[1]));
                                            t1105 = (int)((*(int*)&v_l640236[2]));
                                            {
                                                G6_00a30940 o6(t1083, t1103, t1104, t1105);
                                                *(unsigned char*)&o0.v_l640192[1] = (unsigned char)((unsigned char)((int)(0)));
                                                ((C_00a2b120*)((int)((int)&o1.v_l640100)))->FUN_00a2b120((unsigned int)((int)((int)&v_l640120)), (unsigned int)((int)((int)&o6.v_l640148)), (unsigned int)(((int)((*(int*)&o0.v_l640192[1])))));
                                            }
                                            {
                                                G7_00a30940 o7(t1083);
                                                t1131 = (int)((*(int*)&v_l640236[0]));
                                                t1132 = (int)((*(int*)&v_l640236[1]));
                                                t1133 = (int)((*(int*)&v_l640236[2]));
                                                (*(int*)&v_l640164[0]) = (int)(t1131);
                                                (*(int*)&v_l640164[1]) = (int)(t1132);
                                                (*(int*)&v_l640164[2]) = (int)(t1133);
                                                {
                                                    G8_00a30940 o8(t1083);
                                                    *(unsigned char*)&(v_l640224) = (unsigned char)((unsigned char)((int)(0)));
                                                    ((C_00a26b00*)(((int)(((int)(v_l640216)) + (int)1149436))))->FUN_00a26b00((unsigned int)((int)((int)&v_l640112)), (unsigned int)((int)((int)&o8.v_l640164)), (unsigned int)(((int)(v_l640224))));
                                                }
                                            }
                                            ((il2c_vc11*)(t1156))->s1();
                                        }
                                    }
                                }
                                t1048 = (int)((*(int*)&o3.v_l640184[0]));
                            }
                            t1057 = (int)(t1057 + (int)12);
                            (*(int*)&o2.v_l640212[4]) = (int)((*(int*)&o2.v_l640212[4]) - (int)1);
                        } while ((*(int*)&o2.v_l640212[4]) != (int)0);
                    }
                }
                t1176 = (int)(*(int*)((char*)(((int)(v_l640240)))));
                v_l640240 = (int)(t1176);
            } while (t1176 != (int)((int)&o2.v_l640212));
        }
        t1178 = (int)((*(int*)&o1.v_l640096[1]));
        v_l640240 = (int)(t1178);
        if (t1178 != (int)((int)&o1.v_l640096)) {
            do {
                t1181 = (int)(*(int*)((char*)(((int)(v_l640240))) + 28));
                (*(int*)&v_l640236[0]) = (int)((int)(0));
                (*(int*)&v_l640236[1]) = (int)((int)(0));
                (*(int*)&v_l640236[2]) = (int)((int)(0));
                if ((unsigned char)(((int)((il2c_vc14*)(((int)(t1181 + (int)20))))->s13((int)((int)1600329685), (int)((int)((int)&v_l640236))))) != (unsigned char)0) {
                    t1189 = (int)((*(int*)&v_l640236[2]));
                    if (t1189 == (int)(0) || t1189 == (int)(-1)) {
                        (*(int*)&v_l640236[2]) = (int)((int)34867182);
                    }
                    t1190 = (int)((*(int*)&v_l640236[1]));
                    if (t1190 == (int)(0) || t1190 == (int)(-1)) {
                        (*(int*)&v_l640236[1]) = (int)((int)45741666);
                    }
                    G9_00a30940 o9((int)0);
                    ((C_00a21dc0*)((int)((int)&o1.v_l640100)))->FUN_00a21dc0((unsigned int)((int)((int)&v_l640216)), (unsigned int)((int)((int)&v_l640236)));
                    t1198 = (int)(v_l640216);
                    if (t1198 != (int)((int)&o1.v_l640096)) {
                        t1200 = (int)(*(int*)((char*)(t1198) + 28));
                        t1191 = (int)((int)0);
                        if (t1200 != (int)(0)) {
                            ((il2c_vc15*)(t1200))->s0();
                            t1191 = (int)(t1200);
                            o9.v_l640224 = (int)(t1191);
                        }
                        ((C_00a17820*)(t1181))->FUN_00a17820((unsigned int)(t1191));
                    }
                }
                t1218 = (int)FUN_00921580((unsigned int)(((int)(v_l640240))));
                v_l640240 = (int)(t1218);
            } while (t1218 != (int)((int)&o1.v_l640096));
            t1178 = (int)((*(int*)&o1.v_l640096[1]));
        }
        while (t1178 != (int)((int)&o1.v_l640096)) {
            ((C_00a18910*)(((int)(*(int*)((char*)(t1178) + 28)))))->FUN_00a18910();
            t1178 = (int)(((int)FUN_00921580((unsigned int)(t1178))));
        }
    }
    return;
}
