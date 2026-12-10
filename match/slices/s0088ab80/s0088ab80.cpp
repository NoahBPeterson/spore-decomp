// 0x0088ab80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0088a490/s0088a490.cpp.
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
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
struct C_0088aa50 { void FUN_0088aa50(unsigned int, il2c_bi_ii); };

extern "C" bool __fastcall FUN_0088ab80(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1035;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1019;
    int t1020;
    int t1022;
    int t1023;
    int t1025;
    int v_l8[2];
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    bool t1042;
    t1004 = (int)((int)(self));
    t1035 = (int)(t1004 + (int)360);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1035));
    t1013 = (int)(t1004);
    ((il2c_vc0*)(t1013))->s23((int)((int)(a4)));
    t1017 = (int)(*(int*)((char*)(t1004) + 16));
    t1018 = (int)(*(int*)((char*)(t1017)));
    if (t1018 == (int)0) {
        t1017 = (int)(t1017 + (int)4);
        if ((int)*(int*)((char*)(t1017)) == t1018) {
            do {
                t1017 = (int)(t1017 + (int)4);
            } while ((int)*(int*)((char*)(t1017)) == (int)0);
        }
        t1018 = (int)(*(int*)((char*)(t1017)));
    }
    t1021 = (int)(t1004 + (int)12);
    t1019 = (int)(*(int*)((char*)(t1021) + 8));
    t1020 = (int)(*(int*)((char*)(t1021) + 4));
    if (t1018 != (int)*(int*)((char*)(t1020) + (t1019)*4)) {
        do {
            if ((int)*(int*)((char*)(t1018) + 8) == (int)(a4)) {
                t1022 = (int)(t1018);
                t1018 = (int)(*(int*)((char*)(t1018) + 28));
                t1023 = (int)(t1017);
                if (t1018 == (int)0) {
                    do {
                        t1018 = (int)(*(int*)((char*)(t1017) + 4));
                        t1017 = (int)(t1017 + (int)4);
                    } while (t1018 == (int)0);
                }
                t1025 = (int)((int)&v_l8);
                t1026 = (int)(t1021);
                ((C_0088aa50*)(t1026))->FUN_0088aa50((unsigned int)(t1025), (il2c_bi_ii((int)(t1022), (int)(t1023))));
            } else {
                t1018 = (int)(*(int*)((char*)(t1018) + 28));
                if (t1018 == (int)0) {
                    do {
                        t1018 = (int)(*(int*)((char*)(t1017) + 4));
                        t1017 = (int)(t1017 + (int)4);
                    } while (t1018 == (int)0);
                }
            }
            t1030 = (int)(*(int*)((char*)(t1021) + 8));
            t1020 = (int)(*(int*)((char*)(t1021) + 4));
        } while (t1018 != (int)*(int*)((char*)(t1020) + (t1030)*4));
    }
    t1031 = (int)((int)0);
    t1032 = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 336) = (int)(t1031);
    *(int*)((char*)((int)(a4)) + 340) = (int)(t1031);
    *(int*)((char*)((int)(a4)) + 344) = (int)(t1031);
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 350) > (unsigned char)(t1032)) {
        t1020 = (int)((int)(a4) + (int)80);
        do {
            t1033 = (int)(*(unsigned char*)((char*)(t1032) + (int)(a4) + 351));
            *(int*)((char*)((int)(a4)) + 336) += t1033;
            *(int*)((char*)(t1020)) = (int)(t1031);
            t1034 = (int)(*(unsigned char*)((char*)((int)(a4)) + 350));
            t1032 = (int)(t1032 + (int)1);
            t1020 = (int)(t1020 + (int)4);
        } while ((unsigned int)(t1032) < (unsigned int)(t1034));
    }
    *(int*)((char*)((int)(a4)) + 76) += (int)1;
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1035));
    t1042 = true;
    return (bool)(t1042);
}
