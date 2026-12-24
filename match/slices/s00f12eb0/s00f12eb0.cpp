// 0x00f12eb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f12340/s00f12340.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual int s60(int, int);
};

extern "C" unsigned char g_015ad8b4[];
struct C_005c1ce0 { int FUN_005c1ce0(unsigned int); };
struct C_005c2960 { void FUN_005c2960(unsigned int); };
struct C_005c2e50 { int FUN_005c2e50(unsigned int); };
struct C_005c4e40 { void FUN_005c4e40(); };
struct C_005c53c0 { void FUN_005c53c0(unsigned int, unsigned int, unsigned int); };
struct C_005c5de0 { int FUN_005c5de0(unsigned int); };
struct C_00e0a4c0 { void FUN_00e0a4c0(unsigned int, unsigned int); };
struct C_00e0a5c0 { void FUN_00e0a5c0(); };
struct C_00e0a780 { void FUN_00e0a780(unsigned int, unsigned int); };
struct C_00f12340 { void FUN_00f12340(); };

extern "C" void __fastcall FUN_00f12eb0(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1010;
    int t29;
    int t1031;
    int t1032;
    int t1033;
    int t31;
    int t1037;
    int t1038;
    int t1042;
    int t1052;
    int t1046;
    int t1047;
    int t1048;
    int t1053;
    int t1056;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1076;
    t1004 = (int)((int)(self));
    t1007 = (int)((C_005c5de0*)(((int)(*(int*)((char*)(t1004) + 16)))))->FUN_005c5de0((unsigned int)((int)0));
    t1010 = (int)(*(int*)((char*)(t1004) + 32));
    t29 = (int)(t1007);
    if (t1010 != (int)0) {
        int r1010 = (int)(*(int*)((char*)(t1004) + 32));
        *(int*)((char*)(t1004) + 32) = (int)((int)0);
        if (r1010 != 0) {
            ((il2c_vc0*)(r1010))->s2();
        }
    }
    ((C_005c4e40*)(((int)(*(int*)((char*)(t1004) + 24)))))->FUN_005c4e40();
    ((C_005c53c0*)(((int)(*(int*)((char*)(t1004) + 24)))))->FUN_005c53c0((unsigned int)(t29), (unsigned int)(((int)(*(int*)((char*)(t1004) + 28)))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 20)))));
    ((C_005c2960*)(((int)(*(int*)((char*)(t1004) + 24)))))->FUN_005c2960((unsigned int)((int)1));
    t1031 = (int)(*(int*)((char*)(t1004) + 24));
    _ReadWriteBarrier();
    t1031 = (int)(t1031 + (int)136);
    t1032 = (int)(*(int*)((char*)(t1031) + 4));
    t1033 = (int)(t1032 - (int)*(int*)((char*)(t1031)));
    t1033 = (int)(t1033 >> (int)3);
    if (t1033 > (int)0) {
        t31 = (int)((int)0);
        t1006 = (int)((int)0);
        do {
            int v_l12[3];
            t1037 = (int)(t29);
            t1038 = (int)((C_005c1ce0*)(t1037))->FUN_005c1ce0((unsigned int)(t1006));
            t1042 = (int)(t1038);
            t1052 = (int)((C_005c2e50*)(((int)(*(int*)((char*)(t1004) + 24)))))->FUN_005c2e50((unsigned int)(t1006));
            t1046 = (int)(*(int*)((char*)(t1004) + 36));
            t1047 = (int)(t1046 + t31);
            t1048 = (int)(t1047);
            ((C_00e0a5c0*)(t1048))->FUN_00e0a5c0();
            t1053 = (int)(*(int*)((char*)(t1052) + 16));
            (*(int*)&v_l12[0]) = (int)((int)0);
            (*(int*)&v_l12[1]) = (int)((int)0);
            (*(int*)&v_l12[2]) = (int)((int)0);
            t1056 = (int)((int)&v_l12);
            ((C_00e0a4c0*)((int)(t1047)))->FUN_00e0a4c0((unsigned int)((int)((il2c_vc1*)(t1053))->s60((int)((int)132535528), (int)((int)1))), (unsigned int)(t1056));
            t1066 = (int)(((int)(*(int*)((char*)(t1042) + 116))) - (int)*(int*)((char*)(t1042) + 112));
            t1067 = (int)(t1066 >> (int)2);
            t1068 = (int)(t1067 - (int)*(int*)((char*)(t1042) + 80));
            t1069 = (int)(t1047);
            ((C_00e0a780*)(t1069))->FUN_00e0a780((unsigned int)((int)g_015ad8b4), (unsigned int)(t1068));
            t31 = (int)(t31 + (int)112);
            t1006 = (int)(t1006 + (int)1);
        } while (t1006 < t1033);
    }
    t1076 = (int)(t1004);
    ((C_00f12340*)(t1076))->FUN_00f12340();
    return;
}
