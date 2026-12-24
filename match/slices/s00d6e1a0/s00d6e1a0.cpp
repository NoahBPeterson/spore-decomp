// 0x00d6e1a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_01186577(...);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};

struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c04590 { int FUN_00c04590(); };
struct C_00c13c60 { int FUN_00c13c60(unsigned int, unsigned int, unsigned int); };
struct C_00c6acc0 { int FUN_00c6acc0(); };
extern "C" int __cdecl FUN_00c9f060(...);

extern "C" bool __cdecl FUN_00d6e1a0(int a4, int a8)
{
    int t1005;
    int t1011;
    int t1012;
    int t1018;
    int t1021;
    int t1024;
    int t1026;
    int t1037;
    int t1038;
    float t1042;
    float t1044;
    float t1046;
    int t1056;
    int t1062;
    bool t1073;
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 8));
    if (t1005 != (int)0) {
        t1011 = (int)(((int)((il2c_vc0*)(t1005))->s3((int)((int)&FUN_01186577))));
    } else {
        t1011 = (int)((int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 8));
    if (t1012 != (int)0) {
        t1018 = (int)(((int)((il2c_vc1*)(t1012))->s3((int)((int)60310029))));
    } else {
        t1018 = (int)((int)0);
    }
    if (t1011 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 4) != (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1011) + 112) != (unsigned char)0) {
                t1021 = (int)((C_00c13c60*)(((int)((int)(a8)))))->FUN_00c13c60((unsigned int)(t1011), (unsigned int)((int)0), (unsigned int)((int)1));
                if ((unsigned char)(t1021) != (unsigned char)0) {
                    if (t1018 == (int)0 || (t1024 = (int)(*(int*)((char*)(t1018) + 264)), !(t1024 != (int)0 && t1024 != (int)(a8)))) {
                        t1026 = (int)((C_00c04590*)(((int)((int)(a8)))))->FUN_00c04590();
                        t1037 = (int)(((int)((il2c_vc2*)(((int)(t1011))))->s11()));
                        t1038 = (int)((C_00c6acc0*)(((int)(((int)(t1026))))))->FUN_00c6acc0();
                        t1046 = (float)(*(float*)((char*)(t1038)) - (float)*(float*)((char*)(t1037)));
                        t1044 = (float)(*(float*)((char*)(t1038) + 4) - (float)*(float*)((char*)(t1037) + 4));
                        t1042 = (float)(*(float*)((char*)(t1038) + 8) - (float)*(float*)((char*)(t1037) + 8));
                        if (!(100.0f > t1042 * t1042 + t1044 * t1044 + t1046 * t1046)) {
                            if (t1018 != (int)0) {
                                t1056 = (int)(*(int*)((char*)(t1018) + 272));
                                if (t1056 == (int)1) {
                                    t1073 = false;
                                    return (bool)(t1073);
                                }
                                if (t1056 == (int)3) {
                                    t1073 = false;
                                    return (bool)(t1073);
                                }
                            }
                            t1062 = (int)((C_00bc97f0*)(((int)(((int)(*(int*)((char*)((int)(a8)) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)262144), 10.0f, (unsigned int)(((int)FUN_00c9f060((unsigned int)(t1018)))));
                            if (t1062 != (int)0) {
                                *(int*)((char*)(t1062) + 12) = (int)((int)4);
                                return (bool)((true));
                            }
                        }
                    }
                }
            }
        }
    }
    t1073 = false;
    return (bool)(t1073);
}
