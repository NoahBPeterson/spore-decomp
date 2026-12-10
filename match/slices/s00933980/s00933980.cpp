// 0x00933980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00933320/s00933320.cpp, src/game/UTFSpore_Win32/EAInifile.cpp.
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
    virtual bool s22(int);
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual int s21(int);
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" int __cdecl FUN_0093c920(...);
extern "C" void __cdecl FUN_0093cfb0(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_00933980(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1013;
    int t1021;
    int v_l16[4];
    int t1022;
    int t1026;
    int t1027;
    int t1032;
    int t1033;
    int t1034;
    bool t1039;
    int t1041;
    int t1042;
    bool t1047;
    t1002 = (int)(*(int*)((char*)((int)(a4))));
    t1005 = (int)((int)(self));
    if (t1002 != (int)*(int*)((char*)((int)(a4)) + 4)) {
        t1006 = (int)((int)0);
        *(unsigned short*)((char*)(t1002)) = (unsigned short)((unsigned short)(t1006));
        t1007 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1007);
    }
    if (((int)FUN_0093c920((unsigned int)((int)(*(int*)((char*)(t1005) + 1084))))) == (int)2) {
        t1013 = (int)(t1005);
        return (bool)((unsigned char)(((bool)((il2c_vc0*)(t1013))->s22((int)((int)(a4))))));
    }
    t1013 = (int)(t1005);
    t1021 = (int)((int)g_01667bac);
    (*(int*)&v_l16[0]) = (int)(t1021);
    (*(int*)&v_l16[1]) = (int)(t1021);
    t1022 = (int)((int)&v_l16);
    (*(int*)&v_l16[2]) = (int)((int)g_01667bad);
    if ((unsigned char)(((int)((il2c_vc1*)(t1013))->s21((int)(t1022)))) != (unsigned char)0) {
        t1026 = (int)((*(int*)&v_l16[0]));
        t1027 = (int)((*(int*)&v_l16[1]));
        FUN_0093cfb0((unsigned int)(t1026), (unsigned int)((int)(t1027 - t1026)), (unsigned int)((int)8), (unsigned int)((int)(a4)));
        t1032 = (int)((*(int*)&v_l16[2]));
        t1033 = (int)((*(int*)&v_l16[0]));
        t1034 = (int)(t1032 - t1033);
        if (t1034 > (int)1) {
            if (t1033 != (int)0) {
                FUN_00f47380((unsigned int)(t1033));
            }
        }
        t1039 = true;
        return (bool)(t1039);
    }
    t1026 = (int)((*(int*)&v_l16[0]));
    t1041 = (int)((*(int*)&v_l16[2]));
    t1042 = (int)(t1041 - t1026);
    if (t1042 > (int)1) {
        if (t1026 != (int)0) {
            FUN_00f47380((unsigned int)(t1026));
        }
    }
    t1047 = false;
    return (bool)(t1047);
}

