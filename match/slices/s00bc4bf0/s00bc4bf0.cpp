// 0x00bc4bf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc4730/s00bc4730.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s14(int);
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
    virtual void s16(int, int);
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
    virtual void s16(int, int);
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
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_0042f530(...);
extern "C" int __cdecl FUN_006782c0(...);
extern "C" int __cdecl FUN_00a206f0(...);

extern "C" void __stdcall FUN_00bc4bf0(int a4)
{
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1040;
    int t1043;
    int t1045;
    int t1053;
    int t1054;
    int t1055;
    int t1057;
    int t35;
    int t1061;
    int t34;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    t1006 = 0;
    if ((*(int*)((char*)a4 + 2264) - *(int*)((char*)a4 + 2260) & -4) > 0) {
        do {
            t1009 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a4)) + 2260)))) + (t1006)*4));
            t1010 = (int)FUN_00a206f0();
            t1013 = t1010;
            if (t1013 != 0) {
                ((il2c_vc0*)t1013)->s14(55006059);
                ((il2c_vc1*)t1013)->s16(55006085, t1009);
                ((il2c_vc2*)t1013)->s16(55006112, 0);
                ((il2c_vc3*)t1013)->s22();
            }
            t1006 = t1006 + 1;
            t1040 = *(int*)((char*)a4 + 2264) - *(int*)((char*)a4 + 2260) >> 2;
        } while (t1006 < t1040);
    }
    t1043 = 0;
    if ((*(int*)((char*)a4 + 2352) - *(int*)((char*)a4 + 2348) & -4) > 0) {
        do {
            t1045 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a4)) + 2348)))) + (t1043)*4));
            if (t1045 != 0) {
                ((il2c_vc4*)t1045)->s3(1);
            }
            t1043 = t1043 + 1;
            t1053 = *(int*)((char*)a4 + 2352) - *(int*)((char*)a4 + 2348) >> 2;
        } while (t1043 < t1053);
    }
    t1054 = (int)(*(volatile int*)((char*)((int)(a4)) + 2348));
    t1055 = (int)(*(volatile int*)((char*)((int)(a4)) + 2352));
    t1057 = (int)FUN_0042f530((unsigned int)t1055, (unsigned int)t1055, (unsigned int)t1054);
    t35 = *(int*)((char*)a4 + 2352);
    t1061 = t1057;
    if ((unsigned int)t1057 < (unsigned int)t35) {
        do {
            if (*(int*)(char*)t1061 != 0) {
                ((il2c_vc5*)*(int*)(char*)t1061)->s1();
            }
            t1061 = t1061 + 4;
        } while ((unsigned int)t1061 < (unsigned int)t35);
    }
    *(int*)((char*)a4 + 2352) += -(t1055 - t1054 >> 2) * 4;
    *(unsigned char*)((char*)a4 + 2005) = (unsigned char)1;
    _ReadWriteBarrier();
    t34 = *(int*)((char*)a4 + 2016);
    t1074 = *(int*)((char*)a4 + 2020);
    t1075 = (int)FUN_006782c0((unsigned int)t1074, (unsigned int)t1074, (unsigned int)t34);
    t1078 = *(int*)((char*)a4 + 2020);
    t1079 = t1075;
    if ((unsigned int)t1075 < (unsigned int)t1078) {
        do {
            if (*(int*)(char*)t1079 != 0) {
                t1075 = (int)((il2c_vc6*)*(int*)(char*)t1079)->s1();
            }
            t1079 = t1079 + 4;
        } while ((unsigned int)t1079 < (unsigned int)t1078);
    }
    *(int*)((char*)a4 + 2020) += -(t1074 - t34 >> 2) * 4;
    return;
}
