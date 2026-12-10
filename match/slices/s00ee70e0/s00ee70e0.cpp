// 0x00ee70e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee6880/s00ee6880.cpp, src/game/SPEditors/_at_00ee0000.cpp.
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
    virtual int s12();
};

extern "C" unsigned char g_016c7aa4[];
extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_00576ab0(...);
struct C_005a4e20 { void FUN_005a4e20(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
extern "C" void __cdecl FUN_00e12f80(...);
struct C_00ee6bd0 { void FUN_00ee6bd0(); };
struct C_00eea860 { void FUN_00eea860(unsigned int); };
struct C_00f31c20 { void FUN_00f31c20(unsigned int); };
struct C_00f31e50 { int FUN_00f31e50(); };
struct C_00f343a0 { void FUN_00f343a0(unsigned int); };

extern "C" bool __fastcall FUN_00ee70e0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1039;
    int t1040;
    int t1042;
    int t1046;
    int t1047;
    int t1049;
    int v_l12[3];
    int t1053;
    int t1056;
    int t1060;
    bool t1066;
    int t1068;
    int t1069;
    int t1072;
    bool t1078;
    int t1083;
    int t1087;
    bool t1093;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1005 = (int)(*(int*)((char*)(t1000) + 24));
    t1007 = (int)((int)(self));
    if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)678582774) {
        t1008 = (int)(*(int*)((char*)((int)(a8)) + 12));
        if (t1008 != (int)(-1768677107)) {
            if (t1008 >= (int)132152512 && t1008 <= (int)132152515) {
                t1010 = (int)FUN_00a206f0();
                if (t1010 != (int)0) {
                    t1014 = (int)(t1010);
                    t1016 = (int)((il2c_vc0*)(t1014))->s8();
                } else {
                    t1016 = (int)((int)0);
                }
                FUN_00435ed0((unsigned int)((int)(-412312753)), (unsigned int)(t1016));
                t1023 = (int)(*(int*)((char*)(t1007) + 20));
                t1024 = (int)(t1007 + (int)32);
                t1025 = (int)((C_008105b0*)(t1023))->FUN_008105b0((unsigned int)((int)(*(int*)((char*)((int)(a8)) + 12))), (unsigned int)((int)1));
                t1028 = (int)(t1024);
                ((C_00b5f950*)(t1028))->FUN_00b5f950((unsigned int)(t1025));
                if ((int)*(int*)((char*)(t1007) + 28) != (int)0) {
                    if ((int)*(int*)((char*)(t1024)) != (int)0) {
                        FUN_00e12f80((unsigned int)((int)((C_008105b0*)((int)(*(int*)((char*)(t1007) + 20))))->FUN_008105b0((unsigned int)((int)(-695255086)), (unsigned int)((int)1))), (unsigned int)((int)1));
                        t1040 = (int)(*(int*)((char*)(t1007) + 20));
                        t1042 = (int)((C_008105b0*)(t1040))->FUN_008105b0((unsigned int)((int)(((int)(*(int*)((char*)((int)(a8)) + 12))) - (int)1040)), (unsigned int)((int)1));
                        t1046 = (int)(*(int*)((char*)(t1007) + 28));
                        t1047 = (int)(t1042);
                        t1049 = (int)((il2c_vc1*)(t1047))->s12();
                        t1053 = (int)FUN_00576ab0((unsigned int)((int)((int)&v_l12)), (unsigned int)(t1049));
                        t1056 = (int)(t1046);
                        ((C_005a4e20*)(t1056))->FUN_005a4e20((unsigned int)(t1053));
                    }
                }
                t1060 = (int)(*(int*)((char*)(t1007) + 24));
                if (t1060 != (int)0) {
                    ((C_00eea860*)(t1060))->FUN_00eea860((unsigned int)((int)0));
                    t1066 = false;
                    return (bool)(t1066);
                }
            }
        } else if (t1005 != (int)0) {
            t1068 = (int)(t1005);
            t1069 = (int)((C_00f31e50*)(t1068))->FUN_00f31e50();
            t1072 = (int)(t1005);
            if ((unsigned char)(t1069) != (unsigned char)0) {
                ((C_00f31c20*)(t1072))->FUN_00f31c20((unsigned int)((int)0));
                t1078 = false;
                return (bool)(t1078);
            }
            ((C_00f343a0*)(t1072))->FUN_00f343a0((unsigned int)((int)1));
            t1083 = (int)(t1005);
            ((C_00f31c20*)(t1083))->FUN_00f31c20((unsigned int)((int)1));
            t1087 = (int)(t1007 + (int)(-4));
            ((C_00ee6bd0*)(t1087))->FUN_00ee6bd0();
        }
    }
    t1093 = false;
    return (bool)(t1093);
}
