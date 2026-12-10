// 0x00d4cb70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d4bc60/s00d4bc60.cpp, src/game/SPGonzago/SPDramaManager.cpp.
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
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, float, int, int, int, int);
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
    virtual int s46(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(float, int, int, int, int);
};
struct il2c_vc4 {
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
    virtual void s37(float);
};

extern "C" unsigned char g_0169e440[];
struct C_00ad92d0 { void FUN_00ad92d0(); };
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00d4cad0 { int FUN_00d4cad0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00d4cb70(char* self, int edx_unused, float a4)
{
    int t1001;
    int t1003;
    int t1008;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1020;
    float t1019;
    int v_l32[3];
    float t1021;
    float t1022;
    float t1023;
    float v_l36;
    float t1024;
    float v_l40;
    int v_l20[5];
    int t1026;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1048;
    int t1057;
    int t1061;
    t1001 = (int)((int)(*(int*)&a4));
    int& t1001_r = t1001;
    if (t1001_r != (int)0) {
        t1003 = (int)((C_00d4cad0*)((int)(self)))->FUN_00d4cad0((unsigned int)((int)3), (unsigned int)((int)1));
        if (t1003 != (int)0) {
            t1008 = (int)(t1003);
            t1010 = (int)((il2c_vc0*)(t1008))->s3((int)((int)89759478));
            t1013 = (int)(t1010);
            if (t1013 != (int)0) {
                if ((unsigned char)*(unsigned char*)((char*)(t1013) + 116) != (unsigned char)0) {
                    t1014 = (int)FUN_00b3d4d0();
                    t1017 = (int)(*(int*)((char*)(t1014) + 44));
                    if (t1017 != (int)1) {
                        if (t1017 != (int)2) {
                            t1018 = (int)(*(int*)((char*)(t1001_r) + 40));
                            t1020 = (int)(t1018 + (int)4);
                            t1019 = (float)(*(float*)((char*)(t1020)));
                            *(float*)&(a4) = (float)(*(float*)((char*)(t1013) + 188));
                            (*(float*)&v_l32[0]) = (float)(t1019);
                            t1021 = (float)(*(float*)((char*)(t1020) + 4));
                            (*(float*)&v_l32[1]) = (float)(t1021);
                            t1022 = (float)(*(float*)((char*)(t1020) + 8));
                            (*(float*)&v_l32[2]) = (float)(t1022);
                            t1023 = (float)(*(float*)((char*)(t1013) + 196));
                            v_l36 = (float)(t1023);
                            t1024 = (float)(*(float*)((char*)(t1013) + 192));
                            v_l40 = (float)(t1024);
                            (*(int*)&v_l20[0]) = (int)((int)0);
                            (*(int*)&v_l20[1]) = (int)((int)0);
                            (*(int*)&v_l20[2]) = (int)((int)0);
                            t1026 = (int)FUN_00b3d240();
                            t1031 = (int)((int)&v_l20);
                            t1032 = (int)((int)&v_l32);
                            t1033 = (int)(t1026);
                            ((il2c_vc1*)(t1033))->s18((int)(t1032), (float)((float)(a4)), (int)(t1031), (int)((int)0), (int)((int)0), (int)((int)0));
                            t1037 = (int)((*(int*)&v_l20[1]));
                            t1038 = (int)(t1037 - (*(int*)&v_l20[0]));
                            t1039 = (int)((int)0);
                            t1040 = (int)(t1038 >> (int)2);
                            if ((unsigned int)(t1040) > (unsigned int)0) {
                                do {
                                    t1041 = (int)((*(int*)&v_l20[0]));
                                    t1042 = (int)(*(int*)((char*)(t1041) + (t1039)*4));
                                    if (t1042 != (int)0) {
                                        t1045 = (int)((il2c_vc2*)(t1042))->s46((int)((int)(-805081592)));
                                        t1048 = (int)(t1045);
                                        if (t1048 != (int)0) {
                                            ((il2c_vc3*)((t1048 + (int)(1448))))->s6((float)(v_l40), (int)((int)0), (int)((int)2), (int)((int)g_0169e440), (int)((int)0));
                                            t1057 = (int)(t1048);
                                            ((il2c_vc4*)(t1057))->s37((float)(v_l36));
                                        }
                                    }
                                    t1039 = (int)(t1039 + (int)1);
                                } while ((unsigned int)(t1039) < (unsigned int)(t1040));
                            }
                            t1061 = (int)((int)&v_l20);
                            ((C_00ad92d0*)(t1061))->FUN_00ad92d0();
                        }
                    }
                }
            }
        }
    }
    return;
}
