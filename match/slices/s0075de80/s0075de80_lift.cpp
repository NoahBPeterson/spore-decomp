// 0x0075de80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075de80/s0075de80.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_015fd918[];
struct C_0041e920 { int FUN_0041e920(); };
struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" float __cdecl FUN_0075d9e0(...);

extern "C" void __fastcall FUN_0075de80(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    float t1016;
    float t11;
    int t1023;
    int t1026;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1036;
    t1001 = (int)((int)(*(int*)g_015fd918));
    t1004 = (int)((int)(self));
    if ((unsigned char)(a4) != (unsigned char)0) {
        do {
            if (t1001 != (int)0) {
                t1008 = (int)(t1001);
                t1009 = (int)((il2c_vc0*)(t1008))->s9((int)((int)(-1011568302)), (int)((int)((int)&a4)));
                if ((unsigned char)(t1009) != (unsigned char)0) {
                    t1012 = (int)((int)(a4));
                    if ((unsigned short)*(unsigned short*)((char*)(t1012) + 18) == (unsigned short)13) {
                        t1013 = (int)((C_0041ea70*)(t1012))->FUN_0041ea70();
                        t1016 = (float)(*(float*)((char*)(t1013)));
                        if (t1016 > (float)(0.0f)) {
                            *(float*)((char*)(t1004) + 116) = (float)(t1016);
                            break;
                        }
                    }
                }
            }
            t11 = (float)FUN_0075d9e0((unsigned int)((int)(*(int*)((char*)(t1004) + 112))));
            *(float*)((char*)(t1004) + 116) = (float)(t11);
        } while (0);
    }
    if (t1001 != (int)0) {
        t1023 = (int)(t1001);
        t1013 = (int)((il2c_vc1*)(t1023))->s9((int)((int)88972227), (int)((int)((int)&a4)));
        if ((unsigned char)(t1013) != (unsigned char)0) {
            t1026 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1026) + 18) == (unsigned short)1) {
                t1013 = (int)((C_0041e920*)(t1026))->FUN_0041e920();
                if ((unsigned char)*(unsigned char*)((char*)(t1013)) != (unsigned char)0) {
                    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 108) != (unsigned char)0) {
                        t1029 = (float)(*(float*)((char*)(t1004) + 116));
                        if (t1029 > (float)(0.0f)) {
                            t1030 = (float)(*(int*)((char*)(t1004) + 92));
                            t1031 = (float)(*(int*)((char*)(t1004) + 96));
                            t1032 = (float)(t1030 / t1031);
                            t1033 = (float)(t1029 / t1032);
                            *(float*)((char*)(t1004) + 120) = (float)(t1033);
                            return;
                        }
                    }
                }
            }
        }
    }
    t1036 = (float)((float)(1.0f));
    *(float*)((char*)(t1004) + 120) = (float)(t1036);
    return;
}

