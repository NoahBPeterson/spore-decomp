// 0x00ddb880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ddb0d0/s00ddb0d0.cpp.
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
    virtual int s12(int, int, int, int, int);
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
    virtual void s16(int, int, int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_015a2d2c[];
extern "C" unsigned char g_016a0b0c[];
extern "C" unsigned char g_016a0b90[];
extern "C" unsigned char g_016a0b94[];
extern "C" unsigned char g_016a0c14[];
extern "C" unsigned char g_016a1098[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
struct C_00571e80 { void FUN_00571e80(); };
extern "C" float __cdecl FUN_00572a10(float, float);
struct C_0093a1a0 { void FUN_0093a1a0(unsigned int); };
struct C_00a02c30 { void FUN_00a02c30(); };
struct C_00a04c80 { void FUN_00a04c80(unsigned int); };
struct C_00a04ca0 { void FUN_00a04ca0(unsigned int); };
struct C_00b96600 { void FUN_00b96600(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00c028b0(...);
struct C_00dd9510 { int FUN_00dd9510(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ddb880 {
    __forceinline void f() {
        ((C_0093a1a0*)((int)this))->FUN_0093a1a0((unsigned int)((int)5));
        ((C_00571e80*)((int)this))->FUN_00571e80();
    }
};

extern "C" int __fastcall FUN_00ddb880(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1012;
    int t1015;
    float t1023;
    int t1028;
    int t1031;
    int t1034;
    int t1038;
    int t1042;
    int t1046;
    int t1049;
    int t1050;
    int t1053;
    float t1054;
    float t32;
    float t1055;
    float t33;
    float t36;
    int t1068;
    int t1071;
    int t1075;
    int t1080;
    int t1085;
    t1003 = (int)((int)(self));
    if (((int)((int)(*(int*)g_016a0b90))) == (int)(*(int*)g_016a0b94)) {
        t1004 = (int)((int)0);
        return (int)(t1004);
    }
    t1007 = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1007)) != (int)0) {
        t1012 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 112)))))->s12((int)(t1007), (int)((int)2), (int)((int)g_016a0b0c), (int)((int)g_015a2d2c), (int)((int)1));
        t1015 = (int)(t1012);
        if (t1015 != (int)0) {
            int x4;
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1003) + 112)))))->s16((int)(t1015), (int)((int)2), (int)((int)1));
            t1023 = (float)0;
            *(float*)((char*)(t1015) + 60) = t1023;
            t1028 = (int)((C_004df550*)((int)FUN_00401090()))->FUN_004df550((unsigned int)(t1007));
            if (t1028 != (int)0) {
                t1031 = (int)FUN_00c028b0((unsigned int)(t1028), (unsigned int)((int)1));
                t1034 = (int)(t1015);
                ((C_00a04c80*)(t1034))->FUN_00a04c80((unsigned int)(t1031));
            }
            t1038 = (int)(t1015);
            ((C_00a04ca0*)(t1038))->FUN_00a04ca0((unsigned int)((int)1));
            t1042 = (int)(t1015);
            ((C_00a02c30*)(t1042))->FUN_00a02c30();
            t1046 = (int)FUN_00f473a0((unsigned int)((int)256), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1046 != (int)0) {
                t1049 = (int)(t1046);
                t1050 = (int)((C_00dd9510*)(t1049))->FUN_00dd9510();
                t1053 = (int)(t1050);
            } else {
                t1053 = (int)((int)0);
            }
            t1054 = (float)0;
            *(int*)((char*)(t1053) + 244) = (int)(t1015);
            *(int volatile*)((char*)(t1053) + 248) = (int)((int)g_016a0c14);
            t32 = 10.0f;
            *(int*)((char*)(t1053) + 252) = (int)((int)2);
            *(float*)((char*)(t1053) + 152) = t1054;
            t1055 = *(float*)g_016a1098;
            *(int*)&(x4) = (int)(t1053);
            t33 = 5.0f;
            float* hs_p1 = (float*)((char*)(t1053) + 168);
            *hs_p1 = t1055;
            *(float*)((char*)(t1053) + 228) = ((float)FUN_00572a10(t33, t32));
            ((il2c_m1_00ddb880*)((int)(t1053 + (int)176)))->f();
            t1068 = (int)(*(volatile int*)((char*)(t1003) + 4));
            if ((unsigned int)(t1068) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
                *(int*)((char*)(t1003) + 4) = (int)(((int)(t1068 + (int)4)));
                if (t1068 != (int)0) {
                    *(int*)((char*)(t1068)) = (int)(t1053);
                    t1071 = (int)(t1053);
                    return (int)(t1071);
                }
            } else {
                t1075 = (int)(t1003);
                ((C_00b96600*)(t1075))->FUN_00b96600((unsigned int)(t1068), (unsigned int)(((int)((int)&x4))));
                t1053 = (int)((int)(x4));
            }
            t1080 = (int)(t1053);
            return (int)(t1080);
        }
    }
    t1085 = (int)((int)0);
    return (int)(t1085);
}
