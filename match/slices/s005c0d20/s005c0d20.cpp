// 0x005c0d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPEditorPaintLikeThis.cpp.
struct il2c_vc0 {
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
    virtual int s12(int);
};

extern "C" unsigned char g_01514bbc[];
extern "C" unsigned char g_015eb84c[];
extern "C" unsigned char g_015fd918[];
struct C_005c0cd0 { void FUN_005c0cd0(); };
struct C_005c6d70 { bool FUN_005c6d70(unsigned int, unsigned int); };
struct C_0067dd30 { int FUN_0067dd30(); };
extern "C" void __cdecl FUN_00809db0(...);

extern "C" bool __fastcall FUN_005c0d20(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    bool t1006;
    int t1011;
    int t1014;
    bool t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1027;
    bool t1033;
    int t1035;
    bool t1039;
    int il2c_f1;
    t1003 = (int)((int)(self));
    if ((int)(a4) != (int)*(int*)((char*)(t1003) + 180)) {
        if ((int)(a4) != (int)*(int*)((char*)(t1003) + 176)) {
            t1005 = (int)(t1003);
            t1006 = (bool)((C_005c6d70*)(t1005))->FUN_005c6d70((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
            return (bool)((unsigned char)(t1006));
        }
    }
    il2c_f1 = 0;
    if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)678582774) {
        t1011 = (int)(*(int*)((char*)((int)(a8))));
        t1014 = (int)((il2c_vc0*)(t1011))->s8();
        if (t1014 == (int)4160) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1017 = false;
        return (bool)(t1017);
    }
    t1019 = (int)((int)(*(int*)g_015fd918));
    t1020 = (int)(*(int*)((char*)(t1019) + 60));
    if ((int)*(int*)((char*)(t1020) + 280) != (int)0) {
        t1021 = (int)((C_0067dd30*)(t1019))->FUN_0067dd30();
        t1025 = (int)(t1021);
        t1027 = (int)((il2c_vc1*)(t1025))->s12((int)((int)100967777));
        if (t1027 != (int)0) {
            *(int*)((char*)(t1003) + 192) = (int)((int)1);
            FUN_00809db0((unsigned int)((int)g_01514bbc), (unsigned int)((int)g_015eb84c));
            t1033 = true;
            return (bool)(t1033);
        }
    }
    t1035 = (int)(t1003 + (int)(-12));
    ((C_005c0cd0*)(t1035))->FUN_005c0cd0();
    t1039 = true;
    return (bool)(t1039);
}

