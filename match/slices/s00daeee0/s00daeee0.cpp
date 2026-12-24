// 0x00daeee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dae980/s00dae980.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" void __cdecl FUN_009c37dc(...);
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
    virtual int s19();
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
    virtual int s11();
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
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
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
    virtual int s19();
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual float s22();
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
    virtual int s11();
};

extern "C" unsigned char g_01581288[];
extern "C" float __cdecl FUN_004e1c70(unsigned int, unsigned int, float);
struct C_00c22dc0 { int FUN_00c22dc0(); };
struct C_00c420d0 { int FUN_00c420d0(); };
extern "C" int __cdecl FUN_00d99470(...);
struct C_00d997e0 { void FUN_00d997e0(); };

extern "C" float __cdecl FUN_00daeee0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t1006;
    int t1011;
    int t1012;
    int v_l8;
    int t1018;
    int t1019;
    int t1022;
    int t1075;
    float t8;
    int t1027;
    float t28;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    int t1039;
    int t1042;
    int t1045;
    int t1046;
    float v_l4;
    float t20;
    int t1058;
    float t1061;
    float t1062;
    float t1063;
    float t1064;
    float t1065;
    float t1066;
    float t1067;
    float t1070;
    float t1073;
    float t1074;
    int t1077;
    int t1082;
    t1005 = (int)((int)(a4));
    t1006 = (int)((C_00c22dc0*)(t1005))->FUN_00c22dc0();
    if (t1006 == (int)9) {
        t1011 = (int)((int)(a4));
        t1012 = (int)((il2c_vc0*)(t1011))->s19();
        v_l8 = (int)(t1012);
        t1018 = (int)(((int)((int)(a4) + (int)192)));
        t1019 = (int)((il2c_vc1*)(t1018))->s11();
        t1022 = (int)(t1019);
        t1075 = (int)((int)0);
        t8 = (float)FUN_004e1c70((unsigned int)((int)((int)(*(int*)g_01581288))), (unsigned int)((int)&FUN_009c37dc), 20.0f);
        t1027 = (int)(((int)((int)(a4) + (int)192)));
        t28 = t8 * t8;
        t1028 = (int)((C_00c420d0*)(t1027))->FUN_00c420d0();
        t1031 = (int)(*(int*)((char*)(t1028)));
        t1032 = (int)(*(int*)((char*)(t1028) + 4));
        if (t1031 != t1032) {
            do {
                t1033 = (int)(*(int*)((char*)(t1031)));
                if (t1033 != (int)0) {
                    t1036 = (int)((il2c_vc2*)(t1033))->s46((int)((int)(-828414407)));
                } else {
                    t1036 = (int)((int)0);
                }
                t1039 = (int)FUN_00d99470((unsigned int)(t1036));
                t1042 = (int)(t1039);
                if (t1042 != (int)0) {
                    t1045 = (int)(t1042);
                    t1046 = (int)((il2c_vc3*)(t1045))->s19();
                    if (t1046 == v_l8) {
                        v_l4 = *(float*)((char*)(t1042) + 1504);
                        t20 = (float)((il2c_vc4*)((t1042 + (int)(1448))))->s22();
                        if (t20 > v_l4) {
                            t1058 = (int)((il2c_vc5*)((t1042 + (int)(192))))->s11();
                            t1061 = *(float*)((char*)(t1022) + 4);
                            t1062 = (float)(t1061 - (float)*(float*)((char*)(t1058) + 4));
                            t1063 = *(float*)((char*)(t1022));
                            t1064 = (float)(t1063 - (float)*(float*)((char*)(t1058)));
                            t1065 = *(float*)((char*)(t1022) + 8);
                            t1066 = (float)(t1065 - (float)*(float*)((char*)(t1058) + 8));
                            t1067 = t1062;
                            t1070 = t1066;
                            t1073 = ((t1064 * t1064) + (t1067 * t1062)) + (t1070 * t1066);
                            t1074 = t28;
                            if (t1074 > t1073) {
                                t28 = t1073;
                                t1075 = (int)(t1042);
                            }
                        }
                    }
                }
                t1031 = (int)(t1031 + (int)4);
            } while (t1031 != t1032);
            if (t1075 != (int)0) {
                if ((int)(a20) != (int)0) {
                    t1077 = (int)((int)(a20));
                    ((C_00d997e0*)(t1077))->FUN_00d997e0();
                    t1082 = (int)(t1075 + (int)1448);
                } else {
                    t1082 = (int)(t1075 + (int)1448);
                }
                *(int*)((char*)((int)(a20)) + 4) = (int)(t1082);
                *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
                return (float)1;
            }
        }
    }
    return (float)0;
}
