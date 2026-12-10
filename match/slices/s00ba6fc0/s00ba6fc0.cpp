// 0x00ba6fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba6750/s00ba6750.cpp.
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_01601760[];
struct C_0041ea70 { int FUN_0041ea70(); };
struct C_009360d0 { float FUN_009360d0(); };

extern "C" int __fastcall FUN_00ba6fc0(char* self, int edx_unused, float a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    unsigned char t3;
    int t1004;
    float t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    float t1016;
    int t1017;
    float t14;
    int t1021;
    if ((int)(*(int*)&a4) == (int)5) {
        t1000 = (int)((int)(a8));
        if (t1000 == (int)0 || (t1001 = (int)(*(int*)((char*)(t1000))), t1002 = (int)((unsigned int)(t1001) >> (int)5), t3 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1), t3 != (unsigned char)0)) {
            t1004 = (int)(*(int*)((char*)((int)(self)) + 416));
            t1005 = (float)((float)(0.3f));
            *(float*)&(a4) = (float)(t1005);
            if (t1004 == (int)0 || (t1008 = (int)((int)&a8), t1009 = (int)((il2c_vc0*)(t1004))->s9((int)((int)65639176), (int)(t1008)), !((unsigned char)(t1009) != (unsigned char)0 && (t1012 = (int)((int)(a8)), ((unsigned short)*(unsigned short*)((char*)(t1012) + 18) == (unsigned short)13 && (t1013 = (int)((C_0041ea70*)(t1012))->FUN_0041ea70(), t1016 = (float)(*(float*)((char*)(t1013))), *(float*)&(a4) = (float)(t1016), !(t1016 > (float)(0.0f)))))))) {
                t1017 = (int)((int)g_01601760);
                t14 = (float)((C_009360d0*)(t1017))->FUN_009360d0();
                t1021 = (int)((int)5);
                if ((float)(a4) > t14) {
                    return (int)(t1021);
                }
            }
        }
    }
    t1021 = (int)((int)1);
    return (int)(t1021);
}

