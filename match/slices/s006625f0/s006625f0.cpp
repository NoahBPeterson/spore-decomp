// 0x006625f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00661d10/s00661d10.cpp, src/game/SPEditors/SPUIFeedFilter.cpp.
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
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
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
    virtual int s13();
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
    virtual void s11();
    virtual void s12();
    virtual int s13();
};
struct il2c_vc6 {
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
    virtual int s13();
};

extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01526fb4[];
struct C_0065f820 { void FUN_0065f820(unsigned int); };
extern "C" void __cdecl FUN_0065faa0(...);
struct C_00662540 { int FUN_00662540(); };
struct C_00810000 { int FUN_00810000(); };
struct C_00810090 { void FUN_00810090(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_Vf { float x, y, z; };
extern "C" void __fastcall FUN_006625f0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1015;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1037;
    int t1041;
    int t1042;
    int v_l12[3];
    int t1043;
    int t1047;
    int t1048;
    int t1052;
    int t1056;
    int t1060;
    int t1063;
    int t1064;
    int t1068;
    int t1070;
    int t1071;
    int t1072;
    il2c_Vf il2c_v0;
    int t1077;
    int t1080;
    float t1083;
    float t1084;
    int t1085;
    int t1086;
    int t1090;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 104));
    if ((int)(a4) != t1006) {
        if ((int)(a4) != (int)0) {
            t1009 = (int)((int)(a4));
            ((il2c_vc0*)(t1009))->s0();
        }
        *(int*)((char*)(t1004) + 104) = (int)((int)(a4));
        if (t1006 != (int)0) {
            t1015 = (int)(t1006);
            ((il2c_vc1*)(t1015))->s1();
        }
    }
    *(int*)((char*)(t1004) + 20) = (int)((int)(a8));
    *(int*)((char*)(t1004) + 24) = (int)((int)(a8));
    t1020 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013fa29c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1020 != (int)0) {
        t1023 = (int)(t1020);
        t1024 = (int)((C_00810000*)(t1023))->FUN_00810000();
        t1027 = (int)(t1024);
    } else {
        t1027 = (int)((int)0);
    }
    t1028 = (int)(*(int*)((char*)(t1004) + 100));
    if (t1027 != t1028) {
        if (t1027 != (int)0) {
            t1031 = (int)(t1027);
            ((il2c_vc2*)(t1031))->s1();
        }
        *(int*)((char*)(t1004) + 100) = (int)(t1027);
        if (t1028 != (int)0) {
            t1037 = (int)(t1028);
            ((il2c_vc3*)(t1037))->s2();
        }
    }
    t1041 = (int)((int)(*(int*)g_01526fb4));
    t1042 = (int)((int)&v_l12);
    t1043 = (int)(*(int*)((char*)(t1004) + 100));
    (*(int*)&v_l12[0]) = (int)((int)179786755);
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[2]) = (int)(t1041);
    ((C_008120d0*)(t1043))->FUN_008120d0((unsigned int)(t1042), (unsigned int)((int)1), (unsigned int)((int)95787258));
    t1047 = (int)(*(int*)((char*)(t1004) + 104));
    t1048 = (int)(*(int*)((char*)(t1004) + 100));
    ((C_008121b0*)(t1048))->FUN_008121b0((unsigned int)(t1047), (unsigned int)((int)1), (unsigned int)((int)95787258));
    t1052 = (int)(*(int*)((char*)(t1004) + 100));
    ((C_00810090*)(t1052))->FUN_00810090((unsigned int)((int)&FUN_0065faa0), (unsigned int)(t1004));
    t1056 = (int)(*(int*)((char*)(t1004) + 100));
    FUN_0065faa0((unsigned int)(t1004), (unsigned int)(t1056), (unsigned int)((int)1));
    t1060 = (int)(*(int*)((char*)(t1004) + 116));
    if (t1060 != (int)0) {
        t1063 = (int)(t1060);
        t1064 = (int)((il2c_vc4*)(t1063))->s13();
        t1068 = (int)(t1064);
        t1070 = (int)(t1060);
        t1071 = (int)(t1068 + (int)4);
        t1072 = (int)((il2c_vc5*)(t1070))->s13();
        il2c_v0.x = (float)(*(float*)((char*)(t1072)));
        il2c_v0.y = (float)(*(float*)((char*)(t1071)));
        *(float*)((char*)(t1004) + 144) = (float)(il2c_v0.x);
        *(float*)((char*)(t1004) + 148) = (float)(il2c_v0.y);
        _ReadWriteBarrier();
        t1077 = (int)(*(int*)((char*)(t1004) + 116));
        t1080 = (int)((il2c_vc6*)(t1077))->s13();
        t1083 = (float)(*(float*)((char*)(t1080) + 8));
        t1084 = (float)(t1083 - (float)*(float*)((char*)(t1080)));
        *(float*)((char*)(t1004) + 152) = (float)(t1084);
    }
    t1085 = (int)(*(int*)((char*)(t1004) + 120));
    t1086 = (int)(t1004 + (int)216);
    ((C_0065f820*)(t1086))->FUN_0065f820((unsigned int)(t1085));
    t1090 = (int)(t1004);
    ((C_00662540*)(t1090))->FUN_00662540();
    return;
}
