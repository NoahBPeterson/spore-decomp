// 0x0065cc50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0065bf20/s0065bf20.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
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
    virtual int s31(int, int);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0065cc50(char* self, int edx_unused)
{
    int v_l4;
    int v_l8;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1016;
    int t1017;
    int t1021;
    int t1024;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 164));
    *(unsigned char*)&(v_l4) = (unsigned char)((int)0);
    *(unsigned char*)&(v_l8) = (unsigned char)((int)0);
    if ((unsigned int)(t1003) > (unsigned int)0) {
        *(unsigned char*)&(v_l4) = (unsigned char)((int)1);
    }
    t1004 = (int)(t1003 + (int)1);
    if ((unsigned int)(t1004) < (unsigned int)*(int*)((char*)(t1002) + 168)) {
        *(unsigned char*)&(v_l8) = (unsigned char)((int)1);
    }
    t1005 = (int)(*(int*)((char*)(t1002) + 20));
    t1006 = (int)((C_008105b0*)(t1005))->FUN_008105b0((unsigned int)((int)93019524), (unsigned int)((int)1));
    if (t1006 != (int)0) {
        t1009 = (int)(v_l8);
        t1012 = (int)(t1006);
        ((il2c_vc0*)(t1012))->s31((int)((int)1), (int)(t1009));
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 20));
    t1017 = (int)((C_008105b0*)(t1016))->FUN_008105b0((unsigned int)((int)93019518), (unsigned int)((int)1));
    if (t1017 != (int)0) {
        t1021 = (int)(v_l4);
        t1024 = (int)(t1017);
        t1017 = (int)((il2c_vc1*)(t1024))->s31((int)((int)1), (int)(t1021));
    }
    return;
}

