// 0x00c2f690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c2e420/s00c2e420.cpp, src/game/SPGonzago/SPCreatureMissions.cpp.
extern "C" void __cdecl FUN_00d749c1(...);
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
    virtual void s26();
    virtual void s27();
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
    virtual int s19();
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
    virtual int s11(int);
};
struct il2c_gm4 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int, unsigned int);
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
    virtual int s43();
};

extern "C" unsigned char g_0146b300[];
extern "C" unsigned char g_0168de6c[];
struct C_00ad7a30 { int FUN_00ad7a30(unsigned int); };
struct C_00ad7ad0 { void FUN_00ad7ad0(); };
struct C_00ae0930 { int FUN_00ae0930(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ae09b0 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
struct C_00b1f9d0 { int FUN_00b1f9d0(); };
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00b707a0 { void FUN_00b707a0(unsigned int); };
extern "C" void __cdecl FUN_00ba58e0(...);
extern "C" int __cdecl FUN_00cd3440(...);
extern "C" int __cdecl FUN_00cd40b0(...);
struct C_00cdab10 { void FUN_00cdab10(); };
struct C_00cdb3a0 { void FUN_00cdb3a0(unsigned int, unsigned int); };
struct C_00d00a70 { int FUN_00d00a70(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c2f690(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1016;
    int t1020;
    int t1021;
    int t1027;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1047;
    int t1050;
    int t1051;
    int t1059;
    int t1068;
    int t1072;
    int t1076;
    int t1083;
    int t1084;
    int t1087;
    int t1091;
    int t1094;
    int t1095;
    int v_l48[12];
    int t1096;
    int t1102;
    int t1106;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1119;
    int t1123;
    int t1127;
    bool t1135;
    bool t1137;
    t1003 = 5;
    if (*(int*)((char*)(int)self + 124) != t1003) {
        *(int*)((char*)(int)self + 124) = t1003;
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)))))) + 188))))();
        ((il2c_vc1*)(int)self)->s27();
        t1016 = *(int*)((char*)(int)self + 128);
        t1034 = (int)((C_00d00a70*)(int)FUN_00b3d2c0())->FUN_00d00a70((unsigned int)((il2c_vc2*)t1016)->s19(), (unsigned int)((C_00b1f9d0*)(int)FUN_00b3d300())->FUN_00b1f9d0(), (unsigned int)1);
        if (t1034 == 4) {
            t1037 = t1034 + -2;
        } else {
            t1037 = 1;
            t1041 = *(int*)((char*)(int)self + 128) + 288;
            t1042 = (int)FUN_00b3d240();
            t1050 = *(int*)(char*)t1042 + 96;
            t1051 = (int)((il2c_vc3*)t1041)->s11((int)g_0168de6c);
            (((il2c_gm4*)(t1042))->*(*(il2c_gp4*)&(*(int*)((char*)(t1050)))))((unsigned int)((int)273085935), (unsigned int)(t1051));
            FUN_00ba58e0((unsigned int)*(int*)((char*)(int)self + 128), (unsigned int)6);
        }
        ((C_00b707a0*)(int)FUN_00cd3440())->FUN_00b707a0((unsigned int)-589353169);
        t1072 = *(int*)((char*)(int)self + 128);
        ((C_00cdb3a0*)(int)FUN_00cd40b0())->FUN_00cdb3a0((unsigned int)t1037, (unsigned int)t1072);
        if (t1037 == 1) {
            t1084 = (int)((C_00ae0930*)(int)FUN_00b3d4d0())->FUN_00ae0930((unsigned int)(int)g_0146b300, (unsigned int)t1037, (unsigned int)t1037, (unsigned int)0, (unsigned int)0, (unsigned int)0);
            t1091 = (int)((il2c_vc5*)*(int*)((char*)(int)self + 128))->s43();
            if (t1091 != 0) {
                t1094 = t1091 + 52;
            } else {
                t1094 = 0;
            }
            ((C_00ae09b0*)(int)FUN_00b3d4d0())->FUN_00ae09b0((unsigned int)(int)&FUN_00d749c1, (unsigned int)(int)((C_00ad7a30*)(int)&v_l48)->FUN_00ad7a30((unsigned int)t1094), (unsigned int)t1084);
            ((C_00ad7ad0*)(int)&v_l48)->FUN_00ad7ad0();
            t1110 = *(int*)((char*)(int)self + 128);
            if (t1110 != 0) {
                t1111 = t1110 + 288;
            } else {
                t1111 = 0;
            }
            ((C_00ae09b0*)(int)FUN_00b3d4d0())->FUN_00ae09b0((unsigned int)-464852429, (unsigned int)(int)((C_00ad7a30*)(int)&v_l48)->FUN_00ad7a30((unsigned int)t1111), (unsigned int)t1084);
            ((C_00ad7ad0*)(int)&v_l48)->FUN_00ad7ad0();
            ((C_00cdab10*)(int)FUN_00cd40b0())->FUN_00cdab10();
        }
        return (bool)true;
    }
    return (bool)false;
}
