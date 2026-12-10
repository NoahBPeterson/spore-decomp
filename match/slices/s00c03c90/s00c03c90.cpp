// 0x00c03c90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c035f0/s00c035f0.cpp.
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
    virtual void s10(int);
};

extern "C" unsigned char g_01654c01[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c0d240 { void FUN_00c0d240(); };
extern "C" int __cdecl FUN_00d37cb0(...);

extern "C" void __fastcall FUN_00c03c90(char* self, int edx_unused, int a4, int a8, int a12)
{
    unsigned char t1001;
    int t1004;
    int t1009;
    int t1012;
    int t1018;
    int t1022;
    int t1028;
    int t1029;
    int t1033;
    float t1035;
    int t1036;
    unsigned char t12;
    int t1038;
    int t1041;
    int t1045;
    t1001 = (unsigned char)((unsigned char)(a8));
    t1004 = (int)((int)(self));
    *(unsigned char*)((char*)(t1004) + 2908) = (unsigned char)(t1001);
    *(int*)((char*)(t1004) + 2932) = (int)((int)(a12));
    if ((int)*(int*)((char*)(t1004) + 3708) != (int)(a4)) {
        if ((int)(a4) != (int)0) {
            t1009 = (int)(*(volatile int*)((char*)(t1004) + 3708));
            if ((int)(a4) != t1009) {
                t1012 = (int)((int)(a4));
                ((il2c_vc0*)(t1012))->s24();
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
            t1028 = (int)(*(int*)((char*)(t1004) + 2900));
            if (t1028 != (int)0) {
                if ((int)*(int*)((char*)(t1028) + 340) == (int)0) {
                    t1029 = (int)(t1004);
                    ((C_00c0d240*)(t1029))->FUN_00c0d240();
                }
            }
        }
        t1033 = (int)(*(int*)((char*)(t1004) + 2904));
        t1035 = (float)((float)0);
        t1036 = (int)((unsigned int)(t1033) >> (int)9);
        *(float*)((char*)(t1004) + 5756) = (float)(t1035);
        t12 = (unsigned char)((unsigned char)(t1036) & (unsigned char)1);
        if (t12 != (unsigned char)0) {
            t1038 = (int)FUN_00b5b800();
            if (t1038 == (int)g_01654c01) {
                t1041 = (int)FUN_00d37cb0();
                t1045 = (int)(t1041);
                ((il2c_vc3*)(t1045))->s10((int)((int)0));
            }
        }
    }
    return;
}
