// 0x006661d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00665d30/s00665d30.cpp, src/game/SPEditors/SPUIFeedListCategory.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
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
struct il2c_vc9 {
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
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc12 {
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

extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01400244[];
extern "C" unsigned char g_01527554[];
struct C_0041e920 { int FUN_0041e920(); };
extern "C" void __cdecl FUN_00665d30(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd30(...);
extern "C" int __cdecl FUN_0067de30(...);
struct C_00810000 { int FUN_00810000(); };
struct C_00810090 { void FUN_00810090(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" unsigned char __fastcall FUN_006661d0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1001;
    int t1005;
    int t1007;
    int t1010;
    int t1016;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1046;
    int t1048;
    int t1052;
    int t1053;
    int t1056;
    int t1062;
    int t1066;
    int t1067;
    int t1071;
    int t1073;
    int t1076;
    int t1079;
    int t1080;
    int t1081;
    int t1084;
    int t1085;
    bool t1091;
    int t1093;
    int t1096;
    int t1097;
    int t1100;
    int t1101;
    int t1104;
    int t1110;
    int t1114;
    int t1115;
    int v_l12[3];
    int t1116;
    int t1120;
    int t1121;
    int t1125;
    int t1129;
    int t1133;
    int t1137;
    unsigned char t1145;
    t1001 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1005) + 104));
    if (t1001 != t1007) {
        _ReadWriteBarrier();
        if (t1001 != (int)0) {
            t1010 = (int)(t1001);
            ((il2c_vc0*)(t1010))->s0();
        }
        *(int*)((char*)(t1005) + 104) = (int)(t1001);
        if (t1007 != (int)0) {
            t1016 = (int)(t1007);
            ((il2c_vc1*)(t1016))->s1();
        }
    }
    t1020 = (int)(*(int*)((char*)(t1005) + 108));
    t1021 = (int)((int)(a8));
    if (t1021 != t1020) {
        if (t1021 != (int)0) {
            t1024 = (int)(t1021);
            ((il2c_vc2*)(t1024))->s0();
        }
        *(int*)((char*)(t1005) + 108) = (int)(t1021);
        if (t1020 != (int)0) {
            t1030 = (int)(t1020);
            ((il2c_vc3*)(t1030))->s1();
        }
    }
    t1034 = (int)FUN_0067de30();
    t1037 = (int)(*(int*)((char*)(t1005) + 184));
    t1038 = (int)(t1005 + (int)184);
    t1039 = (int)(t1034);
    if (t1037 != (int)0) {
        *(int*)((char*)(t1038)) = (int)((int)0);
        ((il2c_vc4*)(t1037))->s1();
    }
    t1046 = (int)((int)(a12));
    t1048 = (int)(t1039);
    ((il2c_vc5*)(t1048))->s11((int)(t1046), (int)((int)112427585), (int)(t1038));
    *(int*)((char*)(t1005) + 180) = (int)(t1046);
    int* lq1 = (int*)((char*)(t1005) + 96);
    t1052 = (int)(*lq1);
    t1053 = (int)((int)(a16));
    if (t1053 != t1052) {
        if (t1053 != (int)0) {
            t1056 = (int)(t1053);
            ((il2c_vc6*)(t1056))->s0();
        }
        *(int*)((char*)(t1005) + 96) = (int)(t1053);
        if (t1052 != (int)0) {
            t1062 = (int)(t1052);
            ((il2c_vc7*)(t1062))->s1();
        }
    }
    t1066 = (int)((int)1);
    *(unsigned char*)((char*)(t1005) + 20) = (unsigned char)((unsigned char)(t1066));
    *(unsigned char*)((char*)(t1005) + 21) = (unsigned char)((unsigned char)(t1066));
    t1067 = (int)FUN_0067dd30();
    t1071 = (int)(t1067);
    t1073 = (int)((il2c_vc8*)(t1071))->s12((int)((int)98466634));
    if (t1073 == t1066) {
        t1076 = (int)(*(int*)((char*)(t1038)));
        if (t1076 != (int)0) {
            t1079 = (int)((int)&a4);
            t1080 = (int)(t1076);
            t1081 = (int)((il2c_vc9*)(t1080))->s9((int)((int)104429971), (int)(t1079));
            if ((unsigned char)(t1081) != (unsigned char)0) {
                t1084 = (int)((int)(a4));
                if ((unsigned short)*(unsigned short*)((char*)(t1084) + 18) == (unsigned short)(t1066)) {
                    t1085 = (int)((C_0041e920*)(t1084))->FUN_0041e920();
                    if ((unsigned char)*(unsigned char*)((char*)(t1085)) == (unsigned char)0) {
                        t1091 = false;
                        return (unsigned char)(t1091);
                    }
                }
            }
        }
    }
    t1093 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013fa29c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1093 != (int)0) {
        t1096 = (int)(t1093);
        t1097 = (int)((C_00810000*)(t1096))->FUN_00810000();
        t1100 = (int)(t1097);
    } else {
        t1100 = (int)((int)0);
    }
    t1101 = (int)(*(int*)((char*)(t1005) + 100));
    if (t1100 != t1101) {
        if (t1100 != (int)0) {
            t1104 = (int)(t1100);
            ((il2c_vc10*)(t1104))->s1();
        }
        *(int*)((char*)(t1005) + 100) = (int)(t1100);
        if (t1101 != (int)0) {
            t1110 = (int)(t1101);
            ((il2c_vc11*)(t1110))->s2();
        }
    }
    t1114 = (int)((int)(*(int*)g_01527554));
    t1115 = (int)((int)&v_l12);
    t1116 = (int)(*(int*)((char*)(t1005) + 100));
    (*(int*)&v_l12[0]) = (int)((int)1517419385);
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[2]) = (int)(t1114);
    ((C_008120d0*)(t1116))->FUN_008120d0((unsigned int)(t1115), (unsigned int)(t1066), (unsigned int)((int)95787258));
    t1120 = (int)(*(int*)((char*)(t1005) + 104));
    t1121 = (int)(*(int*)((char*)(t1005) + 100));
    ((C_008121b0*)(t1121))->FUN_008121b0((unsigned int)(t1120), (unsigned int)(t1066), (unsigned int)((int)95787258));
    t1125 = (int)(*(int*)((char*)(t1005) + 100));
    ((C_00810090*)(t1125))->FUN_00810090((unsigned int)((int)&FUN_00665d30), (unsigned int)(t1005));
    t1129 = (int)(*(int*)((char*)(t1005) + 100));
    FUN_00665d30((unsigned int)(t1005), (unsigned int)(t1129), (unsigned int)(t1066));
    t1133 = (int)FUN_0067dcc0();
    *(int*)((char*)(t1005) + 188) = (int)(t1133);
    *(int*)((char*)(t1005) + 192) = (int)(t1005);
    *(int*)((char*)(t1005) + 196) = (int)((int)g_01400244);
    *(int*)((char*)(t1005) + 200) = (int)(t1066);
    *(int*)((char*)(t1005) + 204) = (int)((int)0);
    if (t1133 != (int)0) {
        t1137 = (int)(t1133);
        ((il2c_vc12*)(t1137))->s9((int)(t1005), (int)((int)(-1277870187)));
    }
    t1145 = (unsigned char)((unsigned char)(t1066));
    return (unsigned char)(t1145);
}
