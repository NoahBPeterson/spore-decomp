// 0x00cd50b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd45c0/s00cd45c0.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
extern "C" void __cdecl FUN_011966ed(...);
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
    virtual int s36();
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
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
    virtual int s16(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_gm4 { int m(); };
typedef int (il2c_gm4::*il2c_gp4)();
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0157f525[];
extern "C" unsigned char g_0169b2c8[];
extern "C" int __cdecl FUN_0067dd10(...);
struct C_00b13bb0 { void FUN_00b13bb0(unsigned int, unsigned int); };
struct C_00b16270 { void FUN_00b16270(); };
extern "C" int __cdecl FUN_00b3d280(...);
struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00cd4b70 { void FUN_00cd4b70(unsigned int); };

extern "C" void __fastcall FUN_00cd50b0(char* self, int edx_unused, int a4, int a8)
{
    int t1077;
    int t1001;
    int t1004;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t1020;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1032;
    int t1033;
    int t1037;
    int t1039;
    int t1043;
    int t1045;
    int t1049;
    int t1051;
    int t1054;
    int t1055;
    int t1057;
    int t1065;
    int t1070;
    int t1073;
    int t1080;
    int t1084;
    int t1088;
    int t1089;
    int t1090;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1077 = (int)((int)(self));
    t1001 = (int)FUN_00b3d280();
    if (t1001 != (int)0) {
        t1004 = (int)FUN_00b3d280();
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 912) != (unsigned char)0) {
            return;
        }
    }
    if ((int)(a4) != (int)0) {
        t1009 = (int)((int)(a4));
        t1010 = (int)((C_00c22f50*)(t1009))->FUN_00c22f50();
        if (t1010 != (int)0) {
            t1015 = (int)((int)(a4));
            t1016 = (int)((C_00c22f50*)(t1015))->FUN_00c22f50();
            t1020 = (int)(t1016);
            t1022 = (int)((il2c_vc0*)(t1020))->s36();
            t1025 = (int)(t1022);
            t1026 = (int)(*(int*)((char*)(t1025)));
            t1027 = (int)(*(int*)((char*)(t1025) + 4));
            t1028 = (int)(t1027 - t1026);
            t1029 = (int)(t1028 >> (int)2);
            t1030 = (int)((int)0);
            if ((unsigned int)(t1029) > (unsigned int)0) {
                do {
                    if ((int)*(int*)((char*)(t1026) + (t1030)*4) == (int)(a4)) {
                        t1032 = (int)((int)(*(int*)g_0169b2c8));
                        *(int*)((char*)(t1032) + 764) = (int)(t1030);
                        t1033 = (int)FUN_0067dd10();
                        t1037 = (int)(t1033);
                        t1039 = (int)((il2c_vc1*)(t1037))->s20();
                        t1043 = (int)(t1039);
                        t1045 = (int)((il2c_vc2*)(t1043))->s16((int)((int)(-486181354)));
                        if (t1045 != (int)0) {
                            t1049 = (int)(t1045);
                            t1051 = (int)((il2c_vc3*)(t1049))->s3((int)((int)&FUN_011966ed));
                            t1054 = (int)(t1051);
                            if (t1054 != (int)0) {
                                t1055 = (int)(*(int*)(rp_a4 + 192));
                                t1057 = (int)((int)(a4) + (int)192);
                                ((C_00b13bb0*)((int)(t1054)))->FUN_00b13bb0((unsigned int)((int)(((il2c_gm4*)(t1057))->*(*(il2c_gp4*)&(*(int*)((char*)(t1055) + 44))))()), (unsigned int)((int)0));
                                if ((unsigned char)(*(unsigned char*)g_0157f525) != (unsigned char)0) {
                                    if ((unsigned char)*(unsigned char*)((char*)(t1054) + 360) == (unsigned char)0) {
                                        t1065 = (int)(t1054);
                                        ((C_00b16270*)(t1065))->FUN_00b16270();
                                    }
                                }
                            }
                        }
                        t1070 = (int)(*(int*)(rp_self + 592));
                        if ((int)(a4) != t1070) {
                            t1073 = (int)((int)(a4));
                            ((il2c_vc5*)(t1073))->s0();
                            *(int*)(rp_self + 592) = (int)((int)(a4));
                            if (t1070 != (int)0) {
                                t1080 = (int)(t1070);
                                ((il2c_vc6*)(t1080))->s1();
                            }
                        }
                        t1084 = (int)((int)(*(int*)g_0169b2c8));
                        ((C_00cd4b70*)(t1084))->FUN_00cd4b70((unsigned int)((int)1));
                    }
                    t1026 = (int)(*(int*)((char*)(t1025)));
                    t1088 = (int)(*(int*)((char*)(t1025) + 4));
                    t1089 = (int)(t1088 - t1026);
                    t1030 = (int)(t1030 + (int)1);
                    t1090 = (int)(t1089 >> (int)2);
                } while ((unsigned int)(t1030) < (unsigned int)(t1090));
            }
        }
    }
    return;
}
