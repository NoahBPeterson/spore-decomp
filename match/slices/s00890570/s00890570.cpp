// 0x00890570: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int, int, int);
};

extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
extern "C" unsigned char g_016519cc[];
extern "C" unsigned char g_016519d0[];
extern "C" unsigned char g_016539c4[];
extern "C" unsigned char g_016539d0[];
extern "C" unsigned char g_016679d0[];
extern "C" unsigned char g_01667a18[];
extern "C" unsigned char g_01667a1c[];
extern "C" void __cdecl FUN_00705250(...);
extern "C" int __cdecl FUN_00885a60(...);
extern "C" void __cdecl FUN_0088f4e0(...);
struct C_0088f6a0 { int FUN_0088f6a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, unsigned int); };
struct C_0088f9b0 { int FUN_0088f9b0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0088fda0 { void FUN_0088fda0(unsigned int); };
struct C_00890500 { void FUN_00890500(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0089e0e0(...);

struct il2c_m1_00890570 {
    __forceinline void f(int t1012, int t1013) {
        int t1019;
        int t1023;
        int t1024;
        int t1027;
        t1019 = (int)(t1013);
        ((C_0088fda0*)((int)this))->FUN_0088fda0((unsigned int)(((int)(*(int*)((char*)this + 12)))));
        t1023 = (int)((int)this + (int)4);
        *(int*)((char*)(t1023)) = (int)(t1023);
        *(int*)((char*)((int)this) + 8) = (int)(t1023);
        t1024 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1024);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1024));
        *(int*)((char*)((int)this) + 20) = (int)(t1024);
        t1027 = (int)(t1019);
        ((il2c_vc0*)(t1027))->s6((int)(t1012), (int)((int)this), (int)((int)30), (int)((int)1), (int)((int)(-1)), (int)((int)1));
    }
};

