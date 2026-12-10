// 0x0064a220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00649f60/s00649f60.cpp, src/game/SPEditors/SPUIAssetBrowser.cpp.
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6 {
    virtual ~il2c_vc6();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015ee298[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00648d90 { void FUN_00648d90(unsigned int); };
struct C_0065b1b0 { void FUN_0065b1b0(); };
struct C_0065ca10 { void FUN_0065ca10(); };
extern "C" int __cdecl FUN_0067de40(...);
struct C_00693230 { void FUN_00693230(unsigned int, unsigned int); };
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
struct C_00961d60 { void FUN_00961d60(unsigned int, unsigned int); };

struct il2c_m1_0064a220 {
    __forceinline void f(int t1003) {
        int t1009;
        int t1010;
        t1009 = (int)(*(int*)((char*)this + 8));
        t1010 = (int)(*(int*)((char*)this + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)((char*)((int)this) + 12) = (int)(t1003);
    }
};
struct il2c_m2_0064a220 {
    __forceinline void f(int t1003) {
        int t1016;
        int t1017;
        t1016 = (int)(*(int*)((char*)this + 8));
        t1017 = (int)(*(int*)((char*)this + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1017), (unsigned int)(t1016));
        *(int*)((char*)((int)this) + 12) = (int)(t1003);
    }
};
struct il2c_m3_0064a220 {
    __forceinline void f(int t1003) {
        int t1023;
        int t1024;
        t1023 = (int)(*(int*)((char*)this + 8));
        t1024 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60*)((int)this))->FUN_00961d60((unsigned int)(t1024), (unsigned int)(t1023));
        *(int*)((char*)((int)this) + 12) = (int)(t1003);
    }
};

extern "C" void __fastcall FUN_0064a220(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1030;
    int t1036;
    int t1042;
    int t1046;
    int t1052;
    int t1056;
    int t1062;
    int t1066;
    int t1072;
    int t1076;
    int t1082;
    int t1088;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1102;
    int t1106;
    int t1108;
    int t1111;
    int t1114;
    int t1118;
    int t1124;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    ((C_00648d90*)((int)(self)))->FUN_00648d90((unsigned int)(t1003));
    ((il2c_m1_0064a220*)((int)(t1005 + (int)248)))->f(t1003);
    ((il2c_m2_0064a220*)((int)(t1005 + (int)280)))->f(t1003);
    ((il2c_m3_0064a220*)((int)(t1005 + (int)312)))->f(t1003);
    t1030 = (int)(*(int*)((char*)(t1005) + 164));
    if (t1030 != t1003) {
        ((il2c_vc0*)(t1030))->s8();
        t1036 = (int)(*(int*)((char*)(t1005) + 164));
        if (t1036 != t1003) {
            *(int*)((char*)(t1005) + 164) = (int)(t1003);
            ((il2c_vc1*)(t1036))->s1();
        }
    }
    t1042 = (int)(*(int*)((char*)(t1005) + 540));
    if (t1042 != t1003) {
        ((C_0065b1b0*)(t1042))->FUN_0065b1b0();
        t1046 = (int)(*(int*)((char*)(t1005) + 540));
        if (t1046 != t1003) {
            *(int*)((char*)(t1005) + 540) = (int)(t1003);
            ((il2c_vc2*)(t1046))->s1();
        }
    }
    t1052 = (int)(*(int*)((char*)(t1005) + 544));
    if (t1052 != t1003) {
        ((C_0065b1b0*)(t1052))->FUN_0065b1b0();
        t1056 = (int)(*(int*)((char*)(t1005) + 544));
        if (t1056 != t1003) {
            *(int*)((char*)(t1005) + 544) = (int)(t1003);
            ((il2c_vc3*)(t1056))->s1();
        }
    }
    t1062 = (int)(*(int*)((char*)(t1005) + 196));
    if (t1062 != t1003) {
        ((C_0065ca10*)(t1062))->FUN_0065ca10();
        t1066 = (int)(*(int*)((char*)(t1005) + 196));
        if (t1066 != t1003) {
            *(int*)((char*)(t1005) + 196) = (int)(t1003);
            ((il2c_vc4*)(t1066))->s2();
        }
    }
    t1072 = (int)(*(int*)((char*)(t1005) + 88));
    if (t1072 != t1003) {
        ((C_00811ad0*)(t1072))->FUN_00811ad0((unsigned int)((int)1));
        t1076 = (int)(*(int*)((char*)(t1005) + 88));
        if (t1076 != t1003) {
            *(int*)((char*)(t1005) + 88) = (int)(t1003);
            ((il2c_vc5*)(t1076))->s2();
        }
    }
    t1082 = (int)(*(int*)((char*)(t1005) + 20));
    if (t1082 != t1003) {
        delete (il2c_vc6*)(t1082);
        *(int*)((char*)(t1005) + 20) = (int)(t1003);
    }
    t1088 = (int)(*(int*)((char*)(t1005) + 444));
    if (t1088 != t1003) {
        *(int*)((char*)(t1005) + 444) = (int)(t1003);
        ((il2c_vc7*)(t1088))->s1();
    }
    t1094 = (int)(*(int*)((char*)(t1005) + 384));
    if (t1094 != t1003) {
        t1095 = (int)(*(int*)((char*)(t1005) + 400));
        t1096 = (int)(*(int*)((char*)(t1005) + 396));
        t1097 = (int)(*(int*)((char*)(t1005) + 392));
        t1098 = (int)(*(int*)((char*)(t1005) + 388));
        *(int*)((char*)(t1005) + 384) = (int)(t1003);
        FUN_00571db0((unsigned int)(t1094), (unsigned int)(t1098), (unsigned int)(t1097), (unsigned int)(t1096), (unsigned int)(t1095));
    }
    if ((int)(*(int*)g_015ee298) != t1003) {
        t1102 = (int)FUN_0067de40();
        t1106 = (int)(t1102);
        t1108 = (int)((il2c_vc8*)(t1106))->s8();
        t1111 = (int)((int)(*(int*)g_015ee298));
        t1114 = (int)(t1108);
        ((il2c_vc9*)(t1114))->s8((int)(t1111));
        t1118 = (int)((int)(*(int*)g_015ee298));
        if (t1118 != t1003) {
            *(int*)g_015ee298 = (int)(t1003);
            ((il2c_vc10*)(t1118))->s2();
        }
    }
    t1124 = (int)(*(int*)((char*)(t1005) + 536));
    if (t1124 != t1003) {
        *(int*)((char*)(t1005) + 536) = (int)(t1003);
        ((il2c_vc11*)(t1124))->s1();
        return;
    }
    return;
}

