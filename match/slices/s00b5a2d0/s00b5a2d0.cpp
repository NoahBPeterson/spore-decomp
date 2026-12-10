// 0x00b5a2d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5a260/s00b5a260.cpp, src/game/SPGonzago/_at_00b50000.cpp.
struct il2c_fr0 {
    int v_l16[2];
    int v_l8[2];
};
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
struct il2c_vc1 {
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

extern "C" unsigned char g_0167ecd0[];
extern "C" unsigned char g_017f243b[];
struct C_00b41b30 { int FUN_00b41b30(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00b530e0(...);
extern "C" void __cdecl FUN_00b56090(...);

extern "C" void __fastcall FUN_00b5a2d0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t20;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    if ((int)(*(int*)g_0167ecd0) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 100));
        t20 = (int)(*(int*)((char*)(t1002) + 96));
        (*(int*)&fr0.v_l16[1]) = (int)(t1003);
        if (t20 != t1003) {
            do {
                t1008 = (int)(*(int*)((char*)(t20)));
                if (t1008 != (int)0) {
                    t1011 = (int)(t1008);
                    t1012 = (int)((il2c_vc0*)(t1011))->s46((int)((int)g_017f243b));
                    t1015 = (int)(t1012);
                } else {
                    t1015 = (int)((int)0);
                }
                FUN_00b530e0((unsigned int)(t1008), (unsigned int)(t1008));
                if ((int)*(int*)((char*)(t1002) + 32) == (int)0) {
                    t1021 = (int)(t1015);
                    t1022 = (int)((il2c_vc1*)(t1021))->s8();
                    (*(int*)&fr0.v_l16[0]) = (int)(t1022);
                    t1025 = (int)((int)&fr0.v_l16);
                    t1026 = (int)((int)&fr0.v_l8);
                    t1027 = (int)(t1002 + (int)5320);
                    t1028 = (int)(t1027);
                    t1029 = (int)((C_00b41b30*)(t1028))->FUN_00b41b30((unsigned int)(t1026), (unsigned int)(t1025));
                    t1032 = (int)(*(int*)((char*)(t1029)));
                    t1033 = (int)(*(int*)((char*)(t1027) + 8));
                    t1034 = (int)(*(int*)((char*)(t1027) + 4));
                    if (t1032 != (int)*(int*)((char*)(t1034) + (t1033)*4)) {
                        t1035 = (int)(t1032 + (int)4);
                        if (t1035 != (int)0) {
                            FUN_00b56090((unsigned int)(t1015), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1035));
                        }
                    }
                }
                t20 = (int)(t20 + (int)4);
            } while (t20 != (*(int*)&fr0.v_l16[1]));
        }
    }
    return;
}
