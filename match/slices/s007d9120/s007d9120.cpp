// 0x007d9120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d85b0/s007d85b0.cpp, src/game/SPEngine/SPAppMode.cpp.
extern "C" void __cdecl FUN_00d3c602(...);
extern "C" void __cdecl FUN_00e11332(...);
extern "C" void __cdecl FUN_00e11333(...);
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
    virtual void s11(int, int, int);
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
    virtual void s11(int, int, int);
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
    virtual void s11(int, int, int);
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
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};

extern "C" unsigned char g_0153de4c[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067de20(...);
struct C_007d87e0 { void FUN_007d87e0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_007d8980(...);

struct il2c_m1_007d9120 {
    __forceinline void f() {
        int t1048;
        int t1049;
        int t1057;
        int t1060;
        int t1061;
        int t1062;
        int t1063;
        int t1069;
        int t1070;
        int t1071;
        int t1074;
        int t1079;
        int t1086;
        int t1087;
        int t1088;
        int t1089;
        int t1090;
        int t28;
        t1048 = (int)(*(int*)((char*)this + 4));
        t1049 = (int)(t1048 - (int)*(int*)((char*)this));
        t1057 = (int)(t1049 / (int)24);
        if (t1057 > (int)0) {
            t1060 = (int)((int)0);
            t1061 = (int)(t1057);
            do {
                t1062 = (int)(*(int*)((char*)((int)this)));
                t1063 = (int)(*(int*)((char*)(t1060) + t1062));
                ((il2c_vc5*)(t1063))->s5();
                t1060 = (int)(t1060 + (int)24);
                t1061 = (int)(t1061 - (int)1);
            } while (t1061 != (int)0);
        }
        t1069 = (int)(*(int*)((char*)((int)this)));
        t1070 = (int)(*(int*)((char*)((int)this) + 4));
        t1071 = (int)FUN_007d8980((unsigned int)(t1070), (unsigned int)(t1070), (unsigned int)(t1069));
        t1074 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_007d87e0*)((int)this))->FUN_007d87e0((unsigned int)(t1071), (unsigned int)(t1074));
        t1079 = (int)(t1070 - t1069);
        t1086 = (int)(t1079 / (int)(-24));
        t28 = (int)(t1086 * (int)2);
        t1087 = (int)(t1086 + t28);
        t1088 = (int)(t1087 + t1087);
        t1089 = (int)(t1088 + t1088);
        t1090 = (int)(t1089 + t1089);
        *(int*)((char*)((int)this) + 4) += t1090;
    }
};

extern "C" bool __fastcall FUN_007d9120(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1014;
    int t1018;
    int t1023;
    int t1027;
    int t1034;
    int t1038;
    int t1041;
    int t1044;
    int t1091;
    int t1092;
    int t1100;
    bool t1107;
    bool t1109;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 16) != (unsigned char)0) {
        *(unsigned char*)((char*)(t1002) + 16) = (unsigned char)((int)0);
        t1004 = (int)(t1002 + (int)4);
        t1005 = (int)FUN_0067dcc0();
        t1009 = (int)(t1005);
        ((il2c_vc0*)(t1009))->s11((int)(t1004), (int)((int)&FUN_00d3c602), (int)((int)(-9999)));
        t1014 = (int)FUN_0067dcc0();
        t1018 = (int)(t1014);
        ((il2c_vc1*)(t1018))->s11((int)(t1004), (int)((int)&FUN_00e11332), (int)((int)(-9999)));
        t1023 = (int)FUN_0067dcc0();
        t1027 = (int)(t1023);
        ((il2c_vc2*)(t1027))->s11((int)(t1004), (int)((int)&FUN_00e11333), (int)((int)(-9999)));
        if ((int)*(int*)((char*)(t1002) + 40) >= (int)0) {
            t1034 = (int)(t1002);
            ((il2c_vc3*)(t1034))->s7();
        }
        t1038 = (int)FUN_0067de20();
        if (t1038 != (int)0) {
            t1041 = (int)((int)(*(int*)g_0153de4c));
            t1044 = (int)(t1038);
            ((il2c_vc4*)(t1044))->s7((int)(t1041));
        }
        ((il2c_m1_007d9120*)((int)(t1002 + (int)20)))->f();
        t1091 = (int)(*(int*)((char*)(t1002) + 44));
        t1092 = (int)((int)0);
        *(int*)((char*)(t1002) + 40) = (int)((int)(-1));
        if (t1091 != t1092) {
            ((il2c_vc6*)(t1091))->s5();
            t1100 = (int)(*(int*)((char*)(t1002) + 44));
            if (t1100 != t1092) {
                *(int*)((char*)(t1002) + 44) = (int)(t1092);
                ((il2c_vc7*)(t1100))->s3();
            }
        }
        *(int*)((char*)(t1002) + 48) = (int)(t1092);
        t1107 = true;
        return (bool)(t1107);
    }
    t1109 = false;
    return (bool)(t1109);
}
