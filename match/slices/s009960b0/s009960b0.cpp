// 0x009960b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual int s8();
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69(int);
};

extern "C" unsigned char g_014463ac[];
struct C_00571e80 { void FUN_00571e80(); };
struct C_0057cb80 { void FUN_0057cb80(); };
struct C_005ff1a0 { float FUN_005ff1a0(); };
extern "C" void __cdecl FUN_008e3fa0(...);
struct C_008eb7e0 { void FUN_008eb7e0(unsigned int, unsigned int); };
struct C_008ec360 { void FUN_008ec360(); };
struct C_00994240 { void FUN_00994240(); };

struct il2c_m1_009960b0 {
    __forceinline void f() {
        ((C_008eb7e0*)((int)this))->FUN_008eb7e0((unsigned int)((int)0), (unsigned int)((int)1));
        ((C_008ec360*)((int)this))->FUN_008ec360();
    }
};

// @ 0x009960b0
extern "C" bool __fastcall FUN_009960b0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    unsigned char t1;
    int t1002;
    int t1003;
    int t1011;
    int t1022;
    int t1028;
    unsigned char t15;
    int t1033;
    float t19;
    int t1037;
    int t1038;
    int t1039;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1058;
    int t1061;
    int t1066;
    int t1070;
    bool t1076;
    bool t1078;
    t1 = (unsigned char)((unsigned char)(a16) & (unsigned char)8);
    t1002 = (int)((int)(self));
    if (t1 == (unsigned char)0) {
        if (t1002 != (int)0) {
            t1003 = (int)(t1002 + (int)4);
        } else {
            t1003 = (int)((int)0);
        }
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1002) + 52)))))->s23((int)((int)1), (int)(t1003));
        if ((int)*(int*)((char*)(t1002) + 43104) == (int)2) {
            t1011 = (int)(*(int*)((char*)(t1002) + 1144));
            if (t1011 != (int)0) {
                ((il2c_m1_009960b0*)((int)(t1002 + (int)536)))->f();
                t1022 = (int)(t1002);
                ((C_00994240*)(t1022))->FUN_00994240();
                t1028 = (int)(t1002 + (int)4);
                ((il2c_vc1*)(t1028))->s36();
                t15 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 43084) & (unsigned char)2);
                if (t15 == (unsigned char)0 || !((int)*(int*)((char*)(t1002) + 43224) == t1011 && (t1033 = (int)(t1002 + (int)43200), t19 = (float)((C_005ff1a0*)(t1033))->FUN_005ff1a0(), !(t19 > *(float*)g_014463ac)))) {
                    t1037 = (int)(*(int*)((char*)(t1011)));
                    if (t1037 != (int)0) {
                        int v_l240[7];
                        int v_l248[2];
                        int v_l212[53];
                        int v_l0;
                        t1038 = (int)((int)&v_l212[5]);
                        t1039 = (int)(t1038);
                        (*(int*)&v_l212[0]) = (int)(t1038);
                        (*(int*)&v_l212[1]) = (int)(t1039);
                        (*(int*)&v_l212[2]) = (int)(((int)((int)&v_l0)));
                        (*(int*)&v_l212[4]) = (int)(t1038);
                        t1041 = (int)(*(int*)((char*)(t1011) + 4));
                        t1042 = (int)((int)0);
                        il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1028);
                        *(unsigned short*)&v_l212[5] = (unsigned short)((unsigned short)(t1042));
                        (*(int*)&v_l240[2]) = (int)((int)53636746);
                        (*(int*)&v_l248[0]) = (int)(t1037);
                        (*(int*)&v_l248[1]) = (int)(t1041);
                        t1046 = (int)rq1->s8();
                        (*(int*)&v_l240[3]) = (int)(t1046);
                        (*(int*)&v_l240[4]) = (int)((int)0);
                        (*(int*)&v_l240[5]) = (int)((int)0);
                        (*(int*)&v_l240[6]) = (int)(((int)((int)&v_l248)));
                        t1050 = (int)(*(int*)((char*)(t1002) + 572));
                        if (t1050 != (int)0) {
                            t1051 = (int)(*(int*)((char*)(t1050) + 76));
                            if (t1051 != (int)0) {
                                t1052 = (int)(t1051);
                            } else {
                                t1052 = (int)(*(int*)((char*)(t1050) + 72));
                            }
                            FUN_008e3fa0((unsigned int)(((int)((int)&v_l212))), (unsigned int)(t1052), (unsigned int)(((int)((*(int*)&v_l248[0])))));
                            t1058 = (int)((*(int*)&v_l212[0]));
                            (*(int*)&v_l248[0]) = (int)(t1058);
                        }
                        t1061 = (int)((int)&v_l240);
                        ((il2c_vc3*)(t1028))->s69((int)(t1061));
                        t1066 = (int)((int)&v_l212);
                        ((C_0057cb80*)(t1066))->FUN_0057cb80();
                    }
                }
                t1070 = (int)(t1002 + (int)43200);
                *(int*)((char*)(t1002) + 43224) = (int)(t1011);
                ((C_00571e80*)(t1070))->FUN_00571e80();
            }
        }
        *(int*)((char*)(t1002) + 43104) = (int)((int)0);
        t1076 = true;
        return (bool)(t1076);
    }
    t1078 = false;
    return (bool)(t1078);
}
