// 0x00660e30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00660dd0/s00660dd0.cpp, src/game/SPEditors/SPUIFeedFilter.cpp.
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014000c0[];
extern "C" unsigned char g_014000d0[];
extern "C" unsigned char g_014000e0[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00646d70 { int FUN_00646d70(unsigned int, unsigned int); };
struct C_0065f9e0 { void FUN_0065f9e0(); };
struct C_00660720 { void FUN_00660720(unsigned int, unsigned int); };
struct C_00d0c930 { void FUN_00d0c930(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00660e30 {
    __forceinline void f() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((C_00660720*)((int)this))->FUN_00660720((unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1019 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1019));
        }
    }
};

extern "C" void __fastcall FUN_00660e30(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1008;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1042;
    int t1048;
    int t1054;
    int t1060;
    int t1066;
    int t1072;
    int t1073;
    int t1074;
    int t1079;
    int t1083;
    int t1084;
    int t1085;
    int t1090;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014000e0);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_014000d0);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_014000c0);
    int* lq1 = (int*)((char*)(t1002) + 244);
    t1003 = (int)(*lq1);
    if (t1003 != (int)0) {
        FUN_00f47380((unsigned int)(t1003));
    }
    t1008 = (int)(t1002 + (int)216);
    ((C_0065f9e0*)(t1008))->FUN_0065f9e0();
    ((il2c_m1_00660e30*)((int)(t1002 + (int)184)))->f();
    t1023 = (int)(*(int*)((char*)(t1002) + 168));
    t1024 = (int)(t1002 + (int)156);
    int& t1024_r = t1024;
    ((C_00d0c930*)(t1024_r))->FUN_00d0c930((unsigned int)(t1023));
    t1028 = (int)(*(int*)((char*)(t1002) + 124));
    if (t1028 != (int)0) {
        t1029 = (int)(*(int*)((char*)(t1002) + 140));
        t1030 = (int)(*(int*)((char*)(t1002) + 136));
        t1031 = (int)(*(int*)((char*)(t1002) + 132));
        t1032 = (int)(*(int*)((char*)(t1002) + 128));
        *(int*)((char*)(t1002) + 124) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1028), (unsigned int)(t1032), (unsigned int)(t1031), (unsigned int)(t1030), (unsigned int)(t1029));
    }
    t1036 = (int)(*(int*)((char*)(t1002) + 120));
    if (t1036 != (int)0) {
        ((il2c_vc0*)(t1036))->s1();
    }
    t1042 = (int)(*(int*)((char*)(t1002) + 116));
    if (t1042 != (int)0) {
        ((il2c_vc1*)(t1042))->s1();
    }
    t1048 = (int)(*(int*)((char*)(t1002) + 112));
    if (t1048 != (int)0) {
        ((il2c_vc2*)(t1048))->s1();
    }
    t1054 = (int)(*(int*)((char*)(t1002) + 108));
    if (t1054 != (int)0) {
        ((il2c_vc3*)(t1054))->s1();
    }
    t1060 = (int)(*(int*)((char*)(t1002) + 104));
    if (t1060 != (int)0) {
        ((il2c_vc4*)(t1060))->s1();
    }
    t1066 = (int)(*(int*)((char*)(t1002) + 100));
    if (t1066 != (int)0) {
        ((il2c_vc5*)(t1066))->s2();
    }
    t1072 = (int)(*(int*)((char*)(t1002) + 52));
    t1073 = (int)(*(int*)((char*)(t1002) + 48));
    t1074 = (int)(t1002 + (int)48);
    ((C_00646d70*)(t1074))->FUN_00646d70((unsigned int)(t1073), (unsigned int)(t1072));
    t1079 = (int)(*(int*)((char*)(t1074)));
    if (t1079 != (int)0) {
        if ((int)*(int*)((char*)(t1079) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1079));
        }
    }
    t1083 = (int)(*(int*)((char*)(t1002) + 32));
    t1084 = (int)(*(int*)((char*)(t1002) + 28));
    t1085 = (int)(t1002 + (int)28);
    ((C_00646d70*)(t1085))->FUN_00646d70((unsigned int)(t1084), (unsigned int)(t1083));
    t1090 = (int)(*(int*)((char*)(t1085)));
    if (t1090 != (int)0) {
        if ((int)*(int*)((char*)(t1090) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1090));
        }
    }
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013ec458);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}
