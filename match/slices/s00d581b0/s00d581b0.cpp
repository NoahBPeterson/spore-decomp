// 0x00d581b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d57b50/s00d57b50.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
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
    virtual int s11();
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
    virtual int s11();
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
    virtual int s11();
};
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
};
struct il2c_vc6 {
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
};

struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00ae6690 { void FUN_00ae6690(unsigned int); };
struct C_00c0b780 { int FUN_00c0b780(); };
struct C_00c0b7a0 { int FUN_00c0b7a0(); };

extern "C" void __fastcall FUN_00d581b0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t16;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1062;
    int t1063;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1078;
    int t1084;
    int t1088;
    int t1092;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 2648));
    t1005 = (int)((int)0);
    if (t1004 != t1005) {
        t1010 = (int)((il2c_vc0*)(t1004))->s3();
        t1014 = (int)(t1010);
        t1016 = (int)((il2c_vc1*)(t1014))->s11();
        if ((unsigned char)(t1016) != (unsigned char)0 || (t1019 = (int)(*(int*)((char*)(t1003) + 2648)), t1020 = (int)((C_008e7f80*)(t1019))->FUN_008e7f80(), t1020 == (int)2)) {
            t1023 = (int)(*(int*)((char*)(t1003) + 2648));
            *(int*)((char*)(t1003) + 2648) = (int)(t1005);
            if (t1023 != t1005) {
                ((il2c_vc2*)(t1023))->s25();
            }
        }
    }
    if ((int)*(int*)((char*)(t1003) + 2648) == t1005) {
        t1029 = (int)(*(int*)((char*)(t1003) + 2764));
        t1030 = (int)(t1029 - (int)*(int*)((char*)(t1003) + 2760));
        t1031 = (int)(t1030 >> (int)2);
        if (t1031 > t1005) {
            do {
                t1032 = (int)(*(int*)((char*)(t1003) + 2760));
                t1033 = (int)(*(int*)((char*)(t1032) + (t1005)*4));
                if (t1033 != (int)0 && (t1036 = (int)(t1033), t1037 = (int)((il2c_vc3*)(t1036))->s11(), ((unsigned char)(t1037) == (unsigned char)0 && (t1040 = (int)(t1033 + (int)1448), t1041 = (int)((C_008e7f80*)(t1040))->FUN_008e7f80(), (t1041 != (int)2 && (t1044 = (int)(*(int*)((char*)(t1033) + 2892)), t16 = (int)((int)*(int*)((char*)(t1044) + 1532) & (int)524288), t16 != (int)0)))))) {
                    t1045 = (int)(t1033 + (int)1448);
                    t1046 = (int)(t1003 + (int)2648);
                    ((C_00ae6690*)(t1046))->FUN_00ae6690((unsigned int)(t1045));
                    break;
                }
                t1005 = (int)(t1005 + (int)1);
            } while (t1005 < t1031);
        }
    }
    if ((int)*(int*)((char*)(t1003) + 2648) == (int)0) {
        t1050 = (int)(*(int*)((char*)(t1003) + 2784));
        t1051 = (int)(t1050 - (int)*(int*)((char*)(t1003) + 2780));
        t1052 = (int)((int)0);
        t1053 = (int)(t1051 >> (int)2);
        if (t1053 > (int)0) {
            do {
                t1054 = (int)(*(int*)((char*)(t1003) + 2780));
                t1055 = (int)(*(int*)((char*)(t1054) + (t1052)*4));
                if (t1055 != (int)0 && (t1058 = (int)(t1055), t1059 = (int)((il2c_vc4*)(t1058))->s11(), ((unsigned char)(t1059) == (unsigned char)0 && (t1062 = (int)(t1055 + (int)1448), t1063 = (int)((C_008e7f80*)(t1062))->FUN_008e7f80(), (t1063 != (int)2 && (t1066 = (int)(t1055), t1067 = (int)((C_00c0b780*)(t1066))->FUN_00c0b780(), ((unsigned char)(t1067) != (unsigned char)0 && (t1070 = (int)(t1055), t1071 = (int)((C_00c0b7a0*)(t1070))->FUN_00c0b7a0(), (unsigned char)(t1071) == (unsigned char)0)))))))) {
                    t1074 = (int)(*(int*)((char*)(t1003) + 2648));
                    t1075 = (int)(t1055 + (int)1448);
                    if (t1075 != t1074) {
                        if (t1075 != (int)0) {
                            t1078 = (int)(t1075);
                            ((il2c_vc5*)(t1078))->s24();
                        }
                        *(int*)((char*)(t1003) + 2648) = (int)(t1075);
                        if (t1074 != (int)0) {
                            t1084 = (int)(t1074);
                            ((il2c_vc6*)(t1084))->s25();
                        }
                    }
                    break;
                }
                t1052 = (int)(t1052 + (int)1);
            } while (t1052 < t1053);
        }
    }
    t1088 = (int)(*(int*)((char*)(t1003) + 2648));
    t1092 = (int)(((int)(t1088) != (int)((int)0)) ? (int)((int)5) : (int)((int)0));
    *(int*)((char*)(t1003) + 2656) = (int)(t1092);
    return;
}
