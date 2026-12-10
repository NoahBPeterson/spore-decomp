// 0x00fdbc20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdade0/s00fdade0.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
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
    virtual void s23(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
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
    virtual void s19(int, int);
};

extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016d9938[];
struct C_00401010 { int FUN_00401010(); };
extern "C" int __cdecl FUN_00401010(...);
extern "C" int __cdecl FUN_0067dd50(...);
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_00b32250 { void FUN_00b32250(unsigned int); };
struct C_00b3d300 { int FUN_00b3d300(); };
extern "C" int __cdecl FUN_00b3d380(...);
struct C_00c75740 { void FUN_00c75740(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_0102f660 { void FUN_0102f660(unsigned int); };
struct C_01065af0 { void FUN_01065af0(); };

extern "C" void __fastcall FUN_00fdbc20(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1025;
    int t1026;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int v_l12[3];
    int t1044;
    int t1048;
    int t1052;
    int t1056;
    int t1060;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int v_l20[2];
    int t1072;
    int t1077;
    int t1078;
    int t1079;
    int t1083;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 361) != (unsigned char)0) {
        t1006 = (int)FUN_00b3d380();
        t1009 = (int)(t1006);
        ((C_00b32250*)(t1009))->FUN_00b32250((unsigned int)((int)79640743));
        t1013 = (int)(*(int*)((char*)(t1002) + 380));
        t1014 = (int)(t1002 + (int)380);
        t1015 = (int)((int)0);
        do {
            if ((unsigned char)*(unsigned char*)((char*)(t1013) + 8) != (unsigned char)0) {
                t1016 = (int)FUN_0067dd50();
                t1020 = (int)(t1016);
                ((il2c_vc0*)(t1020))->s23((int)(t1015), (int)((int)1));
            }
            t1013 = (int)(*(int*)((char*)(t1013)));
            t1015 = (int)(t1015 + (int)1);
        } while (t1015 <= (int)27);
        t1025 = (int)(*(int*)((char*)(t1014)));
        if (t1025 != t1014) {
            do {
                t1026 = (int)(t1025);
                t1025 = (int)(*(int*)((char*)(t1025)));
                FUN_00f47380((unsigned int)(t1026));
            } while (t1025 != t1014);
        }
        *(int*)((char*)(t1014)) = (int)(t1014);
        *(int*)((char*)(t1014) + 4) = (int)(t1014);
        *(unsigned char*)((char*)(t1002) + 361) = (unsigned char)((int)0);
    }
    t1032 = (int)((int)(*(int*)g_015fd918));
    t1033 = (int)((C_006a25a0*)(t1032))->FUN_006a25a0((unsigned int)((int)2061646559));
    do {
        if ((unsigned char)(t1033) != (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 398) == (unsigned char)0) {
                t1036 = (int)(*(int*)((char*)(t1002) + 348));
                t1037 = (int)(*(int*)((char*)(t1036) + 20));
                t1038 = (int)((int)0);
                if (t1037 == t1038) {
                    break;
                }
                ((C_01065af0*)(t1037))->FUN_01065af0();
                break;
            }
        }
        t1038 = (int)((int)0);
    } while (0);
    t1042 = (int)((int)(*(int*)g_016d9938));
    t1043 = (int)((int)&v_l12);
    (*(int*)&v_l12[0]) = (int)(t1038);
    (*(int*)&v_l12[1]) = (int)(t1038);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1044 = (int)(*(int*)((char*)(t1042) + 352));
    ((C_0102f660*)(t1044))->FUN_0102f660((unsigned int)(t1043));
    t1048 = (int)((int)&v_l12);
    ((C_00c75740*)(((int)((C_00f67d90*)(((int)((C_00b3d300*)(t1048))->FUN_00b3d300())))->FUN_00f67d90())))->FUN_00c75740((unsigned int)(t1048));
    t1060 = (int)FUN_00401010();
    t1065 = (int)((int)&v_l12);
    t1066 = (int)(t1060);
    t1067 = (int)((il2c_vc1*)(t1066))->s6((int)(t1065));
    if ((unsigned char)(t1067) == (unsigned char)0) {
        t1070 = (int)((int)0);
        t1071 = (int)((int)4);
        (*(int*)&v_l20[0]) = (int)(t1038);
        (*(unsigned short*)&v_l20[1]) = (unsigned short)((unsigned short)(t1070));
        (*(unsigned short*)((char*)&v_l20[0] + 6)) = (unsigned short)((unsigned short)(t1071));
        t1072 = (int)((C_00401010*)(t1071))->FUN_00401010();
        t1077 = (int)((int)&v_l20);
        t1078 = (int)((int)&v_l12);
        t1079 = (int)(t1072);
        ((il2c_vc2*)(t1079))->s19((int)(t1078), (int)(t1077));
    }
    t1083 = (int)(*(int*)((char*)(t1002) + 348));
    *(int*)((char*)(t1083) + 80) &= (int)(-17);
    return;
}

