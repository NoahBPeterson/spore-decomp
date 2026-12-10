// 0x00e362f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e36150/s00e36150.cpp, src/game/SPGonzago/_at_00e30000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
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
    virtual int s13();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(float, float);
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
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(float, float);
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
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067cad0(...);
struct C_007c3f70 { void FUN_007c3f70(); };
struct C_007c4000 { int FUN_007c4000(); };
struct C_007c4be0 { void FUN_007c4be0(unsigned int, unsigned int); };
struct C_007c4dd0 { void FUN_007c4dd0(unsigned int); };

struct il2c_Vf { float x, y, z, w; };
extern "C" void __fastcall FUN_00e362f0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int t1008;
    int v_l372[93];
    int t1009;
    int t1013;
    int t1017;
    int t1018;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1037;
    int t1038;
    float t1041;
    il2c_Vf il2c_v0;
    float t1044;
    float t1045;
    float t1046;
    int t1047;
    int t1048;
    float t1052;
    float t1053;
    float t1056;
    float t1057;
    int t1058;
    int t1064;
    int t1068;
    int v_l388[4];
    int t1069;
    int t1075;
    int t1078;
    float t1082;
    float t1083;
    float t1086;
    float t1087;
    int t1088;
    int t1094;
    int t1100;
    int t1106;
    int t1110;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_0067caa0();
    t1008 = (int)((int)&v_l372);
    t1009 = (int)(t1005);
    ((C_007c3f70*)(t1008))->FUN_007c3f70();
    t1013 = (int)((int)&v_l372);
    ((C_007c4dd0*)(t1013))->FUN_007c4dd0((unsigned int)((int)0));
    t1017 = (int)(t1004 + (int)20);
    t1018 = (int)((int)&v_l372);
    ((C_007c4be0*)(t1018))->FUN_007c4be0((unsigned int)(t1017), (unsigned int)((int)1));
    t1024 = (int)(t1009);
    t1025 = (int)((il2c_vc0*)(t1024))->s1();
    t1028 = (int)(t1025);
    if (t1028 != (int)0) {
        t1031 = (int)(t1028);
        ((il2c_vc1*)(t1031))->s0();
    }
    t1037 = (int)(t1028);
    t1038 = (int)((il2c_vc2*)(t1037))->s13();
    t1041 = (float)(*(float*)((char*)(t1038)));
    il2c_v0.x = (float)(t1041);
    t1044 = (float)(*(float*)((char*)(t1038) + 4));
    il2c_v0.y = (float)(t1044);
    t1045 = (float)(*(float*)((char*)(t1038) + 8));
    il2c_v0.z = (float)(t1045);
    t1046 = (float)(*(float*)((char*)(t1038) + 12));
    t1047 = (int)(*(int*)((char*)(t1004) + 12));
    t1048 = (int)(t1009);
    il2c_v0.w = (float)(t1046);
    ((il2c_vc3*)(t1048))->s2((int)(t1047), (int)((int)0));
    t1052 = (float)(*(float*)((char*)(t1004) + 44));
    t1053 = (float)(t1052 - (float)*(float*)((char*)(t1004) + 36));
    t1056 = (float)(*(float*)((char*)(t1004) + 40));
    t1057 = (float)(t1056 - (float)*(float*)((char*)(t1004) + 32));
    t1058 = (int)(t1009);
    ((il2c_vc4*)(t1058))->s3((float)(t1057), (float)(t1053));
    t1064 = (int)(t1009);
    ((il2c_vc5*)(t1064))->s9();
    t1068 = (int)((int)&v_l372);
    (*(int*)&v_l388[0]) = (int)(t1068);
    (*(int*)&v_l388[1]) = (int)((int)0);
    (*(int*)&v_l388[2]) = (int)((int)0);
    (*(int*)&v_l388[3]) = (int)((int)0);
    t1069 = (int)FUN_0067cad0();
    t1075 = (int)((int)&v_l388);
    t1078 = (int)(t1069);
    ((il2c_vc6*)(t1078))->s3((int)((int)(a4)), (int)((int)(a8)), (int)(t1075), (int)((int)(a16)));
    t1082 = (float)(il2c_v0.w);
    t1083 = (float)(t1082 - il2c_v0.y);
    t1086 = (float)(il2c_v0.z);
    t1087 = (float)(t1086 - il2c_v0.x);
    t1088 = (int)(t1009);
    ((il2c_vc7*)(t1088))->s3((float)(t1087), (float)(t1083));
    t1094 = (int)(t1009);
    ((il2c_vc8*)(t1094))->s9();
    t1100 = (int)(t1009);
    ((il2c_vc9*)(t1100))->s2((int)(t1028), (int)((int)0));
    t1106 = (int)(t1028);
    ((il2c_vc10*)(t1106))->s1();
    t1110 = (int)((int)&v_l372);
    ((C_007c4000*)(t1110))->FUN_007c4000();
    return;
}