// @ 0x00890570
extern "C" int __fastcall FUN_00890570(char* self, int edx_unused, int a4, int a8, float a12, float a16, int a20, int a24, int a28, int a32)
{
    int t1005;
    int t64;
    int t1012;
    int t1013;
    int t1031;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1048;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int v_l28[7];
    int t1058;
    float t1062;
    float t1063;
    int t1067;
    int t1069;
    int t1070;
    int t1071;
    float t1076;
    float t1078;
    int t50;
    int t1079;
    int t1082;
    float t1083;
    float t1085;
    int t52;
    int t53;
    int t1087;
    int t1088;
    int t1089;
    float t1092;
    int t1094;
    float t1100;
    float t1102;
    float t1103;
    int t1110;
    int il2c_f1;
    int il2c_f2;
    t1005 = (int)((int)(self));
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)((int)g_016679d0));
    t64 = (int)((int)0);
    if (a20 == t64) {
        a20 = (int)(t1005 + (int)248);
    }
    il2c_f1 = 0;
    il2c_f2 = 0;
    if (a8 != (int)0) {
        int v_l36[2];
        if ((int)*(int*)((char*)(t1005) + 40) == t64) {
            t1012 = (int)(a20);
            if (t1012 == (int)0) {
                t1012 = (int)(t1005 + (int)248);
            }
            t1013 = (int)FUN_00885a60((unsigned int)((int)1));
            ((il2c_m1_00890570*)((int)(t1005 + (int)20)))->f(t1012, t1013);
        }
        t1031 = (int)((int)(*(int*)g_01667a18));
        (*(int*)&v_l36[1]) = (int)(a8);
        t1033 = (int)((int)(*(int*)g_01667a1c));
        (*(int*)&v_l36[0]) = (int)((int)(a4));
        t1034 = (int)(t1031);
        FUN_00705250((unsigned int)(t1033), (unsigned int)(t1033), (unsigned int)(t1031));
        t1038 = (int)(t1033 - t1034);
        t1039 = (int)(t1038 >> (int)4);
        t1040 = (int)(-t1039);
        *(int*)g_01667a1c = (int)((int)(*(int*)g_01667a1c) + ((int)(t1040) * 16));
        t1043 = (int)(t1005);
        ((C_00890500*)(t1043))->FUN_00890500((unsigned int)(((int)((int)&v_l36))), (unsigned int)((int)1), (unsigned int)((int)g_01667a18), (unsigned int)((int)0));
        if ((unsigned int)(a28) > (unsigned int)1024) {
            a28 = (int)((int)1024);
        }
        t1048 = (int)((int)(*(int*)g_01667a18));
        t1050 = (int)(((int)((int)(*(int*)g_01667a1c))) - t1048);
        t1051 = (int)(t1050 >> (int)4);
        t1052 = (int)((int)&v_l36);
        t1053 = (int)(t1005);
        t1054 = (int)((C_0088f9b0*)(t1053))->FUN_0088f9b0((unsigned int)(t1052), (unsigned int)((int)1), (unsigned int)((int)g_016519d0), (unsigned int)(t1048), (unsigned int)(t1051), (unsigned int)((int)g_016539d0), (unsigned int)(a28), (unsigned int)((int)0));
        t1058 = (int)(t1054);
        FUN_0088f4e0((unsigned int)((int)g_016539d0), (unsigned int)(t1058), (unsigned int)(((int)((int)&v_l28))));
        t1062 = (float)((*(float*)&v_l28[4]));
        if ((unsigned int)(t1058) > (unsigned int)(a28)) {
            il2c_f1 = 1;
        }
        if (il2c_f1 == 0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1005) + 881) != (unsigned char)0) {
                t1063 = *(float*)((char*)(t1005) + 884);
                *(float*)&a16 = ((t1063 * t1062) + a16);
            }
            t1067 = (int)((int)(*(int*)g_01667a18));
            t1069 = (int)(((int)((int)(*(int*)g_01667a1c))) - t1067);
            t1070 = (int)(t1069 >> (int)4);
            t1071 = (int)(t1005);
            t64 = (int)((C_0088f6a0*)(t1071))->FUN_0088f6a0((unsigned int)(t1067), (unsigned int)(t1070), (unsigned int)((int)g_016519d0), (unsigned int)((int)g_016539d0), (unsigned int)((int)1024), a12, a16, (unsigned int)((int)(a24)));
            il2c_f2 = 1;
        }
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            t1076 = (float)0;
            t1062 = 1.0f;
            (*(float*)&v_l28[5]) = t1076;
        }
    }
    if ((int)(a32) != (int)0) {
        t1078 = (float)((*(float*)&v_l28[5]));
        *(float*)((char*)((int)(a32)) + 16) = t1062;
        *(float*)((char*)((int)(a32)) + 20) = t1078;
        *(int*)((char*)((int)(a32))) = (int)(a8);
        *(int*)((char*)((int)(a32)) + 24) = (int)((int)1);
        if (t64 != (int)0) {
            t50 = (int)(t64 * (int)4);
            t1079 = (int)(t64 + t50);
            t1082 = (int)(t1079 * (int)8);
            t1083 = *(float*)((char*)(t1082) + (int)(a24) - 36);
            t1085 = ((float)(t1083 + (float)*(float*)((char*)(t1082) + (int)g_016539c4))) - a12;
        } else {
            t1085 = (float)0;
        }
        *(float*)((char*)((int)(a32)) + 4) = t1085;
        if ((unsigned int)(a8) > (unsigned int)0) {
            t52 = (int)(a8 * (int)2);
            t53 = (int)((int)(a4) + t52);
            t1087 = (int)(t53 + (int)(-2));
            for (;;) {
                t1088 = (int)(*(unsigned short*)((char*)(t1087)));
                t1089 = (int)FUN_0089e0e0((unsigned int)(t1088), (unsigned int)((int)255), (unsigned int)((int)0));
                if ((unsigned char)(t1089) != (unsigned char)0) {
                    a8 = (int)(a8 - (int)1);
                    t1087 = (int)(t1087 - (int)2);
                    if ((unsigned int)(a8) > (unsigned int)0) {
                        continue;
                    }
                }
                break;
            }
        }
        t1092 = (float)0;
        *(int*)((char*)((int)(a32)) + 8) = (int)(a8);
        *(float*)((char*)((int)(a32)) + 12) = t1092;
        if (a8 != (int)0) {
            t1094 = (int)(((int)(*(int*)((char*)((a8)*4) + (int)g_016519cc))) + (int)1);
            if (t1094 != (int)0) {
                if ((int)*(int*)((char*)(a20) + 576) == (int)0) {
                    t1100 = *(float*)((char*)((int)(t1094) * 40) + (int)(a24) - 36);
                    t1102 = ((float)(t1100 + (float)*(float*)((char*)((int)(t1094) * 40) + (int)g_016539c4))) - a12;
                } else {
                    t1103 = *(float*)((char*)((int)(t1094) * 40) + (int)(a24) - 32);
                    t1102 = ((float)(t1103 + (float)*(float*)((char*)((int)(t1094) * 40) + (int)g_016539c4))) - a16;
                }
                *(float*)((char*)((int)(a32)) + 12) = t1102;
            }
        }
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)((int)g_016679d0));
    t1110 = (int)(t64);
    return (int)(t1110);
}
