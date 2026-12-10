// 0x00638e90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPSubModeAction.cpp.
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
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual int s29(int, int, int, int, int);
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
    virtual int s29(int, int, int, int, int);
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
    virtual int s29(int, int, int, int, int);
};


extern "C" bool __fastcall FUN_00638e90(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int v_l1036[4];
    int t1009;
    int t1012;
    int t1013;
    int v_l1020[255];
    int t23;
    int t1017;
    int v_l1068[4];
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int v_l1052[4];
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1037;
    bool t1042;
    bool t1047;
    bool t1052;
    bool t1057;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 80));
    t1007 = (int)(*(int*)((char*)(t1006) + 380));
    t1008 = (int)((int)0);
    (*(int*)&v_l1036[0]) = (int)(t1008);
    (*(int*)&v_l1036[1]) = (int)((int)1953853293);
    (*(int*)&v_l1036[2]) = (int)(t1008);
    (*(int*)&v_l1036[3]) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1007)));
    t1012 = (int)((int)&v_l1036);
    t1013 = (int)((int)&v_l1020);
    t23 = (int)((il2c_vc0*)(t1006))->s29((int)(t1013), (int)((int)255), (int)(t1009), (int)(t1012), (int)(t1008));
    t1017 = (int)(*(int*)((char*)(t1005) + 80));
    (*(int*)&v_l1068[0]) = (int)(t1008);
    (*(int*)&v_l1068[1]) = (int)((int)1886614119);
    (*(int*)&v_l1068[2]) = (int)(t1008);
    (*(int*)&v_l1068[3]) = (int)(t1008);
    t1018 = (int)(*(int*)((char*)(t1007)));
    t1021 = (int)((int)&v_l1068);
    t1022 = (int)((int)&v_l1020);
    t1023 = (int)((il2c_vc1*)(t1017))->s29((int)(t1022), (int)((int)255), (int)(t1018), (int)(t1021), (int)(t1008));
    t1026 = (int)(*(int*)((char*)(t1005) + 80));
    (*(int*)&v_l1052[0]) = (int)(t1008);
    (*(int*)&v_l1052[1]) = (int)((int)1953460070);
    (*(int*)&v_l1052[2]) = (int)(t1008);
    (*(int*)&v_l1052[3]) = (int)(t1008);
    t1027 = (int)(*(int*)((char*)(t1007)));
    t1028 = (int)((int)&v_l1052);
    t1029 = (int)(t1023);
    t1032 = (int)((int)&v_l1020);
    t1033 = (int)((il2c_vc2*)(t1026))->s29((int)(t1032), (int)((int)255), (int)(t1027), (int)(t1028), (int)(t1008));
    t1037 = (int)((int)(a4) - (int)1);
    switch ((unsigned int)(t1037)) {
      case 9:
        t1042 = true;
        return (bool)(t1042);
      case 0:
      case 10:
      case 13:
        if (t23 == t1008) {
            break;
        }
        t1047 = true;
        return (bool)(t1047);
      case 11:
      case 12:
        if (t1029 == t1008) {
            break;
        }
        t1052 = true;
        return (bool)(t1052);
      case 14:
        if (t1029 != t1008 && t1033 != t1008) {
            t1042 = true;
            return (bool)(t1042);
        }
    }
    t1057 = false;
    return (bool)(t1057);
}
