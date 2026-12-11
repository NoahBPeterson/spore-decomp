// 0x00e06220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e06220/s00e06220.cpp, src/game/SPGonzago/SPUIGlobalUICiv.cpp.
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
    virtual int s10();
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
    virtual void s31(int, unsigned char);
};

extern "C" int __cdecl FUN_00922bf0(...);
struct C_00ae9390 { int FUN_00ae9390(); };
struct C_00b25fb0 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
extern "C" int __cdecl FUN_00befd30(...);
struct C_00bf01e0 { int FUN_00bf01e0(); };
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };
struct C_00e04560 { void FUN_00e04560(unsigned int); };
struct C_00e04aa0 { void FUN_00e04aa0(); };
struct C_00e04d10 { void FUN_00e04d10(unsigned int, unsigned int); };
struct C_00e05ab0 { int FUN_00e05ab0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00e060c0 { void FUN_00e060c0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e06220(char* self, int edx_unused, int a4)
{
    int v_l12;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    unsigned char t1014;
    int v_l8[2];
    int t1015;
    int t4;
    int t1017;
    int t1018;
    int t1021;
    int t1024;
    int t1025;
    unsigned char t1028;
    unsigned char t1031;
    int t1033;
    int t1038;
    int t1042;
    int t1043;
    int t1045;
    int t1050;
    int t1055;
    int t1060;
    int t1065;
    int t1069;
    int t1073;
    int t1076;
    int t1077;
    int t1080;
    int t1081;
    int t1082;
    int t1085;
    int t1086;
    int t1087;
    int t1090;
    int t1094;
    int t1095;
    int t1098;
    t1006 = (int)((int)(self));
    *(float*)((char*)(t1006) + 188) = (float)((((unsigned int)(a4)) + (float)*(float*)((char*)(t1006) + 188)));
    t1007 = (int)FUN_00b3d4a0();
    t1010 = (int)(t1007);
    t1011 = (int)((C_00ae9390*)(t1010))->FUN_00ae9390();
    t1014 = (unsigned char)((unsigned char)(t1011));
    *(unsigned char*)&(v_l12) = (unsigned char)(t1014);
    (*(int*)&v_l8[0]) = (int)((int)104591740);
    (*(int*)&v_l8[1]) = (int)((int)104591741);
    t1015 = (int)((int)0);
    do {
        t4 = (int)((int)&v_l8);
        t1017 = (int)(t1006);
        t1018 = (int)((C_00e012b0*)(t1017))->FUN_00e012b0((unsigned int)(((int)(*(int*)((char*)(t4) + (t1015)*4)))));
        t1021 = (int)(t1018);
        if (t1021 != (int)0) {
            t1024 = (int)(t1021);
            t1025 = (int)((il2c_vc0*)(t1024))->s10();
            t1028 = (unsigned char)((unsigned char)(t1025) & (unsigned char)1);
            if (t1028 != t1014) {
                t1031 = (unsigned char)((int)(t1028) == (int)((int)0));
                t1033 = (int)(t1021);
                ((il2c_vc1*)(t1033))->s31((int)((int)1), (unsigned char)(t1031));
            }
        }
        t1015 = (int)(t1015 + (int)1);
    } while (t1015 < (int)2);
    if (t1014 != (unsigned char)*(unsigned char*)((char*)(t1006) + 137)) {
        t1038 = (int)(t1006);
        ((C_00e04560*)(t1038))->FUN_00e04560((unsigned int)(((int)(v_l12))));
    }
    *(unsigned char*)((char*)(t1006) + 137) = (unsigned char)(t1014);
    t1042 = (int)((int)0);
    t1043 = (int)(t1006 + (int)148);
    do {
        if ((unsigned char)*(unsigned char*)((char*)(t1043) - 4) != (unsigned char)0) {
            if ((int)*(int*)((char*)(t1043)) != (int)0) {
                t1045 = (int)(t1006);
                ((C_00e04d10*)(t1045))->FUN_00e04d10((unsigned int)((int)(a4)), (unsigned int)(t1042));
            }
        }
        t1042 = (int)(t1042 + (int)1);
        t1043 = (int)(t1043 + (int)12);
    } while ((unsigned int)(t1042) < (unsigned int)4);
    t1050 = (int)(t1006);
    ((C_00e060c0*)(t1050))->FUN_00e060c0((unsigned int)((int)94722832), (unsigned int)(((int)(t1006 + (int)200))), (unsigned int)((int)0));
    t1055 = (int)(t1006);
    ((C_00e060c0*)(t1055))->FUN_00e060c0((unsigned int)((int)94722848), (unsigned int)(((int)(t1006 + (int)204))), (unsigned int)((int)1));
    t1060 = (int)(t1006);
    ((C_00e060c0*)(t1060))->FUN_00e060c0((unsigned int)((int)94722864), (unsigned int)(((int)(t1006 + (int)208))), (unsigned int)((int)2));
    t1065 = (int)(t1006);
    ((C_00e060c0*)(t1065))->FUN_00e060c0((unsigned int)((int)94722880), (unsigned int)(((int)(t1006 + (int)212))), (unsigned int)((int)3));
    t1069 = (int)(t1006);
    ((C_00e04aa0*)(t1069))->FUN_00e04aa0();
    t1073 = (int)FUN_00b3d300();
    t1076 = (int)(t1073);
    t1077 = (int)((C_00b25fb0*)(t1076))->FUN_00b25fb0();
    t1080 = (int)(t1077);
    if (t1080 != (int)0) {
        t1081 = (int)(t1080);
        t1082 = (int)((C_00bf01e0*)(t1081))->FUN_00bf01e0();
        t1085 = (int)(t1082);
        if ((int)*(int*)((char*)(t1080) + 664) >= (int)3) {
            t1086 = (int)((int)0);
        } else {
            t1087 = (int)FUN_00922bf0();
            t1086 = (int)(t1087 - t1085);
        }
        t1090 = (int)(t1006);
        ((C_00e05ab0*)(t1090))->FUN_00e05ab0((unsigned int)((int)105109683), (unsigned int)((int)80397253), (unsigned int)((int)105115063), (unsigned int)(t1086));
        if ((int)*(int*)((char*)(t1080) + 664) >= (int)4) {
            t1094 = (int)((int)0);
        } else {
            t1095 = (int)FUN_00befd30();
            t1094 = (int)(t1095 - t1085);
        }
        t1098 = (int)(t1006);
        t1077 = (int)((C_00e05ab0*)(t1098))->FUN_00e05ab0((unsigned int)((int)105109722), (unsigned int)((int)(-193190003)), (unsigned int)((int)105115070), (unsigned int)(t1094));
    }
    return;
}
