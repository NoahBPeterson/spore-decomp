// 0x005f5df0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPSwatchStrategies.cpp.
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
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};

struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };
struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f4e10(...);
struct C_005f5aa0 { int FUN_005f5aa0(); };
struct C_00a05270 { void FUN_00a05270(); };
extern "C" void __cdecl FUN_00f339d0(...);

struct il2c_m1_005f5df0 {
    __forceinline void f() {
        int t1019;
        int t1020;
        int t1022;
        int t1025;
        int t1030;
        int t1031;
        int t1032;
        int t1033;
        int t1034;
        t1019 = (int)(*(int*)((char*)this));
        t1020 = (int)(*(int*)((char*)this + 4));
        t1022 = (int)FUN_005f4e10((unsigned int)(t1020), (unsigned int)(t1020), (unsigned int)(t1019));
        t1025 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_005f3680*)((int)this))->FUN_005f3680((unsigned int)(t1022), (unsigned int)(t1025));
        t1030 = (int)(t1020 - t1019);
        t1031 = (int)(t1030 >> (int)2);
        t1032 = (int)(-t1031);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)(t1033 + t1033);
        *(int*)((char*)((int)this) + 4) += t1034;
    }
};
struct il2c_m2_005f5df0 {
    __forceinline int f(int t1005) {
        int t1054;
        int t1055;
        int t1057;
        int t1060;
        int t1065;
        int t1066;
        int t1067;
        int t1068;
        int t1070;
        int t1069;
        t1054 = (int)(*(int*)((char*)this));
        t1055 = (int)(*(int*)((char*)this + 4));
        t1057 = (int)FUN_005f4e10((unsigned int)(t1055), (unsigned int)(t1055), (unsigned int)(t1054));
        t1060 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_005f3680*)((int)this))->FUN_005f3680((unsigned int)(t1057), (unsigned int)(t1060));
        t1065 = (int)(t1055 - t1054);
        t1066 = (int)(t1065 >> (int)2);
        t1067 = (int)(-t1066);
        t1068 = (int)(t1067 + t1067);
        t1069 = (int)(t1005 + (int)328);
        t1070 = (int)(t1068 + t1068);
        *(int*)((char*)((int)this) + 4) += t1070;
        return t1069;
    }
};
struct il2c_m3_005f5df0 {
    __forceinline void f() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((C_00a05270*)(t1076))->FUN_00a05270();
        }
    }
};

extern "C" void __fastcall FUN_005f5df0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    unsigned char t1013;
    int t1035;
    int t1036;
    int t1040;
    int t1048;
    int t15;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1069;
    int t1071;
    int t1072;
    int t1080;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 280));
    if (t1006 != (int)0) {
        *(int*)((char*)(t1005) + 280) = (int)((int)0);
        t1007 = (int)(*(int*)((char*)(t1006) + 64));
        if (t1007 > (int)1) {
            t1008 = (int)(t1007 - (int)1);
            *(int*)((char*)(t1006) + 64) = (int)(t1008);
        } else {
            t1009 = (int)(*(int*)((char*)(t1006) + 4));
            t1010 = (int)(*(int*)((char*)(t1006)));
            t1012 = (int)((unsigned int)(t1009) >> (int)31);
            t1013 = (unsigned char)((unsigned char)(t1012) & (unsigned char)1);
            ((il2c_vc0*)(t1010))->s92((int)(t1006), (unsigned char)(t1013));
        }
    }
    ((il2c_m1_005f5df0*)((int)(t1005 + (int)284)))->f();
    t1035 = (int)(*(int*)((char*)(t1005) + 304));
    t1036 = (int)(*(int*)((char*)(t1005) + 308));
    FUN_00f339d0((unsigned int)(t1036), (unsigned int)(t1036), (unsigned int)(t1035));
    t1040 = (int)(t1036 - t1035);
    t1048 = (int)(t1040 / (int)(-56));
    t15 = (int)(t1048 * (int)8);
    t1049 = (int)(t15);
    t1050 = (int)(t1049 - t1048);
    t1051 = (int)(t1050 + t1050);
    t1052 = (int)(t1051 + t1051);
    t1053 = (int)(t1052 + t1052);
    *(int*)((char*)(t1005) + 308) += t1053;
    t1069 = ((il2c_m2_005f5df0*)((int)(t1005 + (int)260)))->f(t1005);
    t1071 = (int)(*(int*)((char*)(t1069) + 4));
    t1072 = (int)(*(int*)((char*)(t1069)));
    ((C_0050f740*)(t1069))->FUN_0050f740((unsigned int)(t1072), (unsigned int)(t1071));
    ((il2c_m3_005f5df0*)((int)(t1005 + (int)240)))->f();
    t1080 = (int)(t1005 + (int)16);
    ((C_005f5aa0*)(t1080))->FUN_005f5aa0();
    *(unsigned char*)((char*)(t1005) + 356) = (unsigned char)((int)0);
    return;
}

