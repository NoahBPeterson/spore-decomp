// 0x00c23300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c22fc0/s00c22fc0.cpp, src/game/SPGonzago/SPCreatureCitizen.cpp.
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
    virtual int s43();
};

struct C_009b3050 { int FUN_009b3050(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_009ff7c0(...);
struct C_00bca810 { void FUN_00bca810(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int); };
struct C_00c0dfb0 { int FUN_00c0dfb0(unsigned int); };
struct C_00c0dfd0 { int FUN_00c0dfd0(unsigned int); };
struct C_00c0e040 { int FUN_00c0e040(); };
struct C_00c0f9b0 { int FUN_00c0f9b0(unsigned int, unsigned int); };
struct C_00c0fa10 { int FUN_00c0fa10(unsigned int, unsigned int); };
struct C_00c159c0 { void FUN_00c159c0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c23300(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1043;
    int t1044;
    int t1045;
    int v_l32[8];
    int t1046;
    int t1050;
    int t1053;
    float t1055;
    float t1056;
    int t1059;
    int t1062;
    float t1066;
    float t1067;
    char* __restrict rp_self = (char*)(self);
    t1002 = (int)((int)(a4));
    t1005 = (int)(t1002 + (int)52);
    t1007 = (int)((int)(self));
    t1008 = (int)(t1005);
    t1009 = (int)((il2c_vc0*)(t1008))->s43();
    if (t1009 != (int)0) {
        if ((unsigned char)*(unsigned char*)(rp_self + 4098) != (unsigned char)0) {
            t1013 = (int)((int)(a8));
            if (t1013 == (int)(-1)) {
                t1013 = (int)(*(int*)(rp_self + 4040));
            }
            t1015 = (int)((int)&a4);
            t1016 = (int)((int)0);
            t1017 = (int)(t1007);
            *(int*)&(a4) = (int)(t1016);
            t1009 = (int)((C_00c0fa10*)(t1017))->FUN_00c0fa10((unsigned int)(t1005), (unsigned int)(t1015));
            if (t1009 == (int)0) {
                t1020 = (int)((int)&a4);
                t1021 = (int)(t1007);
                t1009 = (int)((C_00c0f9b0*)(t1021))->FUN_00c0f9b0((unsigned int)(t1013), (unsigned int)(t1020));
                t1024 = (int)(t1009);
                if (t1024 != t1016) {
                    if ((int)*(int*)((char*)(t1024) + 32) != t1005) {
                        t1025 = (int)(t1007);
                        t1009 = (int)((C_00c0dfd0*)(t1025))->FUN_00c0dfd0((unsigned int)(t1005));
                        if (t1009 == (int)0) {
                            t1028 = (int)((int)(a4));
                            t1029 = (int)(t1007);
                            ((C_00c159c0*)(t1029))->FUN_00c159c0((unsigned int)(t1005), (unsigned int)(t1028), (unsigned int)((int)1));
                            t1033 = (int)((int)&a8);
                            *(int*)((char*)(t1024) + 8) = (int)((int)99651336);
                            *(int*)((char*)(t1024) + 4) = (int)((int)31);
                            *(int*)&(a8) = (int)(t1016);
                            t1034 = (int)(*(volatile int*)(rp_self + 2900));
                            t1035 = (int)(t1007);
                            FUN_009ff7c0((unsigned int)((int)(*(int*)((char*)(t1034) + 388))), (unsigned int)((int)((C_00c0e040*)(t1035))->FUN_00c0e040()), (unsigned int)(t1033));
                            t1043 = (int)((int)(a4));
                            t1044 = (int)((int)(a8));
                            t1045 = (int)((int)&v_l32);
                            t1046 = (int)(*(int*)(rp_self + 2888));
                            (*(int*)&v_l32[0]) = (int)(t1043);
                            (*(int*)&v_l32[1]) = (int)(t1044);
                            (*(int*)&v_l32[2]) = (int)((int)0);
                            ((C_00bca810*)(t1046))->FUN_00bca810((unsigned int)((int)5), (unsigned int)((int)0), (unsigned int)(t1007), 3.402823466e38f, (unsigned int)(t1045), (unsigned int)((int)0));
                            t1050 = (int)(t1007);
                            t1009 = (int)((C_00c0dfb0*)(t1050))->FUN_00c0dfb0((unsigned int)(t1005));
                            t1053 = (int)(t1009);
                            if (t1053 != (int)0) {
                                t1055 = (float)0;
                                if ((unsigned char)*(unsigned char*)((char*)(t1024) + 24) != (unsigned char)0) {
                                    t1056 = 1.0f;
                                    *(float*)((char*)(t1053) + 24) = t1056;
                                    *(float*)((char*)(t1053) + 28) = t1055;
                                    *(float*)((char*)(t1053) + 32) = t1055;
                                    *(float*)((char*)(t1053) + 36) = t1055;
                                }
                                t1059 = (int)(((int)(*(int*)((char*)(t1053) + 8))) * (int)700);
                                t1062 = (int)(*(int*)((char*)(t1059) + ((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 2900)))) + 380)))) + 740)))));
                                t1009 = (int)((C_009b3050*)(((int)(t1062 + (int)336))))->FUN_009b3050((unsigned int)((int)1953853293), (unsigned int)((int)0));
                                if ((unsigned char)(t1009) != (unsigned char)0) {
                                    t1066 = (float)0;
                                    t1067 = 1.0f;
                                    *(float*)((char*)(t1053) + 24) = t1066;
                                    *(float*)((char*)(t1053) + 28) = t1066;
                                    *(float*)((char*)(t1053) + 32) = t1067;
                                    *(float*)((char*)(t1053) + 36) = t1066;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
