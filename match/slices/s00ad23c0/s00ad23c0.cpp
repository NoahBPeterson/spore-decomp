// 0x00ad23c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ad20e0/s00ad20e0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual int s20();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" unsigned char g_01565d5c[];
extern "C" unsigned char g_01565d60[];
extern "C" int __cdecl FUN_0067dd10(...);
struct C_007c3d30 { void FUN_007c3d30(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00951bf0(...);
struct C_00acb680 { void FUN_00acb680(unsigned int, unsigned int); };
struct C_00ace4e0 { void FUN_00ace4e0(unsigned int); };
struct C_00ace5a0 { void FUN_00ace5a0(unsigned int, unsigned int); };
struct C_00acf4c0 { void FUN_00acf4c0(unsigned int, unsigned int); };
struct C_00ad12a0 { void FUN_00ad12a0(); };
struct C_00d58330 { void FUN_00d58330(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021080(...);

extern "C" void __fastcall FUN_00ad23c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int v_l32[3];
    int t1021;
    int t1025;
    float t1026;
    float t1027;
    int t1028;
    float v_l36;
    float v_l40;
    int t1029;
    int t1030;
    int v_l20[5];
    int t1031;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    float t1040;
    float t1041;
    float t1042;
    int t1048;
    int t1052;
    int t1056;
    int t1060;
    int t1065;
    int t1070;
    int t1074;
    int t1078;
    int t1083;
    int t1088;
    int t1092;
    int t50;
    int t1099;
    int t1103;
    int t1104;
    int t1108;
    int t1115;
    int t46;
    int t1116;
    int t1117;
    int t1118;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_0067dd10();
    t1009 = (int)(t1005);
    t1011 = (int)((il2c_vc0*)(t1009))->s20();
    t1015 = (int)(t1011);
    t1017 = (int)((il2c_vc1*)(t1015))->s7();
    t1020 = (int)((int)&v_l32);
    t1021 = (int)(t1017);
    ((C_007c3d30*)(t1021))->FUN_007c3d30((unsigned int)(t1020), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1025 = (int)(*(int*)((char*)(t1004) + 36));
    t1026 = *(float*)g_01565d5c;
    t1027 = *(float*)g_01565d60;
    t1028 = (int)(t1004 + (int)32);
    v_l36 = t1026;
    v_l40 = t1027;
    if ((unsigned int)(t1025) < (unsigned int)*(int*)((char*)(t1028) + 8)) {
        t1029 = (int)(t1025 + (int)20);
        *(int*)((char*)(t1028) + 4) = (int)(t1029);
    } else {
        t1030 = (int)((int)&v_l20);
        t1031 = (int)(t1028);
        ((C_00acb680*)(t1031))->FUN_00acb680((unsigned int)(t1025), (unsigned int)(t1030));
        t1027 = v_l40;
        t1026 = v_l36;
    }
    t1035 = (int)(*(int*)((char*)(t1004) + 36));
    t1036 = (int)((*(int*)&v_l32[0]));
    t1037 = (int)(t1035 - (int)20);
    *(int*)((char*)(t1037)) = (int)(t1036);
    _ReadWriteBarrier();
    t1038 = (int)((*(int*)&v_l32[1]));
    *(int*)((char*)(t1037) + 4) = (int)(t1038);
    _ReadWriteBarrier();
    t1039 = (int)((*(int*)&v_l32[2]));
    t1040 = t1026;
    t1041 = t1040 * t1026;
    t1042 = t1027;
    *(int*)((char*)(t1037) + 8) = (int)(t1039);
    *(float*)((char*)(t1037) + 12) = t1041;
    *(float*)((char*)(t1037) + 16) = (t1042 * t1027);
    switch ((unsigned int)((int)(a4))) {
      default:
        t1048 = (int)FUN_01021080();
        do {
            if (t1048 == (int)0) {
                t1052 = (int)(t1004);
                ((C_00ace4e0*)(t1052))->FUN_00ace4e0((unsigned int)((int)(a12)));
                t1056 = (int)(*(int*)((char*)(t1004) + 188));
                if (t1056 != (int)0) {
                    ((C_00d58330*)(t1056))->FUN_00d58330((unsigned int)((int)(a12)), (unsigned int)((int)0));
                }
                t1060 = (int)(t1004);
                ((C_00ad12a0*)(t1060))->FUN_00ad12a0();
                t1065 = (int)(t1004);
                ((C_00acf4c0*)(t1065))->FUN_00acf4c0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
                break;
              case 23415812:
                t1070 = (int)(t1004);
                ((C_00ace4e0*)(t1070))->FUN_00ace4e0((unsigned int)((int)(a12)));
                t1074 = (int)(*(int*)((char*)(t1004) + 188));
                if (t1074 != (int)0) {
                    ((C_00d58330*)(t1074))->FUN_00d58330((unsigned int)((int)(a12)), (unsigned int)((int)0));
                }
                t1078 = (int)(t1004);
                ((C_00ad12a0*)(t1078))->FUN_00ad12a0();
                t1083 = (int)(t1004);
                ((C_00acf4c0*)(t1083))->FUN_00acf4c0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
                break;
              case 23415810:
                t1088 = (int)(t1004);
                ((C_00ace4e0*)(t1088))->FUN_00ace4e0((unsigned int)((int)(a12)));
                t1092 = (int)(t1004);
                ((C_00ad12a0*)(t1092))->FUN_00ad12a0();
                t50 = (int)(t1004);
                ((C_00ace5a0*)(t50))->FUN_00ace5a0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
                break;
              case 23415809:
                t1099 = (int)(t1004);
                ((C_00ace5a0*)(t1099))->FUN_00ace5a0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
            }
        } while (0);
        t1103 = (int)(*(int*)((char*)(t1028)));
        t1104 = (int)(*(int*)((char*)(t1028) + 4));
        FUN_00951bf0((unsigned int)(t1104), (unsigned int)(t1104), (unsigned int)(t1103));
        t1108 = (int)(t1104 - t1103);
        t1115 = (int)(t1108 / (int)(-20));
        t46 = (int)(t1115 * (int)4);
        t1116 = (int)(t1115 + t46);
        t1117 = (int)(t1116 + t1116);
        t1118 = (int)(t1117 + t1117);
        *(int*)((char*)(t1028) + 4) += t1118;
        return;
    }
}
