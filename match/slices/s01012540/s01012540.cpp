// 0x01012540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01011530/s01011530.cpp.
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
    virtual int s41();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00aeb7a0 { void FUN_00aeb7a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00ba93b0 { int FUN_00ba93b0(); };
struct C_00c47180 { void FUN_00c47180(unsigned int); };
struct C_00c485b0 { void FUN_00c485b0(); };
struct C_00c5b370 { void FUN_00c5b370(unsigned int); };
struct C_00c5b390 { void FUN_00c5b390(unsigned int); };
struct C_00c5b530 { int FUN_00c5b530(); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00e1c7f0 { void FUN_00e1c7f0(unsigned int); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00fec590 { int FUN_00fec590(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" int __stdcall FUN_01012540(int a4, int a8)
{
    int x4;
    int t1001;
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1039;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1051;
    int t1054;
    int t1058;
    int t1064;
    int t1065;
    int t1066;
    int t1069;
    int t1070;
    int t1076;
    int t1082;
    int t1086;
    int t1087;
    int t1091;
    int t1100;
    int il2c_f1;
    t1001 = (int)((int)(a4));
    if (t1001 == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    t1006 = (int)FUN_01021300();
    t1009 = (int)(t1006);
    t1010 = (int)FUN_00b3d2a0();
    t1013 = (int)(t1010);
    t1014 = (int)((C_00ba93b0*)(t1013))->FUN_00ba93b0();
    *(int*)&(x4) = (int)(t1014);
    t1017 = (int)FUN_00feb9f0();
    if (t1017 == (int)0) {
        return (int)(t1017);
    }
    t1024 = (int)(t1017);
    t1025 = (int)((C_00fec590*)(t1024))->FUN_00fec590((unsigned int)((int)621318981), (unsigned int)(t1001), (unsigned int)(t1009), (unsigned int)((int)0));
    t1028 = (int)(t1025);
    il2c_f1 = 0;
    if (t1028 != (int)0) {
        t1031 = (int)(t1028);
        t1032 = (int)((il2c_vc0*)(t1031))->s3((int)((int)60165130));
        t1035 = (int)(t1032);
        if (t1035 != (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1039 = (int)((int)0);
        return (int)(t1039);
    }
    t1041 = (int)((int)(x4));
    t1042 = (int)(t1035);
    ((C_00c5b370*)(t1042))->FUN_00c5b370((unsigned int)(t1041));
    t1046 = (int)(t1035);
    ((C_00c47180*)(t1046))->FUN_00c47180((unsigned int)(t1001));
    t1050 = (int)(t1035);
    t1051 = (int)((C_00c5b530*)(t1050))->FUN_00c5b530();
    t1054 = (int)(t1035);
    ((C_00c5b390*)(t1054))->FUN_00c5b390((unsigned int)(t1051));
    t1058 = (int)(t1035);
    ((C_00c485b0*)(t1058))->FUN_00c485b0();
    t1064 = (int)(*(int*)((char*)(t1009) + 132));
    t1065 = (int)(t1028);
    t1069 = (int)(t1001);
    ((C_00aeb7a0*)(((int)FUN_00b3d4a0())))->FUN_00aeb7a0((unsigned int)(t1064), (unsigned int)(((C_00ce6950*)(t1069))->FUN_00ce6950()), (unsigned int)(((il2c_vc1*)(t1065))->s41()), (unsigned int)((int)(-1955238069)), (unsigned int)(t1028), (unsigned int)((int)0), (unsigned int)((int)0));
    t1082 = (int)(t1028);
    il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1028);
    *(int*)&(x4) = (int)(t1028);
    rq1->s0();
    t1086 = (int)((int)&x4);
    t1087 = (int)((int)(a8));
    ((C_00e1c7f0*)(t1087))->FUN_00e1c7f0((unsigned int)(t1086));
    t1091 = (int)((int)(x4));
    if (t1091 != (int)0) {
        ((il2c_vc3*)(t1091))->s1();
    }
    t1100 = (int)((int)1);
    return (int)(t1100);
}
