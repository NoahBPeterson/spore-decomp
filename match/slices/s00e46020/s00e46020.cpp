// 0x00e46020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e45760/s00e45760.cpp, src/game/SPGonzago/_at_00e40000.cpp.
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
    virtual void s31(int, int);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00e46020 { void FUN_00e46020(unsigned int); };

extern "C" void __fastcall FUN_00e46020(char* self, int edx_unused, int a4)
{
    int x4;
    int t1001;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1015;
    int t1016;
    int t1020;
    int t1025;
    int t1026;
    int t1030;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    *(unsigned char*)((char*)(t1004) + 108) = (unsigned char)((unsigned char)(t1001));
    int* lq1 = (int*)((char*)(t1004) + 192);
    t1005 = (int)(*lq1);
    *(unsigned char*)&(x4) = (unsigned char)((unsigned char)(t1001));
    if (t1005 != (int)*(int*)((char*)(t1004) + 196)) {
        *(unsigned char*)&(x4) = (unsigned char)((int)0);
    }
    t1008 = (int)(*(int*)((char*)(t1004) + 32));
    t1009 = (int)((int)(x4));
    if (t1008 != (int)0) {
        ((il2c_vc0*)(t1008))->s31((int)((int)1), (int)(t1009));
    }
    t1015 = (int)(*(int*)((char*)(t1004) + 16));
    if (t1015 != (int)0) {
        t1016 = (int)((C_008105b0*)(t1015))->FUN_008105b0((unsigned int)((int)1431575521), (unsigned int)((int)1));
        if (t1016 != (int)0) {
            t1020 = (int)(t1016);
            ((il2c_vc1*)(t1020))->s31((int)((int)1), (int)(t1009));
        }
    }
    t1025 = (int)(*(int*)((char*)(t1004) + 20));
    if (t1025 != (int)0) {
        t1026 = (int)((C_008105b0*)(t1025))->FUN_008105b0((unsigned int)((int)894709920), (unsigned int)((int)1));
        if (t1026 != (int)0) {
            t1030 = (int)(t1026);
            ((il2c_vc2*)(t1030))->s31((int)((int)1), (int)(t1009));
        }
    }
    t1035 = (int)(*(int*)((char*)(t1004) + 196));
    t1036 = (int)(t1035 - (int)*(int*)((char*)(t1004) + 192));
    t1037 = (int)((int)0);
    t1038 = (int)(t1036 >> (int)2);
    if (t1038 > (int)0) {
        do {
            t1039 = (int)(*(int*)((char*)(t1004) + 192));
            t1040 = (int)(*(int*)((char*)(t1039) + (t1037)*4));
            ((C_00e46020*)(t1040))->FUN_00e46020((unsigned int)(t1001));
            t1037 = (int)(t1037 + (int)1);
        } while (t1037 < t1038);
    }
    return;
}
