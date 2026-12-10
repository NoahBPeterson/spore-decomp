// 0x00e0f810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPUIMinimapWin.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147fba0[];
extern "C" unsigned char g_0147fbb0[];
extern "C" unsigned char g_0147fbc0[];
extern "C" unsigned char g_0147fce0[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00962740 { void FUN_00962740(); };
struct C_00e0f160 { void FUN_00e0f160(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00e0f810 {
    __forceinline void f() {
        int t1031;
        t1031 = (int)(*(int*)((char*)this + 12));
        ((C_00e0f160*)((int)this))->FUN_00e0f160((unsigned int)(t1031));
    }
};

extern "C" void __fastcall FUN_00e0f810(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1021;
    int t1027;
    int t1036;
    int t1042;
    int t1048;
    int t1054;
    int t1060;
    int t1066;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1080;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0147fce0);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0147fbc0);
    *(int*)((char*)(t1002) + 524) = (int)((int)g_0147fbb0);
    *(int*)((char*)(t1002) + 532) = (int)((int)g_0147fba0);
    int* lq1 = (int*)((char*)(t1002) + 2444);
    t1003 = (int)(*lq1);
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 2440));
    if (t1009 != (int)0) {
        ((il2c_vc1*)(t1009))->s1();
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 2436));
    if (t1015 != (int)0) {
        ((il2c_vc2*)(t1015))->s1();
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 2432));
    if (t1021 != (int)0) {
        ((il2c_vc3*)(t1021))->s1();
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 872));
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1027));
        }
    }
    ((il2c_m1_00e0f810*)((int)(t1002 + (int)796)))->f();
    t1036 = (int)(*(int*)((char*)(t1002) + 600));
    if (t1036 != (int)0) {
        ((il2c_vc4*)(t1036))->s2();
    }
    t1042 = (int)(*(int*)((char*)(t1002) + 596));
    if (t1042 != (int)0) {
        ((il2c_vc5*)(t1042))->s1();
    }
    t1048 = (int)(*(int*)((char*)(t1002) + 592));
    if (t1048 != (int)0) {
        ((il2c_vc6*)(t1048))->s1();
    }
    t1054 = (int)(*(int*)((char*)(t1002) + 588));
    if (t1054 != (int)0) {
        ((il2c_vc7*)(t1054))->s1();
    }
    t1060 = (int)(*(int*)((char*)(t1002) + 584));
    if (t1060 != (int)0) {
        ((il2c_vc8*)(t1060))->s1();
    }
    t1066 = (int)(*(int*)((char*)(t1002) + 580));
    if (t1066 != (int)0) {
        ((il2c_vc9*)(t1066))->s1();
    }
    t1072 = (int)(*(int*)((char*)(t1002) + 548));
    if (t1072 != (int)0) {
        t1073 = (int)(*(int*)((char*)(t1002) + 564));
        t1074 = (int)(*(int*)((char*)(t1002) + 560));
        t1075 = (int)(*(int*)((char*)(t1002) + 556));
        t1076 = (int)(*(int*)((char*)(t1002) + 552));
        *(int*)((char*)(t1002) + 548) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1072), (unsigned int)(t1076), (unsigned int)(t1075), (unsigned int)(t1074), (unsigned int)(t1073));
    }
    *(int*)((char*)(t1002) + 532) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002) + 524) = (int)((int)g_013ec458);
    t1080 = (int)(t1002);
    ((C_00962740*)(t1080))->FUN_00962740();
    return;
}
