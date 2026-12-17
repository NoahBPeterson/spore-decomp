// 0x005c4210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPEditorPaletteCategoryUI.cpp.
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51(int);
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
    virtual int s52(int);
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
    virtual int s7();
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
    virtual int s52(int);
};

extern "C" unsigned char g_01440aec[];
struct C_005c4210 { void FUN_005c4210(unsigned int, unsigned int, unsigned int); };
struct C_00630b30 { void FUN_00630b30(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_005c4210(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1044;
    int t1005;
    int t1006;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1019;
    int t1021;
    int t1024;
    int t1027;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    int t1040;
    int t1048;
    int t1053;
    t1001 = (int)((int)(a4));
    t1044 = (int)((int)(self));
    if (t1001 != (int)0) {
        int x4;
        int v_l4;
        t1005 = (int)((int)&x4);
        t1006 = (int)(t1001);
        ((il2c_vc0*)(t1006))->s51((int)(t1005));
        t1012 = (int)((int)&v_l4);
        t1013 = (int)(t1001);
        t1014 = (int)((il2c_vc1*)(t1013))->s52((int)(t1012));
        t1017 = (int)((int)(x4));
        if (t1017 != (int)*(int*)((char*)(t1014))) {
            t1019 = (int)((int)(a12));
            t1021 = (int)((int)(a8));
            do {
                int x12;
                t1024 = (int)(t1017 + ((int)((int)(*(int*)g_01440aec))));
                if (t1024 != (int)0) {
                    t1027 = (int)((il2c_vc2*)(t1024))->s3((int)((int)(-286359016)));
                    t1030 = (int)(t1027);
                } else {
                    t1030 = (int)((int)0);
                }
                t1033 = (int)(t1030);
                il2c_vc3* __restrict rq1 = (il2c_vc3*)(t1030);
                *(int*)&(x12) = (int)(t1030);
                t1034 = (int)rq1->s7();
                if (t1034 == t1021) {
                    t1037 = (int)(*(int*)((char*)(t1019) + 4));
                    if ((unsigned int)(t1037) < (unsigned int)*(int*)((char*)(t1019) + 8)) {
                        *(int*)((char*)(t1019) + 4) = (int)(((int)(t1037 + (int)4)));
                        if (t1037 != (int)0) {
                            *(int*)((char*)(t1037)) = (int)(t1030);
                        }
                    } else {
                        t1040 = (int)(t1019);
                        ((C_00630b30*)(t1040))->FUN_00630b30((unsigned int)(t1037), (unsigned int)(((int)((int)&x12))));
                        t1030 = (int)((int)(x12));
                    }
                }
                ((C_005c4210*)(t1044))->FUN_005c4210((unsigned int)(t1030), (unsigned int)(t1021), (unsigned int)(t1019));
                t1048 = (int)((int)(x4));
                il2c_vc4* __restrict rq2 = (il2c_vc4*)(t1001);
                *(int*)&(x4) = (int)(((int)(*(int*)((char*)(t1048)))));
                t1053 = (int)(t1001);
                t1014 = (int)rq2->s52((int)(((int)((int)&v_l4))));
                t1017 = (int)((int)(x4));
            } while (t1017 != (int)*(int*)((char*)(t1014)));
        }
    }
    return;
}
