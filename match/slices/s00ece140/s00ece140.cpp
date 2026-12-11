// 0x00ece140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ecda80/s00ecda80.cpp, match/slices/s00eceab0/s00eceab0.cpp, src/game/SPEditors/SPSwatchStrategies.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s14(int);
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
    virtual int s31(int, unsigned char);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_015abee4[];
struct C_005f22f0 { int FUN_005f22f0(float); };
struct C_005f49a0 { int FUN_005f49a0(unsigned int); };
struct C_007a4c80 { void FUN_007a4c80(unsigned int); };

extern "C" void __fastcall FUN_00ece140(char* self, int edx_unused, float a4)
{
    int t1002;
    int t1003;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1019;
    int t1023;
    int t1024;
    int t1027;
    unsigned char t1030;
    float t1036;
    float t1038;
    float t1039;
    int t1040;
    int t1045;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 76) != (int)0) {
        t1003 = (int)(*(volatile int*)((char*)(t1002) + 76));
        if (t1003 != (int)0) {
            t1008 = (int)((il2c_vc0*)(t1003))->s3((int)((int)53779604));
            t1011 = (int)(t1008);
        } else {
            t1011 = (int)((int)0);
        }
        t1012 = (int)((int)(*(int*)&a4));
        t1013 = (int)(t1011);
        ((C_007a4c80*)(t1013))->FUN_007a4c80((unsigned int)(t1012));
        t1019 = (int)(t1011);
        ((il2c_vc1*)(t1019))->s14((int)(t1012));
        t1023 = (int)(t1011);
        t1024 = (int)((C_005f49a0*)(t1023))->FUN_005f49a0((unsigned int)(t1012));
        t1027 = (int)(*(int*)((char*)(t1002) + 92));
        if (t1027 != (int)0) {
            t1030 = (unsigned char)((int)((unsigned char)(t1012)) == (int)((int)0));
            t1024 = (int)((il2c_vc2*)(t1027))->s31((int)((int)4096), (unsigned char)(t1030));
        }
        if ((int)*(int*)((char*)(t1002) + 76) != (int)0) {
            t1036 = (float)(*(float*)((char*)(t1002) + 100));
            t1038 = (float)((float)0);
            *(float*)&(a4) = (float)(t1036);
            if (t1038 > t1036) {
                t1039 = (float)((float)(*(float*)g_015abee4));
                *(float*)&(a4) = (float)(t1039);
            }
            t1040 = (int)(*(volatile int*)((char*)(t1002) + 76));
            if (t1040 != (int)0) {
                t1024 = (int)((il2c_vc3*)(t1040))->s3((int)((int)53779604));
                if (t1024 != (int)0) {
                    t1045 = (int)(t1024);
                    t1024 = (int)((C_005f22f0*)(t1045))->FUN_005f22f0((float)((float)(a4)));
                }
            }
        }
    }
    return;
}
