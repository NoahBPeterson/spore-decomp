// 0x00b7b780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b7b070/s00b7b070.cpp, src/game/SPGonzago/_at_00b70000.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014650c8[];
extern "C" unsigned char g_014650cc[];
extern "C" unsigned char g_014650e8[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
struct C_00750310 { void FUN_00750310(); };
struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };
struct C_00a24480 { void FUN_00a24480(unsigned int, unsigned int); };
struct C_00ae6970 { void FUN_00ae6970(); };
struct C_00b5b9a0 { int FUN_00b5b9a0(); };
struct C_00b73070 { void FUN_00b73070(unsigned int, unsigned int); };
struct C_00b759b0 { void FUN_00b759b0(unsigned int, unsigned int); };
struct C_00b75b80 { void FUN_00b75b80(unsigned int, unsigned int); };
struct C_00b75bf0 { void FUN_00b75bf0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00b7b780 {
    __forceinline int f(int t1006) {
        int t1014;
        int t1015;
        int t1023;
        int t1022;
        t1014 = (int)(*(int*)((char*)this + 8));
        t1015 = (int)(*(int*)((char*)this + 4));
        ((C_00b73070*)((int)this))->FUN_00b73070((unsigned int)(t1015), (unsigned int)(t1014));
        t1022 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1023 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1023));
        }
        return t1022;
    }
};
struct il2c_m2_00b7b780 {
    __forceinline int f() {
        int t1027;
        int t1028;
        int t1034;
        t1027 = (int)(*(int*)((char*)this + 4));
        t1028 = (int)(*(int*)((char*)this));
        ((C_005f3680*)((int)this))->FUN_005f3680((unsigned int)(t1028), (unsigned int)(t1027));
        t1034 = (int)(*(int*)((char*)((int)this)));
        return t1034;
    }
};
struct il2c_m3_00b7b780 {
    __forceinline int f() {
        int t1038;
        int t1039;
        int t1045;
        t1038 = (int)(*(int*)((char*)this + 4));
        t1039 = (int)(*(int*)((char*)this));
        ((C_005f3680*)((int)this))->FUN_005f3680((unsigned int)(t1039), (unsigned int)(t1038));
        t1045 = (int)(*(int*)((char*)((int)this)));
        return t1045;
    }
};
struct il2c_m4_00b7b780 {
    __forceinline void f(int t1006, int t1022) {
        int t1049;
        int t1050;
        int t1056;
        t1049 = (int)(*(int*)((char*)this + 8));
        t1050 = (int)(*(int*)((char*)this + 4));
        ((C_00b75bf0*)((int)this))->FUN_00b75bf0((unsigned int)(t1050), (unsigned int)(t1049));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1056 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1056));
        }
    }
};
struct il2c_m5_00b7b780 {
    __forceinline void f(int t1006, int t1022) {
        int t1060;
        int t1061;
        int t1067;
        t1060 = (int)(*(int*)((char*)this + 8));
        t1061 = (int)(*(int*)((char*)this + 4));
        ((C_00b75bf0*)((int)this))->FUN_00b75bf0((unsigned int)(t1061), (unsigned int)(t1060));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1067 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1067));
        }
    }
};
struct il2c_m6_00b7b780 {
    __forceinline void f(int t1006, int t1022) {
        int t1071;
        int t1072;
        int t1078;
        t1071 = (int)(*(int*)((char*)this + 8));
        t1072 = (int)(*(int*)((char*)this + 4));
        ((C_00b75b80*)((int)this))->FUN_00b75b80((unsigned int)(t1072), (unsigned int)(t1071));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1078 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1078));
        }
    }
};
struct il2c_m7_00b7b780 {
    __forceinline void f(int t1006, int t1022) {
        int t1082;
        int t1083;
        int t1089;
        int t1090;
        t1082 = (int)(*(int*)((char*)this + 8));
        t1083 = (int)(*(int*)((char*)this + 4));
        ((C_00a24480*)((int)this))->FUN_00a24480((unsigned int)(t1083), (unsigned int)(t1082));
        t1089 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1089 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1089) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1089) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1090 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1089)) = (int)(t1090);
                            *(int*)((char*)((int)this) + 28) = (int)(t1089);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1089));
                }
            }
        } while (0);
    }
};
struct il2c_m8_00b7b780 {
    __forceinline void f(int t1006, int t1022) {
        int t1094;
        int t1095;
        int t1101;
        int t1102;
        t1094 = (int)(*(int*)((char*)this + 8));
        t1095 = (int)(*(int*)((char*)this + 4));
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(t1095), (unsigned int)(t1094));
        t1101 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1101 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1101) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1101) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1102 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1101)) = (int)(t1102);
                            *(int*)((char*)((int)this) + 28) = (int)(t1101);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1101));
                }
            }
        } while (0);
    }
};
struct il2c_m9_00b7b780 {
    __forceinline void f(int t1006, int t1022) {
        int t1114;
        int t1115;
        int t1121;
        int t1122;
        t1114 = (int)(*(int*)((char*)this + 8));
        t1115 = (int)(*(int*)((char*)this + 4));
        ((C_00b759b0*)((int)this))->FUN_00b759b0((unsigned int)(t1115), (unsigned int)(t1114));
        t1121 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1121 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1121) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1121) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1122 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1121)) = (int)(t1122);
                            *(int*)((char*)((int)this) + 28) = (int)(t1121);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1121));
                }
            }
        } while (0);
    }
};
struct il2c_m10_00b7b780 {
    __forceinline void f(int t1006, int t1022) {
        int t1126;
        int t1127;
        int t1133;
        int t1135;
        t1126 = (int)(*(int*)((char*)this + 8));
        t1127 = (int)(*(int*)((char*)this + 4));
        ((C_00b759b0*)((int)this))->FUN_00b759b0((unsigned int)(t1127), (unsigned int)(t1126));
        t1133 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1133 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1133) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1133) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1135 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1133)) = (int)(t1135);
                            *(int*)((char*)((int)this) + 28) = (int)(t1133);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1133));
                }
            }
        } while (0);
    }
};

