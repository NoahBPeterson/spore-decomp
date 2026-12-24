// 0x00f1b820: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1ae10/s00f1ae10.cpp, src/game/SPGonzago/_at_00f10000.cpp.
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016c7aa4[];
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00f3e6d0 { int FUN_00f3e6d0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00f40d00 { void FUN_00f40d00(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00f1b820 {
    __forceinline void f() {
        int t1070;
        t1070 = (int)(*(int*)((char*)this));
        if (t1070 != (int)0) {
            ((il2c_vc3*)(t1070))->s1();
        }
    }
};

extern "C" int __fastcall FUN_00f1b820(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1081;
    int t1026;
    int t1006;
    int t1009;
    int t1046;
    int t1016;
    int t1017;
    int t1021;
    int t32;
    float t1023;
    float t28;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1036;
    int t1037;
    int t1041;
    int t1049;
    int t1051;
    float t1055;
    float t1057;
    float t1059;
    float t1065;
    float t1067;
    int t1068;
    int t1069;
    int t1084;
    t1002 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116));
    t1081 = (int)((int)0);
    t1026 = (int)((int)(self));
    t1006 = (int)FUN_00b3d300();
    t1009 = (int)(t1006);
    t1046 = (int)((C_00b1fdb0*)(t1009))->FUN_00b1fdb0();
    if (t1046 != t1081) {
        int v_l20[5];
        (*(int*)&v_l20[0]) = (int)(t1081);
        (*(int*)&v_l20[1]) = (int)(t1081);
        (*(int*)&v_l20[2]) = (int)(t1081);
        t1016 = (int)((int)&v_l20);
        t1017 = (int)(t1002);
        ((C_00f40d00*)(t1017))->FUN_00f40d00((unsigned int)((int)(a8)), (unsigned int)(t1016));
        t1021 = (int)((*(int*)&v_l20[0]));
        t1023 = 3.402823466e38f;
        t28 = t1023;
        t1024 = (int)(t1021);
        t32 = (int)((*(int*)&v_l20[1]));
        if (t1021 != t32) {
            do {
                t1027 = (int)(*(int*)((char*)(t1026) + 184));
                t1028 = (int)(*(int*)((char*)(t1024)));
                t1029 = (int)((int)(a4) + (int)36);
                t1030 = (int)(t1002);
                if ((unsigned char)((int)((C_00f3e6d0*)(t1030))->FUN_00f3e6d0((unsigned int)(t1028), (unsigned int)(t1029), (unsigned int)(t1027), (unsigned int)((int)(a4)))) != (unsigned char)0) {
                    if ((int)(a12) != t1028) {
                        if (t1028 != (int)0) {
                            t1036 = (int)(t1028);
                            t1037 = (int)((il2c_vc0*)(t1036))->s3((int)((int)&FUN_01186577));
                        } else {
                            t1037 = (int)((int)0);
                        }
                        t1041 = (int)(t1037);
                        t1049 = (int)(((int)((il2c_vc1*)(t1041))->s11()));
                        t1051 = (int)((il2c_vc2*)(((int)(t1046 + (int)192))))->s11();
                        t1057 = (float)(*(float*)((char*)(t1051)) - (float)*(float*)((char*)(t1049)));
                        t1055 = (float)(*(float*)((char*)(t1051) + 4) - (float)*(float*)((char*)(t1049) + 4));
                        t1059 = (float)(*(float*)((char*)(t1051) + 8) - (float)*(float*)((char*)(t1049) + 8));
                        t1065 = t28;
                        t1067 = t1059 * t1059 + t1055 * t1055 + t1057 * t1057;
                        if (t1065 > t1067) {
                            t28 = t1067;
                            t1081 = (int)(t1028);
                        }
                    }
                }
                t1024 = (int)(t1024 + (int)4);
            } while (t1024 != t32);
            t32 = (int)((*(int*)&v_l20[1]));
            t1021 = (int)((*(int*)&v_l20[0]));
        }
        t1068 = (int)(t32);
        t1069 = (int)(t1021);
        if ((unsigned int)(t1021) < (unsigned int)(t32)) {
            do {
                ((il2c_m1_00f1b820*)(t1069))->f();
                t1069 = (int)(t1069 + (int)4);
            } while ((unsigned int)(t1069) < (unsigned int)(t1068));
            t1021 = (int)((*(int*)&v_l20[0]));
        }
        if (t1021 != (int)0) {
            if ((int)*(int*)((char*)(t1021) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1021));
            }
        }
    }
    t1084 = (int)(t1081);
    return (int)(t1084);
}
