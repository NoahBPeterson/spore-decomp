// 0x00df0670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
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
    virtual void s31(int, int);
};

extern "C" unsigned char g_016a1344[];
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00ddfb50 { void FUN_00ddfb50(unsigned int); };
struct C_00dec6d0 { void FUN_00dec6d0(unsigned int); };
struct C_00dece10 { void FUN_00dece10(); };
struct C_00def8c0 { void FUN_00def8c0(); };
struct C_00df00b0 { void FUN_00df00b0(); };
struct C_00df0190 { void FUN_00df0190(); };
struct C_00df0280 { void FUN_00df0280(unsigned int); };

extern "C" void __fastcall FUN_00df0670(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1020;
    int t1021;
    int t1025;
    int t1029;
    int t1033;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1046;
    int t1051;
    int t1055;
    int t1059;
    int t1063;
    int t1067;
    int t1071;
    int t1075;
    int t1079;
    int t1083;
    int t1087;
    int t1091;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1102;
    int t1103;
    int t1107;
    t1003 = (int)((int)(self));
    if ((int)(a4) != (int)*(int*)((char*)(t1003) + 116)) {
        t1005 = (int)(t1003 + (int)40);
        t1006 = (int)(t1005);
        *(int*)((char*)(t1003) + 116) = (int)((int)(a4));
        t1007 = (int)((C_008105b0*)(t1006))->FUN_008105b0((unsigned int)((int)95533721), (unsigned int)((int)1));
        if (t1007 != (int)0) {
            t1010 = (int)(t1005);
            t1011 = (int)((C_008105b0*)(t1010))->FUN_008105b0((unsigned int)((int)95533721), (unsigned int)((int)1));
            t1015 = (int)(t1011);
            ((il2c_vc0*)(t1015))->s31((int)((int)1), (int)((int)1));
        }
        t1020 = (int)(*(int*)((char*)(t1003) + 116));
        switch ((unsigned int)(t1020)) {
          case 0:
            t1021 = (int)(t1003);
            ((C_00dece10*)(t1021))->FUN_00dece10();
            t1025 = (int)(t1003);
            ((C_00dec6d0*)(t1025))->FUN_00dec6d0((unsigned int)((int)0));
            break;
          case 1:
            t1029 = (int)(t1003);
            ((C_00df0280*)(t1029))->FUN_00df0280((unsigned int)((int)87580019));
            t1033 = (int)(t1003);
            ((C_00dec6d0*)(t1033))->FUN_00dec6d0((unsigned int)((int)0));
            t1037 = (int)(t1005);
            t1038 = (int)((C_008105b0*)(t1037))->FUN_008105b0((unsigned int)((int)95533721), (unsigned int)((int)1));
            if (t1038 == (int)0) {
                break;
            }
            t1041 = (int)(t1005);
            t1042 = (int)((C_008105b0*)(t1041))->FUN_008105b0((unsigned int)((int)95533721), (unsigned int)((int)1));
            t1046 = (int)(t1042);
            ((il2c_vc1*)(t1046))->s31((int)((int)1), (int)((int)0));
            break;
          case 2:
            t1051 = (int)(t1003);
            ((C_00df0280*)(t1051))->FUN_00df0280((unsigned int)((int)108485482));
            break;
          case 3:
            t1055 = (int)(t1003);
            ((C_00df0280*)(t1055))->FUN_00df0280((unsigned int)((int)107022561));
            break;
          case 5:
            t1059 = (int)(t1003);
            ((C_00df0280*)(t1059))->FUN_00df0280((unsigned int)((int)102010643));
            t1063 = (int)(t1003);
            ((C_00df00b0*)(t1063))->FUN_00df00b0();
            break;
          case 6:
            t1067 = (int)(t1003);
            ((C_00df0280*)(t1067))->FUN_00df0280((unsigned int)((int)87579995));
            break;
          case 7:
            t1071 = (int)(t1003);
            ((C_00df0280*)(t1071))->FUN_00df0280((unsigned int)((int)87580103));
            t1075 = (int)(t1003);
            ((C_00df0190*)(t1075))->FUN_00df0190();
            break;
          case 8:
          case 9:
            t1079 = (int)(t1003);
            ((C_00df0280*)(t1079))->FUN_00df0280((unsigned int)((int)93605944));
            break;
          case 10:
            t1083 = (int)(t1003);
            ((C_00df0280*)(t1083))->FUN_00df0280((unsigned int)((int)131225787));
            break;
          case 4:
            t1087 = (int)(t1003);
            ((C_00df0280*)(t1087))->FUN_00df0280((unsigned int)((int)87580169));
            break;
          case 11:
            t1091 = (int)(t1003);
            ((C_00df0280*)(t1091))->FUN_00df0280((unsigned int)((int)93610864));
            break;
          case 12:
            t1095 = (int)((int)(*(int*)g_016a1344));
            t1096 = (int)(*(int*)((char*)(t1095) + 408));
            if (t1096 != (int)0) {
                t1097 = (int)(*(int*)((char*)(t1003) + 1576));
                t1098 = (int)(t1097 - (int)(-128));
                ((C_00ddfb50*)(t1096))->FUN_00ddfb50((unsigned int)(t1098));
            }
        }
        t1102 = (int)(t1005);
        t1103 = (int)((C_008105b0*)(t1102))->FUN_008105b0((unsigned int)((int)87574657), (unsigned int)((int)1));
        if (t1103 != (int)0) {
            t1107 = (int)(t1003);
            ((C_00def8c0*)(t1107))->FUN_00def8c0();
        }
    }
    return;
}