extern "C" void __fastcall FUN_00b7b780(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1022;
    int t1034;
    int t1045;
    int t1106;
    int t1110;
    int t1139;
    int t1140;
    int t1141;
    int t1142;
    int t1143;
    int t1147;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1003) + 21924));
    t1006 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_014650cc);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_014650e8);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_014650c8);
    if (t1005 != t1006) {
        t1007 = (int)(t1005);
        ((C_00750310*)(t1007))->FUN_00750310();
        FUN_00f47380((unsigned int)(t1005));
    }
    t1022 = ((il2c_m1_00b7b780*)((int)(t1003 + (int)22208)))->f(t1006);
    t1034 = ((il2c_m2_00b7b780*)((int)(t1003 + (int)21928)))->f();
    if (t1034 != t1006) {
        if ((int)*(int*)((char*)(t1034) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1034));
        }
    }
    t1045 = ((il2c_m3_00b7b780*)((int)(t1003 + (int)21768)))->f();
    if (t1045 != t1006) {
        if ((int)*(int*)((char*)(t1045) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1045));
        }
    }
    ((il2c_m4_00b7b780*)((int)(t1003 + (int)21736)))->f(t1006, t1022);
    ((il2c_m5_00b7b780*)((int)(t1003 + (int)21704)))->f(t1006, t1022);
    ((il2c_m6_00b7b780*)((int)(t1003 + (int)21672)))->f(t1006, t1022);
    ((il2c_m7_00b7b780*)((int)(t1003 + (int)20272)))->f(t1006, t1022);
    ((il2c_m8_00b7b780*)((int)(t1003 + (int)18912)))->f(t1006, t1022);
    t1106 = (int)(*(int*)((char*)(t1003) + 18696));
    if (t1106 != t1006) {
        if ((int)*(int*)((char*)(t1106) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1106));
        }
    }
    t1110 = (int)(t1003 + (int)16624);
    ((C_00ae6970*)(t1110))->FUN_00ae6970();
    ((il2c_m9_00b7b780*)((int)(t1003 + (int)8340)))->f(t1006, t1022);
    ((il2c_m10_00b7b780*)((int)(t1003 + (int)56)))->f(t1006, t1022);
    t1139 = (int)(*(int*)((char*)(t1003) + 36));
    if (t1139 != t1006) {
        t1140 = (int)(*(int*)((char*)(t1003) + 52));
        t1141 = (int)(*(int*)((char*)(t1003) + 48));
        t1142 = (int)(*(int*)((char*)(t1003) + 44));
        t1143 = (int)(*(int*)((char*)(t1003) + 40));
        *(int*)((char*)(t1003) + 36) = (int)(t1006);
        FUN_00571db0((unsigned int)(t1139), (unsigned int)(t1143), (unsigned int)(t1142), (unsigned int)(t1141), (unsigned int)(t1140));
    }
    t1147 = (int)(t1003 + (int)4);
    ((C_00b5b9a0*)(t1147))->FUN_00b5b9a0();
    *(int*)((char*)(t1003)) = (int)((int)g_013eb394);
    return;
}

