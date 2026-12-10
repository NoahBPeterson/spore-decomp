// 0x00ade680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00addb50/s00addb50.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0145b87c[];
extern "C" unsigned char g_0145b880[];
extern "C" unsigned char g_0145b8d0[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_0093dc70 { void FUN_0093dc70(unsigned int, unsigned int); };
struct C_00961d60 { void FUN_00961d60(unsigned int, unsigned int); };
struct C_00ad9160 { void FUN_00ad9160(); };
struct C_00ad92d0 { void FUN_00ad92d0(); };
struct C_00adb680 { void FUN_00adb680(unsigned int, unsigned int); };
struct C_00b5b9a0 { int FUN_00b5b9a0(); };
struct C_00d2c940 { void FUN_00d2c940(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00ade680 {
    __forceinline int f(int t1009) {
        int t1050;
        int t1051;
        int t1058;
        int t1057;
        t1050 = (int)(*(int*)((char*)this + 8));
        t1051 = (int)(*(int*)((char*)this + 4));
        ((C_0093dc70*)((int)this))->FUN_0093dc70((unsigned int)(t1051), (unsigned int)(t1050));
        t1057 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1058 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1058));
        }
        return t1057;
    }
};
struct il2c_m2_00ade680 {
    __forceinline void f(int t1009, int t1057) {
        int t1062;
        int t1063;
        int t1069;
        t1062 = (int)(*(int*)((char*)this + 8));
        t1063 = (int)(*(int*)((char*)this + 4));
        ((C_00adb680*)((int)this))->FUN_00adb680((unsigned int)(t1063), (unsigned int)(t1062));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1069 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1069));
        }
    }
};
struct il2c_m3_00ade680 {
    __forceinline void f(int t1009, int t1057) {
        int t1073;
        int t1074;
        int t1080;
        t1073 = (int)(*(int*)((char*)this + 8));
        t1074 = (int)(*(int*)((char*)this + 4));
        ((C_00adb680*)((int)this))->FUN_00adb680((unsigned int)(t1074), (unsigned int)(t1073));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1080 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1080));
        }
    }
};
struct il2c_m4_00ade680 {
    __forceinline void f(int t1009, int t1057) {
        int t1084;
        int t1085;
        int t1091;
        t1084 = (int)(*(int*)((char*)this + 8));
        t1085 = (int)(*(int*)((char*)this + 4));
        ((C_00adb680*)((int)this))->FUN_00adb680((unsigned int)(t1085), (unsigned int)(t1084));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1091 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1091));
        }
    }
};
struct il2c_m5_00ade680 {
    __forceinline void f(int t1009, int t1057) {
        int t1099;
        int t1100;
        int t1106;
        t1099 = (int)(*(int*)((char*)this + 8));
        t1100 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60*)((int)this))->FUN_00961d60((unsigned int)(t1100), (unsigned int)(t1099));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1106 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1106));
        }
    }
};
struct il2c_m6_00ade680 {
    __forceinline int f() {
        int t1008;
        int t1009;
        t1008 = (int)(*(int*)((char*)this));
        t1009 = (int)((int)0);
        if (t1008 != t1009) {
            if (t1008 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1008));
            }
        }
        return t1009;
    }
};

extern "C" void __fastcall FUN_00ade680(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1009;
    int t1013;
    int t1014;
    int t1020;
    int t1026;
    int t1032;
    int t1038;
    int t1046;
    int t1057;
    int t1095;
    int t1110;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    int t1120;
    int t1126;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)428);
    *(int*)((char*)(t1003)) = (int)((int)g_0145b8d0);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_0145b880);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_0145b87c);
    ((C_00ad92d0*)(t1004))->FUN_00ad92d0();
    t1009 = ((il2c_m6_00ade680*)((int)(t1003 + (int)384)))->f();
    t1013 = (int)(*(int*)((char*)(t1003) + 364));
    if (t1013 != t1009) {
        t1014 = (int)(t1013 + (int)8);
        ((il2c_vc0*)(t1014))->s1();
    }
    t1020 = (int)(*(int*)((char*)(t1003) + 360));
    if (t1020 != t1009) {
        ((il2c_vc1*)(t1020))->s1();
    }
    t1026 = (int)(*(int*)((char*)(t1003) + 356));
    if (t1026 != t1009) {
        ((il2c_vc2*)(t1026))->s1();
    }
    t1032 = (int)(*(int*)((char*)(t1003) + 320));
    if (t1032 != t1009) {
        ((il2c_vc3*)(t1032))->s1();
    }
    t1038 = (int)(*(int*)((char*)(t1003) + 316));
    if (t1038 != t1009) {
        ((il2c_vc4*)(t1038))->s3();
    }
    t1046 = (int)(t1003 + (int)272);
    ((C_00d2c940*)(t1046))->FUN_00d2c940();
    t1057 = ((il2c_m1_00ade680*)((int)(t1003 + (int)240)))->f(t1009);
    ((il2c_m2_00ade680*)((int)(t1003 + (int)208)))->f(t1009, t1057);
    ((il2c_m3_00ade680*)((int)(t1003 + (int)176)))->f(t1009, t1057);
    ((il2c_m4_00ade680*)((int)(t1003 + (int)144)))->f(t1009, t1057);
    t1095 = (int)(t1003 + (int)124);
    ((C_00ad9160*)(t1095))->FUN_00ad9160();
    ((il2c_m5_00ade680*)((int)(t1003 + (int)92)))->f(t1009, t1057);
    t1110 = (int)(*(int*)((char*)(t1003) + 72));
    if (t1110 != t1009) {
        t1113 = (int)(*(int*)((char*)(t1003) + 88));
        t1114 = (int)(*(int*)((char*)(t1003) + 84));
        t1115 = (int)(*(int*)((char*)(t1003) + 80));
        t1116 = (int)(*(int*)((char*)(t1003) + 76));
        *(int*)((char*)(t1003) + 72) = (int)(t1009);
        FUN_00571db0((unsigned int)(t1110), (unsigned int)(t1116), (unsigned int)(t1115), (unsigned int)(t1114), (unsigned int)(t1113));
    }
    t1120 = (int)(*(int*)((char*)(t1003) + 68));
    if (t1120 != t1009) {
        ((il2c_vc5*)(t1120))->s3();
    }
    t1126 = (int)(t1003 + (int)4);
    ((C_00b5b9a0*)(t1126))->FUN_00b5b9a0();
    *(int*)((char*)(t1003)) = (int)((int)g_013eb394);
    return;
}
