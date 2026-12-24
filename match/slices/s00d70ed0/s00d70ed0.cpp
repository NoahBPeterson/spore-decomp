// 0x00d70ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPEatCarcass.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s23(int);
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

extern "C" unsigned char g_01584100[];
extern "C" unsigned char g_01584104[];
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00c0bb10 { double FUN_00c0bb10(); };
struct C_00c0ee70 { int FUN_00c0ee70(); };

extern "C" bool __cdecl FUN_00d70ed0(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1004;
    int t1005;
    int t1012;
    float t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    double t10;
    int t1025;
    int t1028;
    int t1031;
    double t20;
    int t1036;
    bool t1048;
    bool t1052;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24)) + 4) = (int)((int)0);
    }
    t1004 = (int)((int)(a24) + (int)4);
    *(int*)((char*)((int)(a24))) = (int)((int)0);
    t1005 = (int)(*(int*)((char*)(t1004)));
    if (t1005 != (int)0) {
        *(int*)((char*)(t1004)) = (int)((int)0);
        ((il2c_vc0*)(t1005))->s1();
    }
    *(unsigned char*)((char*)((int)(a24)) + 8) = (unsigned char)((int)0);
    *(unsigned char*)((char*)((int)(a24)) + 9) = (unsigned char)((int)1);
    *(int*)((char*)((int)(a24)) + 12) = (int)((int)0);
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 2848));
    t1013 = *(float*)((char*)(t1012) + 1424);
    if (!(!(t1013 > 0.0f))) {
        t1014 = (int)((int)(*(int*)g_01584100));
    } else {
        t1014 = (int)((int)(*(int*)g_01584104));
    }
    t1015 = (int)((int)(a4));
    *(int*)((char*)((int)(a24)) + 16) = (int)(t1014);
    *(int*)((char*)((int)(a24)) + 20) = (int)((int)(-1));
    t1016 = (int)((C_00c0ee70*)(t1015))->FUN_00c0ee70();
    t1019 = (int)(t1016);
    if (t1019 == (int)0 || !((unsigned char)*(unsigned char*)((char*)(t1019) + 2910) != (unsigned char)0 && ((unsigned char)*(unsigned char*)((char*)(t1019) + 309) != (unsigned char)0 && (t1020 = (int)(t1019), t10 = (double)((C_00c0bb10*)(t1020))->FUN_00c0bb10(), !((double)0 >= t10))))) {
        if ((int)(a28) == (int)0 || (t1025 = (int)(*(int*)((char*)((int)(a28)) + 4)), t1025 == (int)0)) {
            t1052 = false;
            return (bool)(t1052);
        }
        t1028 = (int)((il2c_vc1*)(t1025))->s23((int)((int)(-828414407)));
        t1019 = (int)(t1028);
    }
    if (t1019 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1019) + 2910) != (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1019) + 309) != (unsigned char)0) {
                t1031 = (int)(t1019);
                t20 = (double)((C_00c0bb10*)(t1031))->FUN_00c0bb10();
                if (t20 > (double)0) {
                    t1036 = (int)(t1019 + (int)1448);
                    int& ar1 = t1036;
                    ((il2c_vc2*)(((int)((int)(a4)))))->s33((int)(ar1), (int)((int)0), (int)((int)0));
                    ((C_00b5f950*)(((int)(t1004))))->FUN_00b5f950((unsigned int)(t1019));
                    t1048 = true;
                    return (bool)(t1048);
                }
            }
        }
    }
    t1052 = false;
    return (bool)(t1052);
}
