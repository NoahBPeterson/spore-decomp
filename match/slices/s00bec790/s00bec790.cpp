// 0x00bec790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00beb6d0/s00beb6d0.cpp, src/game/SPGonzago/_at_00be0000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s37(int);
};

extern "C" unsigned char g_018c88e4[];
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c6f770 { int FUN_00c6f770(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00bec790(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1027;
    int t1028;
    int t1029;
    int t9;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 268) == (int)0) {
        t1009 = (int)((C_00b20c60*)((int)FUN_00b3d300()))->FUN_00b20c60((unsigned int)((int)g_018c88e4));
        t1012 = (int)(*(int*)((char*)(t1002) + 268));
        t1013 = (int)(t1009);
        if (t1013 != t1012) {
            if (t1013 != (int)0) {
                t1016 = (int)(t1013);
                ((il2c_vc0*)(t1016))->s0();
            }
            *(int*)((char*)(t1002) + 268) = (int)(t1013);
            if (t1012 != (int)0) {
                t1022 = (int)(t1012);
                ((il2c_vc1*)(t1022))->s1();
            }
        }
    }
    t1027 = (int)(*(volatile int*)((char*)(t1002) + 268));
    t1028 = (int)(*(int*)((char*)(t1002) + 292));
    t1029 = (int)(t1027 + (int)112);
    t9 = (int)((int)(a4) * (int)2);
    t1031 = (int)((int)(a4) + t9);
    t1034 = (int)(t1031 + t1031);
    t1035 = (int)(t1034 + t1034);
    t1036 = (int)(t1028 + t1035);
    ((il2c_vc2*)(t1029))->s37((int)(t1036));
    t1040 = (int)(*(int*)((char*)(t1002) + 292));
    t1041 = (int)(*(int*)((char*)(t1040) + t1035));
    t1042 = (int)(*(int*)((char*)(t1002) + 268));
    ((C_00c6f770*)(t1042))->FUN_00c6f770((unsigned int)((int)106322130), (unsigned int)((int)(-1)), (unsigned int)(t1041));
    return;
}
