// 0x0064e880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPUIAssetGrid.cpp.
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);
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
    virtual void s31(int, unsigned char);
};

extern "C" unsigned char g_013ffa78[];
extern "C" unsigned char g_015ee298[];
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b54b0 { void FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" float __cdecl FUN_00805080(...);
extern "C" int __cdecl FUN_00808230(...);

extern "C" void __fastcall FUN_0064e880(char* self, int edx_unused, int a4, int a8)
{
    int pa4;
    int t1004;
    int t1005;
    int t1011;
    int t1015;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1035;
    float t17;
    float t1044;
    int t1045;
    int t1046;
    float t1047;
    int t1050;
    unsigned char t1053;
    int t26;
    pa4 = a4;
    t1004 = (int)((int)(self));
    if ((int)(*(int*)((char*)(t1004) + 48)) != (int)0) {
        t1005 = (int)(*(int*)((char*)(t1004) + 48));
        ((il2c_vc0*)(t1005))->s31((int)((int)1), (int)((int)(pa4)));
        if ((unsigned char)(pa4) != (unsigned char)0) {
            int v_l20[5];
            if ((int)*(int*)((char*)(t1004) + 56) != (int)0) {
                t1011 = (int)((int)(*(int*)g_015ee298));
                *(int*)((char*)(t1011) + 60) = (int)((int)(a8));
                t1015 = (int)((int)&v_l20);
                ((C_006b5060*)(t1015))->FUN_006b5060();
                t1019 = (int)((int)&v_l20);
                ((C_006b54b0*)(t1019))->FUN_006b54b0((unsigned int)((int)560404293), (unsigned int)((int)196614), (unsigned int)((int)g_013ffa78));
                t1023 = (int)(*(int*)((char*)(t1004) + 56));
                t1024 = (int)(*(int*)((char*)(t1023)));
                t1025 = (int)((int)&v_l20);
                t1026 = (int)(t1024 - (int)(-128));
                t1027 = (int)((C_006b55c0*)(t1025))->FUN_006b55c0();
                t1031 = (int)(t1023);
                (((il2c_gm1*)(t1031))->*(*(il2c_gp1*)&(*(int*)((char*)(t1026)))))((unsigned int)(t1027));
                t1035 = (int)((int)&v_l20);
                ((C_006b5240*)(t1035))->FUN_006b5240();
            }
            if ((int)*(int*)((char*)(t1004) + 52) != (int)0) {
                t17 = (float)FUN_00805080();
                t1044 = (float)((float)0);
                t1045 = (int)(*(int*)((char*)(t1004) + 52));
                t1046 = (int)((int)&v_l20);
                (*(float*)&v_l20[3]) = (float)((t17 * (float)(-2.0f)));
                *(float*)&v_l20[0] = (float)(t1044);
                (*(float*)&v_l20[1]) = (float)(t1044);
                t1047 = (float)((float)(1.0f));
                (*(float*)&v_l20[2]) = (float)(t1047);
                FUN_00808230((unsigned int)(t1045), (unsigned int)(t1046));
            }
        }
    }
    if ((int)(*(int*)((char*)(t1004) + 44)) != (int)0) {
        t1050 = (int)(*(int*)((char*)(t1004) + 44));
        t1053 = (unsigned char)((int)((unsigned char)(pa4)) == (int)((int)0));
        t26 = (int)((int)1);
        ((il2c_vc2*)(t1050))->s31((int)(t26), (unsigned char)(t1053));
        return;
    }
    return;
}
