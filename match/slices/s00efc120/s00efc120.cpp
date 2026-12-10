// 0x00efc120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efb4e0/s00efb4e0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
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
    virtual void s11(int, int);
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
    virtual int s8();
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
    virtual int s8();
};

extern "C" unsigned char g_016c7aa4[];
extern "C" void __cdecl FUN_00435ed0(...);
struct C_0067c830 { void FUN_0067c830(unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);
struct C_00985e40 { int FUN_00985e40(); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00ef7a00 { void FUN_00ef7a00(); };
struct C_00ef7a80 { void FUN_00ef7a80(); };
struct C_00ef8ed0 { void FUN_00ef8ed0(unsigned int); };
struct C_00efa040 { void FUN_00efa040(); };
struct C_00efbe40 { void FUN_00efbe40(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00efc120(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    bool t1017;
    int t1019;
    int t1020;
    bool t1024;
    int t1026;
    int t1030;
    int t1035;
    int t1036;
    bool t1047;
    int t1049;
    int t1053;
    int t1057;
    int t1059;
    bool t1065;
    int t1067;
    bool t1071;
    int t1076;
    int t1080;
    int t1082;
    bool t1088;
    int t1090;
    bool t1094;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1000) + 20));
    t1005 = (int)((C_00985e40*)(t1004))->FUN_00985e40();
    if (t1005 == (int)*(int*)((char*)(t1003) + 44)) {
        if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)678582774) {
            t1009 = (int)(*(int*)((char*)((int)(a8)) + 12));
            if (t1009 != (int)124987000) {
                if (t1009 != (int)128086096) {
                    if (t1009 != (int)128094670) {
                        t1010 = (int)(*(int*)((char*)(t1003) + 40));
                        t1011 = (int)((int)(*(int*)g_016c7aa4));
                        t1012 = (int)(*(int*)((char*)(t1011) + 212));
                        t1013 = (int)(t1009 - (int)1);
                        ((C_00efbe40*)(t1012))->FUN_00efbe40((unsigned int)(t1013), (unsigned int)(t1010));
                        t1017 = false;
                        return (bool)(t1017);
                    }
                    t1019 = (int)((int)(*(int*)g_016c7aa4));
                    t1020 = (int)(*(int*)((char*)(t1019) + 212));
                    ((C_00efa040*)(t1020))->FUN_00efa040();
                    t1024 = false;
                    return (bool)(t1024);
                }
                t1026 = (int)FUN_0067dd30();
                t1030 = (int)(t1026);
                ((il2c_vc0*)(t1030))->s11((int)((int)82482891), (int)((int)0));
                t1035 = (int)((int)(*(int*)g_016c7aa4));
                t1036 = (int)(*(int*)((char*)(t1035) + 212));
                ((C_00ef8ed0*)(t1036))->FUN_00ef8ed0((unsigned int)((int)0));
                ((C_0067c830*)((int)FUN_0067cac0()))->FUN_0067c830((unsigned int)((int)(-445736809)));
                t1047 = false;
                return (bool)(t1047);
            }
            t1049 = (int)(t1003);
            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 37) != (unsigned char)0) {
                ((C_00ef7a80*)(t1049))->FUN_00ef7a80();
                t1053 = (int)FUN_00a206f0();
                if (t1053 != (int)0) {
                    t1057 = (int)(t1053);
                    t1067 = (int)(((il2c_vc1*)(t1057))->s8());
                } else {
                    t1067 = (int)((int)0);
                }
                FUN_00435ed0((unsigned int)((int)(-871850409)), (unsigned int)(t1067));
                t1071 = false;
                return (bool)(t1071);
            }
            ((C_00ef7a00*)(t1049))->FUN_00ef7a00();
            t1076 = (int)FUN_00a206f0();
            if (t1076 != (int)0) {
                t1080 = (int)(t1076);
                t1090 = (int)(((il2c_vc2*)(t1080))->s8());
            } else {
                t1090 = (int)((int)0);
            }
            FUN_00435ed0((unsigned int)((int)1852087841), (unsigned int)(t1090));
        }
    }
    t1094 = false;
    return (bool)(t1094);
}
