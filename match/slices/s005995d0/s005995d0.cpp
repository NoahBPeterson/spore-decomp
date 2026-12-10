// 0x005995d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00599040/s00599040.cpp.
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
    virtual void s54(int);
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
    virtual int s14();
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
    virtual int s14();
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
    virtual int s14();
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00805070(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00810620 { int FUN_00810620(unsigned int); };
struct C_00828020 { void FUN_00828020(unsigned int); };
struct C_00828250 { bool FUN_00828250(); };

extern "C" bool __fastcall FUN_005995d0(char* self, int edx_unused)
{
    int t1003;
    bool t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1020;
    int t1029;
    int t1030;
    int t1034;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1050;
    int t1052;
    int t1055;
    int t1056;
    int t1060;
    int t1062;
    int t1065;
    int t1066;
    int t1069;
    int t1070;
    int t1073;
    int t1079;
    bool t1089;
    t1003 = (int)((int)(self));
    t1007 = ((C_00828250*)((int)(self)))->FUN_00828250();
    if (t1007 != (unsigned char)0) {
        t1010 = (int)(t1003 + (int)12);
        t1011 = (int)(t1010);
        t1012 = (int)((C_008105b0*)(t1011))->FUN_008105b0((unsigned int)((int)0), (unsigned int)((int)1));
        t1015 = (int)(t1012);
        if (t1015 != (int)0) {
            t1016 = (int)(t1003);
            ((C_00828020*)(t1016))->FUN_00828020((unsigned int)((int)0));
            t1020 = (int)(*(int*)((char*)(t1003) + 168));
            if (t1020 != (int)0) {
                ((il2c_vc0*)(t1020))->s31((int)((int)1), (int)((int)0));
            }
            t1030 = (int)((C_00810620*)(((int)FUN_00805070())))->FUN_00810620((unsigned int)((int)95787254));
            t1034 = (int)(t1030);
            ((il2c_vc1*)(t1034))->s54((int)(t1015));
            t1041 = (int)(t1015);
            t1042 = (int)((il2c_vc2*)(t1041))->s14();
            *(float*)((char*)(t1003) + 120) = (float)(*(float*)((char*)(t1042)));
            *(float*)((char*)(t1003) + 124) = (float)(*(float*)((char*)(t1042) + 4));
            t1045 = (int)(t1010);
            *(float*)((char*)(t1003) + 128) = (float)(*(float*)((char*)(t1042) + 8));
            *(float*)((char*)(t1003) + 132) = (float)(*(float*)((char*)(t1042) + 12));
            t1046 = (int)((C_008105b0*)(t1045))->FUN_008105b0((unsigned int)((int)53595150), (unsigned int)((int)1));
            if (t1046 != (int)0) {
                t1050 = (int)(t1046);
                t1052 = (int)((il2c_vc3*)(t1050))->s14();
                *(float*)((char*)(t1003) + 136) = (float)(*(float*)((char*)(t1052)));
                *(float*)((char*)(t1003) + 140) = (float)(*(float*)((char*)(t1052) + 4));
                *(float*)((char*)(t1003) + 144) = (float)(*(float*)((char*)(t1052) + 8));
                *(float*)((char*)(t1003) + 148) = (float)(*(float*)((char*)(t1052) + 12));
            }
            t1055 = (int)(t1010);
            t1056 = (int)((C_008105b0*)(t1055))->FUN_008105b0((unsigned int)((int)53595151), (unsigned int)((int)1));
            if (t1056 != (int)0) {
                t1060 = (int)(t1056);
                t1062 = (int)((il2c_vc4*)(t1060))->s14();
                *(float*)((char*)(t1003) + 152) = (float)(*(float*)((char*)(t1062)));
                *(float*)((char*)(t1003) + 156) = (float)(*(float*)((char*)(t1062) + 4));
                *(float*)((char*)(t1003) + 160) = (float)(*(float*)((char*)(t1062) + 8));
                *(float*)((char*)(t1003) + 164) = (float)(*(float*)((char*)(t1062) + 12));
            }
        }
        t1065 = (int)(t1010);
        t1066 = (int)((C_008105b0*)(t1065))->FUN_008105b0((unsigned int)((int)109106496), (unsigned int)((int)1));
        t1069 = (int)(*(int*)((char*)(t1003) + 168));
        t1070 = (int)(t1066);
        if (t1070 != t1069) {
            if (t1070 != (int)0) {
                t1073 = (int)(t1070);
                ((il2c_vc5*)(t1073))->s0();
            }
            *(int*)((char*)(t1003) + 168) = (int)(t1070);
            if (t1069 != (int)0) {
                t1079 = (int)(t1069);
                ((il2c_vc6*)(t1079))->s1();
            }
        }
    }
    t1089 = t1007;
    return t1089;
}

