// 0x00989bb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/TextEdit.cpp.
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
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual int s36();
};

struct C_00571e80 { void FUN_00571e80(); };

extern "C" int __fastcall FUN_00989bb0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    unsigned char t2;
    unsigned char t4;
    int t1013;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t7;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1004 = (int)(*(int*)((char*)(t1002) + 8));
    if ((unsigned char)(a8) != (unsigned char)0) {
        t1005 = (int)(t1003 | (int)(a4));
        *(int*)((char*)(t1002) + 8) = (int)(t1005);
    } else {
        t1006 = (int)((int)(a4));
        t1007 = (int)(~t1006);
        t1008 = (int)(t1007 & t1003);
        *(int*)((char*)(t1002) + 8) = (int)(t1008);
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 8));
    t1011 = (int)(*(int*)((char*)(t1002) + 8));
    t1012 = (int)(t1011 ^ t1004);
    t2 = (unsigned char)((unsigned char)(t1012) & (unsigned char)33);
    if (t2 != (unsigned char)0) {
        t4 = (unsigned char)((unsigned char)(t1009) & (unsigned char)33);
        if (t4 == (unsigned char)0) {
            t1013 = (int)(t1002 + (int)972);
            ((C_00571e80*)(t1013))->FUN_00571e80();
        }
    }
    t1018 = (int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 8)))) >> (int)7);
    t1019 = (int)((unsigned char)(t1018));
    t1020 = (int)(t1019 & (int)1);
    t7 = (unsigned char)((unsigned char)(t1012) & (unsigned char)184);
    *(int*)((char*)(t1002) + 744) = (int)(t1020);
    if (t7 != (unsigned char)0) {
        t1018 = (int)((il2c_vc0*)((t1002 + (int)(-520))))->s36();
    }
    return (int)(t1018);
}
