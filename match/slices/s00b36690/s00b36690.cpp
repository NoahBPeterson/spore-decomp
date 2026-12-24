// 0x00b36690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b362c0/s00b362c0.cpp, src/game/SPGonzago/_at_00b30000.cpp.
extern "C" void __cdecl FUN_01186577(...);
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
    virtual void s5(int, int, int);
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
    virtual void s21(int);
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
    virtual void s22(int);
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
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
    virtual void s37(int);
};

struct C_00421c80 { void FUN_00421c80(unsigned int); };
struct C_00421cf0 { void FUN_00421cf0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00ad7360(...);
struct C_00b1daf0 { int FUN_00b1daf0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d320(...);
extern "C" int __cdecl FUN_00b3d520(...);

extern "C" bool __fastcall FUN_00b36690(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1024;
    int t1031;
    int t1035;
    bool t1041;
    int t1044;
    bool t1059;
    int t1062;
    int t1063;
    int t1066;
    int t1069;
    int t1077;
    int t1082;
    int t1088;
    bool t1094;
    int t1097;
    bool t1109;
    t1005 = (int)((int)(self));
    switch ((unsigned int)((int)(a4))) {
        int v_l64[16];
      case 51122631:
        if ((int)(a8) == (int)0) {
            break;
        }
        t1007 = (int)((int)(a8) + (int)16);
        t1008 = (int)FUN_00ad7360((unsigned int)(t1007));
        if (t1008 == (int)0) {
            break;
        }
        t1011 = (int)((int)&v_l64);
        ((C_00421c80*)(t1011))->FUN_00421c80((unsigned int)((int)0));
        t1015 = (int)(*(int*)((char*)(t1007)));
        (*(int*)&v_l64[12]) = (int)((int)810011444);
        t1018 = (int)((il2c_vc0*)(t1015))->s3((int)((int)&FUN_01186577));
        t1021 = (int)(*(int*)((char*)((int)(a8)) + 24));
        t1022 = (int)(*(int*)((char*)((int)(a8)) + 28));
        (*(int*)&v_l64[2]) = (int)(t1018);
        (*(int*)&v_l64[4]) = (int)(((int)(*(int*)((char*)((int)(a8)) + 32))));
        (*(int*)&v_l64[6]) = (int)(t1021);
        (*(int*)&v_l64[8]) = (int)(t1022);
        t1024 = (int)FUN_0067dcc0();
        t1031 = (int)(t1024);
        ((il2c_vc1*)(t1031))->s5((int)(((int)((*(int*)&v_l64[12])))), (int)(((int)((int)&v_l64))), (int)((int)0));
        t1035 = (int)((int)&v_l64);
        ((C_00421cf0*)(t1035))->FUN_00421cf0();
        t1041 = false;
        return (bool)(t1041);
      case 27271582:
        t1044 = (int)(*(int*)((char*)((int)(a8)) + 16));
        if (t1044 == (int)0) {
            break;
        }
        if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)3) {
            ((il2c_vc2*)((t1005 + (int)(-4))))->s21((int)(t1044));
        }
        if ((int)*(int*)((char*)((int)(a8)) + 8) != (int)4) {
            break;
        }
        ((il2c_vc3*)((t1005 + (int)(-4))))->s22((int)(t1044));
        t1059 = false;
        return (bool)(t1059);
      case 79108564:
        t1062 = (int)(*(int*)((char*)((int)(a8)) + 8));
        t1063 = (int)FUN_00b3d520();
        t1066 = (int)(t1063);
        if (t1066 == (int)0) {
            break;
        }
        t1069 = (int)(t1066);
        ((il2c_vc4*)(t1069))->s0();
        t1077 = (int)((C_00b1daf0*)((int)FUN_00b3d320()))->FUN_00b1daf0((unsigned int)(t1062), (unsigned int)((int)0));
        t1082 = (int)(t1066);
        ((il2c_vc5*)(t1082))->s6((int)(t1077), (int)((int)0));
        t1088 = (int)(t1066);
        ((il2c_vc6*)(t1088))->s1();
        t1094 = false;
        return (bool)(t1094);
      case 810011444:
        t1097 = (int)(*(int*)((char*)((int)(a8)) + 8));
        if (t1097 != (int)0) {
            int v_l76[3];
            (*(int*)&v_l76[2]) = (int)(((int)(*(int*)((char*)((int)(a8)) + 16))));
            (*(int*)&v_l76[0]) = (int)(((int)(*(int*)((char*)((int)(a8)) + 24))));
            (*(int*)&v_l76[1]) = (int)(((int)(*(int*)((char*)((int)(a8)) + 32))));
            ((il2c_vc7*)(t1097))->s37((int)(((int)((int)&v_l76))));
        }
    }
    t1109 = false;
    return (bool)(t1109);
}
