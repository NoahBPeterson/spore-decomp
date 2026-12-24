// 0x00bb28c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bb1bd0/s00bb1bd0.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_004010a0(...);
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_005ecf80 { int FUN_005ecf80(unsigned int, unsigned int); };
struct C_00a16a30 { void FUN_00a16a30(unsigned int); };
struct C_00a16a90 { void FUN_00a16a90(unsigned int); };
extern "C" void __cdecl FUN_00ba61b0(...);
struct C_00ba64a0 { void FUN_00ba64a0(unsigned int, unsigned int, unsigned int); };
struct C_00bb0e90 { int FUN_00bb0e90(unsigned int, unsigned int); };
struct C_00bb9ad0 { void FUN_00bb9ad0(unsigned int); };
struct C_00bb9b90 { void FUN_00bb9b90(unsigned int); };
struct C_00bb9c10 { void FUN_00bb9c10(unsigned int); };
struct C_00bbac80 { void FUN_00bbac80(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00bb28c0 {
    __forceinline void f(int t1030) {
        if (t1030 != (int)this) {
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(t1030))))), (unsigned int)(((int)(*(int*)((char*)(t1030) + 4)))));
        }
    }
};
struct il2c_m2_00bb28c0 {
    __forceinline void f(int t1071) {
        if (t1071 != (int)this) {
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(t1071))))), (unsigned int)(((int)(*(int*)((char*)(t1071) + 4)))));
        }
    }
};

extern "C" void __fastcall FUN_00bb28c0(char* self, int edx_unused, int a4)
{
    float t1000;
    int t1005;
    int t1006;
    int t1007;
    int v_l28[7];
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1015;
    int t1018;
    int t1019;
    int t1024;
    int t1029;
    int t1030;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1054;
    int t1058;
    int t1063;
    int t1064;
    int t1069;
    int t1070;
    int t1071;
    int t1074;
    int t1082;
    int t1083;
    int t1084;
    int t1088;
    int t1094;
    t1000 = -1.0f;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1007 = (int)((int)&v_l28);
    t1008 = (int)((int)0);
    t1009 = (int)(t1005);
    (*(int*)&v_l28[1]) = (int)((int)63);
    (*(int*)&v_l28[2]) = (int)(t1008);
    (*(float*)&v_l28[3]) = t1000;
    (*(float*)&v_l28[4]) = t1000;
    (*(float*)&v_l28[5]) = t1000;
    (*(int*)&v_l28[6]) = (int)(t1008);
    (*(int*)&v_l28[0]) = (int)((int)8177);
    t1010 = (int)((C_00bb0e90*)(t1009))->FUN_00bb0e90((unsigned int)(t1006), (unsigned int)(t1007));
    t1013 = (int)(t1010);
    if (t1013 != t1008) {
        int x4;
        t1015 = (int)FUN_004010a0();
        t1018 = (int)(t1013);
        t1019 = (int)(t1015);
        ((C_00bb9ad0*)(t1018))->FUN_00bb9ad0((unsigned int)(t1008));
        t1024 = (int)(t1013);
        (*(int*)&v_l28[0]) = (int)(t1008);
        (*(int*)&v_l28[1]) = (int)(t1008);
        (*(int*)&v_l28[2]) = (int)(t1008);
        ((C_00bb9b90*)(t1024))->FUN_00bb9b90((unsigned int)(((int)((int)&v_l28))));
        t1029 = (int)(t1019);
        t1030 = (int)((C_005ecf80*)(t1029))->FUN_005ecf80((unsigned int)(((int)((int)&v_l28))), (unsigned int)((int)2091583052));
        ((il2c_m1_00bb28c0*)((int)(t1013 + (int)96)))->f(t1030);
        t1040 = (int)((*(int*)&v_l28[0]));
        t1041 = (int)(((int)((*(int*)&v_l28[2]))) - t1040);
        t1042 = (int)(t1041 & (int)(-2));
        if (t1042 > (int)2) {
            if (t1040 != t1008) {
                FUN_00f47380((unsigned int)(t1040));
            }
        }
        t1046 = (int)(t1013);
        ((C_00a16a30*)(t1046))->FUN_00a16a30((unsigned int)(t1008));
        t1050 = (int)(t1013);
        ((C_00bbac80*)(t1050))->FUN_00bbac80((unsigned int)(t1008), (unsigned int)(t1008));
        t1054 = (int)(t1013);
        ((C_00a16a90*)(t1054))->FUN_00a16a90((unsigned int)((int)(-1)));
        t1058 = (int)(t1013);
        *(unsigned char*)((char*)(t1013) + 172) = (unsigned char)((unsigned char)(t1008));
        ((C_00bb9c10*)(t1058))->FUN_00bb9c10((unsigned int)((int)1));
        t1063 = (int)(((int)(*(unsigned char*)((char*)(t1013) + 172))) << (int)24);
        t1064 = (int)(t1063 + (int)*(int*)((char*)(t1013) + 112));
        *(int*)&(x4) = (int)(t1008);
        FUN_00ba61b0((unsigned int)(t1064), (unsigned int)(((int)((int)&x4))));
        t1069 = (int)((int)&v_l28);
        t1070 = (int)(t1019);
        t1071 = (int)((C_005ecf80*)(t1070))->FUN_005ecf80((unsigned int)(t1069), (unsigned int)((int)132198666));
        t1074 = (int)((int)(x4));
        ((il2c_m2_00bb28c0*)((int)(t1074 + (int)24)))->f(t1071);
        t1082 = (int)((*(int*)&v_l28[0]));
        t1083 = (int)(((int)((*(int*)&v_l28[2]))) - t1082);
        t1084 = (int)(t1083 & (int)(-2));
        if (t1084 > (int)2) {
            if (t1082 != t1008) {
                FUN_00f47380((unsigned int)(t1082));
            }
        }
        char* op1 = (char*)(t1074) + 44;
        *(int*)(op1) = (int)((int)2);
        *(int*)((char*)(t1074) + 40) = (int)((int)1);
        t1088 = (int)(t1005);
        *(volatile int*)((char*)(t1074) + 404) = (int)(t1008);
        ((C_00ba64a0*)(t1088))->FUN_00ba64a0((unsigned int)(t1074), (unsigned int)(t1013), (unsigned int)(t1008));
        *(unsigned char*)((char*)(t1013) + 172) += (unsigned char)1;
        t1094 = (int)(t1074);
        t1010 = (int)((il2c_vc0*)(t1094))->s1();
    }
    return;
}
