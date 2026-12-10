// 0x00bf3b50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf2ce0/s00bf2ce0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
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
};

extern "C" void __cdecl FUN_006782c0(...);

extern "C" void __fastcall FUN_00bf3b50(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t21;
    int t1032;
    int t1035;
    int t1044;
    int t1045;
    int il2c_f1;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 176));
    t1006 = (int)(*(int*)((char*)(t1004) + 180));
    il2c_f1 = 0;
    if (t1005 != t1006) {
        for (;;) {
            if ((int)*(int*)((char*)(t1005)) != (int)(a4)) {
                t1005 = (int)(t1005 + (int)4);
                if (t1005 != t1006) {
                    continue;
                }
                il2c_f1 = 1;
                break;
            }
            break;
        }
        if (il2c_f1 == 0) {
            t1009 = (int)(t1005 + (int)4);
            t1008 = (int)(*(volatile int*)((char*)(t1004) + 180));
            if ((unsigned int)(t1009) < (unsigned int)(t1008)) {
                FUN_006782c0((unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)(t1005));
            }
            *(int*)((char*)(t1004) + 180) += (int)(-4);
            t1013 = (int)(*(volatile int*)((char*)(t1004) + 180));
            t1014 = (int)(*(int*)((char*)(t1013)));
            if (t1014 != (int)0) {
                ((il2c_vc0*)(t1014))->s1();
            }
        }
    }
    t1020 = (int)(*(int*)((char*)(t1004) + 216));
    t1021 = (int)(t1020 - (int)*(int*)((char*)(t1004) + 212));
    t1022 = (int)((int)0);
    t1023 = (int)(t1021 >> (int)2);
    if ((unsigned int)(t1023) > (unsigned int)0) {
        t1024 = (int)(*(volatile int*)((char*)(t1004) + 212));
        for (;;) {
            if ((int)(a4) != (int)0) {
                t1025 = (int)((int)(a4) + (int)52);
            } else {
                t1025 = (int)((int)0);
            }
            if (t1025 == (int)*(int*)((char*)(t1024))) {
                break;
            }
            t1022 = (int)(t1022 + (int)1);
            t1024 = (int)(t1024 + (int)4);
            if ((unsigned int)(t1022) >= (unsigned int)(t1023)) {
                return;
            }
        }
        t1029 = (int)(*(volatile int*)((char*)(t1004) + 212));
        t21 = (int)(*(int*)((char*)(t1029) + (t1022)*4));
        t1032 = (int)(*(int*)((char*)(t1029) + (t1023)*4 - 4));
        if (t1032 != t21) {
            if (t1032 != (int)0) {
                t1035 = (int)(t1032);
                ((il2c_vc1*)(t1035))->s47();
            }
            *(int*)((char*)(t1029) + (t1022)*4) = (int)(t1032);
            if (t21 != (int)0) {
                ((il2c_vc2*)(t21))->s48();
            }
        }
        *(int*)((char*)(t1004) + 216) += (int)(-4);
        t1044 = (int)(*(volatile int*)((char*)(t1004) + 216));
        t1045 = (int)(*(int*)((char*)(t1044)));
        if (t1045 != (int)0) {
            ((il2c_vc3*)(t1045))->s48();
        }
    }
    return;
}

