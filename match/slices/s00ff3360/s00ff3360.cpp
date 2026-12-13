// 0x00ff3360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff3190/s00ff3190.cpp, src/game/SPGonzago/_at_00ff0000.cpp.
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
    virtual int s19();
};

extern "C" unsigned char g_013f09b4[];
struct C_00bef6c0 { int FUN_00bef6c0(); };
struct C_00bf01e0 { int FUN_00bf01e0(); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00ff23b0 { int FUN_00ff23b0(unsigned int); };
struct C_00ff2c70 { void FUN_00ff2c70(unsigned int); };
struct C_00ff3190 { void FUN_00ff3190(unsigned int); };

extern "C" int __fastcall FUN_00ff3360(char* self, int edx_unused, int a4)
{
    float t1001;
    int t1003;
    int t1006;
    int t1016;
    int t1017;
    int t1021;
    int t1034;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1047;
    int t1051;
    t1001 = (float)0;
    t1003 = (int)((int)0);
    t1006 = (int)((int)(self));
    *(int*)((char*)(t1006)) = (int)(t1003);
    *(int*)((char*)(t1006) + 4) = (int)(t1003);
    *(int*)((char*)(t1006) + 8) = (int)(t1003);
    char* op1 = (char*)(t1006) + 20;
    *(int*)(op1) = (int)((int)(-1));
    *(int*)(op1 + 4) = (int)((int)87932146);
    *(float*)(op1 + 8) = t1001;
    char* il2c_mp1 = (char*)(t1006) + 20;
    *(int*)(il2c_mp1 + 20) = (int)(t1003);
    *(int*)(il2c_mp1 + 24) = (int)(t1003);
    *(int*)(il2c_mp1 + 28) = (int)(t1003);
    char* il2c_mp2 = (char*)(t1006) + 60;
    *(int*)(il2c_mp2) = (int)(t1003);
    *(int*)(il2c_mp2 + 4) = (int)(t1003);
    *(int*)(il2c_mp2 + 8) = (int)(t1003);
    if ((int)(a4) != t1003) {
        ((C_00ff3190*)((int)(self)))->FUN_00ff3190((unsigned int)(((int)((int)(a4) + (int)108))));
        t1016 = (int)((int)(a4));
        t1017 = (int)((il2c_vc0*)(t1016))->s19();
        *(int*)(il2c_mp1) = (int)(t1017);
        *(int*)(il2c_mp1 + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 64))));
        t1021 = (int)((int)(a4));
        *(float*)(il2c_mp1 + 8) = *(float*)((char*)((int)(a4)) + 152);
        *(int*)(il2c_mp1 + 16) = (int)(t1003);
        *(int*)(il2c_mp1 + 12) = (int)(t1003);
        t1034 = (int)((C_00bef6c0*)(t1021))->FUN_00bef6c0();
        t1025 = (int)((int)(a4));
        t1026 = (int)((int)0);
        t1027 = (int)((C_00bf01e0*)(t1025))->FUN_00bf01e0();
        t1030 = (int)(t1027);
        if (t1030 > t1003) {
            do {
                t1031 = (int)FUN_00f473a0((unsigned int)((int)196), (unsigned int)((int)g_013f09b4), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003));
                if (t1031 != t1003) {
                    t1035 = (int)(*(int*)((char*)(t1034)));
                    t1036 = (int)(*(int*)((char*)(t1035) + (t1026)*4));
                    t1037 = (int)(t1031);
                    t1038 = (int)((C_00ff23b0*)(t1037))->FUN_00ff23b0((unsigned int)(t1036));
                } else {
                    t1038 = (int)((int)0);
                }
                t1041 = (int)(t1006);
                ((C_00ff2c70*)(t1041))->FUN_00ff2c70((unsigned int)(t1038));
                t1026 = (int)(t1026 + (int)1);
            } while (t1026 < t1030);
        }
    }
    t1051 = (int)(t1006);
    return (int)(t1051);
}
