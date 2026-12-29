// 0x0096ad00: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual int s13();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1(int);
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
    virtual void s14(float, float, float, float);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(float, float, float, float, float);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc10 {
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
    virtual void s12(int, int, int);
};

extern "C" unsigned char g_01441a28[];
extern "C" unsigned char g_01441a9c[];
extern "C" unsigned char g_01441aa0[];
extern "C" unsigned char g_01441aa4[];
extern "C" unsigned char g_01441aa8[];
extern "C" unsigned char g_0166b1bc[];
extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670 { int FUN_00894670(unsigned int, unsigned int); };
struct C_0089cbc0 { void FUN_0089cbc0(unsigned int); };
struct C_0089dc00 { int FUN_0089dc00(unsigned int, unsigned int, float, float, float, float, unsigned int, unsigned int, unsigned int); };
struct C_0095bb20 { void FUN_0095bb20(); };
struct C_0095bc10 { int FUN_0095bc10(unsigned int); };
struct C_0096a790 { void FUN_0096a790(); };
struct C_0096ab90 { int FUN_0096ab90(unsigned int, unsigned int); };

// @ 0x0096ad00
extern "C" bool __fastcall FUN_0096ad00(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    float t1009;
    int v_l16[4];
    int t1014;
    int t1018;
    int t1024;
    int t1099;
    int t1103;
    int v_l32;
    float t1112;
    int v_l36;
    int t1113;
    float v_l44;
    int v_l40;
    double t32;
    double t31;
    int t1116;
    double t65;
    int t1118;
    int v_l64;
    int v_l24[2];
    int t1122;
    int t1124;
    int t1127;
    int t1137;
    int v_l72;
    int v_l68;
    int t1147;
    float t1159;
    t1003 = (int)((int)(self));
    t1005 = (int)((C_0095bc10*)(((int)((int)(a4)))))->FUN_0095bc10((unsigned int)((int)0));
    t1009 = (float)0;
    (*(float*)&v_l16[0]) = t1009;
    (*(float*)&v_l16[1]) = t1009;
    (*(float*)&v_l16[2]) = (float)(*(float*)((char*)(t1003) + 144) - (float)*(float*)((char*)(t1003) + 136));
    t1014 = (int)(t1005);
    (*(float*)&v_l16[3]) = (float)(*(float*)((char*)(t1003) + 148) - (float)*(float*)((char*)(t1003) + 140));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 2152) != (unsigned char)0) {
        t1018 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 2148)))))->s4();
        t1024 = (int)((il2c_vc1*)(((int)(t1018))))->s13();
        (*(float*)&v_l16[2]) = (float)((*(float*)&v_l16[2])) - ((float)(*(float*)((char*)(t1024) + 8) - (float)*(float*)((char*)(t1024))) + *(float*)g_01441a28);
    }
    ((il2c_vc2*)(((int)(t1014))))->s1((int)(((int)(((int)(((int)(((int)((unsigned char)(((int)(*(float*)g_0166b1bc * *(float*)g_01441aa8 + *(float*)g_01441aa4))))) << (int)24)) | (int)4018559)) & (int)*(int*)((char*)(t1003) + 2140)))));
    ((il2c_vc3*)(((int)(t1014))))->s14((float)0, (float)0, (float)((float)((*(float*)&v_l16[2])) - (*(float*)&v_l16[0])), (float)((float)((*(float*)&v_l16[3])) - (*(float*)&v_l16[1])));
    ((il2c_vc4*)(((int)(t1014))))->s1((int)(((int)(((int)(((int)(((int)((unsigned char)(((int)(*(float*)g_0166b1bc * *(float*)g_01441aa0 + *(float*)g_01441a9c))))) << (int)24)) | (int)9084356)) & (int)*(int*)((char*)(t1003) + 2140)))));
    ((il2c_vc5*)(((int)(t1014))))->s7((float)0, (float)0, (float)((float)((*(float*)&v_l16[2])) - (*(float*)&v_l16[0])), (float)((float)((*(float*)&v_l16[3])) - (*(float*)&v_l16[1])), 2.0f);
    (*(float*)&v_l16[0]) = (float)(*(float*)((char*)(t1003) + 2124) + (*(float*)&v_l16[0]));
    (*(float*)&v_l16[1]) = (float)((float)((*(float*)&v_l16[1])) + (float)*(float*)((char*)(t1003) + 2128));
    (*(float*)&v_l16[2]) = (float)((float)((*(float*)&v_l16[2])) - (float)*(float*)((char*)(t1003) + 2132));
    (*(float*)&v_l16[3]) = (float)((float)((*(float*)&v_l16[3])) - (float)*(float*)((char*)(t1003) + 2136));
    ((il2c_vc6*)(((int)(t1014))))->s5((int)(((int)((int)&v_l16))));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 2145) != (unsigned char)0) {
        *(unsigned char*)((char*)(t1003) + 2145) = (unsigned char)((int)0);
        ((C_0096a790*)(((int)(t1003))))->FUN_0096a790();
    }
    t1099 = (int)FUN_00885bd0((unsigned int)((int)1));
    if (t1099 != (int)0) {
        t1103 = (int)((C_00894670*)(((int)(t1099))))->FUN_00894670((unsigned int)((int)(-269924942)), (unsigned int)((int)0));
        v_l32 = (int)(t1103);
        t1112 = (float)((float)(*(float*)((char*)(t1003) + 164) - (float)*(float*)((char*)(t1003) + 156)) - (float)*(float*)((char*)(t1003) + 2136)) + (float)(*(int*)((char*)(t1003) + 548));
        v_l36 = (int)(((int)(*(int*)((char*)(t1003) + 556))));
        t1113 = (int)(((int)(t1003 + (int)556)));
        v_l44 = t1112;
        v_l40 = (int)(t1113);
        if (t1112 > (float)*(float*)((char*)(t1003) + 2128)) {
            t32 = (double)(v_l44);
            do {
                break;
                t1113 = (int)(v_l40);
                t32 = t31;
            } while (0);
            while (t1113 != v_l36) {
                t1116 = (int)(*(int*)((char*)(t1113) + 4));
                v_l44 = (float)(t32 - (double)((*(unsigned int*)((char*)(t1116) + 12))));
                t65 = t32 - (double)((*(unsigned int*)((char*)(t1116) + 12)));
                if (!(t65 >= (double)((((float)*(float*)((char*)(t1003) + 164) - (float)*(float*)((char*)(t1003) + 156)) - (float)*(float*)((char*)(t1003) + 2136))))) {
                    t1118 = (int)(t1116 + (int)8);
                    if ((int)*(int*)((char*)(t1116) + 8) == (int)0) {
                        v_l64 = (int)((int)(-1));
                        ((il2c_vc7*)(((int)(t1014))))->s1((int)(v_l64));
                    } else {
                        t1122 = (int)(t1003 + (int)568);
                        t1124 = (int)((C_0096ab90*)(((int)(t1122))))->FUN_0096ab90((unsigned int)(((int)((int)&v_l24))), (unsigned int)(t1118));
                        t1127 = (int)(*(int*)((char*)(t1124)));
                        if (t1127 == (int)*(int*)((char*)(((int)(*(int*)((char*)(t1122) + 4)))) + (((int)(*(int*)((char*)(t1122) + 8))))*4)) {
                            v_l64 = (int)((int)(-5785345));
                            ((il2c_vc8*)(((int)(t1014))))->s1((int)(v_l64));
                        } else {
                            v_l64 = (int)(((int)(*(int*)((char*)(t1127) + 4))));
                            ((il2c_vc9*)(((int)(t1014))))->s1((int)(v_l64));
                        }
                    }
                    t1137 = (int)(t1003 + (int)1928);
                    ((C_0089cbc0*)(((int)(t1137))))->FUN_0089cbc0((unsigned int)((int)1));
                    v_l72 = (int)(((int)(v_l32)));
                    v_l68 = (int)(t1137);
                    v_l64 = (int)((int)20);
                    t1147 = (int)((C_0089dc00*)(((int)(t1003 + (int)600))))->FUN_0089dc00((unsigned int)(((int)(t1116 + (int)20))), (unsigned int)(((int)(*(int*)((char*)(t1116) + 16)))), (float)((*(float*)&v_l16[0])), v_l44, (float)((*(float*)&v_l16[2])), (float)((double)(*(unsigned int*)((char*)(t1116) + 12)) + (double)(v_l44)), (unsigned int)(v_l72), (unsigned int)(v_l68), (unsigned int)(v_l64));
                    ((il2c_vc10*)(((int)(t1014))))->s12((int)(((int)(*(int*)((char*)(t1003) + 1972)))), (int)(((int)(*(int*)((char*)(t1003) + 2012)))), (int)(t1147));
                    t1113 = (int)(v_l40);
                    t65 = (double)(v_l44);
                }
                t1159 = v_l44;
                v_l40 = (int)(((int)(*(int*)((char*)(t1113) + 4))));
                t31 = t65;
                if (!(t1159 > (float)*(float*)((char*)(t1003) + 2128))) {
                    break;
                }
                t1113 = (int)(v_l40);
                t32 = t31;
            }
        }
    }
    ((C_0095bb20*)(((int)((int)(a4)))))->FUN_0095bb20();
    return (bool)((true));
}
