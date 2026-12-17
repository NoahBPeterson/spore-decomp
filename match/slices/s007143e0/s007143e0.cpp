// 0x007143e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/_at_00710000.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int);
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
    virtual void s27(int, int, int);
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
    virtual void s28(int, int, int, int);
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28(int, int, int, int);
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
    virtual void s28(int, int, int, int);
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
    virtual void s28(int, int, int, int);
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
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29(int, int, int, int);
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
    virtual void s29(int, int, int, int);
};


extern "C" void __fastcall FUN_007143e0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int pa8;
    int pa16;
    int pa12;
    unsigned char t1001;
    int t1010;
    unsigned char t1;
    unsigned char t7;
    int t1018;
    unsigned char t13;
    int t1024;
    unsigned char t20;
    unsigned char t22;
    int t1030;
    unsigned char t29;
    int t1036;
    unsigned char t36;
    int t1042;
    unsigned char t43;
    int t1048;
    int t1054;
    pa8 = a8;
    pa16 = a16;
    pa12 = a12;
    t1001 = (unsigned char)((unsigned char)(a4));
    t1010 = (int)((int)(self));
    t1 = (unsigned char)(t1001 & (unsigned char)1);
    if (t1 != (unsigned char)0) {
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1010))))) + 104))))((unsigned int)((int)(pa8)), (unsigned int)((int)(pa12)), (unsigned int)((int)(pa16)));
        t1001 = (unsigned char)((unsigned char)(a4));
    }
    t7 = (unsigned char)(t1001 & (unsigned char)2);
    if (t7 != (unsigned char)0) {
        t1018 = (int)(t1010);
        ((il2c_vc1*)(t1018))->s27((int)((int)(pa8)), (int)((int)(pa12)), (int)((int)(pa16)));
        t1001 = (unsigned char)((unsigned char)(a4));
    }
    t13 = (unsigned char)(t1001 & (unsigned char)4);
    if (t13 != (unsigned char)0) {
        t1024 = (int)(t1010);
        ((il2c_vc2*)(t1024))->s28((int)((int)(pa8)), (int)((int)(pa12)), (int)((int)0), (int)((int)(pa16)));
        t1001 = (unsigned char)((unsigned char)(a4));
    }
    t20 = (unsigned char)(t1001 & (unsigned char)248);
    if (t20 != (unsigned char)0) {
        t22 = (unsigned char)(t1001 & (unsigned char)8);
        if (t22 != (unsigned char)0) {
            t1030 = (int)(t1010);
            ((il2c_vc3*)(t1030))->s28((int)((int)(pa8)), (int)((int)(pa12)), (int)((int)1), (int)((int)(pa16)));
            t1001 = (unsigned char)((unsigned char)(a4));
        }
        t29 = (unsigned char)(t1001 & (unsigned char)16);
        if (t29 != (unsigned char)0) {
            t1036 = (int)(t1010);
            ((il2c_vc4*)(t1036))->s28((int)((int)(pa8)), (int)((int)(pa12)), (int)((int)2), (int)((int)(pa16)));
            t1001 = (unsigned char)((unsigned char)(a4));
        }
        t36 = (unsigned char)(t1001 & (unsigned char)32);
        if (t36 != (unsigned char)0) {
            t1042 = (int)(t1010);
            ((il2c_vc5*)(t1042))->s28((int)((int)(pa8)), (int)((int)(pa12)), (int)((int)3), (int)((int)(pa16)));
            t1001 = (unsigned char)((unsigned char)(a4));
        }
        t43 = (unsigned char)(t1001 & (unsigned char)64);
        if (t43 != (unsigned char)0) {
            t1048 = (int)(t1010);
            ((il2c_vc6*)(t1048))->s29((int)((int)(pa8)), (int)((int)(pa12)), (int)((int)0), (int)((int)(pa16)));
            t1001 = (unsigned char)((unsigned char)(a4));
        }
        if (((unsigned char)(t1001) & (unsigned char)128) != (unsigned char)0) {
            t1054 = (int)(t1010);
            ((il2c_vc7*)(t1054))->s29((int)((int)(pa8)), (int)((int)(pa12)), (int)((int)1), (int)((int)(pa16)));
        }
    }
    return;
}
