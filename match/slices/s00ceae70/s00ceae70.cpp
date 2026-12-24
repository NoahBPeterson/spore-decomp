// 0x00ceae70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cea090/s00cea090.cpp, src/game/SPGonzago/SPCityDisplayStrategy.cpp.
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
    virtual int s22();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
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
    virtual void s42(int, int);
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01654c04[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00ce90c0 { int FUN_00ce90c0(); };
struct C_00ceab20 { void FUN_00ceab20(unsigned int); };
struct C_00e0f9c0 { int FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
struct C_00e24c90 { int FUN_00e24c90(unsigned int); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ceae70(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1008;
    int t1014;
    int t1018;
    int t6;
    int t1022;
    int t1023;
    int t7;
    int t1038;
    int t1025;
    int t1027;
    int t1028;
    int t1034;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1048;
    int t1054;
    int t1058;
    int t1059;
    int t1065;
    int t1069;
    int t1073;
    int t1074;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_00b5b800();
    if (t1003 == (int)g_01654c04) {
        t1008 = (int)((int)(a4));
        t1003 = (int)((il2c_vc0*)((t1008 + (int)(52))))->s22();
        t1014 = (int)(*(int*)((char*)(t1008) + 2848));
        if ((int)*(int*)((char*)(t1002) + (t1014)*4 + 108) != (int)0) {
            if ((unsigned char)(t1003) != (unsigned char)0) {
                int x4;
                int v_l4;
                t1018 = (int)(t1008);
                *(int*)&(x4) = (int)(t1008);
                ((il2c_vc1*)(t1018))->s0();
                t6 = (int)(t1014 * (int)8);
                t1022 = (int)(t6);
                t1023 = (int)(t1022 - t1014);
                t7 = (int)(t1023 * (int)4);
                t1038 = (int)(t1002 + t7);
                t1025 = (int)((int)&x4);
                t1027 = (int)(t1038 + (int)124);
                t1028 = (int)(t1027);
                ((C_00e5c780*)(t1028))->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(t1025));
                t1034 = (int)(t1008);
                ((il2c_vc2*)(t1034))->s1();
                t1039 = (int)(t1038 + (int)128);
                t1003 = (int)(v_l4);
                if (t1003 != t1039) {
                    t1040 = (int)(*(int*)((char*)(t1003) + 20));
                    t1041 = (int)(*(int*)((char*)(t1002) + (t1014)*4 + 108));
                    t1042 = (int)((C_00e24c90*)(t1041))->FUN_00e24c90((unsigned int)(t1040));
                    t1045 = (int)(*(int*)((char*)(t1002) + (t1014)*4 + 108));
                    t1048 = (int)(t1045);
                    ((il2c_vc3*)(t1048))->s42((int)(t1042), (int)((int)1));
                    t1054 = (int)(t1008);
                    *(int*)&(x4) = (int)(t1008);
                    ((il2c_vc4*)(t1054))->s0();
                    t1058 = (int)((int)&x4);
                    t1059 = (int)(t1027);
                    ((C_00ceab20*)(t1059))->FUN_00ceab20((unsigned int)(t1058));
                    t1065 = (int)(t1008);
                    ((il2c_vc5*)(t1065))->s1();
                    t1069 = (int)(t1002);
                    t1003 = (int)((C_00ce90c0*)(t1069))->FUN_00ce90c0();
                }
            }
        }
        t1073 = (int)(*(int*)((char*)(t1002) + 240));
        if (t1073 != (int)0) {
            t1074 = (int)(t1073);
            t1003 = (int)((C_00e0f9c0*)(t1074))->FUN_00e0f9c0((unsigned int)(t1008), (unsigned int)((int)1), (unsigned int)((int)0));
        }
    }
    return;
}
