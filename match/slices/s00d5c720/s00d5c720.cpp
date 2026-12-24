// 0x00d5c720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d5bfa0/s00d5bfa0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
struct il2c_fr0 {
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24[3];
    int v_l12[3];
};
extern "C" void __cdecl FUN_018eb4b7(...);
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
    virtual int s19();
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
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00401090(...);
struct C_004df420 { int FUN_004df420(); };
struct C_00ad11f0 { int FUN_00ad11f0(unsigned int); };
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00b3d480 { int FUN_00b3d480(); };
struct C_00bd9bf0 { int FUN_00bd9bf0(); };
struct C_00bd9e40 { int FUN_00bd9e40(); };
extern "C" void __cdecl FUN_00d57800(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float);
extern "C" void __cdecl FUN_00d588a0(...);

extern "C" void __fastcall FUN_00d5c720(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1021;
    int t1024;
    int t1027;
    int t1028;
    float t1031;
    int t1032;
    int t1033;
    float t1034;
    int t1035;
    float t1036;
    int t1040;
    int t1043;
    int t1044;
    float t1047;
    float t1048;
    float t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    int t1059;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1071;
    int t1075;
    int t1076;
    int t1079;
    int t1083;
    int t1084;
    int t1088;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 2805) == (unsigned char)0) {
        t1006 = (int)((C_00b3d480*)((int)(self)))->FUN_00b3d480();
        t1009 = (int)(*(int*)((char*)(t1002) + 2800));
        (*(int*)&fr0.v_l24[1]) = (int)(t1006);
        t1010 = (int)((C_00bd9e40*)(t1009))->FUN_00bd9e40();
        t1013 = (int)(*(int*)((char*)(t1002) + 2800));
        t1014 = (int)(t1010);
        fr0.v_l40 = (int)(t1014);
        t1015 = (int)((C_00bd9bf0*)(t1013))->FUN_00bd9bf0();
        t1019 = (int)(t1015);
        t1021 = (int)((il2c_vc0*)(t1019))->s19();
        (*(int*)&fr0.v_l24[2]) = (int)(t1021);
        if (t1014 == (int)0) {
            t1024 = (int)FUN_00401090();
            t1027 = (int)(t1024);
            t1028 = (int)((C_004df420*)(t1027))->FUN_004df420();
            fr0.v_l40 = (int)(t1028);
            t1014 = (int)(t1028);
        }
        t1031 = (float)((float)(1.5f));
        t1032 = (int)((int)&fr0.v_l36);
        t1033 = (int)((int)&fr0.v_l32);
        *(float*)&(fr0.v_l36) = (float)(t1031);
        t1034 = (float)((float)(0.2f));
        t1035 = (int)((int)&fr0.v_l28);
        *(float*)&(fr0.v_l32) = (float)(t1034);
        t1036 = (float)((float)(1.0f));
        *(float*)&(fr0.v_l28) = (float)(t1036);
        FUN_00d588a0((unsigned int)(t1014), (unsigned int)(t1035), (unsigned int)(t1033), (unsigned int)(t1032));
        t1040 = (int)(*(int*)((char*)(t1002) + 2800));
        t1043 = (int)(t1040 + (int)288);
        t1044 = (int)((il2c_vc1*)(t1043))->s11();
        t1047 = (float)(*(float*)((char*)(t1044)));
        (*(float*)&fr0.v_l12[0]) = (float)(t1047);
        t1048 = (float)(*(float*)((char*)(t1044) + 4));
        (*(float*)&fr0.v_l12[1]) = (float)(t1048);
        t1049 = (float)(*(float*)((char*)(t1044) + 8));
        (*(float*)&fr0.v_l12[2]) = (float)(t1049);
        t1050 = (int)((int)0);
        t1051 = (int)(t1002 + (int)2684);
        do {
            t1052 = (int)((*(int*)&fr0.v_l24[1]));
            t1053 = (int)((C_00ad11f0*)(t1052))->FUN_00ad11f0((unsigned int)((int)&FUN_018eb4b7));
            if (t1053 != (int)0) {
                t1057 = (int)(t1053);
                t1059 = (int)((il2c_vc2*)(t1057))->s3((int)((int)1326933570));
                t1062 = (int)(t1059);
                if (t1062 != (int)0) {
                    t1063 = (int)((*(int*)&fr0.v_l24[2]));
                    t1064 = (int)(fr0.v_l40);
                    t1065 = (int)((int)&fr0.v_l12);
                    FUN_00d57800((unsigned int)(t1062), (unsigned int)(t1002), (unsigned int)(t1064), (unsigned int)(t1063), (unsigned int)(t1050), (unsigned int)(t1065), (float)((*(float*)&fr0.v_l28)), (float)((*(float*)&fr0.v_l32)), (float)((*(float*)&fr0.v_l36)));
                    t1071 = (int)(t1062);
                    il2c_vc3* __restrict rq1 = (il2c_vc3*)(t1062);
                    (*(int*)&fr0.v_l24[0]) = (int)(t1062);
                    rq1->s0();
                    t1075 = (int)(*(int*)((char*)(t1051)));
                    if ((unsigned int)(t1075) < (unsigned int)*(int*)((char*)(t1051) + 4)) {
                        t1076 = (int)(t1075 + (int)4);
                        *(int*)((char*)(t1051)) = (int)(t1076);
                        if (t1075 != (int)0) {
                            *(int*)((char*)(t1075)) = (int)(t1062);
                            t1079 = (int)(t1062);
                            ((il2c_vc4*)(t1079))->s0();
                        }
                    } else {
                        t1083 = (int)((int)&fr0.v_l24);
                        t1084 = (int)(t1051 + (int)(-4));
                        ((C_00aea5d0*)(t1084))->FUN_00aea5d0((unsigned int)(t1075), (unsigned int)(t1083));
                    }
                    t1088 = (int)((*(int*)&fr0.v_l24[0]));
                    if (t1088 != (int)0) {
                        ((il2c_vc5*)(t1088))->s1();
                    }
                }
            }
            t1050 = (int)(t1050 + (int)1);
            t1051 = (int)(t1051 + (int)20);
        } while (t1050 < (int)4);
        *(unsigned char*)((char*)(t1002) + 2805) = (unsigned char)((int)1);
    }
    return;
}
