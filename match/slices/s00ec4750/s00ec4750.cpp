// 0x00ec4750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp, src/game/SPEditors/_at_00ec0000.cpp.
struct il2c_ro {
    virtual void s0() throw();
    virtual void s1() throw();
    virtual void s2() throw();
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
    virtual void s31(int, int);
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
    virtual void s31(int, int);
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
    virtual void s31(int, int);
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
    virtual void s31(int, int);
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
    virtual void s65(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" void __cdecl FUN_008099a0(...);
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ec4750 {
    __forceinline void f() {
        int t1081;
        t1081 = (int)(*(int*)((char*)this));
        if (t1081 != (int)0) {
            int r1081 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1081 != 0) {
                ((il2c_vc7*)(r1081))->s2();
            }
        }
    }
};

extern "C" void __fastcall FUN_00ec4750(char* self, int edx_unused)
{
    int nn1;
    int t1002;
    int t1003;
    int v_l12[3];
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1033;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1045;
    int t32;
    int t61;
    int t1051;
    int t1057;
    int t1062;
    int t1065;
    int t1068;
    int t1070;
    int t1087;
    int t1091;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1003 != (int)1) {
        if (t1003 != (int)2) {
            return;
        }
    }
    (*(int*)&v_l12[0]) = (int)((int)758991217);
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[2]) = (int)((int)1078345984);
    t1005 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1005 != (int)0) {
        t1008 = (int)(t1005);
        t1009 = (int)((C_00810000*)(t1008))->FUN_00810000();
        t1012 = (int)(t1009);
    } else {
        t1012 = (int)((int)0);
    }
    *(il2c_rp1*)((char*)(t1002) + 116) = (int)(t1012);
    nn1 = (int)(((int)(*(int*)((char*)(t1002) + 116))));
    ((C_008120d0*)(nn1))->FUN_008120d0((unsigned int)(((int)((int)&v_l12))), (unsigned int)((int)0), (unsigned int)((int)95787255));
    t1033 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1002) + 116)))))->FUN_008105b0((unsigned int)((int)123603456), (unsigned int)((int)1));
    t1037 = (int)(t1033);
    t1038 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1002) + 116)))))->FUN_008105b0((unsigned int)((int)123603544), (unsigned int)((int)1));
    t1041 = (int)(t1038);
    t1042 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1042 == (int)1) {
        if (t1037 != (int)0) {
            t1045 = (int)(t1037);
            ((il2c_vc2*)(t1045))->s31((int)(t1042), (int)(t1042));
        }
        if (t1041 != (int)0) {
            t32 = (int)((int)0);
            t61 = (int)(t1041);
            ((il2c_vc3*)(t61))->s31((int)((int)1), (int)(t32));
        }
    } else if (t1042 == (int)2) {
        if (t1037 != (int)0) {
            t1051 = (int)(t1037);
            ((il2c_vc4*)(t1051))->s31((int)((int)1), (int)((int)0));
        }
        if (t1041 != (int)0) {
            t32 = (int)((int)1);
            t1057 = (int)(t1041);
            ((il2c_vc5*)(t1057))->s31((int)((int)1), (int)(t32));
        }
    }
    t1062 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1002) + 116)))))->FUN_008105b0((unsigned int)((int)120164384), (unsigned int)((int)1));
    t1065 = (int)(t1062);
    if (t1065 != (int)0) {
        void* __restrict tp1 = (void*)(t1002 + (int)12);
        t1070 = (int)(t1065);
        ((il2c_vc6*)(t1070))->s65((int)((int)(tp1)));
        FUN_008099a0((unsigned int)(t1065), (unsigned int)((int)0), (unsigned int)((int)1));
    } else {
        ((C_00811ad0*)(((int)(*(int*)((char*)(t1002) + 116)))))->FUN_00811ad0((unsigned int)((int)1));
        ((il2c_m1_00ec4750*)((int)(t1002 + (int)116)))->f();
    }
    t1087 = (int)FUN_0067dcc0();
    t1091 = (int)(t1087);
    ((il2c_vc8*)(t1091))->s5((int)((int)(-871631067)), (int)((int)10), (int)((int)0));
    return;
}
