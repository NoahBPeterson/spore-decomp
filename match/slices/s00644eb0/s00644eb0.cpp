// 0x00644eb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPUIAssetBrowser.cpp.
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
    virtual int s16();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s8(int, int, int);
};

extern "C" int __cdecl FUN_00805ef0(...);
extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670 { int FUN_00894670(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00644eb0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1014;
    int t1017;
    int t1018;
    int t1024;
    int t1025;
    int t1026;
    int v_l16[4];
    float t1029;
    int t1032;
    int v_l32[4];
    int t1033;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 176));
    if (t1003 != (int)0) {
        t1007 = (int)((il2c_vc0*)(t1003))->s16();
        t1014 = (int)((C_00894670*)((int)FUN_00885bd0((unsigned int)((int)1))))->FUN_00894670((unsigned int)(t1007), (unsigned int)((int)0));
        t1017 = (int)(*(int*)((char*)(t1002) + 176));
        t1018 = (int)(t1014);
        if (t1017 != (int)0) {
            t1014 = (int)((il2c_vc1*)(t1017))->s3((int)((int)253097149));
            t1024 = (int)(t1014);
            if (t1024 != (int)0) {
                if (t1018 != (int)0) {
                    *(float*)((char*)(t1018) + 512) = (float)(*(float*)((char*)(t1002) + 532));
                    if ((int)*(int*)((char*)(t1018) + 596) == (int)2) {
                        *(int*)((char*)(t1018) + 596) = (int)((int)0);
                        t1025 = (int)(*(int*)((char*)(t1002) + 176));
                        t1026 = (int)((int)&v_l16);
                        t1014 = (int)FUN_00805ef0((unsigned int)(t1026), (unsigned int)(t1025));
                        t1029 = (float)(*(float*)((char*)(t1018) + 512));
                        if (t1029 > (float)(8.0f)) {
                            do {
                                t1032 = (int)((int)&v_l32);
                                t1033 = (int)(t1024);
                                t1014 = (int)((il2c_vc2*)(t1033))->s8((int)(t1032), (int)((int)0), (int)((int)1));
                                t1036 = (float)((*(float*)&v_l32[2]));
                                t1037 = (float)((*(float*)&v_l16[2]));
                                t1038 = (float)(t1036 - (*(float*)&v_l32));
                                t1039 = (float)(t1037 - (*(float*)&v_l16));
                            } while (t1038 > t1039 && (t1040 = (float)(*(float*)((char*)(t1018) + 512)), t1041 = (float)(t1040 - (float)(1.0f)), *(float*)((char*)(t1018) + 512) = (float)(t1041), t1041 > (float)(8.0f)));
                        }
                        *(int*)((char*)(t1018) + 596) = (int)((int)2);
                    }
                }
            }
        }
    }
    return;
}
