// 0x00ca6db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ca6630/s00ca6630.cpp, src/game/SPGonzago/SPVehicle.cpp.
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
    virtual int s11();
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
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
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
    virtual int s11();
};

extern "C" unsigned char g_016c7aa4[];
struct C_00b18530 { int FUN_00b18530(); };
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00bfc470 { void FUN_00bfc470(unsigned int); };
struct C_00ca33b0 { int FUN_00ca33b0(unsigned int); };
extern "C" void __cdecl FUN_00d9a290(...);
struct C_00f25080 { int FUN_00f25080(unsigned int); };
struct C_00f3f950 { int FUN_00f3f950(unsigned int); };

extern "C" void __fastcall FUN_00ca6db0(char* self, int edx_unused)
{
    int t1000;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int t12;
    int t1041;
    int t1042;
    int t1046;
    int t1047;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1061;
    int t1067;
    int t1071;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1000) + 120));
    t1009 = (int)(*(int*)((char*)(t1006) + 184));
    t1010 = (int)(t1005 + (int)52);
    t1011 = (int)(t1005 + (int)2816);
    t1013 = (int)(t1010);
    FUN_00d9a290((unsigned int)(t1009), (unsigned int)((int)(*(int*)((char*)(t1005) + 24))), (unsigned int)((int)((il2c_vc0*)(t1013))->s11()), (unsigned int)(t1011));
    t1021 = (int)((int)(*(int*)g_016c7aa4));
    t1022 = (int)(*(int*)((char*)(t1021) + 116));
    t1026 = (int)((C_00f3f950*)(t1022))->FUN_00f3f950((unsigned int)(t1005));
    t1027 = (int)(*(unsigned char*)((char*)(t1026) + 1));
    t1028 = (int)(t1005 + (int)1288);
    ((C_00bfc470*)(t1028))->FUN_00bfc470((unsigned int)(t1027));
    t1032 = (int)((int)(*(int*)g_016c7aa4));
    t1033 = (int)(*(int*)((char*)(t1032) + 120));
    t1034 = (int)(*(int*)((char*)(t1033) + 184));
    if (t1034 > (int)0) {
        t1035 = (int)(t1005);
        t1036 = (int)((C_00b18530*)(t1035))->FUN_00b18530();
        t1039 = (int)(t1034 * (int)1248);
        t1040 = (int)(*(int*)((char*)(t1036) + 112));
        t12 = (int)(t1039 + t1040);
        t1041 = (int)(t12 + (int)(-1248));
        t1042 = (int)(t1026);
        if ((unsigned char)(((int)((C_00f25080*)(t1042))->FUN_00f25080((unsigned int)(t1041)))) != (unsigned char)0) {
            t1046 = (int)(*(int*)((char*)(t1005) + 2800));
            t1047 = (int)(t1046 + (int)8);
            ((C_00bc97f0*)(t1047))->FUN_00bc97f0((unsigned int)((int)1), (unsigned int)((int)0), 3.402823466e38f, (unsigned int)((int)0));
        }
    }
    t1051 = (int)(*(int*)((char*)(t1005) + 2800));
    *(int*)((char*)(t1051) + 1532) &= (int)(-31745);
    t1052 = (int)(*(int*)((char*)(t1026) + 1196));
    t1053 = (int)(t1052 - (int)1);
    switch ((unsigned int)(t1053)) {
      case 0:
        t1054 = (int)(*(int*)((char*)(t1005) + 2800));
        *(int*)((char*)(t1054) + 1532) |= (int)8192;
        break;
      case 1:
        t1055 = (int)(*(int*)((char*)(t1005) + 2800));
        *(int*)((char*)(t1055) + 1532) |= (int)2048;
        break;
      case 2:
        t1056 = (int)(*(int*)((char*)(t1005) + 2800));
        *(int*)((char*)(t1056) + 1532) |= (int)4096;
        break;
      case 3:
        t1057 = (int)(*(int*)((char*)(t1005) + 2800));
        *(int*)((char*)(t1057) + 1532) |= (int)16384;
        break;
      case 4:
        t1058 = (int)(*(int*)((char*)(t1005) + 2800));
        *(int*)((char*)(t1058) + 1532) |= (int)1024;
    }
    t1061 = (int)(t1010);
    ((il2c_vc1*)(t1061))->s61();
    float* hs_p1 = (float*)((char*)(t1005) + 672);
    *hs_p1 = *(float*)((char*)(t1026) + 1156);
    t1067 = (int)(t1010);
    t1071 = (int)(t1005);
    ((C_00ca33b0*)(t1071))->FUN_00ca33b0((unsigned int)(((int)((il2c_vc2*)(t1067))->s11())));
    *(unsigned char*)((char*)(t1005) + 2812) = (unsigned char)((int)1);
    return;
}
