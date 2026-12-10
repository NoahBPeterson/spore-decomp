// 0x00ec4f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00ec4c80 { int FUN_00ec4c80(); };

extern "C" void __fastcall FUN_00ec4f70(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_e1;
    char* il2c_e0;
    int v_l16[4];
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1040;
    int t1041;
    int t1013;
    int t1014;
    int v_l20;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t1043;
    int t1048;
    int t1049;
    int t1052;
    int t1059;
    int t1065;
    int t1066;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1009;
    int t1082;
    int t1087;
    int t1088;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 28));
    t1006 = (int)((int)0);
    *(unsigned char*)((char*)(t1004) + 36) = (unsigned char)((unsigned char)(t1006));
    switch ((unsigned int)(t1005)) {
      case 2:
        t1010 = (int)(*(int*)((char*)(t1004) + 24));
        t1040 = (int)(*(int*)((char*)(t1010) + 8));
        t1041 = (int)(*(int*)((char*)(t1010) + 12));
        t1013 = (int)(*(int*)((char*)(t1010) + 16));
        t1014 = (int)(*(volatile int*)((char*)(t1004) + 24));
        v_l20 = (int)(t1013);
        if (t1014 != t1006) {
            *(int*)((char*)(t1004) + 24) = (int)(t1006);
            ((il2c_vc0*)(t1014))->s1();
        }
        t1020 = (int)(t1004 + (int)76);
        *(int*)((char*)(t1004) + 28) = (int)(t1006);
        *(int*)((char*)(t1004) + 72) = (int)((int)5);
        t1021 = (int)(*(int*)((char*)(t1020) + 4));
        t1022 = (int)(*(int*)((char*)(t1020)));
        ((C_0050f740*)(t1020))->FUN_0050f740((unsigned int)(t1022), (unsigned int)(t1021));
        il2c_e0 = (char*)(t1004) + 96;
        t1026 = (int)(*(int*)(il2c_e0 + 4));
        t1027 = (int)(*(int*)il2c_e0);
        t1029 = (int)(*(int*)((char*)(t1004) + 100) - t1026);
        memcpy((void*)((unsigned int)(t1027)), (const void*)((unsigned int)(t1026)), (unsigned int)((unsigned int)(t1029)));
        t1033 = (int)((int)(a8));
        t1034 = (int)(t1026 - t1027);
        t1035 = (int)(t1034 >> (int)3);
        t1036 = (int)(-t1035);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        *(int*)((char*)(t1004) + 100) += t1039;
        *(int*)((char*)(t1004) + 32) = (int)(t1033);
        if ((unsigned char)(a4) != (unsigned char)(t1006)) {
            t1042 = (int)(v_l20);
            *(unsigned char*)&v_l16[0] = (unsigned char)((unsigned char)(t1006));
            (*(int*)&v_l16[1]) = (int)(t1040);
            (*(int*)&v_l16[2]) = (int)(t1041);
            (*(int*)&v_l16[3]) = (int)(t1042);
            t1043 = (int)FUN_0067dcc0();
            t1048 = (int)((int)&v_l16);
            t1049 = (int)(t1043);
            ((il2c_vc1*)(t1049))->s5((int)((int)109892178), (int)(t1048), (int)(t1006));
        }
        if ((int)*(int*)((char*)(t1004) + 116) != t1006) {
            t1052 = (int)(t1004);
            ((C_00ec4c80*)(t1052))->FUN_00ec4c80();
        }
        *(int*)((char*)(t1004) + 120) = (int)(t1006);
        *(int*)((char*)(t1004) + 124) = (int)(t1006);
        *(int*)((char*)(t1004) + 128) = (int)(t1006);
        *(int*)((char*)(t1004) + 132) = (int)(t1006);
        return;
      case 1:
        t1059 = (int)(*(int*)((char*)(t1004) + 24));
        if (t1059 != t1006) {
            *(int*)((char*)(t1004) + 24) = (int)(t1006);
            ((il2c_vc2*)(t1059))->s1();
        }
        *(int*)((char*)(t1004) + 28) = (int)(t1006);
        *(int*)((char*)(t1004) + 44) = (int)((int)6);
        il2c_e1 = (char*)(t1004) + 52;
        t1065 = (int)(*(int*)(il2c_e1 + 4));
        t1066 = (int)(*(int*)il2c_e1);
        t1068 = (int)(*(int*)((char*)(t1004) + 56) - t1065);
        memcpy((void*)((unsigned int)(t1066)), (const void*)((unsigned int)(t1065)), (unsigned int)((unsigned int)(t1068)));
        t1072 = (int)(t1065 - t1066);
        t1073 = (int)(t1072 >> (int)3);
        t1074 = (int)(-t1073);
        t1075 = (int)(t1074 + t1074);
        t1076 = (int)(t1075 + t1075);
        t1077 = (int)(t1076 + t1076);
        *(int*)((char*)(t1004) + 56) += t1077;
        if ((int)*(int*)((char*)(t1004) + 116) != t1006) {
            t1078 = (int)(t1004);
            ((C_00ec4c80*)(t1078))->FUN_00ec4c80();
        }
        t1009 = (int)((int)(a8));
        *(int*)((char*)(t1004) + 120) = (int)(t1006);
        *(int*)((char*)(t1004) + 124) = (int)(t1006);
        *(int*)((char*)(t1004) + 128) = (int)(t1006);
        *(int*)((char*)(t1004) + 132) = (int)(t1006);
        if (t1009 == t1006) {
            t1009 = (int)((int)1);
            *(int*)&(a8) = (int)(t1009);
        }
        *(int*)((char*)(t1004) + 32) = (int)(t1009);
        if ((unsigned char)(a4) != (unsigned char)(t1006)) {
            t1082 = (int)FUN_0067dcc0();
            t1087 = (int)((int)&a8);
            t1088 = (int)(t1082);
            t1009 = (int)((il2c_vc3*)(t1088))->s5((int)((int)(-871631069)), (int)(t1087), (int)(t1006));
        }
    }
    return;
}
