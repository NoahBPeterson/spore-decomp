// 0x00b23ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b230b0/s00b230b0.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
struct il2c_fr0 {
    float v_l24;
    float v_l20;
    float v_l16;
    int v_l12[3];
};
extern "C" void __cdecl FUN_01186577(...);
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
    virtual int s11();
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
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
};

extern "C" unsigned char g_017f243b[];
extern "C" unsigned char g_0182c582[];
struct C_00b215a0 { void FUN_00b215a0(); };
struct C_00b23690 { int FUN_00b23690(unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b815a0 { int FUN_00b815a0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00b23ab0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int v_l28;
    int t1004;
    float t1011;
    float t1012;
    float t1013;
    float t1015;
    float t1021;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1032;
    float t24;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1048;
    int t1050;
    int t1056;
    float t1060;
    float t1062;
    float t1064;
    il2c_fr0 fr0;
    t1003 = (int)((int)(self));
    v_l28 = (int)(t1003);
    if ((int)(a4) != (int)16133615) {
        if ((int)(a4) == (int)g_0182c582) {
            t1004 = (int)FUN_00b3d350();
            if (t1004 != (int)0) {
                if ((int)*(int*)((char*)(t1004) + 36) != (int)0) {
                    t1011 = *(float*)((char*)((int)(a8)) + 8);
                    t1013 = *(float*)((char*)((int)(a8)) + 16);
                    t1012 = *(float*)((char*)((int)(a8)) + 24);
                    t1015 = t1011 * t1011;
                    fr0.v_l24 = t1011;
                    t1021 = t1015 + t1012 * t1012 + t1013 * t1013;
                    fr0.v_l20 = t1013;
                    fr0.v_l16 = t1012;
                    if (t1021 > 0.001f) {
                        t1025 = (int)((C_00b815a0*)(((int)(t1004))))->FUN_00b815a0((unsigned int)(((int)((int)&fr0.v_l12))), (unsigned int)(((int)((int)&fr0.v_l24))));
                        t1028 = (int)(*(int*)((char*)(t1025)));
                        *(int*)&(fr0.v_l24) = (int)(t1028);
                        t1029 = (int)(*(int*)((char*)(t1025) + 4));
                        *(int*)&(fr0.v_l20) = (int)(t1029);
                        t1030 = (int)(*(int*)((char*)(t1025) + 8));
                        *(int*)&(fr0.v_l16) = (int)(t1030);
                    }
                    t1032 = (int)(*(int*)((char*)((int)(a8)) + 40));
                    t24 = *(float*)((char*)((int)(a8)) + 32) * *(float*)((char*)((int)(a8)) + 32);
                    t1035 = (int)((C_00b23690*)(((int)(t1003))))->FUN_00b23690((unsigned int)((int)&FUN_01186577));
                    t1038 = (int)(t1035);
                    t1039 = (int)(*(int*)((char*)(t1038)));
                    while (t1039 != (int)*(int*)((char*)(t1038) + 4)) {
                        t1040 = (int)(*(int*)((char*)(t1039)));
                        if (t1040 != (int)0) {
                            t1044 = (int)((il2c_vc0*)(((int)(t1040))))->s46((int)((int)g_017f243b));
                            if (t1044 == (int)0 || (t1048 = (int)(t1044), t1050 = (int)((il2c_vc1*)(t1048))->s11(), (unsigned char)(t1050) == (unsigned char)0)) {
                                t1056 = (int)((il2c_vc2*)(((int)(t1040))))->s11();
                                t1064 = (float)(*(float*)((char*)(t1056)) - fr0.v_l24);
                                t1062 = (float)(*(float*)((char*)(t1056) + 4) - fr0.v_l20);
                                t1060 = (float)(*(float*)((char*)(t1056) + 8) - fr0.v_l16);
                                if (t24 > t1060 * t1060 + t1062 * t1062 + t1064 * t1064) {
                                    ((il2c_vc3*)(((int)(t1040))))->s32();
                                }
                            }
                        }
                        t1039 = (int)(t1039 + (int)4);
                    }
                    *(int*)((char*)(((int)(v_l28))) + 148) = (int)(t1032);
                    return (bool)((false));
                }
            }
        }
    } else if ((int)*(int*)((char*)((int)(a8)) + 16) == (int)48874534) {
        ((C_00b215a0*)((int)(self)))->FUN_00b215a0();
    }
    return (bool)((false));
}
