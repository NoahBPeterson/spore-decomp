// 0x00623660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00622f20/s00622f20.cpp, src/game/SPEditors/SPXHTMLWin.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s63(int);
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
    virtual void s9(int, int);
};

extern "C" int __cdecl FUN_00623570(...);
extern "C" int __cdecl FUN_00623610(...);
struct C_00ff0420 { int FUN_00ff0420(); };

extern "C" bool __fastcall FUN_00623660(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1010;
    int t1013;
    int t1017;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    bool t1030;
    int t14;
    int t1037;
    int t1032;
    int t1033;
    int t1034;
    int v_l8[2];
    int t1043;
    bool t1050;
    int il2c_f1;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1003) + 43240));
    t1006 = (int)(t1003 + (int)43240);
    t1008 = (int)((int)0);
    il2c_f1 = 0;
    if (t1005 != t1006) {
        do {
            t1010 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 8)))) + 68));
            if (t1010 != (int)0) {
                t1013 = (int)((il2c_vc0*)(t1010))->s3((int)((int)(-286359016)));
                if (t1013 != (int)0) {
                    t1017 = (int)(t1013);
                    t1019 = (int)((il2c_vc1*)(t1017))->s63((int)((int)0));
                    if ((unsigned char)(t1019) != (unsigned char)0) {
                        t1008 = (int)(*(int*)((char*)(t1005) + 8));
                    }
                }
            }
            t1005 = (int)(*(int*)((char*)(t1005)));
        } while (t1005 != t1006);
        if (t1008 != (int)0) {
            t1022 = (int)((int)21);
            do {
                if ((int)*(int*)((char*)(t1008) + 40) == t1022) {
                    t14 = (int)(t1008);
                    t1037 = (int)FUN_00623570((unsigned int)(t14));
                    il2c_f1 = 1;
                    break;
                }
                t1023 = (int)(t1008);
                t1024 = (int)((C_00ff0420*)(t1023))->FUN_00ff0420();
                t1008 = (int)(t1024);
            } while (t1008 != (int)0);
            if (il2c_f1 == 0) {
                t1030 = false;
                return (bool)(t1030);
            }
        }
    }
    if (il2c_f1 == 0) {
        t1032 = (int)(*(int*)((char*)(t1003) + 572));
        if ((t1032 == (int)0 || (t1033 = (int)(*(int*)((char*)(t1032) + 64)), t1033 == (int)0)) || (t1034 = (int)FUN_00623610((unsigned int)(t1033)), t1034 == (int)0)) {
            t1030 = false;
            return (bool)(t1030);
        }
        t14 = (int)(t1034);
        t1037 = (int)FUN_00623570((unsigned int)(t14));
    }
    if (t1037 == (int)0) {
        t1030 = false;
        return (bool)(t1030);
    }
    t1043 = (int)(t1037);
    il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1037);
    (*(int*)&v_l8[0]) = (int)(t1037);
    (*(int*)&v_l8[1]) = (int)((int)2);
    rq1->s9((int)(((int)((int)&v_l8))), (int)((int)1));
    t1050 = true;
    return (bool)(t1050);
}
