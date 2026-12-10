// 0x00c45f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c45860/s00c45860.cpp, src/game/SPGonzago/SPMission.cpp.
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
    virtual int s9(int, int);
};

struct C_0041e920 { int FUN_0041e920(); };
struct C_00ae93f0 { int FUN_00ae93f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00aea7f0 { void FUN_00aea7f0(unsigned int); };
struct C_00aeb7a0 { int FUN_00aeb7a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00c451e0 { int FUN_00c451e0(); };
struct C_00ce6950 { int FUN_00ce6950(); };

extern "C" void __fastcall FUN_00c45f90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int v_l4;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1032;
    int t1033;
    int t1039;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1060;
    int t1061;
    int t1067;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1086;
    int t1087;
    int t1093;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 384));
    if (t1003 != (int)0) {
        t1006 = (int)((int)&v_l4);
        t1007 = (int)((il2c_vc0*)(t1003))->s9((int)((int)89721158), (int)(t1006));
        if ((unsigned char)(t1007) != (unsigned char)0) {
            t1010 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1010) + 18) == (unsigned short)1) {
                t1011 = (int)((C_0041e920*)(t1010))->FUN_0041e920();
                if ((unsigned char)*(unsigned char*)((char*)(t1011)) == (unsigned char)0) {
                    return;
                }
            }
        }
    }
    t1015 = (int)(t1002);
    t1016 = (int)((C_00c451e0*)(t1015))->FUN_00c451e0();
    if (t1016 != (int)0) {
        t1019 = (int)(t1002);
        t1020 = (int)((C_00c451e0*)(t1019))->FUN_00c451e0();
        t1023 = (int)(*(int*)((char*)(t1020) + 132));
    } else {
        t1023 = (int)((int)(-1));
    }
    t1024 = (int)(*(int*)((char*)(t1002) + 156));
    t1025 = (int)(*(int*)((char*)(t1024) + 316));
    t1033 = (int)((C_00ae93f0*)(((int)FUN_00b3d4a0())))->FUN_00ae93f0((unsigned int)(t1023), (unsigned int)(((C_00ce6950*)(t1025))->FUN_00ce6950()), (unsigned int)((int)0), (unsigned int)((int)(-923011113)), (unsigned int)((int)811223574));
    if (t1033 != (int)0) {
        ((C_00aea7f0*)(((int)FUN_00b3d4a0())))->FUN_00aea7f0((unsigned int)(t1033));
    }
    t1043 = (int)(t1002);
    t1044 = (int)((C_00c451e0*)(t1043))->FUN_00c451e0();
    if (t1044 != (int)0) {
        t1047 = (int)(t1002);
        t1048 = (int)((C_00c451e0*)(t1047))->FUN_00c451e0();
        t1051 = (int)(*(int*)((char*)(t1048) + 132));
    } else {
        t1051 = (int)((int)(-1));
    }
    t1052 = (int)(*(int*)((char*)(t1002) + 156));
    t1053 = (int)(*(int*)((char*)(t1052) + 316));
    t1061 = (int)((C_00ae93f0*)(((int)FUN_00b3d4a0())))->FUN_00ae93f0((unsigned int)(t1051), (unsigned int)(((C_00ce6950*)(t1053))->FUN_00ce6950()), (unsigned int)((int)0), (unsigned int)((int)(-923011113)), (unsigned int)((int)(-1484179171)));
    if (t1061 != (int)0) {
        ((C_00aea7f0*)(((int)FUN_00b3d4a0())))->FUN_00aea7f0((unsigned int)(t1061));
    }
    t1071 = (int)(t1002);
    t1072 = (int)((C_00c451e0*)(t1071))->FUN_00c451e0();
    if (t1072 != (int)0) {
        t1075 = (int)(t1002);
        t1076 = (int)((C_00c451e0*)(t1075))->FUN_00c451e0();
        t1079 = (int)(*(int*)((char*)(t1076) + 132));
    } else {
        t1079 = (int)((int)(-1));
    }
    t1080 = (int)((unsigned char)(a4));
    t1081 = (int)(*(int*)((char*)(t1002) + 156));
    t1082 = (int)(*(int*)((char*)(t1081) + 316));
    t1086 = (int)(((int)(t1080) != (int)((int)0)) ? (int)((int)811223574) : (int)((int)(-1484179171)));
    t1011 = (int)((C_00aeb7a0*)(((int)FUN_00b3d4a0())))->FUN_00aeb7a0((unsigned int)(t1079), (unsigned int)(((C_00ce6950*)(t1082))->FUN_00ce6950()), (unsigned int)((int)(-923011113)), (unsigned int)(t1086), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)300000));
    return;
}

