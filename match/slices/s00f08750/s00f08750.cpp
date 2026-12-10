// 0x00f08750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f07c90/s00f07c90.cpp.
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

extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_017f243b[];
struct C_006c0200 { int FUN_006c0200(); };
struct C_00b18530 { int FUN_00b18530(); };
extern "C" float __cdecl FUN_00f08350(...);
struct C_00f3e6d0 { int FUN_00f3e6d0(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00f08750(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1001;
    float t1002;
    int v_l8;
    int t1005;
    int t1006;
    int v_l12;
    float v_l16;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1030;
    int t1031;
    int t1036;
    int t1037;
    int t1038;
    float t22;
    float v_l4;
    float t1045;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1001 = (int)(*(int*)((char*)(t1000) + 116));
    t1002 = (float)((float)(-1000000.0f));
    v_l8 = (int)(t1001);
    t1005 = (int)(*(int*)((char*)((int)(a16))));
    t1006 = (int)((int)0);
    v_l12 = (int)(t1006);
    v_l16 = (float)(t1002);
    if (t1005 != (int)*(int*)((char*)((int)(a16)) + 4)) {
        do {
            t1010 = (int)(*(int*)((char*)(t1005)));
            if (t1010 != (int)0) {
                t1013 = (int)(t1010);
                t1014 = (int)((il2c_vc0*)(t1013))->s46((int)((int)g_017f243b));
            } else {
                t1014 = (int)((int)0);
            }
            t1017 = (int)(t1014);
            t1018 = (int)((C_006c0200*)(t1017))->FUN_006c0200();
            t1021 = (int)(t1018);
            if (t1010 != (int)0) {
                t1024 = (int)(t1010);
                t1025 = (int)((il2c_vc1*)(t1024))->s46((int)((int)g_017f243b));
                t1028 = (int)(t1025);
            } else {
                t1028 = (int)((int)0);
            }
            if (t1021 != (int)0) {
                if (t1028 != (int)0) {
                    if ((int)*(int*)((char*)(t1021)) == (int)(a8)) {
                        t1030 = (int)(t1028);
                        t1031 = (int)((C_00b18530*)(t1030))->FUN_00b18530();
                        if (t1031 != (int)0) {
                            t1036 = (int)(v_l8);
                            t1037 = (int)((int)(a4) + (int)36);
                            t1038 = (int)((C_00f3e6d0*)(t1036))->FUN_00f3e6d0((unsigned int)(t1028), (unsigned int)(t1037), (unsigned int)((int)(a12)), (unsigned int)((int)(a4)));
                            if ((unsigned char)(t1038) != (unsigned char)0) {
                                t22 = (float)FUN_00f08350((unsigned int)(t1010), (unsigned int)((int)(a20)));
                                v_l4 = (float)(t22);
                                if (t22 > v_l16) {
                                    t1045 = (float)(v_l4);
                                    v_l16 = (float)(t1045);
                                    v_l12 = (int)(t1028);
                                }
                            }
                        }
                    }
                }
            }
            t1005 = (int)(t1005 + (int)4);
        } while (t1005 != (int)*(int*)((char*)((int)(a16)) + 4));
        t1006 = (int)(v_l12);
    }
    return (int)(t1006);
}

