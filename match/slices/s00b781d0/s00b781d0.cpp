// 0x00b781d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b77db0/s00b77db0.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f4e10(...);
extern "C" void __cdecl FUN_006782c0(...);
struct C_00704060 { void FUN_00704060(); };
extern "C" void __cdecl FUN_00720250(...);
struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };
struct C_00a24480 { void FUN_00a24480(unsigned int, unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b73070 { void FUN_00b73070(unsigned int, unsigned int); };
struct C_00b759b0 { void FUN_00b759b0(unsigned int, unsigned int); };
struct C_00b75b80 { void FUN_00b75b80(unsigned int, unsigned int); };
struct C_00b75bf0 { void FUN_00b75bf0(unsigned int, unsigned int); };
struct C_00b77b60 { void FUN_00b77b60(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_00b781d0 {
    __forceinline int f(char* self, int t1005, int t1006) {
        int t1012;
        int t1016;
        int t1017;
        int t1011;
        ((C_00b77b60*)((int)(self)))->FUN_00b77b60((unsigned int)((int)this), (unsigned int)(t1005), (unsigned int)(t1005));
        t1011 = (int)(t1006 + (int)8340);
        t1012 = (int)(t1006);
        ((C_00b77b60*)(t1012))->FUN_00b77b60((unsigned int)(t1011), (unsigned int)(t1005), (unsigned int)(t1005));
        t1016 = (int)(*(int*)((char*)((int)this) + 8));
        t1017 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00b759b0*)((int)this))->FUN_00b759b0((unsigned int)(t1017), (unsigned int)(t1016));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        return t1011;
    }
};
struct il2c_m2_00b781d0 {
    __forceinline void f(int t1005, int t1011) {
        int t1029;
        int t1030;
        *(int*)((char*)(t1011) + 12) = (int)(t1005);
        t1029 = (int)(*(int*)((char*)((int)this) + 8));
        t1030 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00b75b80*)((int)this))->FUN_00b75b80((unsigned int)(t1030), (unsigned int)(t1029));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
    }
};
struct il2c_m3_00b781d0 {
    __forceinline void f(int t1005) {
        int t1035;
        int t1036;
        t1035 = (int)(*(int*)((char*)this + 8));
        t1036 = (int)(*(int*)((char*)this + 4));
        ((C_00b75bf0*)((int)this))->FUN_00b75bf0((unsigned int)(t1036), (unsigned int)(t1035));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
    }
};
struct il2c_m4_00b781d0 {
    __forceinline void f(int t1005) {
        int t1042;
        int t1043;
        t1042 = (int)(*(int*)((char*)this + 8));
        t1043 = (int)(*(int*)((char*)this + 4));
        ((C_00b75bf0*)((int)this))->FUN_00b75bf0((unsigned int)(t1043), (unsigned int)(t1042));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
    }
};
struct il2c_m5_00b781d0 {
    __forceinline void f() {
        int t1050;
        int t1052;
        int t1055;
        int t1060;
        int t1061;
        int t1062;
        int t1063;
        int t1064;
        int t54;
        t54 = (int)(*(int*)((char*)this));
        t1050 = (int)(*(int*)((char*)this + 4));
        t1052 = (int)FUN_005f4e10((unsigned int)(t1050), (unsigned int)(t1050), (unsigned int)(t54));
        t1055 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_005f3680*)((int)this))->FUN_005f3680((unsigned int)(t1052), (unsigned int)(t1055));
        t1060 = (int)(t1050 - t54);
        t1061 = (int)(t1060 >> (int)2);
        t1062 = (int)(-t1061);
        t1063 = (int)(t1062 + t1062);
        t1064 = (int)(t1063 + t1063);
        *(int*)((char*)((int)this) + 4) += t1064;
    }
};
struct il2c_m6_00b781d0 {
    __forceinline void f(int t1005) {
        int t1065;
        int t1066;
        t1065 = (int)(*(int*)((char*)this + 8));
        t1066 = (int)(*(int*)((char*)this + 4));
        ((C_00b73070*)((int)this))->FUN_00b73070((unsigned int)(t1066), (unsigned int)(t1065));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
    }
};
struct il2c_m7_00b781d0 {
    __forceinline void f(int t1005) {
        int t1089;
        int t1090;
        t1089 = (int)(*(int*)((char*)this + 8));
        t1090 = (int)(*(int*)((char*)this + 4));
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(t1090), (unsigned int)(t1089));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
    }
};
struct il2c_m8_00b781d0 {
    __forceinline void f(int t1005) {
        int t1096;
        int t1097;
        t1096 = (int)(*(int*)((char*)this + 8));
        t1097 = (int)(*(int*)((char*)this + 4));
        ((C_00a24480*)((int)this))->FUN_00a24480((unsigned int)(t1097), (unsigned int)(t1096));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
    }
};

