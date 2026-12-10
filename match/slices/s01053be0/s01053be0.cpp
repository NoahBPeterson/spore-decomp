// 0x01053be0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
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
    virtual int s11();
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
    virtual int s9(int, int, int);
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
    virtual int s9(int, int, int);
};

struct C_00a1ad60 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b815a0 { int FUN_00b815a0(unsigned int, unsigned int); };
struct C_00b81720 { int FUN_00b81720(unsigned int); };
struct C_00b81780 { int FUN_00b81780(unsigned int, unsigned int, float, float); };
extern "C" int __cdecl FUN_00ffbe50(...);

extern "C" int __fastcall FUN_01053be0(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    float t1015;
    int t1017;
    int t1018;
    int t1020;
    float t1023;
    int v_l24[3];
    float t1024;
    float t1025;
    int t1026;
    int t1029;
    int t1030;
    int v_l12[3];
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1044;
    int t1049;
    int t1052;
    int t1053;
    int t1054;
    int t1056;
    int t1059;
    int t1060;
    int t1063;
    int t1068;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1077;
    int t1078;
    int t1081;
    int t1086;
    int t1089;
    int t1090;
    int t1091;
    int t1093;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00ffbe50();
    t1009 = (int)(t1006);
    t1010 = (int)((C_00a1ad60*)(t1009))->FUN_00a1ad60();
    t1015 = (float)((float)0);
    *(float*)((char*)((int)(a4))) = (float)(t1015);
    *(float*)((char*)((int)(a4)) + 4) = (float)(t1015);
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1015);
    if (t1010 != (int)0) {
        t1017 = (int)(t1010 + (int)52);
        t1018 = (int)(t1017);
        t1020 = (int)((il2c_vc0*)(t1018))->s11();
        t1023 = (float)(*(float*)((char*)(t1020)));
        (*(float*)&v_l24[0]) = (float)(t1023);
        t1024 = (float)(*(float*)((char*)(t1020) + 4));
        (*(float*)&v_l24[1]) = (float)(t1024);
        t1025 = (float)(*(float*)((char*)(t1020) + 8));
        (*(float*)&v_l24[2]) = (float)(t1025);
        t1026 = (int)FUN_00b3d350();
        if (t1026 != (int)0) {
            t1029 = (int)((int)&v_l24);
            t1030 = (int)((int)&v_l12);
            t1035 = (int)((C_00b815a0*)((int)FUN_00b3d350()))->FUN_00b815a0((unsigned int)(t1030), (unsigned int)(t1029));
            t1038 = (int)(*(int*)((char*)(t1035)));
            *(int*)((char*)((int)(a4))) = (int)(t1038);
            t1039 = (int)(*(int*)((char*)(t1035) + 4));
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1039);
            t1040 = (int)(*(int*)((char*)(t1035) + 8));
            *(int*)((char*)((int)(a4)) + 8) = (int)(t1040);
        }
    } else {
        t1041 = (int)FUN_00b3d350();
        if (t1041 != (int)0) {
            t1044 = (int)((int)&v_l12);
            t1049 = (int)((C_00b81720*)((int)FUN_00b3d350()))->FUN_00b81720((unsigned int)(t1044));
            t1052 = (int)(*(int*)((char*)(t1049)));
            *(int*)((char*)((int)(a4))) = (int)(t1052);
            t1053 = (int)(*(int*)((char*)(t1049) + 4));
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1053);
            t1054 = (int)(*(int*)((char*)(t1049) + 8));
            *(int*)((char*)((int)(a4)) + 8) = (int)(t1054);
        }
    }
    t1056 = (int)((int)0);
    for (;;) {
        t1059 = (int)(t1005);
        t1056 = (int)(t1056 + (int)1);
        t1060 = (int)((il2c_vc1*)(t1059))->s9((int)((int)(a8)), (int)((int)(a4)), (int)((int)1));
        if ((unsigned char)(t1060) == (unsigned char)0) {
            t1063 = (int)((int)&v_l12);
            t1068 = (int)((C_00b81780*)((int)FUN_00b3d350()))->FUN_00b81780((unsigned int)(t1063), (unsigned int)((int)(a4)), (float)((float)(50.0f)), (float)((float)(200.0f)));
            t1071 = (int)(*(int*)((char*)(t1068)));
            *(int*)((char*)((int)(a4))) = (int)(t1071);
            t1072 = (int)(*(int*)((char*)(t1068) + 4));
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1072);
            t1073 = (int)(*(int*)((char*)(t1068) + 8));
            *(int*)((char*)((int)(a4)) + 8) = (int)(t1073);
            if (t1056 < (int)1000) {
                continue;
            }
            t1056 = (int)(t1056 + (int)1);
        }
        break;
    }
    if (t1056 > (int)1000) {
        t1074 = (int)((int)0);
        for (;;) {
            t1077 = (int)(t1005);
            t1074 = (int)(t1074 + (int)1);
            t1078 = (int)((il2c_vc2*)(t1077))->s9((int)((int)(a8)), (int)((int)(a4)), (int)((int)1));
            if ((unsigned char)(t1078) == (unsigned char)0) {
                t1081 = (int)((int)&v_l12);
                t1086 = (int)((C_00b81720*)((int)FUN_00b3d350()))->FUN_00b81720((unsigned int)(t1081));
                t1089 = (int)(*(int*)((char*)(t1086)));
                *(int*)((char*)((int)(a4))) = (int)(t1089);
                t1090 = (int)(*(int*)((char*)(t1086) + 4));
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1090);
                t1091 = (int)(*(int*)((char*)(t1086) + 8));
                *(int*)((char*)((int)(a4)) + 8) = (int)(t1091);
                if (t1074 < (int)1000) {
                    continue;
                }
            }
            break;
        }
    }
    t1093 = (int)((int)(a4));
    return (int)(t1093);
}
