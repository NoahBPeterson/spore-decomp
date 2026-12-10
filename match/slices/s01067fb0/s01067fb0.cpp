// 0x01067fb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010678e0/s010678e0.cpp, src/game/SPGonzago/SPUISpace.cpp.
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
    virtual int s8();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual int s10();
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
    virtual void s31(int, int);
};

struct C_00e012b0 { int FUN_00e012b0(unsigned int); };
extern "C" int __cdecl FUN_010212a0(...);

extern "C" bool __fastcall FUN_01067fb0(char* self, int edx_unused)
{
    int v_l4;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1029;
    int t1030;
    unsigned char t11;
    int t1035;
    int t1036;
    int t1040;
    int t1042;
    unsigned char t15;
    bool t1045;
    int t1048;
    int t1049;
    int t1053;
    int t21;
    int t1056;
    int t1059;
    bool t1066;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 548));
    t1007 = (int)((C_00e012b0*)(t1006))->FUN_00e012b0((unsigned int)((int)70621010));
    if (t1007 != (int)0) {
        t1011 = (int)(t1007);
        t1013 = (int)((il2c_vc0*)(t1011))->s3((int)((int)(-1898807686)));
        t1016 = (int)(t1013);
    } else {
        t1016 = (int)((int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1005) + 548));
    t1018 = (int)((C_00e012b0*)(t1017))->FUN_00e012b0((unsigned int)((int)1490662368));
    t1021 = (int)(*(int*)((char*)(t1005) + 548));
    t1022 = (int)(t1018);
    t1023 = (int)((C_00e012b0*)(t1021))->FUN_00e012b0((unsigned int)((int)86780232));
    t1027 = (int)(t1023);
    t1029 = (int)(t1016);
    t1030 = (int)((il2c_vc1*)(t1029))->s8();
    t11 = (unsigned char)((unsigned char)(t1030) & (unsigned char)4);
    do {
        if (t11 != (unsigned char)0) {
            t1035 = (int)(t1016);
            t1036 = (int)((il2c_vc2*)(t1035))->s4();
            t1040 = (int)(t1036);
            t1042 = (int)((il2c_vc3*)(t1040))->s10();
            t15 = (unsigned char)((unsigned char)(t1042) & (unsigned char)2);
            if (t15 != (unsigned char)0) {
                t1045 = true;
                break;
            }
        }
        t1045 = false;
    } while (0);
    *(unsigned char*)&(v_l4) = (unsigned char)(t1045);
    t1048 = (int)(v_l4);
    t1049 = (int)(t1022);
    ((il2c_vc4*)(t1049))->s31((int)((int)1), (int)(t1048));
    t1053 = (int)FUN_010212a0();
    if (t1053 == (int)0 || (t21 = (int)((int)*(int*)((char*)(t1053) + 44) & (int)2048), *(unsigned char*)&(v_l4) = (unsigned char)((int)1), t21 == (int)0)) {
        *(unsigned char*)&(v_l4) = (unsigned char)((int)0);
    }
    t1056 = (int)(v_l4);
    t1059 = (int)(t1027);
    ((il2c_vc5*)(t1059))->s31((int)((int)1), (int)(t1056));
    t1066 = t1045;
    return t1066;
}
