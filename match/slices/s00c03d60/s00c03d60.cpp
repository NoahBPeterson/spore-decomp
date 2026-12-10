// 0x00c03d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c035f0/s00c035f0.cpp.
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
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual void s31();
    virtual void s32();
    virtual int s33(int, int, int);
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
    virtual void s31();
    virtual void s32();
    virtual int s33(int, int, int);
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
    virtual int s22();
};

extern "C" unsigned char g_01654c10[];
struct C_008e7f80 { int FUN_008e7f80(); };
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bfcae0 { void FUN_00bfcae0(); };
struct C_00bfd2b0 { int FUN_00bfd2b0(); };
struct C_00c0bf10 { int FUN_00c0bf10(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c0ee60 { int FUN_00c0ee60(); };
struct C_00c0ee90 { int FUN_00c0ee90(); };
extern "C" int __cdecl FUN_00d38840(...);

extern "C" void __fastcall FUN_00c03d60(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t3;
    int t1011;
    int t1014;
    int t1015;
    int t1020;
    int t1021;
    int t1025;
    int t1027;
    int t1032;
    int t1038;
    int t1039;
    int t1044;
    int t1047;
    int t1048;
    unsigned char t21;
    int t1049;
    int t1056;
    int t1057;
    int t1060;
    int t1061;
    int t1064;
    int t1065;
    int t1068;
    int t1074;
    int t1086;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_00c0ee60*)((int)(self)))->FUN_00c0ee60();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(*(int*)((char*)(t1003) + 2904));
        t1009 = (int)((unsigned int)(t1008) >> (int)9);
        t3 = (unsigned char)((unsigned char)(t1009) & (unsigned char)1);
        if (t3 != (unsigned char)0) {
            t1011 = (int)FUN_00b5b800();
            if (t1011 == (int)g_01654c10) {
                t1014 = (int)(t1007);
                t1015 = (int)((C_008e7f80*)(t1014))->FUN_008e7f80();
                do {
                    if (t1015 != (int)2) {
                        t1020 = (int)(t1007);
                        t1021 = (int)((il2c_vc0*)(t1020))->s3();
                        t1025 = (int)(t1021);
                        t1027 = (int)((il2c_vc1*)(t1025))->s11();
                        if ((unsigned char)(t1027) == (unsigned char)0) {
                            break;
                        }
                    }
                    t1032 = (int)(t1003);
                    ((il2c_vc2*)(t1032))->s33((int)((int)0), (int)((int)0), (int)((int)0));
                } while (0);
            } else {
                t1056 = (int)(t1003);
                t1057 = (int)((C_00c0ee90*)(t1056))->FUN_00c0ee90();
                t1060 = (int)(t1057);
                if (!(t1060 == (int)0 || ((unsigned char)*(unsigned char*)((char*)(t1060) + 2910) == (unsigned char)0 && (unsigned char)*(unsigned char*)((char*)(t1060) + 309) != (unsigned char)0))) {
                    t1061 = (int)FUN_00d38840();
                    t1064 = (int)(t1061 + (int)104);
                    if ((int)*(int*)((char*)(t1064)) != (int)0 || (t1065 = (int)FUN_00b5b800(), t1065 == (int)g_01654c10)) {
                        t1068 = (int)(t1007);
                        ((C_00bfcae0*)(t1068))->FUN_00bfcae0();
                    }
                    if ((unsigned char)*(unsigned char*)((char*)(t1060) + 309) == (unsigned char)0) {
                        t1074 = (int)(t1003);
                        ((il2c_vc5*)(t1074))->s33((int)((int)0), (int)((int)0), (int)((int)0));
                        return;
                    }
                }
            }
        }
        t1038 = (int)(t1007);
        t1039 = (int)((il2c_vc3*)(t1038))->s2();
        if ((unsigned char)*(unsigned char*)((char*)(t1039) + 117) == (unsigned char)0) {
            t1044 = (int)(t1003);
            t1004 = (int)((il2c_vc4*)(t1044))->s33((int)((int)0), (int)((int)0), (int)((int)0));
            t1047 = (int)(*(int*)((char*)(t1003) + 2904));
            t1048 = (int)((unsigned int)(t1047) >> (int)9);
            t21 = (unsigned char)((unsigned char)(t1048) & (unsigned char)1);
            if (t21 == (unsigned char)0) {
                return;
            }
            t1049 = (int)(t1003);
            ((C_00c0bf10*)(t1049))->FUN_00c0bf10((unsigned int)((int)1048576), (unsigned int)((int)0), (unsigned int)((int)2590905), (unsigned int)((int)1074040832), (float)((float)(3.402823466e38f)), (unsigned int)((int)1048576), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            return;
        }
        t1004 = (int)((il2c_vc6*)((t1003 + (int)(192))))->s22();
        if ((unsigned char)(t1004) != (unsigned char)0) {
            t1086 = (int)(t1007);
            t1004 = (int)((C_00bfd2b0*)(t1086))->FUN_00bfd2b0();
        }
    }
    return;
}

