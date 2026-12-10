// 0x00ea0200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e9fca0/s00e9fca0.cpp, src/game/SPGonzago/SPAudioCityMusicEditor.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);
struct il2c_gm1 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int, unsigned int);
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
    virtual void s12(int, int, int);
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
    virtual void s12(int, int, int);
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
    virtual void s37();
    virtual void s38();
};

extern "C" unsigned char g_01487198[];
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00ea3b50 { void FUN_00ea3b50(); };
struct C_00ead820 { int FUN_00ead820(); };
struct C_00ead840 { int FUN_00ead840(); };

extern "C" void __fastcall FUN_00ea0200(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1010;
    int t1012;
    int t1013;
    int t1023;
    int t1027;
    int t1029;
    int t1030;
    int t1045;
    int t1046;
    float t1050;
    int t1051;
    float v_l4;
    float v_l8;
    int t1052;
    int t1062;
    int t1063;
    int t1076;
    int t1079;
    t1004 = (int)((int)(self));
    t1006 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1004) + 220)))))->FUN_008105b0((unsigned int)((int)83411634), (unsigned int)((int)1));
    t1010 = (int)(t1006);
    t1012 = (int)(((int)(*(int*)((char*)(t1010)))) + (int)124);
    t1013 = (int)((C_00ead820*)(((int)(*(int*)((char*)(t1004) + 216)))))->FUN_00ead820();
    (((il2c_gm0*)(((int)(t1010))))->*(*(il2c_gp0*)&(*(int*)((char*)(t1012)))))((unsigned int)((int)2), (unsigned int)(((int)((unsigned char)(t1013)))));
    t1023 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1004) + 220)))))->FUN_008105b0((unsigned int)((int)83411645), (unsigned int)((int)1));
    t1027 = (int)(t1023);
    t1029 = (int)(((int)(*(int*)((char*)(t1027)))) + (int)124);
    t1030 = (int)((C_00ead840*)(((int)(*(int*)((char*)(t1004) + 216)))))->FUN_00ead840();
    (((il2c_gm1*)(((int)(t1027))))->*(*(il2c_gp1*)&(*(int*)((char*)(t1029)))))((unsigned int)((int)2), (unsigned int)(((int)((unsigned char)(t1030)))));
    ((C_00ea3b50*)(((int)(*(int*)((char*)(t1004) + 224)))))->FUN_00ea3b50();
    t1045 = (int)((int)0);
    t1046 = (int)(((int)(((int)(*(int*)((char*)(t1004) + 232))) - (int)*(int*)((char*)(t1004) + 228))) >> (int)2);
    if (t1046 > (int)0) {
        do {
            t1050 = (float)((float)0);
            if ((int)*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 228)))) + (t1045)*4)))) + 12) != (int)0) {
                t1051 = (int)(*(int*)((char*)((t1045)*4) + (int)g_01487198));
                v_l4 = (float)(t1050);
                v_l8 = (float)(t1050);
                t1052 = (int)FUN_00a206f0();
                if (t1052 != (int)0) {
                    ((il2c_vc2*)(((int)(t1052))))->s12((int)(t1051), (int)((int)(-1386778022)), (int)(((int)((int)&v_l4))));
                }
                t1062 = (int)(*(int*)((char*)((t1045)*4) + (int)g_01487198));
                t1063 = (int)FUN_00a206f0();
                if (t1063 != (int)0) {
                    ((il2c_vc3*)(((int)(t1063))))->s12((int)(t1062), (int)((int)(-553065903)), (int)(((int)((int)&v_l8))));
                }
                t1076 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 228)))) + (t1045)*4));
                t1050 = (float)(((float)(((float)(((float)(v_l8)) + v_l4)) * (float)(5.0f))) + (float)(1.0f));
                if (!(t1050 == (float)*(float*)((char*)(t1076) + 16))) {
                    *(float*)((char*)(t1076) + 16) = (float)(t1050);
                    t1079 = (int)(*(int*)((char*)(t1076) + 12));
                    if (t1079 != (int)0) {
                        ((il2c_vc4*)(t1079))->s38();
                    }
                }
            }
            t1045 = (int)(t1045 + (int)1);
        } while (t1045 < t1046);
    }
    return;
}
