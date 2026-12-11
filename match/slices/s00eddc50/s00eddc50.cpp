// 0x00eddc50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00edcfc0/s00edcfc0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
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
    virtual int s60();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_016c7aa4[];
struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" void __cdecl FUN_00572020(...);
extern "C" void __cdecl FUN_005ca880(unsigned int, float);
extern "C" int __cdecl FUN_006a1360(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00806de0(...);
extern "C" int __cdecl FUN_008de1a0(...);
struct C_00edda20 { void FUN_00edda20(); };
extern "C" int __cdecl FUN_00efc520(...);
struct C_00f3be60 { int FUN_00f3be60(unsigned int); };

extern "C" void __fastcall FUN_00eddc50(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1011;
    int v_l24;
    int t1016;
    int t1019;
    int t1020;
    int t1028;
    int t1029;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1045;
    int t1050;
    int t1057;
    int t1061;
    int t1064;
    int t1065;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1079;
    int t1083;
    int t1086;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 48) != (int)0) {
        FUN_005ca880((unsigned int)((int)(-1912642796)), (float)((float)0));
        FUN_00572020((unsigned int)(((int)(*(int*)((char*)(t1002) + 48)))), (unsigned int)((int)0));
        *(int*)((char*)(t1002) + 48) = (int)((int)0);
    }
    t1011 = (int)((int)(a4));
    *(int*)((char*)(t1002) + 52) = (int)(((int)(*(int*)((char*)(t1011)))));
    *(int*)((char*)(t1002) + 56) = (int)(((int)(*(int*)((char*)(t1011) + 4))));
    *(int*)((char*)(t1002) + 60) = (int)(((int)(*(int*)((char*)(t1011) + 8))));
    v_l24 = (int)((int)0);
    t1016 = (int)FUN_008de1a0();
    t1020 = (int)(t1016);
    if ((int)(v_l24) != (int)0) {
        t1019 = (int)(v_l24);
        v_l24 = (int)((int)0);
        ((il2c_vc0*)(t1019))->s1();
    }
    t1028 = (int)((int)&v_l24);
    t1029 = (int)(t1020);
    ((il2c_vc1*)(t1029))->s3((int)(t1011), (int)(t1028), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    if (v_l24 != (int)0) {
        int v_l20[5];
        t1034 = (int)((int)&v_l20);
        ((C_006b5060*)(t1034))->FUN_006b5060();
        t1039 = (int)((int)&v_l20);
        t1038 = (int)(v_l24);
        t1040 = (int)FUN_006a1360((unsigned int)(t1038), (unsigned int)((int)119446481), (unsigned int)(t1039));
        if ((unsigned char)(t1040) != (unsigned char)0) {
            t1043 = (int)(*(int*)((char*)(t1002) + 32));
            t1044 = (int)((int)&v_l20);
            t1045 = (int)((C_006b55c0*)(t1044))->FUN_006b55c0((unsigned int)((int)(-1)), (unsigned int)((int)1));
            t1050 = (int)(t1043);
            FUN_00806de0((unsigned int)((int)((il2c_vc2*)(t1050))->s60()), (unsigned int)((int)130858312), (unsigned int)((int)1), (unsigned int)(t1045));
        }
        if ((int)(v_l24) != (int)0) {
            int x4;
            t1057 = (int)(v_l24);
            t1061 = (int)((il2c_vc3*)(t1057))->s9((int)((int)(-1232632295)), (int)(((int)((int)&x4))));
            if ((unsigned char)(t1061) != (unsigned char)0) {
                t1064 = (int)((int)(x4));
                if ((unsigned short)*(unsigned short*)((char*)(t1064) + 18) == (unsigned short)10) {
                    t1065 = (int)((C_0041ea00*)(t1064))->FUN_0041ea00();
                    *(int*)((char*)(t1002) + 44) = (int)(((int)(*(int*)((char*)(t1065)))));
                }
            }
        }
        t1070 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116));
        if (t1070 != (int)0) {
            t1071 = (int)FUN_00efc520();
            t1074 = (int)(t1070);
            t1075 = (int)((C_00f3be60*)(t1074))->FUN_00f3be60((unsigned int)(t1071));
            if (t1075 != (int)0) {
                *(int*)((char*)(t1075) + 128) = (int)(((int)(*(int*)((char*)(t1002) + 44))));
            }
        }
        t1079 = (int)(t1002);
        ((C_00edda20*)(t1079))->FUN_00edda20();
        t1083 = (int)((int)&v_l20);
        ((C_006b5240*)(t1083))->FUN_006b5240();
        if ((int)(v_l24) != (int)0) {
            t1086 = (int)(v_l24);
            ((il2c_vc4*)(t1086))->s1();
        }
    }
    return;
}
