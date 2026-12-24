// 0x007a9f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a9ae0/s007a9ae0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
extern "C" void __cdecl FUN_007f7fff(...);
extern "C" void __cdecl FUN_00806464(...);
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
    virtual int s9(int, int);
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
    virtual int s15(int, int, int, int, int, int, int, int);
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
    virtual void s13(int);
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
    virtual void s13(int);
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
    virtual int s15(int, int, int, int, int, int, int, int);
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
    virtual void s12();
    virtual void s13(int);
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
    virtual void s13(int);
};

extern "C" unsigned char g_0140e174[];
extern "C" unsigned char g_0140e18c[];
extern "C" unsigned char g_015fd918[];
struct C_0041e990 { int FUN_0041e990(); };
struct C_00576650 { void FUN_00576650(unsigned int); };
extern "C" int __cdecl FUN_0067dd60(...);
extern "C" int __cdecl FUN_00761b40(...);
extern "C" int __cdecl FUN_00761c00(...);
extern "C" int __cdecl FUN_00932e80(...);
struct C_011ef750 { int FUN_011ef750(unsigned int, unsigned int, unsigned int); };
struct C_011ef880 { void FUN_011ef880(unsigned int); };

struct il2c_m1_007a9f30 {
    __forceinline int f(int t1004, int t1025, int t1030) {
        int t1032;
        int t1040;
        int t1044;
        unsigned char t23;
        int t1039;
        t1032 = (int)((il2c_vc1*)(t1030))->s15((int)(t1025), (int)((int)1073751808), (int)(t1004), (int)(t1004), (int)(t1004), (int)((int)8), (int)((int)21), (int)((int)0));
        ((C_00576650*)((int)this))->FUN_00576650((unsigned int)(t1032));
        t1039 = (int)(*(int*)((char*)((int)this)));
        t23 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1039) + 4) & (unsigned char)(t1004));
        if (t23 == (unsigned char)0) {
            t1040 = (int)FUN_0067dd60();
            t1044 = (int)(t1040);
            ((il2c_vc2*)(t1044))->s13((int)(t1039));
        }
        return t1039;
    }
};
struct il2c_m2_007a9f30 {
    __forceinline int f(int t1004, int t1071, int t1076) {
        int t1078;
        int t1086;
        int t1090;
        unsigned char t52;
        int t1085;
        t1078 = (int)((il2c_vc4*)(t1076))->s15((int)(t1071), (int)((int)1073751808), (int)(t1004), (int)(t1004), (int)(t1004), (int)((int)8), (int)((int)21), (int)((int)0));
        ((C_00576650*)((int)this))->FUN_00576650((unsigned int)(t1078));
        t1085 = (int)(*(int*)((char*)((int)this)));
        t52 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1085) + 4) & (unsigned char)(t1004));
        if (t52 == (unsigned char)0) {
            t1086 = (int)FUN_0067dd60();
            t1090 = (int)(t1086);
            ((il2c_vc5*)(t1090))->s13((int)(t1085));
        }
        return t1085;
    }
};

extern "C" unsigned char __fastcall FUN_007a9f30(char* self, int edx_unused)
{
    int nn1;
    int nn2;
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t1019;
    int t1020;
    int t1025;
    int t1030;
    int t1031;
    int t1039;
    int t1051;
    int t1056;
    unsigned char t32;
    int t1057;
    int t1061;
    int t1071;
    int t1076;
    int t1077;
    int t1085;
    int t1097;
    int t1101;
    unsigned char t61;
    int t1102;
    int t1106;
    unsigned char t1117;
    bool t1120;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 12) == (unsigned char)0) {
        int v_l28[7];
        t1004 = (int)((int)1);
        *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((unsigned char)(t1004));
        t1006 = (int)FUN_00761b40();
        *(int*)((char*)(t1002) + 16) = (int)(t1006);
        t1009 = (int)FUN_00761c00();
        *(int*)((char*)(t1002) + 20) = (int)(t1009);
        if (((int)((int)(*(int*)g_015fd918))) != (int)0) {
            int v_l32;
            if ((unsigned char)((int)((il2c_vc0*)(((int)((int)(*(int*)g_015fd918)))))->s9((int)((int)42205256), (int)(((int)((int)&v_l32))))) != (unsigned char)0) {
                t1019 = (int)(v_l32);
                if ((unsigned short)*(unsigned short*)((char*)(t1019) + 18) == (unsigned short)9) {
                    t1020 = (int)((C_0041e990*)(t1019))->FUN_0041e990();
                    *(int*)((char*)(t1002) + 204) = (int)(((int)(*(int*)((char*)(t1020)))));
                }
            }
        }
        *(int*)((char*)(t1002) + 212) = (int)(t1002);
        t1025 = (int)FUN_00932e80((unsigned int)((int)g_0140e174), (unsigned int)((int)(-2128831035)), (unsigned int)(t1004));
        t1030 = (int)(t1002);
        t1031 = (int)(t1002 + (int)24);
        t1039 = ((il2c_m1_007a9f30*)((int)(t1002 + (int)24)))->f(t1004, t1025, t1030);
        nn1 = (int)(((int)(*(int*)((char*)(t1039)))));
        t1051 = (int)((C_011ef750*)(nn1))->FUN_011ef750((unsigned int)((int)2), (unsigned int)((int)0), (unsigned int)(((int)((int)&v_l28))));
        if (t1051 != (int)0) {
            *(int*)((char*)(((int)((*(int*)&v_l28[0]))))) = (int)((int)&FUN_007f7fff);
            t1056 = (int)(*(int*)((char*)(t1031)));
            t32 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1056) + 4) & (unsigned char)(t1004));
            if (t32 == (unsigned char)0) {
                t1057 = (int)FUN_0067dd60();
                t1061 = (int)(t1057);
                ((il2c_vc3*)(t1061))->s13((int)(t1056));
            }
            ((C_011ef880*)(((int)(*(int*)((char*)(t1056))))))->FUN_011ef880((unsigned int)(((int)((int)&v_l28))));
        }
        t1071 = (int)FUN_00932e80((unsigned int)((int)g_0140e18c), (unsigned int)((int)(-2128831035)), (unsigned int)(t1004));
        t1076 = (int)(t1002);
        t1077 = (int)(t1002 + (int)28);
        t1085 = ((il2c_m2_007a9f30*)((int)(t1002 + (int)28)))->f(t1004, t1071, t1076);
        nn2 = (int)(((int)(*(int*)((char*)(t1085)))));
        t1097 = (int)((C_011ef750*)(nn2))->FUN_011ef750((unsigned int)((int)2), (unsigned int)((int)0), (unsigned int)(((int)((int)&v_l28))));
        if (t1097 != (int)0) {
            *(int*)((char*)(((int)((*(int*)&v_l28[0]))))) = (int)((int)&FUN_00806464);
            t1101 = (int)(*(int*)((char*)(t1077)));
            t61 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1101) + 4) & (unsigned char)(t1004));
            if (t61 == (unsigned char)0) {
                t1102 = (int)FUN_0067dd60();
                t1106 = (int)(t1102);
                ((il2c_vc6*)(t1106))->s13((int)(t1101));
            }
            ((C_011ef880*)(((int)(*(int*)((char*)(t1101))))))->FUN_011ef880((unsigned int)(((int)((int)&v_l28))));
        }
        t1117 = (unsigned char)((unsigned char)(t1004));
        return (unsigned char)(t1117);
    }
    t1120 = false;
    return (unsigned char)(t1120);
}