extern "C" void __fastcall FUN_00b781d0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1011;
    int t1022;
    int t1023;
    int t1072;
    int t1073;
    int t1077;
    int t1084;
    int t36;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    int t1103;
    int t1107;
    int t1108;
    int t1109;
    int t1117;
    int t1121;
    int t1122;
    t1005 = (int)((int)0);
    t1006 = (int)((int)(self));
    t1011 = ((il2c_m1_00b781d0*)((int)(t1006 + (int)56)))->f(self, t1005, t1006);
    t1022 = (int)(*(int*)((char*)(t1011) + 8));
    t1023 = (int)(*(int*)((char*)(t1011) + 4));
    ((C_00b759b0*)(t1011))->FUN_00b759b0((unsigned int)(t1023), (unsigned int)(t1022));
    ((il2c_m2_00b781d0*)((int)(t1006 + (int)21672)))->f(t1005, t1011);
    ((il2c_m3_00b781d0*)((int)(t1006 + (int)21704)))->f(t1005);
    ((il2c_m4_00b781d0*)((int)(t1006 + (int)21736)))->f(t1005);
    ((il2c_m5_00b781d0*)((int)(t1006 + (int)21928)))->f();
    ((il2c_m6_00b781d0*)((int)(t1006 + (int)22208)))->f(t1005);
    t1072 = (int)(*(int*)((char*)(t1006) + 18696));
    t1073 = (int)(*(int*)((char*)(t1006) + 18700));
    FUN_00720250((unsigned int)(t1073), (unsigned int)(t1073), (unsigned int)(t1072));
    t1077 = (int)(t1073 - t1072);
    t1084 = (int)(t1077 / (int)(-24));
    t36 = (int)(t1084 * (int)2);
    t1085 = (int)(t1084 + t36);
    t1086 = (int)(t1085 + t1085);
    t1087 = (int)(t1086 + t1086);
    t1088 = (int)(t1087 + t1087);
    *(int*)((char*)(t1006) + 18700) += t1088;
    ((il2c_m7_00b781d0*)((int)(t1006 + (int)18912)))->f(t1005);
    ((il2c_m8_00b781d0*)((int)(t1006 + (int)20272)))->f(t1005);
    t1103 = (int)(*(int*)((char*)(t1006) + 21924));
    ((C_00704060*)(t1103))->FUN_00704060();
    t1107 = (int)(*(int*)((char*)(t1006) + 16624));
    if (t1107 != (int)*(int*)((char*)(t1006) + 16628)) {
        t1108 = (int)(t1107 + (int)4);
        do {
            t1109 = (int)(*(int*)((char*)(t1107)));
            ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1109));
            t1117 = (int)(*(int*)((char*)(t1006) + 16628));
            if ((unsigned int)(t1108) < (unsigned int)(t1117)) {
                FUN_006782c0((unsigned int)(t1108), (unsigned int)(t1117), (unsigned int)(t1107));
            }
            *(int*)((char*)(t1006) + 16628) += (int)(-4);
            t1121 = (int)(*(volatile int*)((char*)(t1006) + 16628));
            t1122 = (int)(*(int*)((char*)(t1121)));
            if (t1122 != t1005) {
                ((il2c_vc0*)(t1122))->s1();
            }
        } while (t1107 != (int)*(int*)((char*)(t1006) + 16628));
    }
    return;
}
