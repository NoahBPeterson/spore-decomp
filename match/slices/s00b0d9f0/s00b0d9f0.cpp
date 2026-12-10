// 0x00b0d9f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b0d2a0/s00b0d2a0.cpp.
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
    virtual int s8();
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
    virtual int s13(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int, int);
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
    virtual void s16(int);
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
    virtual int s4();
};
struct il2c_vc7 {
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
    virtual void s19(int);
};
struct il2c_vc8 {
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
    virtual void s16(int);
};
struct il2c_vc9 {
    virtual void s0();
};
struct il2c_vc10 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00b0d9f0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t40;
    int t1006;
    int t1010;
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1025;
    int t1026;
    int t1031;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1047;
    int t1050;
    int t1056;
    int t1063;
    int t1068;
    int t1069;
    int t1072;
    int t1076;
    int t1077;
    int t1080;
    int t1086;
    int t1090;
    int t1091;
    int t1094;
    int t1095;
    int t1098;
    int t1102;
    int t1103;
    int t1106;
    int t1112;
    t1003 = (int)((int)(a4));
    t40 = (int)((int)(self));
    if (t1003 == (int)0) {
        t1006 = (int)((int)0);
        return (int)(t1006);
    }
    t1010 = (int)((int)(a8));
    if (!(t1010 == (int)0 || (t1013 = (int)(t1010), t1014 = (int)((il2c_vc0*)(t1013))->s8(), !(t1014 != (int)0 && (t1019 = (int)(t1010), t1020 = (int)((il2c_vc1*)(t1019))->s8(), (int)*(int*)((char*)(t1020) + 104) == (int)2)))) || (t1025 = (int)(t1003), t1026 = (int)((il2c_vc2*)(t1025))->s13((int)(t1010)), (unsigned char)(t1026) == (unsigned char)0)) {
        t1031 = (int)((int)0);
        return (int)(t1031);
    }
    t1035 = (int)((int)(a12));
    *(int*)&(a4) = (int)((int)0);
    if (t1010 != (int)0) {
        t1036 = (int)((int)(a16));
        t1039 = (int)(t40);
        t1040 = (int)((il2c_vc3*)(t1039))->s7((int)(t1003), (int)(t1010), (int)(t1035), (int)(t1036));
        t1043 = (int)((int)&a4);
        ((C_00b5f950*)(t1043))->FUN_00b5f950((unsigned int)(t1040));
        t1047 = (int)((int)(a4));
        if (t1047 != (int)0) {
            _ReadWriteBarrier();
            t1050 = (int)(t1047);
            ((il2c_vc4*)(t1050))->s16((int)(t1010));
            t1056 = (int)(t1047);
            ((il2c_vc5*)(t1056))->s1();
            t1063 = (int)(t1047);
            return (int)(t1063);
        }
    }
    t1068 = (int)(t1003);
    t1069 = (int)((il2c_vc6*)(t1068))->s4();
    t1072 = (int)((int)&a4);
    ((C_00b5f950*)(t1072))->FUN_00b5f950((unsigned int)(t1069));
    t1076 = (int)((int)(a4));
    t1077 = (int)((int)(a16));
    *(int*)((char*)(t1076) + 104) = (int)(t1077);
    if (t1035 != (int)0) {
        t1080 = (int)(t1076);
        ((il2c_vc7*)(t1080))->s19((int)(t1035));
    }
    if (t1010 != (int)0) {
        t1086 = (int)(t1076);
        ((il2c_vc8*)(t1086))->s16((int)(t1010));
    }
    t1090 = (int)(t40 + (int)56);
    t1091 = (int)FUN_00f473a0((unsigned int)((int)12), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1094 = (int)(t1091);
    t1095 = (int)(t1094 + (int)8);
    if (t1095 != (int)0) {
        *(int*)((char*)(t1095)) = (int)(t1076);
        t1098 = (int)(t1076);
        ((il2c_vc9*)(t1098))->s0();
    }
    *(int*)((char*)(t1094)) = (int)(t1090);
    t1102 = (int)(*(int*)((char*)(t1090) + 4));
    *(int*)((char*)(t1094) + 4) = (int)(t1102);
    t1103 = (int)(*(int*)((char*)(t1090) + 4));
    *(int*)((char*)(t1103)) = (int)(t1094);
    *(int*)((char*)(t1090) + 4) = (int)(t1094);
    t1106 = (int)(t1076);
    ((il2c_vc10*)(t1106))->s1();
    t1112 = (int)(t1076);
    return (int)(t1112);
}
