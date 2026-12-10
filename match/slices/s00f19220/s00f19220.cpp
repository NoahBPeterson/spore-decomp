// 0x00f19220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f18eb0/s00f18eb0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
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
    virtual int s46(int);
};

extern "C" unsigned char g_0175cdc9[];

extern "C" bool __cdecl FUN_00f19220(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    bool t1009;
    bool t1010;
    if ((int)(a4) != (int)0) {
        t1003 = (int)((il2c_vc0*)((int)(a4)))->s46((int)((int)g_0175cdc9));
        if (t1003 != (int)0) {
            t1006 = (int)(*(int*)((char*)(t1003) + 56));
            t1007 = (int)(t1006 + (int)(-6));
            switch ((unsigned int)(t1007)) {
              case 2:
              case 3:
              case 4:
              case 6:
              case 7:
              case 8:
                t1009 = true;
                return (bool)(t1009);
              default:
                t1009 = true;
                return (bool)(t1009);
              case 0:
              case 1:
              case 5:
              case 9:
                break;
            }
        }
    }
    t1010 = false;
    return (bool)(t1010);
}

