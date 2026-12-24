// 0x00bd92d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd91e0/s00bd91e0.cpp, src/game/SPGonzago/SPCity.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { int m(); };
typedef int (il2c_gm1::*il2c_gp1)();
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
    virtual int s22(int);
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
    virtual int s22(int);
};

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00bef6c0 { int FUN_00bef6c0(); };

extern "C" int __fastcall FUN_00bd92d0(char* self, int edx_unused, int a4)
{
    int t1004;
    int v_l28;
    float v_l32;
    int t21;
    int t1009;
    int t1013;
    int t1017;
    int t1018;
    int t1022;
    int t1029;
    float t1033;
    float t1036;
    float t1037;
    int v_l24[3];
    float t1075;
    int t1049;
    int t1056;
    int v_l12[3];
    int t1065;
    int t1077;
    int t1080;
    t1004 = (int)((int)0);
    v_l28 = (int)(t1004);
    v_l32 = 3.402823466e38f;
    t21 = (int)(t1004);
    do {
        t1009 = (int)(((int)((C_00bef6c0*)((int)(a4)))->FUN_00bef6c0()));
        t1013 = (int)(*(int*)((char*)(t1009)));
        t1017 = (int)((int)0);
        if ((unsigned int)(((int)(((int)((int)*(int*)((char*)(t1009) + 4) - t1013)) >> (int)2))) > (unsigned int)0) {
            do {
                t1018 = (int)(*(int*)((char*)(t1013) + (t1017)*4));
                if (t1018 != (int)(self)) {
                    if ((int)*(int*)((char*)(t1018) + 1344) == (int)2 || t21 > (int)0) {
                        t1022 = (int)(((int)(((il2c_gm0*)(((int)&*(int*)((char*)(t1018) + 288))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1018) + 288)))) + 44))))()));
                        t1029 = (int)(((int)(((il2c_gm1*)(((int)&*(int*)((char*)((int)(self)) + 288))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 288)))) + 44))))()));
                        t1037 = (float)((float)*(float*)((char*)(t1029)) - (float)*(float*)((char*)(t1022)));
                        t1036 = (float)((float)*(float*)((char*)(t1029) + 4) - (float)*(float*)((char*)(t1022) + 4));
                        t1033 = (float)((float)*(float*)((char*)(t1029) + 8) - (float)*(float*)((char*)(t1022) + 8));
                        t1075 = (t1033 * t1033 + t1037 * t1037 + (t1036 * t1036));
                        t1049 = (int)((il2c_vc2*)((int)(self)))->s22((int)(((int)((int)&v_l24))));
                        t1056 = (int)((C_00b88590*)((int)FUN_00b3d350()))->FUN_00b88590((unsigned int)(t1049));
                        t1065 = (int)((il2c_vc3*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1009))))) + (t1017)*4)))))->s22((int)(((int)((int)&v_l12))));
                        if (t1056 != ((int)((C_00b88590*)((int)FUN_00b3d350()))->FUN_00b88590((unsigned int)(t1065)))) {
                            t1075 = t1075 * 10.0f;
                        }
                        if (v_l32 > t1075) {
                            t1077 = (int)(*(int*)((char*)(t1009)));
                            v_l32 = t1075;
                            v_l28 = (int)(*(int*)((char*)(t1077) + (t1017)*4));
                        }
                    }
                }
                t1013 = (int)(*(int*)((char*)(t1009)));
                t1080 = (int)((int)*(int*)((char*)(t1009) + 4) - t1013);
                t1017 = (int)(t1017 + (int)1);
            } while ((unsigned int)(t1017) < (unsigned int)(((int)(t1080 >> (int)2))));
            t1004 = (int)(v_l28);
            if (t1004 != (int)0) {
                break;
            }
        }
        t21 = (int)(t21 + (int)1);
    } while (t21 < (int)2);
    return (int)(t1004);
}
