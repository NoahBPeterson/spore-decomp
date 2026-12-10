// 0x00993240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00992480/s00992480.cpp, src/game/UTFSpore_Win32/winxhtml.cpp.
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
    virtual int s45(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s9(int, int);
};


extern "C" bool __stdcall FUN_00993240(int a4, int a8, int a12)
{
    bool t1001;
    int t1005;
    int t1009;
    int t1011;
    int t1014;
    int t1017;
    int v_l8[2];
    bool t1021;
    if ((int)(a8) != (int)54830866) {
        if ((unsigned int)((int)(a8)) <= (unsigned int)(-817542407) || (unsigned int)((int)(a8)) > (unsigned int)(-817542405)) {
            t1001 = false;
            return (bool)(t1001);
        }
    } else {
        t1005 = (int)((il2c_vc0*)((int)(a4)))->s45((int)((int)54829239));
        if (t1005 != (int)0) {
            t1009 = (int)(t1005);
            t1011 = (int)((il2c_vc1*)(t1009))->s3((int)((int)54830676));
            if (t1011 != (int)0) {
                t1014 = (int)(*(int*)((char*)(t1011) + 8));
                if (t1014 != (int)0) {
                    t1017 = (int)((int)&v_l8);
                    il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1014);
                    (*(int*)&v_l8[0]) = (int)(t1014);
                    (*(int*)&v_l8[1]) = (int)((int)5);
                    rq1->s9((int)(t1017), (int)((int)1));
                }
            }
        }
    }
    t1021 = true;
    return (bool)(t1021);
}

