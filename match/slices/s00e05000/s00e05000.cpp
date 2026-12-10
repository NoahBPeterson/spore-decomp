// 0x00e05000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e043c0/s00e043c0.cpp, src/game/SPGonzago/SPUIGlobalUICiv.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_0147f3a4[];
extern "C" unsigned char g_0147f3cc[];
extern "C" unsigned char g_0147f3ec[];
extern "C" unsigned char g_0147f400[];
struct C_00572680 { void FUN_00572680(unsigned int); };
struct C_00810000 { int FUN_00810000(); };
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_00812160 { int FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0093b6c0 { int FUN_0093b6c0(); };
struct C_00e03620 { int FUN_00e03620(unsigned int); };
struct C_00e04b40 { int FUN_00e04b40(); };
struct C_00e28a10 { int FUN_00e28a10(unsigned int, unsigned int); };
struct C_00e29c80 { void FUN_00e29c80(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00e05000(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    bool t1007;
    int t1009;
    int t1010;
    int t1015;
    int t1018;
    int t1019;
    int t1024;
    int t1027;
    int t1028;
    int t1032;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1053;
    int t1057;
    int t1058;
    int t1063;
    int t1067;
    int t1068;
    bool t1069;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_00e03620*)((int)(self)))->FUN_00e03620((unsigned int)((int)(a4)));
    if ((unsigned char)(t1004) == (unsigned char)0) {
        t1007 = false;
        return (bool)(t1007);
    }
    t1009 = (int)(t1003);
    t1010 = (int)((C_00e04b40*)(t1009))->FUN_00e04b40();
    if ((unsigned char)(t1010) == (unsigned char)0) {
        t1007 = false;
        return (bool)(t1007);
    }
    t1015 = (int)FUN_00f473a0((unsigned int)((int)56), (unsigned int)((int)g_0147f400), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1018 = (int)(t1015);
    if (t1018 != (int)0) {
        t1019 = (int)(t1003);
        t1024 = (int)((C_00e28a10*)((int)(t1018)))->FUN_00e28a10((unsigned int)((int)((C_0093b6c0*)(t1019))->FUN_0093b6c0()), (unsigned int)((int)g_0147f3ec));
    } else {
        t1024 = (int)((int)0);
    }
    t1027 = (int)(t1003 + (int)192);
    t1028 = (int)(t1027);
    ((C_00572680*)(t1028))->FUN_00572680((unsigned int)(t1024));
    t1032 = (int)(*(int*)((char*)(t1027)));
    ((C_00e29c80*)(t1032))->FUN_00e29c80();
    t1036 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_0147f3cc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1036 != (int)0) {
        t1039 = (int)(t1036);
        t1040 = (int)((C_00810000*)(t1039))->FUN_00810000();
        t1043 = (int)(t1040);
    } else {
        t1043 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003) + 196));
    if (t1043 != t1044) {
        if (t1043 != (int)0) {
            t1047 = (int)(t1043);
            ((il2c_vc0*)(t1047))->s1();
        }
        *(int*)((char*)(t1003) + 196) = (int)(t1043);
        if (t1044 != (int)0) {
            t1053 = (int)(t1044);
            ((il2c_vc1*)(t1053))->s2();
        }
    }
    t1057 = (int)(*(int*)((char*)(t1003) + 196));
    t1058 = (int)((C_00812160*)(t1057))->FUN_00812160((unsigned int)((int)g_0147f3a4), (unsigned int)((int)1078345984), (unsigned int)((int)1), (unsigned int)((int)95787258));
    if ((unsigned char)(t1058) != (unsigned char)0) {
        t1063 = (int)(*(int*)((char*)(t1003) + 196));
        ((C_00810590*)(t1063))->FUN_00810590((unsigned int)((int)0));
    }
    t1067 = (int)((int)0);
    t1068 = (int)(t1003 + (int)200);
    do {
        *(int*)((char*)(t1068)) = (int)((int)12);
        *(unsigned char*)((char*)(t1003) + t1067 + 216) = (unsigned char)((int)0);
        t1067 = (int)(t1067 + (int)1);
        t1068 = (int)(t1068 + (int)4);
    } while (t1067 < (int)4);
    t1069 = true;
    return (bool)(t1069);
}

