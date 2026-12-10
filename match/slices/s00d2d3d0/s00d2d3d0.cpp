// 0x00d2d3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d2cea0/s00d2cea0.cpp, src/game/SPGonzago/SPCreatureDisplayStrategy.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual ~il2c_vc2();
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

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147a4cc[];
extern "C" unsigned char g_0147a4dc[];
extern "C" unsigned char g_0147a4ec[];
extern "C" unsigned char g_0147a508[];
struct C_00a24480 { void FUN_00a24480(unsigned int, unsigned int); };
struct C_00af1430 { void FUN_00af1430(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00d2c940 { void FUN_00d2c940(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00d2d3d0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1016;
    int t1022;
    int t1028;
    int t1032;
    int t1036;
    int t1037;
    int t1044;
    int t1050;
    int t1054;
    int t1058;
    int t1064;
    int t1068;
    int t1072;
    int t1078;
    int t1084;
    int t1091;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)400);
    *(int*)((char*)(t1002)) = (int)((int)g_0147a508);
    *(int*)((char*)(t1002) + 56) = (int)((int)g_0147a4ec);
    *(int*)((char*)(t1002) + 60) = (int)((int)g_0147a4dc);
    *(int*)((char*)(t1002) + 64) = (int)((int)g_0147a4cc);
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    t1007 = (int)(t1004);
    ((C_00a24480*)(t1007))->FUN_00a24480((unsigned int)(t1006), (unsigned int)(t1005));
    t1011 = (int)(*(int*)((char*)(t1004) + 4));
    *(int*)((char*)(t1004) + 12) = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1004) + 8) > (unsigned int)1) {
        if (t1011 != (int)*(int*)((char*)(t1004) + 48)) {
            do {
                if ((unsigned int)(t1011) >= (unsigned int)*(int*)((char*)(t1004) + 36)) {
                    if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)(t1004) + 40)) {
                        t1012 = (int)(*(int*)((char*)(t1004) + 28));
                        *(int*)((char*)(t1011)) = (int)(t1012);
                        *(int*)((char*)(t1004) + 28) = (int)(t1011);
                        break;
                    }
                }
                FUN_00f47380((unsigned int)(t1011));
            } while (0);
        }
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 396));
    if (t1016 != (int)0) {
        ((il2c_vc0*)(t1016))->s1();
    }
    t1022 = (int)(*(int*)((char*)(t1002) + 392));
    if (t1022 != (int)0) {
        ((il2c_vc1*)(t1022))->s1();
    }
    t1028 = (int)(t1002 + (int)344);
    ((C_00b638b0*)(t1028))->FUN_00b638b0();
    t1032 = (int)(t1002 + (int)300);
    ((C_00d2c940*)(t1032))->FUN_00d2c940();
    t1036 = (int)(*(int*)((char*)(t1002) + 292));
    if (t1036 != (int)0) {
        t1037 = (int)(*(int*)((char*)(t1036) + 4));
        *(int*)((char*)(t1036) + 4) = (int)(t1037 + (int)(-1));
        if (t1037 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1036) + 4) = (int)((int)1);
            delete (il2c_vc2*)(t1036);
        }
    }
    t1044 = (int)(*(int*)((char*)(t1002) + 288));
    if (t1044 != (int)0) {
        ((il2c_vc3*)(t1044))->s1();
    }
    t1050 = (int)(t1002 + (int)256);
    ((C_00b638b0*)(t1050))->FUN_00b638b0();
    t1054 = (int)(t1002 + (int)224);
    ((C_00b638b0*)(t1054))->FUN_00b638b0();
    t1058 = (int)(*(int*)((char*)(t1002) + 172));
    if (t1058 != (int)0) {
        ((il2c_vc4*)(t1058))->s2();
    }
    t1064 = (int)(t1002 + (int)136);
    ((C_00b638b0*)(t1064))->FUN_00b638b0();
    t1068 = (int)(t1002 + (int)104);
    ((C_00b638b0*)(t1068))->FUN_00b638b0();
    t1072 = (int)(*(int*)((char*)(t1002) + 96));
    if (t1072 != (int)0) {
        ((il2c_vc5*)(t1072))->s1();
    }
    t1078 = (int)(*(int*)((char*)(t1002) + 76));
    if (t1078 != (int)0) {
        ((il2c_vc6*)(t1078))->s1();
    }
    t1084 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1084 != (int)0) {
        ((il2c_vc7*)(t1084))->s1();
    }
    *(int*)((char*)(t1002) + 64) = (int)((int)g_013ec458);
    *(int*)((char*)(t1002) + 60) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002) + 56) = (int)((int)g_013eb938);
    t1091 = (int)(t1002);
    ((C_00af1430*)(t1091))->FUN_00af1430();
    return;
}
