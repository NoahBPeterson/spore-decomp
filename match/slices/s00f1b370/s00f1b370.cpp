// 0x00f1b370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1ae10/s00f1ae10.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct il2c_vc0 {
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
    virtual void s14(int);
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
    virtual void s16(int, int);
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013ebc58[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00f1b370(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1027;
    int t1033;
    int t1039;
    int t1043;
    int t1046;
    int t1050;
    int t1051;
    int t1058;
    int t1064;
    int t1070;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00a206f0();
    if (t1005 != (int)0) {
        t1009 = (int)(t1005);
        t1011 = (int)((il2c_vc0*)(t1009))->s8();
        t1014 = (int)(t1011);
    } else {
        t1014 = (int)((int)0);
    }
    t1015 = (int)FUN_00a206f0();
    t1018 = (int)(t1015);
    if (t1018 != (int)0) {
        t1021 = (int)(t1018);
        ((il2c_vc1*)(t1021))->s14((int)((int)55006053));
        t1027 = (int)(t1018);
        ((il2c_vc2*)(t1027))->s16((int)((int)55006081), (int)((int)(-412312753)));
        t1033 = (int)(t1018);
        ((il2c_vc3*)(t1033))->s16((int)((int)55006085), (int)(t1014));
        t1039 = (int)(t1018);
        ((il2c_vc4*)(t1039))->s22();
    }
    t1043 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1043 != (int)0) {
        char* op1 = (char*)(t1043) + 48;
        *(int*)(op1) = (int)((int)0);
        *(volatile int*)((char*)(t1043)) = (int)((int)g_013eb90c);
        t1046 = (int)((int)0);
        _InterlockedExchange((long volatile*)(((int)(t1043 + (int)4))), (long)(t1046));
        *(int*)((char*)(t1043)) = (int)((int)g_013eb844);
        char* op2 = (char*)(t1043) + 56;
        *(int*)(op2) = (int)((int)0);
        (*(int*)((char*)(t1043)));
        t1050 = (int)(t1043);
    } else {
        t1050 = (int)((int)0);
    }
    if (t1050 != (int)0) {
        t1051 = (int)(t1043);
        ((il2c_vc5*)(t1051))->s1();
    }
    *(int*)((char*)(t1050) + 48) = (int)(((int)(*(int*)((char*)(t1004) + 4))));
    *(int*)((char*)(t1050) + 8) = (int)((int)(a8));
    t1058 = (int)FUN_0067dcc0();
    t1064 = (int)(t1058);
    ((il2c_vc6*)(t1064))->s5((int)(((int)(*(int*)((char*)(t1050) + 48)))), (int)(t1050), (int)((int)0));
    t1070 = (int)(t1050);
    ((il2c_vc7*)(t1070))->s2();
    return;
}
