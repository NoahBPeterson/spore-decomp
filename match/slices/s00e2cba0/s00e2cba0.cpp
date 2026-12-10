// 0x00e2cba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2cb00/s00e2cb00.cpp, src/game/SPGonzago/SPUIRolloverCivCity.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual void s54(int);
};

extern "C" unsigned char g_01481658[];
extern "C" unsigned char g_01481664[];
struct C_006b54b0 { void FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00805070(...);
struct C_00810620 { int FUN_00810620(unsigned int); };
struct C_00828100 { int FUN_00828100(); };
struct C_00828250 { int FUN_00828250(); };
extern "C" int __cdecl FUN_00d026d0(...);
extern "C" int __cdecl FUN_00e2a760(...);
struct C_00e2ca70 { void FUN_00e2ca70(unsigned int); };
struct C_00e2cb00 { int FUN_00e2cb00(unsigned int); };

extern "C" unsigned char __fastcall FUN_00e2cba0(char* self, int edx_unused)
{
    int t1005;
    unsigned char v_l5;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1024;
    int t1028;
    int t1033;
    int t1037;
    int t1041;
    int t1045;
    int t1049;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int v_l4;
    int t1070;
    int t1078;
    unsigned char t1083;
    t1005 = (int)((int)(self));
    v_l5 = (unsigned char)((int)0);
    t1006 = (int)((C_00828250*)((int)(self)))->FUN_00828250();
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1009 = (int)(t1005);
        t1010 = (int)((C_00828100*)(t1009))->FUN_00828100();
        t1013 = (int)(t1010);
        t1016 = (int)(t1013);
        t1017 = (int)((il2c_vc0*)(t1016))->s4();
        if (t1017 == (int)0) {
            t1024 = (int)((C_00810620*)((int)FUN_00805070()))->FUN_00810620((unsigned int)((int)95787254));
            t1028 = (int)(t1024);
            ((il2c_vc1*)(t1028))->s54((int)(t1013));
        }
        v_l5 = (unsigned char)((int)1);
    }
    t1033 = (int)(t1005 + (int)120);
    ((C_006b54b0*)(t1033))->FUN_006b54b0((unsigned int)((int)(-1588663882)), (unsigned int)((int)86435341), (unsigned int)((int)0));
    t1037 = (int)(t1005 + (int)140);
    ((C_006b54b0*)(t1037))->FUN_006b54b0((unsigned int)((int)(-1588663882)), (unsigned int)((int)86435351), (unsigned int)((int)0));
    t1041 = (int)(t1005 + (int)160);
    ((C_006b54b0*)(t1041))->FUN_006b54b0((unsigned int)((int)(-1588663882)), (unsigned int)((int)90586056), (unsigned int)((int)0));
    t1045 = (int)(t1005 + (int)180);
    ((C_006b54b0*)(t1045))->FUN_006b54b0((unsigned int)((int)(-1588663882)), (unsigned int)((int)100769908), (unsigned int)((int)0));
    t1049 = (int)(t1005 + (int)200);
    t1050 = (int)(t1049);
    ((C_00e2ca70*)(t1050))->FUN_00e2ca70((unsigned int)((int)3));
    t1054 = (int)((int)0);
    t1055 = (int)((int)g_01481658);
    do {
        t1056 = (int)(*(int*)((char*)(t1055)));
        t1057 = (int)(*(int*)((char*)(t1049)));
        t1058 = (int)(t1057 + t1054);
        ((C_006b54b0*)(t1058))->FUN_006b54b0((unsigned int)((int)(-1588663882)), (unsigned int)(t1056), (unsigned int)((int)0));
        t1055 = (int)(t1055 + (int)4);
        t1054 = (int)(t1054 + (int)20);
    } while (t1055 < (int)g_01481664);
    t1062 = (int)FUN_00d026d0();
    t1065 = (int)(t1062);
    t1066 = (int)(*(int*)((char*)(t1065)));
    if (t1066 != (int)*(int*)((char*)(t1065) + 4)) {
        t1067 = (int)(t1005 + (int)220);
        do {
            t1068 = (int)(*(int*)((char*)(t1066)));
            t1069 = (int)((int)&v_l4);
            t1070 = (int)(t1067);
            v_l4 = (int)(t1068);
            ((C_006b54b0*)((int)((C_00e2cb00*)(t1070))->FUN_00e2cb00((unsigned int)(t1069))))->FUN_006b54b0((unsigned int)((int)(-1588663882)), (unsigned int)(t1068), (unsigned int)((int)0));
            t1066 = (int)(t1066 + (int)4);
        } while (t1066 != (int)*(int*)((char*)(t1065) + 4));
    }
    t1078 = (int)FUN_00e2a760((unsigned int)(t1005));
    *(int*)((char*)(t1005) + 248) = (int)(t1078);
    t1083 = (unsigned char)(v_l5);
    return (unsigned char)(t1083);
}
