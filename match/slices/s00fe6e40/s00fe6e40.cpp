// 0x00fe6e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fe68a0/s00fe68a0.cpp, src/game/SPGonzago/SPCachedEventData.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0 {
    int v_l16;
    int v_l12;
    int v_l8[2];
};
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
    virtual void s9(int, int);
};

extern "C" unsigned char g_016da84c[];
extern "C" unsigned char g_016da858[];
extern "C" unsigned char g_016dc798[];
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00a17a70 { void FUN_00a17a70(unsigned int, unsigned int, unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" void __cdecl FUN_00b3d2a0(...);
struct C_00b962d0 { void FUN_00b962d0(unsigned int); };
struct C_00c344f0 { void FUN_00c344f0(unsigned int, unsigned int); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };
struct C_00fe6ad0 { int FUN_00fe6ad0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" void __fastcall FUN_00fe6e40(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1071;
    int t1072;
    int t1076;
    int t1077;
    int t1078;
    il2c_fr0 fr0;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_01021300();
    t1008 = (int)(t1005);
    t1009 = (int)((int)0);
    if (t1008 != t1009) {
        t1010 = (int)(*(int*)((char*)(t1004) + 48));
        t1013 = (int)(t1004 + (int)44);
        t1011 = (int)(*(int*)((char*)(t1013)));
        t1014 = (int)(t1013);
        ((C_00e25bd0*)(t1014))->FUN_00e25bd0((unsigned int)(t1011), (unsigned int)(t1010));
        t1018 = (int)(t1008);
        ((C_00c344f0*)(t1018))->FUN_00c344f0((unsigned int)(t1013), (unsigned int)(t1009));
        t1023 = (int)(t1004 + (int)172);
        t1022 = (int)(*(int*)((char*)(t1023) + 12));
        t1024 = (int)(t1023);
        ((C_009a9600*)(t1024))->FUN_009a9600((unsigned int)(t1022));
        t1028 = (int)(t1023 + (int)4);
        *(int*)((char*)(t1028)) = (int)(t1028);
        *(int*)((char*)(t1023) + 8) = (int)(t1028);
        *(int*)((char*)(t1023) + 12) = (int)(t1009);
        *(unsigned char*)((char*)(t1023) + 16) = (unsigned char)((int)0);
        *(int*)((char*)(t1023) + 20) = (int)(t1009);
        FUN_00b3d2a0();
        t1032 = (int)((int)(*(int*)g_016dc798));
        t1033 = (int)(*(int*)((char*)(t1032) + 16));
        if (t1033 != t1009) {
            t1036 = (int)((int)&fr0.v_l12);
            ((il2c_vc0*)(t1033))->s9((int)((int)66127448), (int)(t1036));
        }
        *(int*)((char*)(t1004) + 260) = (int)(t1009);
        *(int*)((char*)(t1004) + 256) = (int)(t1009);
        t1040 = (int)(*(int*)((char*)(t1013) + 4));
        t1041 = (int)(t1040 - (int)*(int*)((char*)(t1013)));
        t1042 = (int)(t1041 >> (int)2);
        if (t1042 > t1009) {
            t1043 = (int)(*(volatile int*)((char*)(t1013)));
            fr0.v_l16 = (int)(t1043);
            fr0.v_l12 = (int)(t1042);
            t1044 = (int)((int)1);
            do {
                t1045 = (int)(fr0.v_l16);
                t1046 = (int)(*(int*)((char*)(t1045)));
                t1047 = (int)(*(int*)((char*)(t1046) + 312));
                t1048 = (int)(t1047 - (int)*(int*)((char*)(t1046) + 308));
                t1055 = (int)(t1048 / (int)44);
                if (t1055 > (int)0) {
                    t1056 = (int)((int)0);
                    do {
                        t1057 = (int)(*(int*)((char*)(t1046) + 308));
                        t1058 = (int)(*(int*)((char*)(t1056) + t1057));
                        if (t1058 == (int)(*(int*)g_016da84c)) {
                            *(int*)((char*)(t1004) + 260) += t1044;
                        } else if (t1058 == (int)(*(int*)g_016da858)) {
                            *(int*)((char*)(t1004) + 256) += t1044;
                        }
                        t1056 = (int)(t1056 + (int)44);
                        t1055 = (int)(t1055 - t1044);
                    } while (t1055 != (int)0);
                }
                fr0.v_l16 = (int)(fr0.v_l16 + (int)4);
                fr0.v_l12 = (int)(fr0.v_l12 - t1044);
            } while (fr0.v_l12 != (int)0);
        }
        t1059 = (int)(*(int*)((char*)(t1004) + 104));
        if (t1059 != (int)*(int*)((char*)(t1004) + 108)) {
            do {
                t1060 = (int)(*(int*)((char*)(t1059)));
                t1061 = (int)((C_00b1fdb0*)(t1060))->FUN_00b1fdb0();
                *(unsigned char*)&(fr0.v_l12) = (unsigned char)((int)0);
                t1064 = (int)(fr0.v_l12);
                fr0.v_l16 = (int)(t1061);
                t1065 = (int)((int)&fr0.v_l16);
                t1066 = (int)((int)&fr0.v_l8);
                t1067 = (int)(t1023);
                ((C_00a17a70*)(t1067))->FUN_00a17a70((unsigned int)(t1066), (unsigned int)(t1065), (unsigned int)(t1064));
                t1059 = (int)(t1059 + (int)4);
            } while (t1059 != (int)*(int*)((char*)(t1004) + 108));
        }
        t1071 = (int)(t1004 + (int)200);
        t1072 = (int)(t1071);
        ((C_00b962d0*)(t1072))->FUN_00b962d0((unsigned int)(t1023));
        t1076 = (int)(t1004 + (int)148); int& ax1 = t1076;
        t1077 = (int)(*(int*)((char*)(t1004) + 152));
        t1078 = (int)(t1071);
        _ReadWriteBarrier();
        t1005 = (int)((C_00fe6ad0*)(t1078))->FUN_00fe6ad0((unsigned int)(t1077), (unsigned int)(ax1));
    }
    return;
}
