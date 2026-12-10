// 0x00c0ed60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0eae0/s00c0eae0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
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
    virtual int s22();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" unsigned char g_01654c02[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c0d240 { void FUN_00c0d240(); };
extern "C" int __cdecl FUN_00cd3440(...);
struct C_00cd3bf0 { void FUN_00cd3bf0(unsigned int); };

struct il2c_m1_00c0ed60 {
    __forceinline void f(int t1004) {
        int t1028;
        int t1029;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            if ((int)*(int*)((char*)(t1028) + 340) == (int)0) {
                t1029 = (int)(t1004);
                ((C_00c0d240*)(t1029))->FUN_00c0d240();
            }
        }
    }
};

extern "C" void __fastcall FUN_00c0ed60(char* self, int edx_unused, int a4, int a8, int a12)
{
    unsigned char t1001;
    int t1004;
    int t1009;
    int t1010;
    int t1012;
    int t1018;
    int t1022;
    int t1036;
    int t1039;
    int t1042;
    int t1043;
    int t1047;
    int t1050;
    int t1053;
    int t1056;
    int t1059;
    int t1065;
    t1001 = (unsigned char)((unsigned char)(a8));
    t1004 = (int)((int)(self));
    *(unsigned char*)((char*)(t1004) + 2908) = (unsigned char)(t1001);
    *(int*)((char*)(t1004) + 2932) = (int)((int)(a12));
    if ((int)*(int*)((char*)(t1004) + 3708) != (int)(a4)) {
        if ((int)(a4) != (int)0) {
            t1009 = (int)(*(volatile int*)((char*)(t1004) + 3708));
            if ((int)(a4) != t1009) {
                t1010 = (int)(*(int*)((char*)((int)(a4))));
                t1012 = (int)((int)(a4));
                (((il2c_gm0*)(t1012))->*(*(il2c_gp0*)&(*(int*)((char*)(t1010) + 96))))();
                *(int*)((char*)(t1004) + 3708) = (int)((int)(a4));
                if (t1009 != (int)0) {
                    t1018 = (int)(t1009);
                    ((il2c_vc1*)(t1018))->s25();
                }
            }
        } else {
            t1022 = (int)(*(volatile int*)((char*)(t1004) + 3708));
            if (t1022 != (int)0) {
                *(int*)((char*)(t1004) + 3708) = (int)((int)0);
                ((il2c_vc2*)(t1022))->s25();
            }
            ((il2c_m1_00c0ed60*)((int)(t1004 + (int)2900)))->f(t1004);
        }
        t1036 = (int)((il2c_vc3*)((t1004 + (int)(192))))->s22();
        if ((unsigned char)(t1036) != (unsigned char)0) {
            t1039 = (int)(*(int*)((char*)(t1004) + 3708));
            if (t1039 != (int)0) {
                t1042 = (int)(t1004 + (int)1448);
                t1043 = (int)((il2c_vc4*)(t1039))->s4();
                t1047 = (int)(t1043);
                t1050 = (int)((il2c_vc5*)(t1042))->s4();
                if (t1047 != t1050) {
                    t1053 = (int)FUN_00b5b800();
                    if (t1053 == (int)g_01654c02) {
                        t1056 = (int)(*(int*)((char*)(t1004) + 3708));
                        ((C_00cd3bf0*)(((int)FUN_00cd3440())))->FUN_00cd3bf0((unsigned int)(((il2c_vc6*)(t1056))->s3()));
                    }
                }
            }
        }
    }
    return;
}

