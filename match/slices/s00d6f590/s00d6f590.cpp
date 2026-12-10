// 0x00d6f590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00d60000.cpp.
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33(int, int, int);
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual int s23(int);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual int s52();
};
struct il2c_vc3 {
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55(int);
};

extern "C" unsigned char g_0156c198[];
extern "C" unsigned char g_0169ed94[];
extern "C" unsigned char g_0169ed98[];
extern "C" unsigned char g_0169ed9c[];
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4c0(...);
struct C_00ba3f90 { int FUN_00ba3f90(unsigned int, unsigned int, unsigned int); };
struct C_00c0b8e0 { int FUN_00c0b8e0(unsigned int); };
struct C_00c0bc00 { int FUN_00c0bc00(); };
struct C_00c13a30 { void FUN_00c13a30(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __cdecl FUN_00d6f590(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1000;
    int t1002;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1018;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int v_l120;
    int t1038;
    int t1043;
    int t1048;
    int t1049;
    int t1052;
    float t1054;
    float t1055;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    int t1064;
    int v_l116[29];
    float t1065;
    int t1069;
    int t1074;
    bool t1080;
    int il2c_f1;
    t1000 = (int)((int)(a28));
    t1002 = (int)((int)0);
    if (t1000 == t1002 || (t1005 = (int)(*(int*)((char*)(t1000) + 4)), t1005 == t1002)) {
        t1007 = (int)FUN_00b3d300();
        t1010 = (int)(t1007);
        t1011 = (int)((C_00b1fdb0*)(t1010))->FUN_00b1fdb0();
        if (t1011 != t1002) {
            t1005 = (int)(t1011 + (int)1448);
        } else {
            t1005 = (int)((int)0);
        }
    }
    t1014 = (int)((int)(a4));
    t1018 = (int)(t1014);
    ((il2c_vc0*)(t1018))->s33((int)(t1005), (int)(t1002), (int)(t1002));
    do {
        if (t1005 != t1002) {
            t1024 = (int)(t1005);
            t1025 = (int)((il2c_vc1*)(t1024))->s23((int)((int)(-828414407)));
            t1028 = (int)(t1025);
            if (t1028 != t1002) {
                t1029 = (int)(t1014);
                t1030 = (int)((C_00c0b8e0*)(t1029))->FUN_00c0b8e0((unsigned int)(t1028));
                if (t1030 >= (int)(*(int*)g_0156c198)) {
                    t1033 = (int)((int)1);
                    break;
                }
            }
        } else {
            t1028 = (int)((int)0);
        }
        t1033 = (int)((int)0);
    } while (0);
    t1034 = (int)((int)(a24));
    *(unsigned char*)((char*)(t1034)) = (unsigned char)((unsigned char)(t1033));
    t1035 = (int)FUN_00b3d4c0();
    v_l120 = (int)(t1035);
    il2c_f1 = 0;
    do {
        if (t1028 != t1002) {
            if (t1035 != t1002) {
                t1038 = (int)(t1014);
                t1043 = (int)((C_00ba3f90*)((int)(v_l120)))->FUN_00ba3f90((unsigned int)((int)((C_00c0bc00*)(t1038))->FUN_00c0bc00()), (unsigned int)(t1014), (unsigned int)(t1028));
                if (t1043 == (int)4 || t1043 == (int)6) {
                    *(unsigned char*)((char*)(t1034)) = (unsigned char)((int)1);
                    break;
                }
            }
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1034)) == (unsigned char)(t1002)) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    do {
        if (il2c_f1 == 0) {
            t1048 = (int)(t1014);
            t1049 = (int)((il2c_vc2*)(t1048))->s52();
            if ((unsigned char)(t1049) != (unsigned char)0) {
                t1052 = (int)((int)0);
                break;
            }
        }
        t1052 = (int)((int)1);
    } while (0);
    t1054 = (float)((float)0);
    *(int*)((char*)(t1034) + 4) = (int)(t1052);
    *(float*)((char*)(t1034) + 8) = (float)(t1054);
    *(int*)((char*)(t1034) + 12) = (int)(t1002);
    t1055 = (float)((float)(*(float*)g_0169ed94));
    (*(float*)&v_l116[5]) = (float)(t1055);
    t1058 = (float)((float)(*(float*)g_0169ed98));
    (*(float*)&v_l116[6]) = (float)(t1058);
    t1059 = (float)((float)(*(float*)g_0169ed9c));
    (*(float*)&v_l116[7]) = (float)(t1059);
    t1060 = (float)((float)(1.0f));
    (*(float*)&v_l116[8]) = (float)(t1060);
    t1061 = (float)((float)(2.0f));
    (*(float*)&v_l116[24]) = (float)(t1061);
    t1062 = (float)((float)(0.9f));
    t1064 = (int)((int)&v_l116);
    (*(float*)&v_l116[25]) = (float)(t1062);
    t1065 = (float)((float)(3.402823466e38f));
    (*(int*)&v_l116[0]) = (int)(t1002);
    (*(int*)&v_l116[1]) = (int)(t1002);
    (*(int*)&v_l116[2]) = (int)(t1002);
    (*(int*)&v_l116[9]) = (int)(t1002);
    (*(unsigned char*)&v_l116[19]) = (unsigned char)((unsigned char)(t1002));
    (*(float*)&v_l116[20]) = (float)(t1054);
    (*(float*)&v_l116[21]) = (float)(t1054);
    (*(float*)&v_l116[22]) = (float)(t1054);
    (*(int*)&v_l116[23]) = (int)(t1002);
    (*(float*)&v_l116[26]) = (float)(t1065);
    (*(float*)&v_l116[27]) = (float)(t1054);
    (*(int*)&v_l116[28]) = (int)(t1002);
    ((il2c_vc3*)((t1014 + (int)(192))))->s55((int)(t1064));
    t1069 = (int)((*(int*)&v_l116[0]));
    if (t1069 != t1002) {
        if ((int)*(int*)((char*)(t1069) - 4) != t1002) {
            FUN_00f47380((unsigned int)(t1069));
        }
    }
    t1074 = (int)(t1014);
    ((C_00c13a30*)(t1074))->FUN_00c13a30((unsigned int)((int)1));
    t1080 = true;
    return (bool)(t1080);
}

