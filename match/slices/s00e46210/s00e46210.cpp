// 0x00e46210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual void s23(int);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e46210(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1013;
    int t1014;
    if ((unsigned int)((int)(a4)) <= (unsigned int)2) {
        t1002 = (int)(*(int*)((char*)((int)(self)) + 12));
        if (t1002 != (int)0) {
            t1003 = (int)((int)(a4) + (int)106066272);
            t1004 = (int)((C_008105b0*)(t1002))->FUN_008105b0((unsigned int)(t1003), (unsigned int)((int)1));
            if (t1004 != (int)0) {
                t1007 = (int)((unsigned char)(a8));
                t1013 = (int)(((int)(t1007) != (int)((int)0)) ? (int)((int)(-1)) : (int)((int)(-9211021)));
                t1014 = (int)(t1004);
                ((il2c_vc0*)(t1014))->s23((int)(t1013));
            }
        }
    }
    return;
}
