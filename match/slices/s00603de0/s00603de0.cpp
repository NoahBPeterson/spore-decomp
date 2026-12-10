// 0x00603de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00603820/s00603820.cpp, src/game/SPEditors/SPUISettings.cpp.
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
    virtual int s12(int);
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
    virtual int s12(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_gm4 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int, unsigned int);

extern "C" unsigned char g_013fa4fc[];
extern "C" unsigned char g_0151d5b4[];
extern "C" unsigned char g_0151d5e8[];
extern "C" unsigned char g_015fd91c[];
struct C_00422eb0 { void FUN_00422eb0(unsigned int); };
struct C_00564a10 { int FUN_00564a10(unsigned int); };
extern "C" int __cdecl FUN_0067dd00(...);
extern "C" int __cdecl FUN_0067dd30(...);
extern "C" int __cdecl FUN_00932e80(...);
struct C_0093db80 { void FUN_0093db80(unsigned int); };

extern "C" void __fastcall FUN_00603de0(char* self, int edx_unused)
{
    int t1004;
    int v_l24;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1019;
    int t1022;
    int t1026;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1041;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int v_l20[5];
    int t1051;
    int t1052;
    int t1057;
    int t1058;
    unsigned char t21;
    int t1062;
    int t1066;
    int t1068;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1081;
    t1004 = (int)((int)(self));
    v_l24 = (int)((int)73494690);
    t1005 = (int)FUN_0067dd30();
    t1008 = (int)(t1005);
    t1009 = (int)((int)&v_l24);
    t1010 = (int)(t1004 + (int)36);
    t1011 = (int)(t1010);
    t1012 = (int)((C_00564a10*)(t1011))->FUN_00564a10((unsigned int)(t1009));
    t1016 = (int)(t1012);
    t1018 = (int)(t1008);
    t1019 = (int)((il2c_vc0*)(t1018))->s12((int)((int)73494690));
    if (t1019 != (int)*(int*)((char*)(t1016))) {
        t1022 = (int)FUN_0067dd00();
        t1026 = (int)(t1022);
        ((il2c_vc1*)(t1026))->s25();
    }
    t1031 = (int)((int)g_0151d5b4);
    while ((int)*(int*)((char*)(t1031)) != (int)73494691 && (t1031 = (int)(t1031 + (int)4), t1031 != (int)g_0151d5e8)) {
    }
    t1032 = (int)(t1031 - (int)g_0151d5b4);
    t1033 = (int)(t1032 >> (int)2);
    t1034 = (int)(t1033);
    if ((unsigned int)(t1034) < (unsigned int)13) {
        t1035 = (int)FUN_0067dd30();
        t1039 = (int)(t1035);
        t1041 = (int)((il2c_vc2*)(t1039))->s12((int)((int)73494691));
        if (t1041 != (int)*(int*)((char*)((t1034)*4) + (int)g_0151d5b4)) {
            t1044 = (int)((int)0);
            t1045 = (int)((int)&v_l24);
            (*(unsigned short*)&v_l20[4]) = (unsigned short)((unsigned short)(t1044));
            t1046 = (int)((int)0);
            t1047 = (int)((int)&v_l20);
            v_l24 = (int)((int)1);
            (*(unsigned short*)((char*)&v_l20[0] + 18)) = (unsigned short)((unsigned short)(t1046));
            ((C_00422eb0*)(t1047))->FUN_00422eb0((unsigned int)(t1045));
            t1051 = (int)((int)(*(int*)g_015fd91c));
            t1052 = (int)FUN_00932e80((unsigned int)((int)g_013fa4fc), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
            t1057 = (int)((int)&v_l20);
            t1058 = (int)(t1051);
            ((il2c_vc3*)(t1058))->s5((int)(t1052), (int)(t1057));
            t21 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l20[4])) & (unsigned char)4);
            if (t21 != (unsigned char)0) {
                t1062 = (int)((int)&v_l20);
                ((C_0093db80*)(t1062))->FUN_0093db80((unsigned int)((int)0));
            }
        }
    }
    t1066 = (int)((int)g_0151d5b4);
    if ((int)(*(int*)g_0151d5b4) != (int)0) {
        do {
            t1068 = (int)FUN_0067dd30();
            t1071 = (int)(t1068);
            t1072 = (int)(*(int*)((char*)(t1071)));
            t1073 = (int)(t1010);
            t1074 = (int)(t1072 + (int)44);
            t1075 = (int)((C_00564a10*)(t1073))->FUN_00564a10((unsigned int)(t1066));
            t1078 = (int)(*(int*)((char*)(t1075)));
            t1079 = (int)(*(int*)((char*)(t1066)));
            t1081 = (int)(t1071);
            (((il2c_gm4*)(t1081))->*(*(il2c_gp4*)&(*(int*)((char*)(t1074)))))((unsigned int)(t1079), (unsigned int)(t1078));
            t1066 = (int)(t1066 + (int)4);
        } while ((int)*(int*)((char*)(t1066)) != (int)0);
    }
    return;
}

