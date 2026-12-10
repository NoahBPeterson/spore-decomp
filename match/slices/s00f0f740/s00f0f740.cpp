// 0x00f0f740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f0ea20/s00f0ea20.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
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
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148bd24[];
extern "C" unsigned char g_0148bd34[];
extern "C" unsigned char g_0148bd44[];
extern "C" unsigned char g_0148bd60[];
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00a24480 { void FUN_00a24480(unsigned int, unsigned int); };
struct C_00af1430 { void FUN_00af1430(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00d2ba90 { void FUN_00d2ba90(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00f0f740 {
    __forceinline void f(int t1002) {
        int t1004;
        *(int*)((char*)(t1002)) = (int)((int)g_0148bd60);
        *(int*)((char*)(t1002) + 56) = (int)((int)g_0148bd44);
        *(int*)((char*)(t1002) + 60) = (int)((int)g_0148bd34);
        *(int*)((char*)(t1002) + 64) = (int)((int)g_0148bd24);
        t1004 = (int)(*(int*)((char*)((int)this) + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1004));
    }
};
struct il2c_m2_00f0f740 {
    __forceinline void f() {
        int t1020;
        int t1021;
        int t1028;
        int t1029;
        t1020 = (int)(*(int*)((char*)this + 8));
        t1021 = (int)(*(int*)((char*)this + 4));
        ((C_00a24480*)((int)this))->FUN_00a24480((unsigned int)(t1021), (unsigned int)(t1020));
        t1028 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
                if (t1028 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1028) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1028) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1029 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1028)) = (int)(t1029);
                            *(int*)((char*)((int)this) + 28) = (int)(t1028);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1028));
                }
            }
        } while (0);
    }
};
struct il2c_m3_00f0f740 {
    __forceinline void f() {
        int t1008;
        t1008 = (int)(*(int*)((char*)this));
        if (t1008 != (int)0) {
            ((il2c_vc0*)(t1008))->s1();
        }
    }
};
struct il2c_m4_00f0f740 {
    __forceinline void f() {
        int t1014;
        t1014 = (int)(*(int*)((char*)this));
        if (t1014 != (int)0) {
            ((il2c_vc1*)(t1014))->s25();
        }
    }
};
struct il2c_m5_00f0f740 {
    __forceinline void f() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (t1033 != (int)0) {
            ((il2c_vc2*)(t1033))->s1();
        }
    }
};
struct il2c_m6_00f0f740 {
    __forceinline void f() {
        int t1040;
        t1040 = (int)(*(int*)((char*)this));
        if (t1040 != (int)0) {
            ((il2c_vc3*)(t1040))->s1();
        }
    }
};
struct il2c_m7_00f0f740 {
    __forceinline void f() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (t1046 != (int)0) {
            ((il2c_vc4*)(t1046))->s1();
        }
    }
};
struct il2c_m8_00f0f740 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            ((il2c_vc5*)(t1052))->s1();
        }
    }
};
struct il2c_m9_00f0f740 {
    __forceinline void f() {
        int t1058;
        t1058 = (int)(*(int*)((char*)this));
        if (t1058 != (int)0) {
            ((il2c_vc6*)(t1058))->s1();
        }
    }
};
struct il2c_m10_00f0f740 {
    __forceinline void f() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            ((il2c_vc7*)(t1076))->s1();
        }
    }
};
struct il2c_m11_00f0f740 {
    __forceinline void f() {
        int t1082;
        t1082 = (int)(*(int*)((char*)this));
        if (t1082 != (int)0) {
            ((il2c_vc8*)(t1082))->s1();
        }
    }
};
struct il2c_m12_00f0f740 {
    __forceinline void f() {
        int t1088;
        t1088 = (int)(*(int*)((char*)this));
        if (t1088 != (int)0) {
            ((il2c_vc9*)(t1088))->s1();
        }
    }
};
struct il2c_m13_00f0f740 {
    __forceinline void f() {
        int t1094;
        t1094 = (int)(*(int*)((char*)this));
        if (t1094 != (int)0) {
            ((il2c_vc10*)(t1094))->s25();
        }
    }
};
struct il2c_m14_00f0f740 {
    __forceinline void f() {
        int t1100;
        t1100 = (int)(*(int*)((char*)this));
        if (t1100 != (int)0) {
            ((il2c_vc11*)(t1100))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00f0f740(char* self, int edx_unused)
{
    int t1002;
    int t1064;
    int t1068;
    int t1072;
    int t1106;
    t1002 = (int)((int)(self));
    ((il2c_m1_00f0f740*)((int)(t1002 + (int)748)))->f(t1002);
    ((il2c_m3_00f0f740*)((int)(t1002 + (int)736)))->f();
    ((il2c_m4_00f0f740*)((int)(t1002 + (int)732)))->f();
    ((il2c_m2_00f0f740*)((int)(t1002 + (int)332)))->f();
    ((il2c_m5_00f0f740*)((int)(t1002 + (int)328)))->f();
    ((il2c_m6_00f0f740*)((int)(t1002 + (int)324)))->f();
    ((il2c_m7_00f0f740*)((int)(t1002 + (int)320)))->f();
    ((il2c_m8_00f0f740*)((int)(t1002 + (int)300)))->f();
    ((il2c_m9_00f0f740*)((int)(t1002 + (int)296)))->f();
    t1064 = (int)(t1002 + (int)176);
    ((C_00d2ba90*)(t1064))->FUN_00d2ba90();
    t1068 = (int)(t1002 + (int)144);
    ((C_00b638b0*)(t1068))->FUN_00b638b0();
    t1072 = (int)(t1002 + (int)112);
    ((C_00b638b0*)(t1072))->FUN_00b638b0();
    ((il2c_m10_00f0f740*)((int)(t1002 + (int)104)))->f();
    ((il2c_m11_00f0f740*)((int)(t1002 + (int)100)))->f();
    ((il2c_m12_00f0f740*)((int)(t1002 + (int)80)))->f();
    ((il2c_m13_00f0f740*)((int)(t1002 + (int)76)))->f();
    ((il2c_m14_00f0f740*)((int)(t1002 + (int)72)))->f();
    *(int*)((char*)(t1002) + 64) = (int)((int)g_013ec458);
    *(int*)((char*)(t1002) + 60) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002) + 56) = (int)((int)g_013eb938);
    t1106 = (int)(t1002);
    ((C_00af1430*)(t1106))->FUN_00af1430();
    return;
}

