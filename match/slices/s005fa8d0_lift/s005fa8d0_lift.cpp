// 0x005fa8d0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l712;
    int v_l708;
    int v_l704[3];
    int v_l692[4];
    int v_l676[3];
    int v_l664[3];
    int v_l652[3];
    int v_l640[4];
    int v_l624[7];
    int v_l596[3];
    int v_l584[7];
    int v_l556[139];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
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
    virtual void s13(int, int, int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
};
struct FUN_0056e2d0 { int d[4]; FUN_0056e2d0(const FUN_0056e2d0&); };
struct il2c_bv12 { int d[3]; };
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00414e10 { int FUN_00414e10(); };
struct C_0056e2d0 { void FUN_0056e2d0(unsigned int); };
struct C_005f7940 { int FUN_005f7940(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_005f7970(...);
struct C_005f8320 { void FUN_005f8320(unsigned int); };
struct C_005f8390 { void FUN_005f8390(unsigned int); };
struct C_005f8ad0 { void FUN_005f8ad0(); };
struct C_005f8d80 { void FUN_005f8d80(); };
struct C_005f8ed0 { void FUN_005f8ed0(unsigned int, unsigned int); };
struct C_005f8f00 { void FUN_005f8f00(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f9080(unsigned int, FUN_0056e2d0, il2c_bv12);
extern "C" int __cdecl FUN_005f90c0(unsigned int, il2c_bv12, FUN_0056e2d0);
struct C_005f97c0 { int FUN_005f97c0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005f9920 { int FUN_005f9920(unsigned int, unsigned int, unsigned int); };
struct C_005fa0a0 { void FUN_005fa0a0(unsigned int, unsigned int); };
struct C_005fa0d0 { void FUN_005fa0d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_0068e1a0 { void FUN_0068e1a0(unsigned int, unsigned int); };
struct C_0068e8f0 { int FUN_0068e8f0(unsigned int, unsigned int, unsigned int, unsigned char); };
struct C_009317b0 { void FUN_009317b0(); };
struct C_009318f0 { int FUN_009318f0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00931a70 { void FUN_00931a70(); };
struct C_00931e10 { void FUN_00931e10(unsigned int); };
struct C_00931e70 { void FUN_00931e70(); };
struct C_00933960 { void FUN_00933960(); };
struct C_011f0440 { int FUN_011f0440(unsigned int, unsigned int, unsigned int); };

// @ 0x005fa8d0
extern "C" bool __fastcall FUN_005fa8d0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    int t1047;
    int t1050;
    int t1053;
    int t1060;
    int t1066;
    int t1067;
    int t1071;
    int t1074;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1097;
    int t1110;
    int t1132;
    int t1159;
    int t1187;
    int t1188;
    int t1189;
    int t1190;
    int t1226;
    int t1232;
    bool t1238;
    int t1251;
    int t1257;
    bool t1266;
    il2c_fr0 fr0;
    t1006 = (int)((int)(self));
    if ((int)(a8) != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a8))));
        t1008 = (int)(*(unsigned char*)((char*)((int)(a8)) + 16));
        t1009 = (int)(*(unsigned short*)((char*)((int)(a8)) + 14));
        t1010 = (int)(*(unsigned short*)((char*)((int)(a8)) + 12));
        (*(int*)&fr0.v_l704[0]) = (int)(t1008);
        t1014 = (int)((C_0068e8f0*)(((int)(t1006 + (int)136))))->FUN_0068e8f0((unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008), (unsigned char)(((unsigned char)((int)(t1007) == (int)((int)21)))));
        t1018 = (int)((*(int*)&fr0.v_l704[0]));
        t1019 = (int)(t1018 * t1009);
        t1020 = (int)(t1019 * t1010);
        t1023 = (int)(t1020 / (int)8);
        t1026 = (int)((C_011f0440*)(((int)((int)(a8)))))->FUN_011f0440((unsigned int)(((int)(t1014))), (unsigned int)(((int)(t1023))), (unsigned int)((int)0));
        if (t1026 != (int)0) {
            t1030 = (int)(*(int*)((char*)((int)(a4)) + 8));
            t1031 = (int)(*(int*)((char*)((int)(a4)) + 12));
            t1032 = (int)(*(int*)((char*)((int)(a4)) + 16));
            *(int*)((char*)(t1006) + 248) = (int)(t1030);
            *(int*)((char*)(t1006) + 252) = (int)(t1031);
            (*(int*)&fr0.v_l664[1]) = (int)(t1031);
            (*(int*)&fr0.v_l676[0]) = (int)(t1030);
            (*(int*)&fr0.v_l676[1]) = (int)(t1031);
            (*(int*)&fr0.v_l676[2]) = (int)(t1032);
            *(int*)((char*)(t1006) + 256) = (int)(t1032);
            (*(int*)&fr0.v_l664[0]) = (int)(t1030);
            (*(int*)&fr0.v_l664[2]) = (int)(t1032);
            (*(int*)&fr0.v_l664[1]) = (int)((int)51109603);
            fr0.v_l712 = (int)((int)0);
            t1033 = (int)FUN_0067dcd0();
            t1036 = (int)(fr0.v_l712);
            (*(int*)&fr0.v_l704[0]) = (int)(t1033);
            if (t1036 != (int)0) {
                fr0.v_l712 = (int)((int)0);
                ((il2c_vc0*)(t1036))->s1();
                t1033 = (int)((*(int*)&fr0.v_l704[0]));
            }
            t1047 = (int)((il2c_vc1*)(((int)(t1033))))->s3((int)(((int)((int)&fr0.v_l664))), (int)(((int)((int)&fr0.v_l712))), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
            if ((unsigned char)(t1047) != (unsigned char)0) {
                t1050 = (int)(fr0.v_l712);
                if (t1050 != (int)0) {
                    t1053 = (int)((il2c_vc2*)(t1050))->s3((int)((int)51109603));
                    (*(int*)&fr0.v_l704[0]) = (int)(t1053);
                } else {
                    (*(int*)&fr0.v_l704[0]) = (int)((int)0);
                }
                t1060 = (int)((C_005f9920*)(((int)(t1006))))->FUN_005f9920((unsigned int)(((int)((*(int*)&fr0.v_l704[0])))), (unsigned int)(((int)((int)(a4)))), (unsigned int)((int)(a20)));
                if ((unsigned char)(t1060) != (unsigned char)0) {
                    t1066 = (int)((int)&fr0.v_l708);
                    t1067 = (int)((int)&fr0.v_l652);
                    (*(int*)&fr0.v_l652[1]) = (int)(t1031);
                    (*(int*)&fr0.v_l652[0]) = (int)(t1030);
                    (*(int*)&fr0.v_l652[2]) = (int)(t1032);
                    (*(int*)&fr0.v_l652[1]) = (int)((int)796721156);
                    fr0.v_l708 = (int)((int)0);
                    ((il2c_vc3*)((int)(a12)))->s13((int)(t1067), (int)(t1066), (int)((int)2), (int)((int)6), (int)((int)1), (int)((int)0));
                    t1071 = (int)(fr0.v_l708);
                    if (t1071 != (int)0) {
                        ((C_0068e1a0*)(((int)(t1006 + (int)136))))->FUN_0068e1a0((unsigned int)(((il2c_vc4*)(t1071))->s6()), (unsigned int)((int)0));
                        ((il2c_vc5*)(((int)(fr0.v_l708))))->s9();
                    }
                    t1088 = (int)((int)g_01667bac);
                    (*(int*)&fr0.v_l692[0]) = (int)(t1088);
                    (*(int*)&fr0.v_l692[1]) = (int)(t1088);
                    t1089 = (int)((int)(a4));
                    t1090 = (int)(*(int*)((char*)(t1089) + 12));
                    t1091 = (int)((int)&fr0.v_l692);
                    t1092 = (int)((*(int*)&fr0.v_l704[0]));
                    (*(int*)&fr0.v_l692[2]) = (int)((int)g_01667bae);
                    t1097 = (int)((C_005f97c0*)((int)(t1006)))->FUN_005f97c0((unsigned int)((int)((C_00414e10*)(t1092))->FUN_00414e10()), (unsigned int)(t1090), (unsigned int)(t1091), (unsigned int)((int)(a16)), (unsigned int)((int)0));
                    if ((unsigned char)(t1097) != (unsigned char)0) {
                        ((C_00931e10*)(((int)((int)&fr0.v_l556))))->FUN_00931e10((unsigned int)(((int)((*(int*)&fr0.v_l692[0])))));
                        ((C_009317b0*)(((int)((int)&fr0.v_l556))))->FUN_009317b0();
                        t1110 = (int)((C_009318f0*)(((int)((int)&fr0.v_l556))))->FUN_009318f0((unsigned int)((int)3), (unsigned int)((int)2), (unsigned int)((int)1), (unsigned int)((int)0));
                        if ((unsigned char)(t1110) != (unsigned char)0) {
                            ((C_0068e1a0*)(((int)(t1006 + (int)136))))->FUN_0068e1a0((unsigned int)(((int)((int)&fr0.v_l556))), (unsigned int)((int)0));
                            ((C_00931a70*)(((int)((int)&fr0.v_l556))))->FUN_00931a70();
                            ((C_0056e2d0*)(((int)((int)&fr0.v_l640))))->FUN_0056e2d0((unsigned int)(((int)((int)&fr0.v_l692))));
                            FUN_005f7970((unsigned int)(((int)((int)&fr0.v_l640))));
                            t1132 = (int)((int)&fr0.v_l640);
                            ((C_005f8320*)(((int)((int)&fr0.v_l624))))->FUN_005f8320((unsigned int)(((int)FUN_005f9080((unsigned int)(((int)((int)&fr0.v_l584))), (*(FUN_0056e2d0*)(((int)(t1132)))), (*(il2c_bv12*)(((int)((int)(a4) + (int)8))))))));
                            ((C_005fa0a0*)(((int)(t1006 + (int)4))))->FUN_005fa0a0((unsigned int)(((int)((int)&fr0.v_l704))), (unsigned int)(((int)((int)&fr0.v_l624))));
                            ((C_00933960*)(((int)((int)&fr0.v_l624))))->FUN_00933960();
                            ((C_00933960*)(((int)((int)&fr0.v_l584))))->FUN_00933960();
                            t1159 = (int)((int)&fr0.v_l640);
                            ((C_005f8390*)(((int)((int)&fr0.v_l624))))->FUN_005f8390((unsigned int)(((int)FUN_005f90c0((unsigned int)(((int)((int)&fr0.v_l584))), (*(il2c_bv12*)(((int)((int)(a4) + (int)8)))), (*(FUN_0056e2d0*)(((int)(t1159))))))));
                            ((C_005fa0d0*)(((int)(t1006 + (int)36))))->FUN_005fa0d0((unsigned int)(((int)((int)&fr0.v_l704))), (unsigned int)(((int)((int)&fr0.v_l624))));
                            ((C_005f8d80*)(((int)((int)&fr0.v_l624))))->FUN_005f8d80();
                            ((C_005f8d80*)(((int)((int)&fr0.v_l584))))->FUN_005f8d80();
                            t1187 = (int)(*(int*)((char*)(t1006) + 68));
                            t1188 = (int)((int)&fr0.v_l676);
                            t1189 = (int)((int)&fr0.v_l704);
                            t1190 = (int)((int)&fr0.v_l624);
                            (*(int*)&fr0.v_l704[0]) = (int)(t1187);
                            (*(int*)&fr0.v_l704[1]) = (int)(t1032);
                            (*(int*)&fr0.v_l704[2]) = (int)(t1030);
                            ((C_005f8ed0*)(((int)(t1006 + (int)72))))->FUN_005f8ed0((unsigned int)(((int)((int)&fr0.v_l596))), (unsigned int)(((int)((C_005f7940*)(t1190))->FUN_005f7940((unsigned int)(t1189), (unsigned int)(t1188)))));
                            ((C_005f8f00*)(((int)(t1006 + (int)104))))->FUN_005f8f00((unsigned int)(((int)((int)&fr0.v_l596))), (unsigned int)(((int)((C_005f7940*)(((int)((int)&fr0.v_l624))))->FUN_005f7940((unsigned int)(((int)((int)&fr0.v_l676))), (unsigned int)(((int)((int)&fr0.v_l704)))))));
                            ((C_005f8ad0*)(((int)(t1006))))->FUN_005f8ad0();
                            ((C_00933960*)(((int)((int)&fr0.v_l640))))->FUN_00933960();
                            ((C_00931e70*)(((int)((int)&fr0.v_l556))))->FUN_00931e70();
                            ((C_00933960*)(((int)((int)&fr0.v_l692))))->FUN_00933960();
                            t1226 = (int)(fr0.v_l708);
                            if (t1226 != (int)0) {
                                ((il2c_vc8*)(t1226))->s2();
                            }
                            t1232 = (int)(fr0.v_l712);
                            if (t1232 != (int)0) {
                                ((il2c_vc9*)(t1232))->s1();
                            }
                            t1238 = true;
                            return (bool)(t1238);
                        }
                        ((C_00931e70*)(((int)((int)&fr0.v_l556))))->FUN_00931e70();
                    }
                    ((C_00933960*)(((int)((int)&fr0.v_l692))))->FUN_00933960();
                    t1251 = (int)(fr0.v_l708);
                    if (t1251 != (int)0) {
                        ((il2c_vc10*)(t1251))->s2();
                    }
                }
            }
            t1257 = (int)(fr0.v_l712);
            if (t1257 != (int)0) {
                ((il2c_vc11*)(t1257))->s1();
            }
        }
    }
    t1266 = false;
    return (bool)(t1266);
}
