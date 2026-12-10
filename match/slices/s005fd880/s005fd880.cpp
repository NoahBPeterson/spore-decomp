// 0x005fd880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005fd260/s005fd260.cpp, src/game/SPEditors/SPThumbnailImportExport.cpp.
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
    virtual void s9(int, int);
};

extern "C" unsigned char g_013f3da0[];
extern "C" unsigned char g_015fd918[];
extern "C" void __cdecl FUN_00473020(...);
struct C_005f8910 { void FUN_005f8910(); };
struct C_005f8ad0 { void FUN_005f8ad0(); };
struct C_005f9310 { void FUN_005f9310(unsigned int, unsigned int, unsigned int); };
struct C_005fa290 { void FUN_005fa290(); };
struct C_005fd0a0 { int FUN_005fd0a0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_006b8460 { void FUN_006b8460(); };
extern "C" void __cdecl FUN_006b8680(...);
extern "C" int __cdecl FUN_00932220(...);
extern "C" int __cdecl FUN_00932e80(...);
extern "C" int __cdecl FUN_00932f30(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_005fd880(char* self, int edx_unused, int a4)
{
    int v_l216;
    int t1002;
    int t1003;
    int v_l176[44];
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int v_l212[4];
    int v_l196[5];
    int t1027;
    int t1032;
    unsigned char t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1044;
    int t1049;
    int t1054;
    int t1059;
    int t1064;
    int t1069;
    int t1074;
    int t1078;
    int t1082;
    int t1083;
    int t1086;
    int t1090;
    int t1094;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t1107;
    bool t1111;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)&v_l176);
    ((C_006b8460*)(t1003))->FUN_006b8460();
    FUN_006b8680((unsigned int)((int)((int)&v_l176)));
    t1012 = (int)FUN_00932e80((unsigned int)((int)((*(int*)&v_l176[0]))), (unsigned int)((int)(-2128831035)), (unsigned int)((int)0));
    t1015 = (int)((*(int*)&v_l176[20]));
    *(int*)((char*)(t1002) + 68) = (int)(t1012);
    t1016 = (int)FUN_00932e80((unsigned int)(t1015), (unsigned int)(t1012), (unsigned int)((int)0));
    *(int*)((char*)(t1002) + 68) = (int)(t1016);
    t1019 = (int)((*(int*)&v_l176[32]));
    *(unsigned char*)&(v_l216) = (unsigned char)((int)0);
    FUN_00473020((unsigned int)((int)((int)&v_l212)), (unsigned int)((int)(v_l216)), (unsigned int)((int)g_013f3da0), (unsigned int)(t1019));
    t1027 = (int)FUN_00932220((unsigned int)((int)((*(int*)&v_l212[0]))), (unsigned int)((int)((int)&v_l196)));
    if (t1027 == (int)10) {
        t1032 = (int)FUN_00932f30((unsigned int)((int)((int)&v_l196)), (unsigned int)((int)(*(int*)((char*)(t1002) + 68))), (unsigned int)((int)0));
        *(int*)((char*)(t1002) + 68) = (int)(t1032);
    }
    t1035 = (unsigned char)((unsigned char)(a4));
    t1036 = (int)(t1002 + (int)276);
    *(unsigned char*)((char*)(t1002) + 388) = (unsigned char)(t1035);
    t1037 = (int)(t1002);
    ((C_005f9310*)(t1037))->FUN_005f9310((unsigned int)((int)88772577), (unsigned int)(t1036), (unsigned int)((int)(-1)));
    t1041 = (int)((int)(*(int*)g_015fd918));
    t1042 = (int)(*(int*)((char*)(t1041) + 60));
    if ((int)*(int*)((char*)(t1042) + 280) == (int)0) {
        t1044 = (int)(t1002);
        ((C_005f9310*)(t1044))->FUN_005f9310((unsigned int)((int)88772576), (unsigned int)((int)(t1002 + (int)260)), (unsigned int)((int)(-1)));
        t1049 = (int)(t1002);
        ((C_005f9310*)(t1049))->FUN_005f9310((unsigned int)((int)88772578), (unsigned int)((int)(t1002 + (int)292)), (unsigned int)((int)(-1)));
        t1054 = (int)(t1002);
        ((C_005f9310*)(t1054))->FUN_005f9310((unsigned int)((int)88772579), (unsigned int)((int)(t1002 + (int)308)), (unsigned int)((int)(-1)));
        t1059 = (int)(t1002);
        ((C_005f9310*)(t1059))->FUN_005f9310((unsigned int)((int)88772580), (unsigned int)((int)(t1002 + (int)324)), (unsigned int)((int)(-1)));
        t1064 = (int)(t1002);
        ((C_005f9310*)(t1064))->FUN_005f9310((unsigned int)((int)88772581), (unsigned int)((int)(t1002 + (int)340)), (unsigned int)((int)(-1)));
        t1069 = (int)(t1002);
        ((C_005f9310*)(t1069))->FUN_005f9310((unsigned int)((int)89983450), (unsigned int)((int)(t1002 + (int)356)), (unsigned int)((int)(-1)));
        t1074 = (int)(t1002);
        ((C_005f9310*)(t1074))->FUN_005f9310((unsigned int)((int)(-1921511458)), (unsigned int)((int)(t1002 + (int)372)), (unsigned int)((int)(-1089008488)));
    }
    t1078 = (int)(t1002);
    ((C_005fa290*)(t1078))->FUN_005fa290();
    t1082 = (int)(t1002);
    t1083 = (int)((C_005fd0a0*)(t1082))->FUN_005fd0a0();
    if ((unsigned char)(t1083) != (unsigned char)0) {
        t1086 = (int)(t1002);
        ((C_005f8ad0*)(t1086))->FUN_005f8ad0();
    }
    t1090 = (int)FUN_0067dcc0();
    t1094 = (int)(t1090);
    ((il2c_vc0*)(t1094))->s9((int)(t1002), (int)((int)38592803));
    t1099 = (int)((*(int*)&v_l212[2]));
    t1100 = (int)((*(int*)&v_l212[0]));
    t1101 = (int)(t1099 - t1100);
    t1102 = (int)(t1101 & (int)(-2));
    if (t1102 > (int)2) {
        if (t1100 != (int)0) {
            FUN_00f47380((unsigned int)(t1100));
        }
    }
    t1107 = (int)((int)&v_l176);
    ((C_005f8910*)(t1107))->FUN_005f8910();
    t1111 = true;
    return (bool)(t1111);
}
