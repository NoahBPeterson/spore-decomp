// 0x00b68aa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b68720/s00b68720.cpp, src/game/SPGonzago/_at_00b60000.cpp.
struct S26_00b68aa0;
struct S1_00b68aa0;
struct S2_00b68aa0;
struct il2c_ro {
    virtual void s0() throw(); virtual void s1() throw(); virtual void s2() throw();
};
struct il2c_rp1 {
    int p;
    __forceinline il2c_rp1() : p(0) {}
    __forceinline il2c_rp1(int q) : p(q) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp1(const il2c_rp1& o) : p(o.p) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline ~il2c_rp1() { if (p) ((il2c_ro*)p)->s2(); }
    __forceinline il2c_rp1& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
    __forceinline il2c_rp1& operator=(const il2c_rp1& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual void s59(int);
};

extern "C" unsigned char g_014649d8[];
extern "C" unsigned char g_01464a04[];
extern "C" unsigned char g_01464a24[];
extern "C" unsigned char g_01464a48[];
extern "C" unsigned char g_01464a74[];
extern "C" unsigned char g_01464a9c[];
extern "C" unsigned char g_01464ac0[];
extern "C" unsigned char g_01464ad8[];
extern "C" unsigned char g_01464b08[];
extern "C" unsigned char g_01464b2c[];
extern "C" unsigned char g_01464b54[];
extern "C" unsigned char g_01464b80[];
extern "C" unsigned char g_01464ba4[];
extern "C" unsigned char g_01464bcc[];
extern "C" unsigned char g_01464c00[];
extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01654c10[];
extern "C" int g_01687348;
struct C_00810000 { int FUN_00810000(); };
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { S1_00b68aa0* FUN_008105b0(unsigned int, unsigned int); };
struct C_00812160 { void FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" float __cdecl FUN_00b685e0(...);
extern "C" int __cdecl FUN_00b687d0(...);
struct rb68910_il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct rb68910_il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct rb68910_il2c_vc5 {
    virtual void s0();
};
struct rb68910_il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct rb68910_il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct rb68910_il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct rb68910_il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct rb68910_il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(float, float);
};
struct rb68910_il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct rb68910_il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct rb68910_il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
struct rb68910_il2c_vc14 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char rb68910_g_01464990[];
extern "C" void __cdecl FUNrb68910_00807340(...);
struct rb68910_C_00810000 { void FUNrb68910_00810000(); };
struct rb68910_C_008105b0 { int FUNrb68910_008105b0(unsigned int, unsigned int); };
struct rb68910_C_00811ad0 { void FUNrb68910_00811ad0(unsigned int); };
struct rb68910_C_00811fe0 { void FUNrb68910_00811fe0(); };
struct rb68910_C_00812160 { int FUNrb68910_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
struct rb68910_C_00bfc480 { int FUNrb68910_00bfc480(); };

static __declspec(noinline) void FUN_00b68910(int t1006, int self)
{
    int t1003;
    int t1007;
    int t1008;
    int t1011;
    int t1017;
    int t1023;
    int t1029;
    int t1035;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1048;
    int t1051;
    int t1057;
    int t1058;
    int t1063;
    int t1064;
    int t1068;
    int t1073;
    int t1077;
    int t1085;
    int t1089;
    int t1092;
    int t1095;
    float v_l28;
    int t1098;
    float t1101;
    float t1103;
    int t1105;
    int t1109;
    int t1115;
    int t1120;
    if ((int)(self) != (int)0) {
        t1003 = (int)((rb68910_il2c_vc0*)((int)(self)))->s3((int)((int)20944084));
    } else {
        t1003 = (int)((int)0);
    }
    *(unsigned char*)((char*)(t1006) + 52) = (unsigned char)((int)0);
    if (t1003 != (int)0) {
        t1007 = (int)(t1003);
        t1008 = (int)((rb68910_C_00bfc480*)(t1007))->FUNrb68910_00bfc480();
        if ((unsigned char)(t1008) != (unsigned char)0) {
            int v_l24[6];
            t1011 = (int)(*(int*)((char*)(t1006) + 100));
            *(unsigned char*)((char*)(t1006) + 52) = (unsigned char)((int)1);
            if (t1011 != (int)0) {
                ((rb68910_il2c_vc1*)(t1011))->s31((int)((int)1), (int)((int)0));
            }
            t1017 = (int)(*(int*)((char*)(t1006) + 104));
            if (t1017 != (int)0) {
                ((rb68910_il2c_vc2*)(t1017))->s31((int)((int)1), (int)((int)0));
            }
            t1023 = (int)(*(int*)((char*)(t1006) + 108));
            if (t1023 != (int)0) {
                ((rb68910_il2c_vc3*)(t1023))->s31((int)((int)1), (int)((int)0));
            }
            t1029 = (int)(*(int*)((char*)(t1006) + 116));
            if (t1029 != (int)0) {
                ((rb68910_il2c_vc4*)(t1029))->s31((int)((int)1), (int)((int)0));
            }
            t1035 = (int)((int)&v_l24);
            ((rb68910_C_00810000*)(t1035))->FUNrb68910_00810000();
            t1039 = (int)((int)&v_l24);
            t1040 = (int)((rb68910_C_00812160*)(t1039))->FUNrb68910_00812160((unsigned int)((int)rb68910_g_01464990), (unsigned int)((int)1078345984), (unsigned int)((int)0), (unsigned int)((int)95787258));
            if ((unsigned char)(t1040) != (unsigned char)0) {
                t1044 = (int)((int)&v_l24);
                t1045 = (int)((rb68910_C_008105b0*)(t1044))->FUNrb68910_008105b0((unsigned int)((int)40766963), (unsigned int)((int)1));
                t1048 = (int)(t1045);
                if (t1048 != (int)0) {
                    t1051 = (int)(t1048);
                    ((rb68910_il2c_vc5*)(t1051))->s0();
                }
                t1057 = (int)(t1048);
                t1058 = (int)((rb68910_il2c_vc6*)(t1057))->s4();
                if (t1058 != (int)0) {
                    t1063 = (int)(t1048);
                    t1064 = (int)((rb68910_il2c_vc7*)(t1063))->s4();
                    t1068 = (int)(t1064);
                    ((rb68910_il2c_vc8*)(t1068))->s55((int)(t1048));
                }
                t1073 = (int)((int)&v_l24);
                ((rb68910_C_00811ad0*)(t1073))->FUNrb68910_00811ad0((unsigned int)((int)1));
                t1077 = (int)(*(int*)((char*)(t1006) + 112));
                ((rb68910_il2c_vc9*)(t1077))->s54((int)(t1048));
                t1085 = (int)(t1048);
                ((rb68910_il2c_vc10*)(t1085))->s28((float)((float)0), (float)((float)0));
                t1089 = (int)(*(int*)((char*)(t1006) + 112));
                t1092 = (int)((rb68910_il2c_vc11*)(t1089))->s14();
                t1095 = (int)(*(int*)((char*)(t1006) + 112));
                v_l28 = (float)(((float)*(float*)((char*)(t1092) + 12) - (float)*(float*)((char*)(t1092) + 4)));
                t1098 = (int)((rb68910_il2c_vc12*)(t1095))->s14();
                t1101 = (float)(*(float*)((char*)(t1098) + 8));
                t1103 = (float)(t1101 - (float)*(float*)((char*)(t1098)));
                t1105 = (int)(t1048);
                ((rb68910_il2c_vc13*)(t1105))->s29((float)(t1103), (float)(v_l28));
                t1109 = (int)(*(int*)((char*)(t1006) + 112));
                FUNrb68910_00807340((unsigned int)(t1109), (unsigned int)(t1048), (unsigned int)((int)768), (unsigned int)((int)0));
                t1115 = (int)(t1048);
                ((rb68910_il2c_vc14*)(t1115))->s1();
            }
            t1120 = (int)((int)&v_l24);
            ((rb68910_C_00811fe0*)(t1120))->FUNrb68910_00811fe0();
        }
    }
    return;
}
struct C_00b72210 { S2_00b68aa0* FUN_00b72210(unsigned int); };
extern "C" int __cdecl FUN_00cd40b0(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
};
struct S2_00b68aa0 {
    char pad_0[28];
    float f_1c;
    char pad_20[8];
    float f_28;
    char pad_2c[4];
    float f_30;
    char pad_34[28];
    il2c_rp1 f_50;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    int f_74;
    int f_78;
    int f_7c;
    int f_80;
    int f_84;
    int f_88;
    int f_8c;
    int f_90;
    int f_94;
    int f_98;
    int f_9c;
    int f_a0;
    int f_a4;
    int f_a8;
    S26_00b68aa0* f_ac;
    int f_b0;
    int f_b4;
};
struct S3_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct S4_00b68aa0 {
    S1_00b68aa0* FUN_008105b0(unsigned int, unsigned int);
};
struct S25_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
};
struct S26_00b68aa0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
extern "C" int __cdecl FUN_00b68aa0(S3_00b68aa0* arg1, int arg2, float arg3)
{
    int r1;
    C_00812160* obj1;
    C_00812160* obj2;
    int n1;
    int n2;
    int n3;
    int n4;
    int n5;
    int n6;
    int r2;
    int r3;
    int r4;
    int r5;
    int r6;
    int r7;
    int n7;
    int r8;
    int r9;
    S2_00b68aa0* obj3 = ((C_00b72210*)g_01687348)->FUN_00b72210(FUN_00b687d0(arg1));
    if (*(int*)&obj3->f_50 == 0) {
        float f1 = arg3;
        if (!(f1 != -1.0f)) {
            f1 = FUN_00b685e0(arg1);
        }
        obj3->f_1c = f1;
        obj3->f_30 = f1;
        obj3->f_28 = f1;
        C_00810000* obj4 = (C_00810000*)FUN_00f473a0(24, g_01464c00, 0, 0, 0, 0);
        if (obj4 != 0) {
            r1 = obj4->FUN_00810000();
        } else {
            r1 = 0;
        }
        obj3->f_50 = r1;
        int r10 = FUN_00b5b800();
        int n8 = arg2 + -2;
        int il2c_f1eee = 0;
        int il2c_f2fff = 0;
        int il2c_f3ggg = 0;
        int il2c_f4hhh = 0;
        int il2c_f5iii = 0;
        int il2c_f6jjj = 0;
        int il2c_f7kkk = 0;
        int il2c_f8lll = 0;
        int il2c_f9mmm = 0;
        int il2c_f10nnn = 0;
        int il2c_f11ooo = 0;
        int il2c_f12ppp = 0;
        int il2c_f13qqq = 0;
        int il2c_f14rrr = 0;
        int il2c_f15sss = 0;
        switch ((unsigned int)n8) {
          case 4:
            obj1 = (C_00812160*)*(int*)&obj3->f_50;
            n1 = 1078345984;
            n2 = 1;
            n3 = -369684999;
            if (r10 == (int)g_01654c10) {
                obj1->FUN_00812160((int)g_01464bcc, n1, n2, n3);
                il2c_f1eee = 1;
                break;
            }
            obj1->FUN_00812160((int)g_01464ba4, n1, n2, n3);
            il2c_f2fff = 1;
            break;
          case 7:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464b80, 1078345984, 1, -369684999);
            il2c_f3ggg = 1;
            break;
          case 1:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464b54, 1078345984, 1, -369684999);
            il2c_f4hhh = 1;
            break;
          case 0:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464b2c, 1078345984, 1, -369684999);
            il2c_f5iii = 1;
            break;
          case 2:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464b08, 1078345984, 1, -369684999);
            il2c_f6jjj = 1;
            break;
          case 3:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464ad8, 1078345984, 1, 95787254);
            il2c_f7kkk = 1;
            break;
          case 9:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464ac0, 1078345984, 1, -369684999);
            il2c_f8lll = 1;
            break;
          case 10:
            if (r10 != (int)g_01654c01) {
                if (r10 != (int)g_01654c10) {
                    break;
                }
            }
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464a9c, 1078345984, 1, -369684999);
            il2c_f9mmm = 1;
            break;
          case 12:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464a74, 1078345984, 1, 95787254);
            il2c_f10nnn = 1;
            break;
          case 5:
            if (r10 != (int)g_01654c05) {
                il2c_f11ooo = 1;
                break;
            }
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464a48, 1078345984, 1, 95787254);
            il2c_f12ppp = 1;
            break;
          case 6:
            obj2 = (C_00812160*)*(int*)&obj3->f_50;
            n4 = 1078345984;
            n5 = 1;
            n6 = -369684999;
            if (r10 == (int)g_01654c05) {
                obj2->FUN_00812160((int)g_01464a24, n4, n5, n6);
                il2c_f13qqq = 1;
                break;
            }
            obj2->FUN_00812160((int)g_01464a04, n4, n5, n6);
            il2c_f14rrr = 1;
            break;
          case 14:
            ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_014649d8, 1078345984, 1, -369684999);
            il2c_f15sss = 1;
            break;
        }
        if (il2c_f15sss == 0) {
            if (il2c_f14rrr == 0) {
                if (il2c_f13qqq == 0) {
                    if (il2c_f12ppp == 0) {
                        if (il2c_f11ooo == 0) {
                            if (il2c_f10nnn == 0) {
                                if (il2c_f9mmm == 0) {
                                    if (il2c_f8lll == 0) {
                                        if (il2c_f7kkk == 0) {
                                            if (il2c_f6jjj == 0) {
                                                if (il2c_f5iii == 0) {
                                                    if (il2c_f4hhh == 0) {
                                                        if (il2c_f3ggg == 0) {
                                                            if (il2c_f2fff == 0) {
                                                                if (il2c_f1eee == 0) {
                                                                    ((C_00812160*)*(int*)&obj3->f_50)->FUN_00812160((int)g_01464a04, 1078345984, 1, -369684999);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        ((C_00810590*)*(int*)&obj3->f_50)->FUN_00810590(1);
        S1_00b68aa0* obj5 = ((C_008105b0*)*(int*)&obj3->f_50)->FUN_008105b0(-1825501622, 1);
        S4_00b68aa0* obj6 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_54 = (int)obj5;
        S1_00b68aa0* obj7 = obj6->FUN_008105b0(-1825504277, 1);
        S4_00b68aa0* obj8 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_58 = (int)obj7;
        S1_00b68aa0* obj9 = obj8->FUN_008105b0(52335824, 1);
        S4_00b68aa0* obj10 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_5c = (int)obj9;
        S1_00b68aa0* obj11 = obj10->FUN_008105b0(-1825504278, 1);
        S4_00b68aa0* obj12 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_60 = (int)obj11;
        S1_00b68aa0* obj13 = obj12->FUN_008105b0(40766960, 1);
        S4_00b68aa0* obj14 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_64 = (int)obj13;
        S1_00b68aa0* obj15 = obj14->FUN_008105b0(40766961, 1);
        S4_00b68aa0* obj16 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_68 = (int)obj15;
        S1_00b68aa0* obj17 = obj16->FUN_008105b0(40766962, 1);
        S4_00b68aa0* obj18 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_6c = (int)obj17;
        S1_00b68aa0* obj19 = obj18->FUN_008105b0(40766963, 1);
        S4_00b68aa0* obj20 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_70 = (int)obj19;
        S1_00b68aa0* obj21 = obj20->FUN_008105b0(74112902, 1);
        if (obj21 != 0) {
            r2 = obj21->v3(17148221);
        } else {
            r2 = 0;
        }
        S4_00b68aa0* obj22 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_90 = r2;
        S1_00b68aa0* obj23 = obj22->FUN_008105b0(80755112, 1);
        obj3->f_74 = (int)obj23;
        if (obj23 != 0) {
            obj23->v31(1, *(unsigned char*)((char*)g_01687348 + 0x30));
        }
        FUN_00b68910((unsigned int)(int)obj3, (unsigned int)(int)arg1);
        S1_00b68aa0* obj24 = ((C_008105b0*)*(int*)&obj3->f_50)->FUN_008105b0(40763393, 1);
        if (obj24 != 0) {
            r3 = obj24->v3(17148221);
        } else {
            r3 = 0;
        }
        S4_00b68aa0* obj25 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_94 = r3;
        S1_00b68aa0* obj26 = obj25->FUN_008105b0(40763395, 1);
        if (obj26 != 0) {
            r4 = obj26->v3(17148221);
        } else {
            r4 = 0;
        }
        S4_00b68aa0* obj27 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_98 = r4;
        S1_00b68aa0* obj28 = obj27->FUN_008105b0(40763393, 1);
        if (obj28 != 0) {
            r5 = obj28->v3(17148221);
        } else {
            r5 = 0;
        }
        S4_00b68aa0* obj29 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_9c = r5;
        S1_00b68aa0* obj30 = obj29->FUN_008105b0(78935877, 1);
        S4_00b68aa0* obj31 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_78 = (int)obj30;
        S1_00b68aa0* obj32 = obj31->FUN_008105b0(88272816, 1);
        obj3->f_a0 = (int)obj32;
        if (obj32 != 0) {
            r6 = obj32->v3(17148221);
        } else {
            r6 = 0;
        }
        S4_00b68aa0* obj33 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_a4 = r6;
        S1_00b68aa0* obj34 = obj33->FUN_008105b0(89385271, 1);
        S4_00b68aa0* obj35 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_7c = (int)obj34;
        S1_00b68aa0* obj36 = obj35->FUN_008105b0(89385574, 1);
        if (obj36 != 0) {
            r7 = obj36->v3(17148221);
        } else {
            r7 = 0;
        }
        S4_00b68aa0* obj37 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_80 = r7;
        S1_00b68aa0* obj38 = obj37->FUN_008105b0(89385259, 1);
        S4_00b68aa0* obj39 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_84 = (int)obj38;
        S1_00b68aa0* obj40 = obj39->FUN_008105b0(89385582, 1);
        S4_00b68aa0* obj41 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_88 = (int)obj40;
        S1_00b68aa0* obj42 = obj41->FUN_008105b0(106416376, 1);
        S4_00b68aa0* obj43 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_8c = (int)obj42;
        S1_00b68aa0* obj44 = obj43->FUN_008105b0(26847186, 1);
        S4_00b68aa0* obj45 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_a8 = (int)obj44;
        S1_00b68aa0* obj46 = obj45->FUN_008105b0(69174573, 1);
        obj3->f_ac = (S26_00b68aa0*)obj46;
        if (obj46 != 0) {
            if (FUN_00b5b800() == (int)g_01654c02) {
                if (arg1->v14() == 15598279) {
                    int r11 = FUN_00cd40b0();
                    if (r11 != 0) {
                        n7 = r11 + 4;
                    } else {
                        n7 = 0;
                    }
                    obj3->f_ac->v65(n7);
                }
            }
        }
        S1_00b68aa0* obj47 = ((C_008105b0*)*(int*)&obj3->f_50)->FUN_008105b0(98969616, 1);
        if (obj47 != 0) {
            r8 = obj47->v3(17148221);
        } else {
            r8 = 0;
        }
        S4_00b68aa0* obj48 = (S4_00b68aa0*)*(int*)&obj3->f_50;
        obj3->f_b0 = r8;
        S1_00b68aa0* obj49 = obj48->FUN_008105b0(103823768, 1);
        if (obj49 != 0) {
            r9 = obj49->v3(17148221);
        } else {
            r9 = 0;
        }
        S25_00b68aa0* obj50 = (S25_00b68aa0*)obj3->f_54;
        obj3->f_b4 = r9;
        ((il2c_vc14*)obj50->v4())->s59(obj3->f_54);
    }
    return (int)obj3;
}
