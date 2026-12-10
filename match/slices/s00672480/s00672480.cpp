// 0x00672480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00671840/s00671840.cpp, src/game/SPEditors/SPUISporeGuide.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s24();
};

extern "C" unsigned char g_01528cfc[];
extern "C" unsigned char g_01529058[];
extern "C" int __cdecl FUN_006723e0(...);
struct C_00810000 { void FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00811fe0 { void FUN_00811fe0(); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_00992dc0 { void FUN_00992dc0(unsigned int, unsigned int); };
struct C_009941e0 { void FUN_009941e0(unsigned int, unsigned int); };
struct C_00996280 { void FUN_00996280(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00996d40 { int FUN_00996d40(unsigned int); };
struct C_009979f0 { int FUN_009979f0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00672480(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1034;
    int v_l24[6];
    int t1038;
    int t1039;
    int t1042;
    int t1043;
    int t1047;
    int t1049;
    int t1053;
    int t1055;
    int t1058;
    int t1061;
    int t1065;
    int t1069;
    bool t1075;
    int t1077;
    bool t1083;
    t1005 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1006 = (int)(t1005 + (int)8);
        t1007 = (int)(t1006);
        ((C_00996280*)(t1007))->FUN_00996280((unsigned int)((int)4098), (unsigned int)((int)4102), (unsigned int)((int)4099), (unsigned int)((int)4132));
        t1011 = (int)(t1006);
        t1012 = (int)((C_009979f0*)(t1011))->FUN_009979f0((unsigned int)((int)(a4)), (unsigned int)((int)93094136));
        if ((unsigned char)(t1012) != (unsigned char)0) {
            t1016 = (int)(t1006);
            t1017 = (int)((C_00996d40*)(t1016))->FUN_00996d40((unsigned int)((int)((int)(*(int*)g_01528cfc))));
            t1020 = (int)(*(int*)((char*)(t1005) + 108));
            t1021 = (int)(t1017);
            if (t1021 != t1020) {
                if (t1021 != (int)0) {
                    t1024 = (int)(t1021);
                    ((il2c_vc0*)(t1024))->s0();
                }
                *(int*)((char*)(t1005) + 108) = (int)(t1021);
                if (t1020 != (int)0) {
                    t1030 = (int)(t1020);
                    ((il2c_vc1*)(t1030))->s1();
                }
            }
            t1034 = (int)((int)&v_l24);
            ((C_00810000*)(t1034))->FUN_00810000();
            if ((int)*(int*)((char*)(t1005) + 108) != (int)0) {
                t1038 = (int)((int)&v_l24);
                t1039 = (int)((C_008120d0*)(t1038))->FUN_008120d0((unsigned int)((int)g_01529058), (unsigned int)((int)0), (unsigned int)((int)95787258));
                if ((unsigned char)(t1039) != (unsigned char)0) {
                    t1042 = (int)((int)&v_l24);
                    t1043 = (int)((C_008105b0*)(t1042))->FUN_008105b0((unsigned int)((int)78339696), (unsigned int)((int)1));
                    if (t1043 != (int)0) {
                        t1047 = (int)(t1043);
                        t1049 = (int)((il2c_vc2*)(t1047))->s3((int)((int)787531909));
                        if (t1049 != (int)0) {
                            t1053 = (int)(t1049);
                            t1055 = (int)((il2c_vc3*)(t1053))->s24();
                            t1058 = (int)FUN_006723e0((unsigned int)(t1055));
                            if (t1058 != (int)0) {
                                t1061 = (int)(*(int*)((char*)(t1005) + 108));
                                ((C_009941e0*)(t1061))->FUN_009941e0((unsigned int)((int)1), (unsigned int)(t1058));
                                t1065 = (int)(*(int*)((char*)(t1005) + 108));
                                ((C_00992dc0*)(t1065))->FUN_00992dc0((unsigned int)((int)1), (unsigned int)((int)0));
                            }
                        }
                    }
                    t1069 = (int)((int)&v_l24);
                    ((C_00811fe0*)(t1069))->FUN_00811fe0();
                    t1075 = true;
                    return (bool)(t1075);
                }
            }
            t1077 = (int)((int)&v_l24);
            ((C_00811fe0*)(t1077))->FUN_00811fe0();
        }
    }
    t1083 = false;
    return (bool)(t1083);
}

