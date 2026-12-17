// 0x007ef2a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/_at_007e0000.cpp.
struct il2c_vc0 {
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
    virtual int s40();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};


extern "C" void __fastcall FUN_007ef2a0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1006;
    int t1012;
    int t1015;
    int t1016;
    float t1018;
    int t1019;
    int v_l32[8];
    int t1020;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1027;
    int t1032;
    int t1035;
    t1002 = (int)((int)(self));
    t1006 = (int)((il2c_vc0*)((int)(a4)))->s8();
    *(int*)((char*)(t1002) + 20) = (int)(t1006);
    t1012 = (int)((il2c_vc1*)((int)(a8)))->s40();
    t1015 = (int)(*(int*)((char*)(t1002) + 20));
    t1016 = (int)((int)0);
    *(int*)((char*)(t1002) + 36) = (int)(t1012);
    if (t1015 != t1016) {
        t1018 = (float)0;
        t1019 = (int)((int)(-1));
        (*(int*)&v_l32[0]) = (int)(t1019);
        (*(int*)&v_l32[1]) = (int)(t1019);
        (*(int*)&v_l32[6]) = (int)(t1019);
        (*(int*)&v_l32[7]) = (int)(t1019);
        t1020 = (int)(*(int*)((char*)(t1002) + 16));
        (*(unsigned char*)&v_l32[2]) = (unsigned char)((unsigned char)(t1016));
        (*(unsigned char*)((char*)&v_l32[0] + 10)) = (unsigned char)((unsigned char)(t1016));
        (*(unsigned char*)((char*)&v_l32[0] + 11)) = (unsigned char)((unsigned char)(t1016));
        (*(unsigned short*)&v_l32[3]) = (unsigned short)((unsigned short)(t1016));
        (*(float*)&v_l32[4]) = t1018;
        (*(unsigned char*)((char*)&v_l32[0] + 9)) = (unsigned char)((int)15);
        t1022 = (int)(*(int*)((char*)(t1020) + 40));
        (*(int*)&v_l32[0]) = (int)(t1022);
        t1023 = (int)(*(int*)((char*)(t1020) + 44));
        t1024 = (int)(t1002 + (int)28);
        (*(int*)&v_l32[1]) = (int)(t1023);
        t1025 = (int)((int)&v_l32);
        (*(unsigned char*)&v_l32[2]) = (unsigned char)((int)7);
        t1027 = (int)(t1002 + (int)12);
        int& ar1 = t1027;
        ((il2c_vc2*)(t1015))->s6((int)(ar1), (int)(t1025), (int)(t1024));
        t1032 = (int)(*(int*)((char*)(t1002) + 20));
        t1035 = (int)(t1002 + (int)32);
        t1012 = (int)((il2c_vc3*)(t1032))->s4((int)((int)7), (int)(t1035));
    }
    return;
}
